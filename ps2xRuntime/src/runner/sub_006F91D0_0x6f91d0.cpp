#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006F91D0
// Address: 0x6f91d0 - 0x6f9218
void sub_006F91D0_0x6f91d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F91D0_0x6f91d0");
#endif

    switch (ctx->pc) {
        case 0x6f91e8u: goto label_6f91e8;
        default: break;
    }

    ctx->pc = 0x6f91d0u;

    // 0x6f91d0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f91d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f91d4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6f91d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6f91d8: 0xa06080c8  sb          $zero, -0x7F38($v1)
    ctx->pc = 0x6f91d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9380C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9380C8u, _value); } while (0);
    // 0x6f91dc: 0x248280b8  addiu       $v0, $a0, -0x7F48
    ctx->pc = 0x6f91dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934712));
    // 0x6f91e0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x6f91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x6f91e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f91e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6f91e8:
    // 0x6f91e8: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x6f91e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6f91ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6f91ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6f91f0: 0x0  nop
    ctx->pc = 0x6f91f0u;
    // NOP
    // 0x6f91f4: 0x0  nop
    ctx->pc = 0x6f91f4u;
    // NOP
    // 0x6f91f8: 0x0  nop
    ctx->pc = 0x6f91f8u;
    // NOP
    // 0x6f91fc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F91FCu;
    {
        const bool branch_taken_0x6f91fc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6F9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F91FCu;
        // 0x6f9200: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f91fc) {
            ctx->pc = 0x6F91E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f91e8;
        }
    }
    ctx->pc = 0x6F9204u;
    // 0x6f9204: 0x248380b8  addiu       $v1, $a0, -0x7F48
    ctx->pc = 0x6f9204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934712));
    // 0x6f9208: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6f9208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6f920c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F920Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F920Cu;
        // 0x6f9210: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F920Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9214u;
    // 0x6f9214: 0x0  nop
    ctx->pc = 0x6f9214u;
    // NOP
}
