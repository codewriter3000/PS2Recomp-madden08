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

// Function: sub_008436F0
// Address: 0x8436f0 - 0x843788
void sub_008436F0_0x8436f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008436F0_0x8436f0");
#endif

    switch (ctx->pc) {
        case 0x843704u: goto label_843704;
        case 0x843748u: goto label_843748;
        case 0x843764u: goto label_843764;
        case 0x843778u: goto label_843778;
        default: break;
    }

    ctx->pc = 0x8436f0u;

    // 0x8436f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8436f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8436f4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8436f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8436f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8436f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8436fc: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x8436FCu;
    SET_GPR_U32(ctx, 31, 0x843704u);
    ctx->pc = 0x843700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8436FCu;
    // 0x843700: 0x2484c220  addiu       $a0, $a0, -0x3DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x8436FCu, 0x843704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843704u;
label_843704:
    // 0x843704: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x843704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x843708: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x843708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x84370c: 0x24425328  addiu       $v0, $v0, 0x5328
    ctx->pc = 0x84370cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21288));
    // 0x843710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843714: 0xaf825b38  sw          $v0, 0x5B38($gp)
    ctx->pc = 0x843714u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 2));
    // 0x843718: 0xaf835b30  sw          $v1, 0x5B30($gp)
    ctx->pc = 0x843718u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23344), GPR_U32(ctx, 3));
    // 0x84371c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x84371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843720: 0xaf805bb4  sw          $zero, 0x5BB4($gp)
    ctx->pc = 0x843720u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 0));
    // 0x843724: 0xa7805bb0  sh          $zero, 0x5BB0($gp)
    ctx->pc = 0x843724u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 0));
    // 0x843728: 0x3e00008  jr          $ra
    ctx->pc = 0x843728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843728u;
        // 0x84372c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843730u;
    // 0x843730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x843734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843738: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x843738u;
    {
        const bool branch_taken_0x843738 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x84373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843738u;
        // 0x84373c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843738) {
            ctx->pc = 0x843750u;
            goto label_843750;
        }
    }
    ctx->pc = 0x843740u;
    // 0x843740: 0xc210de2  jal         func_843788
    ctx->pc = 0x843740u;
    SET_GPR_U32(ctx, 31, 0x843748u);
    ctx->pc = 0x843744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843740u;
    // 0x843744: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x843788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843788u, 0x843740u, 0x843748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843748u;
label_843748:
    // 0x843748: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x843748u;
    {
        const bool branch_taken_0x843748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843748u;
        // 0x84374c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843748) {
            ctx->pc = 0x84377Cu;
            goto label_84377c;
        }
    }
    ctx->pc = 0x843750u;
label_843750:
    // 0x843750: 0x8f845b44  lw          $a0, 0x5B44($gp)
    ctx->pc = 0x843750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23364)));
    // 0x843754: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x843754u;
    {
        const bool branch_taken_0x843754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x843754) {
            ctx->pc = 0x843758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843754u;
            // 0x843758: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x84376Cu;
            goto label_84376c;
        }
    }
    ctx->pc = 0x84375Cu;
    // 0x84375c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x84375Cu;
    SET_GPR_U32(ctx, 31, 0x843764u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x84375Cu, 0x843764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843764u;
label_843764:
    // 0x843764: 0xaf805b44  sw          $zero, 0x5B44($gp)
    ctx->pc = 0x843764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 0));
    // 0x843768: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x843768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_84376c:
    // 0x84376c: 0xaf805b24  sw          $zero, 0x5B24($gp)
    ctx->pc = 0x84376cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 0));
    // 0x843770: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x843770u;
    SET_GPR_U32(ctx, 31, 0x843778u);
    ctx->pc = 0x843774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843770u;
    // 0x843774: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x843770u, 0x843778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843778u;
label_843778:
    // 0x843778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_84377c:
    // 0x84377c: 0x3e00008  jr          $ra
    ctx->pc = 0x84377Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84377Cu;
        // 0x843780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84377Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843784u;
    // 0x843784: 0x0  nop
    ctx->pc = 0x843784u;
    // NOP
}
