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

// Function: FUN_00677a78
// Address: 0x677a78 - 0x677ad0
void FUN_00677a78_0x677a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677a78_0x677a78");
#endif

    switch (ctx->pc) {
        case 0x677aacu: goto label_677aac;
        default: break;
    }

    ctx->pc = 0x677a78u;

    // 0x677a78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x677a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x677a7c: 0x9383a58d  lbu         $v1, -0x5A73($gp)
    ctx->pc = 0x677a7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944141)));
    // 0x677a80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x677a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x677a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x677a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x677a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x677a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x677a90: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x677A90u;
    {
        const bool branch_taken_0x677a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x677A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677A90u;
        // 0x677a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677a90) {
            ctx->pc = 0x677AB8u;
            goto label_677ab8;
        }
    }
    ctx->pc = 0x677A98u;
    // 0x677a98: 0x3c060067  lui         $a2, 0x67
    ctx->pc = 0x677a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)103 << 16));
    // 0x677a9c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x677a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x677aa0: 0x24c67490  addiu       $a2, $a2, 0x7490
    ctx->pc = 0x677aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29840));
    // 0x677aa4: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x677AA4u;
    SET_GPR_U32(ctx, 31, 0x677AACu);
    ctx->pc = 0x677AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677AA4u;
    // 0x677aa8: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x677AA4u, 0x677AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677AACu;
label_677aac:
    // 0x677aac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x677aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677ab0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x677AB0u;
    {
        const bool branch_taken_0x677ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x677ab0) {
            ctx->pc = 0x677AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677AB0u;
            // 0x677ab4: 0xa380a58d  sb          $zero, -0x5A73($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294944141), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x677AB8u;
            goto label_677ab8;
        }
    }
    ctx->pc = 0x677AB8u;
label_677ab8:
    // 0x677ab8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x677ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677ac0: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x677ac0u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x677ac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x677ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x677AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677AC8u;
        // 0x677acc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677AD0u;
}
