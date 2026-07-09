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

// Function: FUN_007a0e18
// Address: 0x7a0e18 - 0x7a0e60
void FUN_007a0e18_0x7a0e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a0e18_0x7a0e18");
#endif

    switch (ctx->pc) {
        case 0x7a0e38u: goto label_7a0e38;
        default: break;
    }

    ctx->pc = 0x7a0e18u;

    // 0x7a0e18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0e1c: 0x8c45c56c  lw          $a1, -0x3A94($v0)
    ctx->pc = 0x7a0e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88C56Cu));
    // 0x7a0e20: 0x18a0000d  blez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x7A0E20u;
    {
        const bool branch_taken_0x7a0e20 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7A0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E20u;
        // 0x7a0e24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0e20) {
            ctx->pc = 0x7A0E58u;
            goto label_7a0e58;
        }
    }
    ctx->pc = 0x7A0E28u;
    // 0x7a0e28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0e2c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7a0e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0e30: 0x8c45c560  lw          $a1, -0x3AA0($v0)
    ctx->pc = 0x7a0e30u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a0e34: 0x0  nop
    ctx->pc = 0x7a0e34u;
    // NOP
label_7a0e38:
    // 0x7a0e38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a0e3c: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A0E3Cu;
    {
        const bool branch_taken_0x7a0e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a0e3c) {
            ctx->pc = 0x7A0E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0E3Cu;
            // 0x7a0e40: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0E4Cu;
            goto label_7a0e4c;
        }
    }
    ctx->pc = 0x7A0E44u;
    // 0x7a0e44: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E44u;
        // 0x7a0e48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0E4Cu;
label_7a0e4c:
    // 0x7a0e4c: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x7a0e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7a0e50: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A0E50u;
    {
        const bool branch_taken_0x7a0e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E50u;
        // 0x7a0e54: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0e50) {
            ctx->pc = 0x7A0E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0e38;
        }
    }
    ctx->pc = 0x7A0E58u;
label_7a0e58:
    // 0x7a0e58: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E58u;
        // 0x7a0e5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0E60u;
}
