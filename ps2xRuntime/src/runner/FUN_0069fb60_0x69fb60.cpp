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

// Function: FUN_0069fb60
// Address: 0x69fb60 - 0x69fbc0
void FUN_0069fb60_0x69fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069fb60_0x69fb60");
#endif

    switch (ctx->pc) {
        case 0x69fb80u: goto label_69fb80;
        case 0x69fb88u: goto label_69fb88;
        case 0x69fbacu: goto label_69fbac;
        case 0x69fbb4u: goto label_69fbb4;
        default: break;
    }

    ctx->pc = 0x69fb60u;

    // 0x69fb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fb64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69fb68: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69FB68u;
    {
        const bool branch_taken_0x69fb68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB68u;
        // 0x69fb6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fb68) {
            ctx->pc = 0x69FB90u;
            goto label_69fb90;
        }
    }
    ctx->pc = 0x69FB70u;
    // 0x69fb70: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x69fb70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x69fb74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69fb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69fb78: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69FB78u;
    SET_GPR_U32(ctx, 31, 0x69FB80u);
    ctx->pc = 0x69FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FB78u;
    // 0x69fb7c: 0x24840250  addiu       $a0, $a0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69FB78u, 0x69FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FB80u;
label_69fb80:
    // 0x69fb80: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69FB80u;
    SET_GPR_U32(ctx, 31, 0x69FB88u);
    ctx->pc = 0x69FB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FB80u;
    // 0x69fb84: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69FB80u, 0x69FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FB88u;
label_69fb88:
    // 0x69fb88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69FB88u;
    {
        const bool branch_taken_0x69fb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB88u;
        // 0x69fb8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fb88) {
            ctx->pc = 0x69FBB8u;
            goto label_69fbb8;
        }
    }
    ctx->pc = 0x69FB90u;
label_69fb90:
    // 0x69fb90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69fb94: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69FB94u;
    {
        const bool branch_taken_0x69fb94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB94u;
        // 0x69fb98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fb94) {
            ctx->pc = 0x69FBB8u;
            goto label_69fbb8;
        }
    }
    ctx->pc = 0x69FB9Cu;
    // 0x69fb9c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x69fb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x69fba0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69fba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69fba4: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69FBA4u;
    SET_GPR_U32(ctx, 31, 0x69FBACu);
    ctx->pc = 0x69FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FBA4u;
    // 0x69fba8: 0x24840240  addiu       $a0, $a0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69FBA4u, 0x69FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FBACu;
label_69fbac:
    // 0x69fbac: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69FBACu;
    SET_GPR_U32(ctx, 31, 0x69FBB4u);
    ctx->pc = 0x69FBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FBACu;
    // 0x69fbb0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69FBACu, 0x69FBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FBB4u;
label_69fbb4:
    // 0x69fbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69fbb8:
    // 0x69fbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x69FBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FBB8u;
        // 0x69fbbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FBC0u;
}
