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

// Function: FUN_00548f68
// Address: 0x548f68 - 0x548fb0
void FUN_00548f68_0x548f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548f68_0x548f68");
#endif

    switch (ctx->pc) {
        case 0x548f88u: goto label_548f88;
        default: break;
    }

    ctx->pc = 0x548f68u;

    // 0x548f68: 0x8f828ed0  lw          $v0, -0x7130($gp)
    ctx->pc = 0x548f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
    // 0x548f6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x548F6Cu;
    {
        const bool branch_taken_0x548f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F6Cu;
        // 0x548f70: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x548f6c) {
            ctx->pc = 0x548FA8u;
            goto label_548fa8;
        }
    }
    ctx->pc = 0x548F74u;
    // 0x548f74: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x548f74u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x548f78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x548f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548f7c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x548F7Cu;
    {
        const bool branch_taken_0x548f7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x548F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F7Cu;
        // 0x548f80: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548f7c) {
            ctx->pc = 0x548FA8u;
            goto label_548fa8;
        }
    }
    ctx->pc = 0x548F84u;
    // 0x548f84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x548f84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_548f88:
    // 0x548f88: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x548f88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x548f8c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x548F8Cu;
    {
        const bool branch_taken_0x548f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x548F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F8Cu;
        // 0x548f90: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548f8c) {
            ctx->pc = 0x548F9Cu;
            goto label_548f9c;
        }
    }
    ctx->pc = 0x548F94u;
    // 0x548f94: 0x3e00008  jr          $ra
    ctx->pc = 0x548F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F94u;
        // 0x548f98: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548F9Cu;
label_548f9c:
    // 0x548f9c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x548f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x548fa0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x548FA0u;
    {
        const bool branch_taken_0x548fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548FA0u;
        // 0x548fa4: 0x2463001a  addiu       $v1, $v1, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548fa0) {
            ctx->pc = 0x548F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548f88;
        }
    }
    ctx->pc = 0x548FA8u;
label_548fa8:
    // 0x548fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x548FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548FA8u;
        // 0x548fac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548FB0u;
}
