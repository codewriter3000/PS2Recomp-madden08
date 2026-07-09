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

// Function: FUN_00412a58
// Address: 0x412a58 - 0x412ad0
void FUN_00412a58_0x412a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412a58_0x412a58");
#endif

    switch (ctx->pc) {
        case 0x412a7cu: goto label_412a7c;
        case 0x412ab8u: goto label_412ab8;
        case 0x412ac0u: goto label_412ac0;
        default: break;
    }

    ctx->pc = 0x412a58u;

    // 0x412a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x412a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x412a5c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x412a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x412a60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412a64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x412a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x412a68: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x412a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x412a6c: 0x24a54e98  addiu       $a1, $a1, 0x4E98
    ctx->pc = 0x412a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20120));
    // 0x412a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412A74u;
    SET_GPR_U32(ctx, 31, 0x412A7Cu);
    ctx->pc = 0x412A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412A74u;
    // 0x412a78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412A74u, 0x412A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412A7Cu;
label_412a7c:
    // 0x412a7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x412a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412a80: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x412A80u;
    {
        const bool branch_taken_0x412a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x412A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A80u;
        // 0x412a84: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412a80) {
            ctx->pc = 0x412AA0u;
            goto label_412aa0;
        }
    }
    ctx->pc = 0x412A88u;
    // 0x412a88: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412A88u;
    {
        const bool branch_taken_0x412a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A88u;
        // 0x412a8c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412a88) {
            ctx->pc = 0x412AA0u;
            goto label_412aa0;
        }
    }
    ctx->pc = 0x412A90u;
    // 0x412a90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412A90u;
    {
        const bool branch_taken_0x412a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x412A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A90u;
        // 0x412a94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412a90) {
            ctx->pc = 0x412AA0u;
            goto label_412aa0;
        }
    }
    ctx->pc = 0x412A98u;
    // 0x412a98: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x412A98u;
    {
        const bool branch_taken_0x412a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x412a98) {
            ctx->pc = 0x412AB8u;
            goto label_412ab8;
        }
    }
    ctx->pc = 0x412AA0u;
label_412aa0:
    // 0x412aa0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412aa8: 0x24a54ee0  addiu       $a1, $a1, 0x4EE0
    ctx->pc = 0x412aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20192));
    // 0x412aac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ab0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412AB0u;
    SET_GPR_U32(ctx, 31, 0x412AB8u);
    ctx->pc = 0x412AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412AB0u;
    // 0x412ab4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412AB0u, 0x412AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412AB8u;
label_412ab8:
    // 0x412ab8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412AB8u;
    SET_GPR_U32(ctx, 31, 0x412AC0u);
    ctx->pc = 0x412ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412AB8u;
    // 0x412abc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412AB8u, 0x412AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412AC0u;
label_412ac0:
    // 0x412ac0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x412ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412ac4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x412AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412AC8u;
        // 0x412acc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412AD0u;
}
