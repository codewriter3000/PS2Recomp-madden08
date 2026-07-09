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

// Function: FUN_006a7e40
// Address: 0x6a7e40 - 0x6a7e80
void FUN_006a7e40_0x6a7e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a7e40_0x6a7e40");
#endif

    ctx->pc = 0x6a7e40u;

    // 0x6a7e40: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A7E40u;
    {
        const bool branch_taken_0x6a7e40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E40u;
        // 0x6a7e44: 0x9382b53c  lbu         $v0, -0x4AC4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7e40) {
            ctx->pc = 0x6A7E50u;
            goto label_6a7e50;
        }
    }
    ctx->pc = 0x6A7E48u;
    // 0x6a7e48: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E48u;
        // 0x6a7e4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7E50u;
label_6a7e50:
    // 0x6a7e50: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A7E50u;
    {
        const bool branch_taken_0x6a7e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E50u;
        // 0x6a7e54: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7e50) {
            ctx->pc = 0x6A7E6Cu;
            goto label_6a7e6c;
        }
    }
    ctx->pc = 0x6A7E58u;
    // 0x6a7e58: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a7e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a7e5c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6a7e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a7e60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a7e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a7e64: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E64u;
        // 0x6a7e68: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7E6Cu;
label_6a7e6c:
    // 0x6a7e6c: 0x8f82b554  lw          $v0, -0x4AAC($gp)
    ctx->pc = 0x6a7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948180)));
    // 0x6a7e70: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6a7e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a7e74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a7e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a7e78: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7E78u;
        // 0x6a7e7c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7E80u;
}
