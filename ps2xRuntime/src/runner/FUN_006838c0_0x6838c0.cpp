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

// Function: FUN_006838c0
// Address: 0x6838c0 - 0x683908
void FUN_006838c0_0x6838c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006838c0_0x6838c0");
#endif

    switch (ctx->pc) {
        case 0x6838e0u: goto label_6838e0;
        default: break;
    }

    ctx->pc = 0x6838c0u;

    // 0x6838c0: 0x18a0000e  blez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x6838C0u;
    {
        const bool branch_taken_0x6838c0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6838C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6838C0u;
        // 0x6838c4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6838c0) {
            ctx->pc = 0x6838FCu;
            goto label_6838fc;
        }
    }
    ctx->pc = 0x6838C8u;
    // 0x6838c8: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x6838c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6838cc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x6838ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6838d0: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x6838d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6838d4: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6838D4u;
    {
        const bool branch_taken_0x6838d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6838D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6838D4u;
        // 0x6838d8: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6838d4) {
            ctx->pc = 0x683900u;
            goto label_683900;
        }
    }
    ctx->pc = 0x6838DCu;
    // 0x6838dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6838dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_6838e0:
    // 0x6838e0: 0x18a00006  blez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6838E0u;
    {
        const bool branch_taken_0x6838e0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6838E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6838E0u;
        // 0x6838e4: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6838e0) {
            ctx->pc = 0x6838FCu;
            goto label_6838fc;
        }
    }
    ctx->pc = 0x6838E8u;
    // 0x6838e8: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x6838e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6838ec: 0x0  nop
    ctx->pc = 0x6838ecu;
    // NOP
    // 0x6838f0: 0x0  nop
    ctx->pc = 0x6838f0u;
    // NOP
    // 0x6838f4: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6838F4u;
    {
        const bool branch_taken_0x6838f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6838f4) {
            ctx->pc = 0x6838F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6838F4u;
            // 0x6838f8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6838E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6838e0;
        }
    }
    ctx->pc = 0x6838FCu;
label_6838fc:
    // 0x6838fc: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x6838fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_683900:
    // 0x683900: 0x3e00008  jr          $ra
    ctx->pc = 0x683900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683900u;
        // 0x683904: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683908u;
}
