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

// Function: FUN_006a9008
// Address: 0x6a9008 - 0x6a9060
void FUN_006a9008_0x6a9008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9008_0x6a9008");
#endif

    ctx->pc = 0x6a9008u;

    // 0x6a9008: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A9008u;
    {
        const bool branch_taken_0x6a9008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a9008) {
            ctx->pc = 0x6A900Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A9008u;
            // 0x6a900c: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A9020u;
            goto label_6a9020;
        }
    }
    ctx->pc = 0x6A9010u;
    // 0x6a9010: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6a9010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6a9014: 0x9062a940  lbu         $v0, -0x56C0($v1)
    ctx->pc = 0x6a9014u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x8DA940u));
    // 0x6a9018: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9018u;
        // 0x6a901c: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9020u;
label_6a9020:
    // 0x6a9020: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6a9020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6a9024: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9024u;
    {
        const bool branch_taken_0x6a9024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9024u;
        // 0x6a9028: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9024) {
            ctx->pc = 0x6A9044u;
            goto label_6a9044;
        }
    }
    ctx->pc = 0x6A902Cu;
    // 0x6a902c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a902cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9030: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x6a9030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a9034: 0x2442a938  addiu       $v0, $v0, -0x56C8
    ctx->pc = 0x6a9034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945080));
    // 0x6a9038: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a903c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A903Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A903Cu;
        // 0x6a9040: 0x90620008  lbu         $v0, 0x8($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A903Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9044u;
label_6a9044:
    // 0x6a9044: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a9044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9048: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x6a9048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6a904c: 0x2442a938  addiu       $v0, $v0, -0x56C8
    ctx->pc = 0x6a904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945080));
    // 0x6a9050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9054: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x6a9054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a9058: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9058u;
        // 0x6a905c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9060u;
}
