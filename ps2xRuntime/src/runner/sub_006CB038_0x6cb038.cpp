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

// Function: sub_006CB038
// Address: 0x6cb038 - 0x6cb0a8
void sub_006CB038_0x6cb038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB038_0x6cb038");
#endif

    switch (ctx->pc) {
        case 0x6cb04cu: goto label_6cb04c;
        case 0x6cb06cu: goto label_6cb06c;
        default: break;
    }

    ctx->pc = 0x6cb038u;

    // 0x6cb038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb03c: 0x240403b8  addiu       $a0, $zero, 0x3B8
    ctx->pc = 0x6cb03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 952));
    // 0x6cb040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb044: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6CB044u;
    SET_GPR_U32(ctx, 31, 0x6CB04Cu);
    ctx->pc = 0x6CB048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB044u;
    // 0x6cb048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6CB044u, 0x6CB04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB04Cu;
label_6cb04c:
    // 0x6cb04c: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x6cb04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6cb050: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6cb050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6cb054: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x6cb054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x6cb058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb05c: 0xaf82bdc8  sw          $v0, -0x4238($gp)
    ctx->pc = 0x6cb05cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950344), GPR_U32(ctx, 2));
    // 0x6cb060: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x6cb060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x6cb064: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6CB064u;
    SET_GPR_U32(ctx, 31, 0x6CB06Cu);
    ctx->pc = 0x6CB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB064u;
    // 0x6cb068: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6CB064u, 0x6CB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB06Cu;
label_6cb06c:
    // 0x6cb06c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6cb06cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb070: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x6cb070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x6cb074: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB074u;
    {
        const bool branch_taken_0x6cb074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB074u;
        // 0x6cb078: 0x8f82bdc8  lw          $v0, -0x4238($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb074) {
            ctx->pc = 0x6CB084u;
            goto label_6cb084;
        }
    }
    ctx->pc = 0x6CB07Cu;
    // 0x6cb07c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB07Cu;
    {
        const bool branch_taken_0x6cb07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB07Cu;
        // 0x6cb080: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb07c) {
            ctx->pc = 0x6CB098u;
            goto label_6cb098;
        }
    }
    ctx->pc = 0x6CB084u;
label_6cb084:
    // 0x6cb084: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CB084u;
    {
        const bool branch_taken_0x6cb084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB084u;
        // 0x6cb088: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb084) {
            ctx->pc = 0x6CB09Cu;
            goto label_6cb09c;
        }
    }
    ctx->pc = 0x6CB08Cu;
    // 0x6cb08c: 0x8f83bdc8  lw          $v1, -0x4238($gp)
    ctx->pc = 0x6cb08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cb090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cb094: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6cb094u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_6cb098:
    // 0x6cb098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cb09c:
    // 0x6cb09c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB09Cu;
        // 0x6cb0a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB0A4u;
    // 0x6cb0a4: 0x0  nop
    ctx->pc = 0x6cb0a4u;
    // NOP
}
