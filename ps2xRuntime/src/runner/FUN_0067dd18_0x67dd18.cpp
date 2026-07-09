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

// Function: FUN_0067dd18
// Address: 0x67dd18 - 0x67dd80
void FUN_0067dd18_0x67dd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067dd18_0x67dd18");
#endif

    switch (ctx->pc) {
        case 0x67dd38u: goto label_67dd38;
        default: break;
    }

    ctx->pc = 0x67dd18u;

    // 0x67dd18: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x67dd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dd1c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x67dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x67dd20: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67DD20u;
    {
        const bool branch_taken_0x67dd20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x67DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DD20u;
        // 0x67dd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dd20) {
            ctx->pc = 0x67DD5Cu;
            goto label_67dd5c;
        }
    }
    ctx->pc = 0x67DD28u;
    // 0x67dd28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dd2c: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dd30: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x67dd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x67dd34: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x67dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_67dd38:
    // 0x67dd38: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x67dd38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67dd3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x67dd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x67dd40: 0x24630094  addiu       $v1, $v1, 0x94
    ctx->pc = 0x67dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x67dd44: 0x0  nop
    ctx->pc = 0x67dd44u;
    // NOP
    // 0x67dd48: 0x0  nop
    ctx->pc = 0x67dd48u;
    // NOP
    // 0x67dd4c: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67DD4Cu;
    {
        const bool branch_taken_0x67dd4c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x67DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DD4Cu;
        // 0x67dd50: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dd4c) {
            ctx->pc = 0x67DD38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67dd38;
        }
    }
    ctx->pc = 0x67DD54u;
    // 0x67dd54: 0x3e00008  jr          $ra
    ctx->pc = 0x67DD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DD54u;
        // 0x67dd58: 0x4102b  sltu        $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DD5Cu;
label_67dd5c:
    // 0x67dd5c: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x67dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67dd60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dd60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dd64: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dd64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dd68: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x67dd68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x67dd6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67dd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67dd70: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x67dd70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67dd74: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x67dd74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x67dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x67DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DD80u;
}
