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

// Function: FUN_0035ef80
// Address: 0x35ef80 - 0x35f02c
void FUN_0035ef80_0x35ef80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ef80_0x35ef80");
#endif

    switch (ctx->pc) {
        case 0x35ef80u: goto label_35ef80;
        case 0x35ef84u: goto label_35ef84;
        case 0x35ef88u: goto label_35ef88;
        case 0x35ef8cu: goto label_35ef8c;
        case 0x35ef90u: goto label_35ef90;
        case 0x35ef94u: goto label_35ef94;
        case 0x35ef98u: goto label_35ef98;
        case 0x35ef9cu: goto label_35ef9c;
        case 0x35efa0u: goto label_35efa0;
        case 0x35efa4u: goto label_35efa4;
        case 0x35efa8u: goto label_35efa8;
        case 0x35efacu: goto label_35efac;
        case 0x35efb0u: goto label_35efb0;
        case 0x35efb4u: goto label_35efb4;
        case 0x35efb8u: goto label_35efb8;
        case 0x35efbcu: goto label_35efbc;
        case 0x35efc0u: goto label_35efc0;
        case 0x35efc4u: goto label_35efc4;
        case 0x35efc8u: goto label_35efc8;
        case 0x35efccu: goto label_35efcc;
        case 0x35efd0u: goto label_35efd0;
        case 0x35efd4u: goto label_35efd4;
        case 0x35efd8u: goto label_35efd8;
        case 0x35efdcu: goto label_35efdc;
        case 0x35efe0u: goto label_35efe0;
        case 0x35efe4u: goto label_35efe4;
        case 0x35efe8u: goto label_35efe8;
        case 0x35efecu: goto label_35efec;
        case 0x35eff0u: goto label_35eff0;
        case 0x35eff4u: goto label_35eff4;
        case 0x35eff8u: goto label_35eff8;
        case 0x35effcu: goto label_35effc;
        case 0x35f000u: goto label_35f000;
        case 0x35f004u: goto label_35f004;
        case 0x35f008u: goto label_35f008;
        case 0x35f00cu: goto label_35f00c;
        case 0x35f010u: goto label_35f010;
        case 0x35f014u: goto label_35f014;
        case 0x35f018u: goto label_35f018;
        case 0x35f01cu: goto label_35f01c;
        case 0x35f020u: goto label_35f020;
        case 0x35f024u: goto label_35f024;
        case 0x35f028u: goto label_35f028;
        default: break;
    }

    ctx->pc = 0x35ef80u;

label_35ef80:
    // 0x35ef80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35ef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35ef84:
    // 0x35ef84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35ef88:
    // 0x35ef88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35ef8c:
    // 0x35ef8c: 0x2442a058  addiu       $v0, $v0, -0x5FA8
    ctx->pc = 0x35ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942808));
label_35ef90:
    // 0x35ef90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35ef94:
    // 0x35ef94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ef94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ef98:
    // 0x35ef98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ef98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ef9c:
    // 0x35ef9c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35ef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_35efa0:
    // 0x35efa0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35efa4:
    // 0x35efa4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_35efa8:
    if (ctx->pc == 0x35EFA8u) {
        ctx->pc = 0x35EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFA4u;
        // 0x35efa8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFACu;
        goto label_35efac;
    }
    ctx->pc = 0x35EFA4u;
    {
        const bool branch_taken_0x35efa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFA4u;
        // 0x35efa8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35efa4) {
            ctx->pc = 0x35EFB4u;
            goto label_35efb4;
        }
    }
    ctx->pc = 0x35EFACu;
label_35efac:
    // 0x35efac: 0xc0fe3b6  jal         func_3F8ED8
label_35efb0:
    if (ctx->pc == 0x35EFB0u) {
        ctx->pc = 0x35EFB4u;
        goto label_35efb4;
    }
    ctx->pc = 0x35EFACu;
    SET_GPR_U32(ctx, 31, 0x35EFB4u);
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x35EFACu, 0x35EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFB4u;
label_35efb4:
    // 0x35efb4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x35efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35efb8:
    // 0x35efb8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_35efbc:
    if (ctx->pc == 0x35EFBCu) {
        ctx->pc = 0x35EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFB8u;
        // 0x35efbc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFC0u;
        goto label_35efc0;
    }
    ctx->pc = 0x35EFB8u;
    {
        const bool branch_taken_0x35efb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFB8u;
        // 0x35efbc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35efb8) {
            ctx->pc = 0x35EFF0u;
            goto label_35eff0;
        }
    }
    ctx->pc = 0x35EFC0u;
label_35efc0:
    // 0x35efc0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x35efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_35efc4:
    // 0x35efc4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_35efc8:
    if (ctx->pc == 0x35EFC8u) {
        ctx->pc = 0x35EFCCu;
        goto label_35efcc;
    }
    ctx->pc = 0x35EFC4u;
    {
        const bool branch_taken_0x35efc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35efc4) {
            ctx->pc = 0x35EFF0u;
            goto label_35eff0;
        }
    }
    ctx->pc = 0x35EFCCu;
label_35efcc:
    // 0x35efcc: 0xc117170  jal         func_45C5C0
label_35efd0:
    if (ctx->pc == 0x35EFD0u) {
        ctx->pc = 0x35EFD4u;
        goto label_35efd4;
    }
    ctx->pc = 0x35EFCCu;
    SET_GPR_U32(ctx, 31, 0x35EFD4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EFCCu, 0x35EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFD4u;
label_35efd4:
    // 0x35efd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35efd8:
    // 0x35efd8: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x35efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_35efdc:
    // 0x35efdc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35efdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35efe0:
    // 0x35efe0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35efe4:
    // 0x35efe4: 0xc0f809  jalr        $a2
label_35efe8:
    if (ctx->pc == 0x35EFE8u) {
        ctx->pc = 0x35EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFE4u;
        // 0x35efe8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFECu;
        goto label_35efec;
    }
    ctx->pc = 0x35EFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35EFECu);
        ctx->pc = 0x35EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFE4u;
        // 0x35efe8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EFE4u, 0x35EFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35EFECu;
label_35efec:
    // 0x35efec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x35efecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35eff0:
    // 0x35eff0: 0xc117b14  jal         func_45EC50
label_35eff4:
    if (ctx->pc == 0x35EFF4u) {
        ctx->pc = 0x35EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFF0u;
        // 0x35eff4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35EFF8u;
        goto label_35eff8;
    }
    ctx->pc = 0x35EFF0u;
    SET_GPR_U32(ctx, 31, 0x35EFF8u);
    ctx->pc = 0x35EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EFF0u;
    // 0x35eff4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35EFF0u, 0x35EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EFF8u;
label_35eff8:
    // 0x35eff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35eff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35effc:
    // 0x35effc: 0xc0d7666  jal         func_35D998
label_35f000:
    if (ctx->pc == 0x35F000u) {
        ctx->pc = 0x35F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EFFCu;
        // 0x35f000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F004u;
        goto label_35f004;
    }
    ctx->pc = 0x35EFFCu;
    SET_GPR_U32(ctx, 31, 0x35F004u);
    ctx->pc = 0x35F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EFFCu;
    // 0x35f000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x35EFFCu, 0x35F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F004u;
label_35f004:
    // 0x35f004: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35f008:
    // 0x35f008: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35f00c:
    if (ctx->pc == 0x35F00Cu) {
        ctx->pc = 0x35F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F008u;
        // 0x35f00c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F010u;
        goto label_35f010;
    }
    ctx->pc = 0x35F008u;
    {
        const bool branch_taken_0x35f008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f008) {
            ctx->pc = 0x35F00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F008u;
            // 0x35f00c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F01Cu;
            goto label_35f01c;
        }
    }
    ctx->pc = 0x35F010u;
label_35f010:
    // 0x35f010: 0xc115cfa  jal         func_4573E8
label_35f014:
    if (ctx->pc == 0x35F014u) {
        ctx->pc = 0x35F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F010u;
        // 0x35f014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F018u;
        goto label_35f018;
    }
    ctx->pc = 0x35F010u;
    SET_GPR_U32(ctx, 31, 0x35F018u);
    ctx->pc = 0x35F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F010u;
    // 0x35f014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F010u, 0x35F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F018u;
label_35f018:
    // 0x35f018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f01c:
    // 0x35f01c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f020:
    // 0x35f020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f024:
    // 0x35f024: 0x3e00008  jr          $ra
label_35f028:
    if (ctx->pc == 0x35F028u) {
        ctx->pc = 0x35F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F024u;
        // 0x35f028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F02Cu;
        goto label_fallthrough_0x35f024;
    }
    ctx->pc = 0x35F024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F024u;
        // 0x35f028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35f024:
    ctx->pc = 0x35F02Cu;
}
