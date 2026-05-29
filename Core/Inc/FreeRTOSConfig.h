#ifndef FREERTOS_CONFIG_H
#define FREERTOS_CONFIG_H

/*-------------------------- 1. 基础内核配置 --------------------------*/
#define configUSE_PREEMPTION                    1           // 1=抢占式调度器（必须开，默认）
#define configUSE_IDLE_HOOK                     0           // 0=关闭空闲任务钩子（新手不用）
#define configUSE_TICK_HOOK                     0           // 0=关闭时钟节拍钩子
#define configCPU_CLOCK_HZ                      ( ( unsigned long ) 170000000 )  // STM32G431 主频 170MHz
#define configTICK_RATE_HZ                      ( ( TickType_t ) 1000 )          // 系统时钟节拍 1ms
#define configMAX_PRIORITIES                    ( 5 )       // 任务优先级数量（够用即可）
#define configMINIMAL_STACK_SIZE                ( ( unsigned short ) 128 )      // 空闲任务栈大小（字）
#define configTOTAL_HEAP_SIZE                   ( ( size_t ) ( 10 * 1024 ) )    // 系统总堆 10KB（可改）
#define configMAX_TASK_NAME_LEN                 ( 16 )      // 任务名最大长度
#define configUSE_TRACE_FACILITY                0           // 关闭调试追踪
#define configUSE_16_BIT_TICKS                  0           // 0=32位时钟节拍（必须）
#define configIDLE_SHOULD_YIELD                 1           // 空闲任务主动让出CPU
#define configUSE_MUTEXES                       1           // 开启互斥锁
#define configUSE_RECURSIVE_MUTEXES             1           // 开启递归互斥锁
#define configUSE_COUNTING_SEMAPHORES           1           // 开启计数信号量
#define configQUEUE_REGISTRY_SIZE               8           // 队列注册数量（调试用）
#define configUSE_ALTERNATIVE_API               0           // 关闭旧API

/*-------------------------- 2. Cortex‑M4 中断优先级配置（最关键！） --------------------------*/
#define configPRIO_BITS                         4           // STM32G431 中断优先级位数 = 4位（16级）
#define configLIBRARY_LOWEST_INTERRUPT_PRIORITY     15      // 最低优先级
#define configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY 5       // 能调用FreeRTOS API的最高中断优先级
#define configKERNEL_INTERRUPT_PRIORITY         ( configLIBRARY_LOWEST_INTERRUPT_PRIORITY << (8 - configPRIO_BITS) )
#define configMAX_SYSCALL_INTERRUPT_PRIORITY    ( configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY << (8 - configPRIO_BITS) )

/*-------------------------- 3. 中断服务函数定义（必须！） --------------------------*/
#define vPortSVCHandler         SVC_Handler
#define xPortPendSVHandler      PendSV_Handler
#define xPortSysTickHandler     SysTick_Handler

/*-------------------------- 4. 内存管理 --------------------------*/
#define configSUPPORT_DYNAMIC_ALLOCATION        1           // 支持动态内存
#define configSUPPORT_STATIC_ALLOCATION         0           // 关闭静态内存（新手默认动态）

/*-------------------------- 5. 功能开关 --------------------------*/
#define configUSE_TASK_NOTIFICATIONS            1           // 开启任务通知（高效）
#define configUSE_TIMERS                        1           // 开启软件定时器
#define configTIMER_TASK_PRIORITY               ( configMAX_PRIORITIES - 1 )
#define configTIMER_QUEUE_LENGTH                10
#define configTIMER_TASK_STACK_DEPTH            ( configMINIMAL_STACK_SIZE * 2 )

#define INCLUDE_vTaskPrioritySet                 1
#define INCLUDE_vTaskDelay                      1
#define INCLUDE_vTaskDelayUntil                  1
#define INCLUDE_vTaskDelete                     1
#define INCLUDE_vTaskSuspend                    1
#define INCLUDE_xResumeFromISR                  1
#define INCLUDE_xTaskGetSchedulerState          1
#define INCLUDE_xTaskGetCurrentTaskHandle       1

/* 检查错误 */
#define configCHECK_FOR_STACK_OVERFLOW          0           // 栈溢出检测（调试必开）
#define configASSERT( x )     if( ( x ) == 0 ) { taskDISABLE_INTERRUPTS(); for( ;; ); }

#endif /* FREERTOS_CONFIG_H */
