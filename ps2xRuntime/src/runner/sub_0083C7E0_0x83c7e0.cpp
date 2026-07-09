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

// Function: sub_0083C7E0
// Address: 0x83c7e0 - 0x83c830
void sub_0083C7E0_0x83c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083C7E0_0x83c7e0");
#endif

    ctx->pc = 0x83c7e0u;

    // 0x83c7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83c7e4: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83C7E4u;
    {
        const bool branch_taken_0x83c7e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x83c7e4) {
            ctx->pc = 0x83C814u;
            goto label_83c814;
        }
    }
    ctx->pc = 0x83C7ECu;
    // 0x83c7ec: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83C7ECu;
    {
        const bool branch_taken_0x83c7ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c7ec) {
            ctx->pc = 0x83C7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C7ECu;
            // 0x83c7f0: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C808u;
            goto label_83c808;
        }
    }
    ctx->pc = 0x83C7F4u;
    // 0x83c7f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x83c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83c7f8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83C7F8u;
    {
        const bool branch_taken_0x83c7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x83C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C7F8u;
        // 0x83c7fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c7f8) {
            ctx->pc = 0x83C81Cu;
            goto label_83c81c;
        }
    }
    ctx->pc = 0x83C800u;
    // 0x83c800: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83C800u;
    {
        const bool branch_taken_0x83c800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c800) {
            ctx->pc = 0x83C824u;
            goto label_83c824;
        }
    }
    ctx->pc = 0x83C808u;
label_83c808:
    // 0x83c808: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x83c808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83c80c: 0x3e00008  jr          $ra
    ctx->pc = 0x83C80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C80Cu;
        // 0x83c810: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C814u;
label_83c814:
    // 0x83c814: 0x3e00008  jr          $ra
    ctx->pc = 0x83C814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C814u;
        // 0x83c818: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C81Cu;
label_83c81c:
    // 0x83c81c: 0x3e00008  jr          $ra
    ctx->pc = 0x83C81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C81Cu;
        // 0x83c820: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C824u;
label_83c824:
    // 0x83c824: 0x3e00008  jr          $ra
    ctx->pc = 0x83C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C82Cu;
    // 0x83c82c: 0x0  nop
    ctx->pc = 0x83c82cu;
    // NOP
}
