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

// Function: FUN_0034cc40
// Address: 0x34cc40 - 0x34cd80
void FUN_0034cc40_0x34cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034cc40_0x34cc40");
#endif

    switch (ctx->pc) {
        case 0x34cc40u: goto label_34cc40;
        case 0x34cc44u: goto label_34cc44;
        case 0x34cc48u: goto label_34cc48;
        case 0x34cc4cu: goto label_34cc4c;
        case 0x34cc50u: goto label_34cc50;
        case 0x34cc54u: goto label_34cc54;
        case 0x34cc58u: goto label_34cc58;
        case 0x34cc5cu: goto label_34cc5c;
        case 0x34cc60u: goto label_34cc60;
        case 0x34cc64u: goto label_34cc64;
        case 0x34cc68u: goto label_34cc68;
        case 0x34cc6cu: goto label_34cc6c;
        case 0x34cc70u: goto label_34cc70;
        case 0x34cc74u: goto label_34cc74;
        case 0x34cc78u: goto label_34cc78;
        case 0x34cc7cu: goto label_34cc7c;
        case 0x34cc80u: goto label_34cc80;
        case 0x34cc84u: goto label_34cc84;
        case 0x34cc88u: goto label_34cc88;
        case 0x34cc8cu: goto label_34cc8c;
        case 0x34cc90u: goto label_34cc90;
        case 0x34cc94u: goto label_34cc94;
        case 0x34cc98u: goto label_34cc98;
        case 0x34cc9cu: goto label_34cc9c;
        case 0x34cca0u: goto label_34cca0;
        case 0x34cca4u: goto label_34cca4;
        case 0x34cca8u: goto label_34cca8;
        case 0x34ccacu: goto label_34ccac;
        case 0x34ccb0u: goto label_34ccb0;
        case 0x34ccb4u: goto label_34ccb4;
        case 0x34ccb8u: goto label_34ccb8;
        case 0x34ccbcu: goto label_34ccbc;
        case 0x34ccc0u: goto label_34ccc0;
        case 0x34ccc4u: goto label_34ccc4;
        case 0x34ccc8u: goto label_34ccc8;
        case 0x34ccccu: goto label_34cccc;
        case 0x34ccd0u: goto label_34ccd0;
        case 0x34ccd4u: goto label_34ccd4;
        case 0x34ccd8u: goto label_34ccd8;
        case 0x34ccdcu: goto label_34ccdc;
        case 0x34cce0u: goto label_34cce0;
        case 0x34cce4u: goto label_34cce4;
        case 0x34cce8u: goto label_34cce8;
        case 0x34ccecu: goto label_34ccec;
        case 0x34ccf0u: goto label_34ccf0;
        case 0x34ccf4u: goto label_34ccf4;
        case 0x34ccf8u: goto label_34ccf8;
        case 0x34ccfcu: goto label_34ccfc;
        case 0x34cd00u: goto label_34cd00;
        case 0x34cd04u: goto label_34cd04;
        case 0x34cd08u: goto label_34cd08;
        case 0x34cd0cu: goto label_34cd0c;
        case 0x34cd10u: goto label_34cd10;
        case 0x34cd14u: goto label_34cd14;
        case 0x34cd18u: goto label_34cd18;
        case 0x34cd1cu: goto label_34cd1c;
        case 0x34cd20u: goto label_34cd20;
        case 0x34cd24u: goto label_34cd24;
        case 0x34cd28u: goto label_34cd28;
        case 0x34cd2cu: goto label_34cd2c;
        case 0x34cd30u: goto label_34cd30;
        case 0x34cd34u: goto label_34cd34;
        case 0x34cd38u: goto label_34cd38;
        case 0x34cd3cu: goto label_34cd3c;
        case 0x34cd40u: goto label_34cd40;
        case 0x34cd44u: goto label_34cd44;
        case 0x34cd48u: goto label_34cd48;
        case 0x34cd4cu: goto label_34cd4c;
        case 0x34cd50u: goto label_34cd50;
        case 0x34cd54u: goto label_34cd54;
        case 0x34cd58u: goto label_34cd58;
        case 0x34cd5cu: goto label_34cd5c;
        case 0x34cd60u: goto label_34cd60;
        case 0x34cd64u: goto label_34cd64;
        case 0x34cd68u: goto label_34cd68;
        case 0x34cd6cu: goto label_34cd6c;
        case 0x34cd70u: goto label_34cd70;
        case 0x34cd74u: goto label_34cd74;
        case 0x34cd78u: goto label_34cd78;
        case 0x34cd7cu: goto label_34cd7c;
        default: break;
    }

    ctx->pc = 0x34cc40u;

label_34cc40:
    // 0x34cc40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34cc44:
    // 0x34cc44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34cc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34cc48:
    // 0x34cc48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34cc4c:
    // 0x34cc4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34cc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cc50:
    // 0x34cc50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34cc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34cc54:
    // 0x34cc54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34cc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34cc58:
    // 0x34cc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cc5c:
    // 0x34cc5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34cc60:
    // 0x34cc60: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cc60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cc64:
    // 0x34cc64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cc68:
    // 0x34cc68: 0x40f809  jalr        $v0
label_34cc6c:
    if (ctx->pc == 0x34CC6Cu) {
        ctx->pc = 0x34CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC68u;
        // 0x34cc6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC70u;
        goto label_34cc70;
    }
    ctx->pc = 0x34CC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CC70u);
        ctx->pc = 0x34CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC68u;
        // 0x34cc6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC68u, 0x34CC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC70u;
label_34cc70:
    // 0x34cc70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cc74:
    // 0x34cc74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cc78:
    // 0x34cc78: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34cc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cc7c:
    // 0x34cc7c: 0xa0f809  jalr        $a1
label_34cc80:
    if (ctx->pc == 0x34CC80u) {
        ctx->pc = 0x34CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC7Cu;
        // 0x34cc80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC84u;
        goto label_34cc84;
    }
    ctx->pc = 0x34CC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CC84u);
        ctx->pc = 0x34CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC7Cu;
        // 0x34cc80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC7Cu, 0x34CC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC84u;
label_34cc84:
    // 0x34cc84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cc88:
    // 0x34cc88: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34cc88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34cc8c:
    // 0x34cc8c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34cc90:
    // 0x34cc90: 0xa0f809  jalr        $a1
label_34cc94:
    if (ctx->pc == 0x34CC94u) {
        ctx->pc = 0x34CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC90u;
        // 0x34cc94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC98u;
        goto label_34cc98;
    }
    ctx->pc = 0x34CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CC98u);
        ctx->pc = 0x34CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC90u;
        // 0x34cc94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC90u, 0x34CC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC98u;
label_34cc98:
    // 0x34cc98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34cc9c:
    // 0x34cc9c: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
label_34cca0:
    if (ctx->pc == 0x34CCA0u) {
        ctx->pc = 0x34CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC9Cu;
        // 0x34cca0: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCA4u;
        goto label_34cca4;
    }
    ctx->pc = 0x34CC9Cu;
    {
        const bool branch_taken_0x34cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34cc9c) {
            ctx->pc = 0x34CCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CC9Cu;
            // 0x34cca0: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CCF4u;
            goto label_34ccf4;
        }
    }
    ctx->pc = 0x34CCA4u;
label_34cca4:
    // 0x34cca4: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x34cca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34cca8:
    // 0x34cca8: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34cca8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34ccac:
    // 0x34ccac: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34ccb0:
    if (ctx->pc == 0x34CCB0u) {
        ctx->pc = 0x34CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCACu;
        // 0x34ccb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCB4u;
        goto label_34ccb4;
    }
    ctx->pc = 0x34CCACu;
    {
        const bool branch_taken_0x34ccac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCACu;
        // 0x34ccb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ccac) {
            ctx->pc = 0x34CCF0u;
            goto label_34ccf0;
        }
    }
    ctx->pc = 0x34CCB4u;
label_34ccb4:
    // 0x34ccb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ccb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ccb8:
    // 0x34ccb8: 0xc117016  jal         func_45C058
label_34ccbc:
    if (ctx->pc == 0x34CCBCu) {
        ctx->pc = 0x34CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCB8u;
        // 0x34ccbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCC0u;
        goto label_34ccc0;
    }
    ctx->pc = 0x34CCB8u;
    SET_GPR_U32(ctx, 31, 0x34CCC0u);
    ctx->pc = 0x34CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CCB8u;
    // 0x34ccbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CCB8u, 0x34CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CCC0u;
label_34ccc0:
    // 0x34ccc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34ccc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34ccc4:
    // 0x34ccc4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34ccc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ccc8:
    // 0x34ccc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34ccc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cccc:
    // 0x34cccc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34ccccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34ccd0:
    // 0x34ccd0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34ccd4:
    // 0x34ccd4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34ccd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34ccd8:
    // 0x34ccd8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34ccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34ccdc:
    // 0x34ccdc: 0x60f809  jalr        $v1
label_34cce0:
    if (ctx->pc == 0x34CCE0u) {
        ctx->pc = 0x34CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCDCu;
        // 0x34cce0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCE4u;
        goto label_34cce4;
    }
    ctx->pc = 0x34CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CCE4u);
        ctx->pc = 0x34CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCDCu;
        // 0x34cce0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CCDCu, 0x34CCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CCE4u;
label_34cce4:
    // 0x34cce4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34cce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34cce8:
    // 0x34cce8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34ccec:
    if (ctx->pc == 0x34CCECu) {
        ctx->pc = 0x34CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCE8u;
        // 0x34ccec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CCF0u;
        goto label_34ccf0;
    }
    ctx->pc = 0x34CCE8u;
    {
        const bool branch_taken_0x34cce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCE8u;
        // 0x34ccec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cce8) {
            ctx->pc = 0x34CCB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ccb8;
        }
    }
    ctx->pc = 0x34CCF0u;
label_34ccf0:
    // 0x34ccf0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34ccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ccf4:
    // 0x34ccf4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34ccf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34ccf8:
    // 0x34ccf8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34ccfc:
    // 0x34ccfc: 0x40f809  jalr        $v0
label_34cd00:
    if (ctx->pc == 0x34CD00u) {
        ctx->pc = 0x34CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCFCu;
        // 0x34cd00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD04u;
        goto label_34cd04;
    }
    ctx->pc = 0x34CCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CD04u);
        ctx->pc = 0x34CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CCFCu;
        // 0x34cd00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CCFCu, 0x34CD04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CD04u;
label_34cd04:
    // 0x34cd04: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_34cd08:
    if (ctx->pc == 0x34CD08u) {
        ctx->pc = 0x34CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD04u;
        // 0x34cd08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD0Cu;
        goto label_34cd0c;
    }
    ctx->pc = 0x34CD04u;
    {
        const bool branch_taken_0x34cd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cd04) {
            ctx->pc = 0x34CD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CD04u;
            // 0x34cd08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CD68u;
            goto label_34cd68;
        }
    }
    ctx->pc = 0x34CD0Cu;
label_34cd0c:
    // 0x34cd0c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_34cd10:
    // 0x34cd10: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_34cd14:
    if (ctx->pc == 0x34CD14u) {
        ctx->pc = 0x34CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD10u;
        // 0x34cd14: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD18u;
        goto label_34cd18;
    }
    ctx->pc = 0x34CD10u;
    {
        const bool branch_taken_0x34cd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD10u;
        // 0x34cd14: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd10) {
            ctx->pc = 0x34CD64u;
            goto label_34cd64;
        }
    }
    ctx->pc = 0x34CD18u;
label_34cd18:
    // 0x34cd18: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x34cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_34cd1c:
    // 0x34cd1c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34cd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34cd20:
    // 0x34cd20: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34cd24:
    if (ctx->pc == 0x34CD24u) {
        ctx->pc = 0x34CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD20u;
        // 0x34cd24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD28u;
        goto label_34cd28;
    }
    ctx->pc = 0x34CD20u;
    {
        const bool branch_taken_0x34cd20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD20u;
        // 0x34cd24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd20) {
            ctx->pc = 0x34CD64u;
            goto label_34cd64;
        }
    }
    ctx->pc = 0x34CD28u;
label_34cd28:
    // 0x34cd28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cd2c:
    // 0x34cd2c: 0x0  nop
    ctx->pc = 0x34cd2cu;
    // NOP
label_34cd30:
    // 0x34cd30: 0xc117016  jal         func_45C058
label_34cd34:
    if (ctx->pc == 0x34CD34u) {
        ctx->pc = 0x34CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD30u;
        // 0x34cd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD38u;
        goto label_34cd38;
    }
    ctx->pc = 0x34CD30u;
    SET_GPR_U32(ctx, 31, 0x34CD38u);
    ctx->pc = 0x34CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD30u;
    // 0x34cd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CD30u, 0x34CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD38u;
label_34cd38:
    // 0x34cd38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34cd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34cd3c:
    // 0x34cd3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34cd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cd40:
    // 0x34cd40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34cd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cd44:
    // 0x34cd44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34cd48:
    // 0x34cd48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34cd48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34cd4c:
    // 0x34cd4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34cd50:
    // 0x34cd50: 0x60f809  jalr        $v1
label_34cd54:
    if (ctx->pc == 0x34CD54u) {
        ctx->pc = 0x34CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD50u;
        // 0x34cd54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD58u;
        goto label_34cd58;
    }
    ctx->pc = 0x34CD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CD58u);
        ctx->pc = 0x34CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD50u;
        // 0x34cd54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CD50u, 0x34CD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CD58u;
label_34cd58:
    // 0x34cd58: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34cd58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34cd5c:
    // 0x34cd5c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34cd60:
    if (ctx->pc == 0x34CD60u) {
        ctx->pc = 0x34CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD5Cu;
        // 0x34cd60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD64u;
        goto label_34cd64;
    }
    ctx->pc = 0x34CD5Cu;
    {
        const bool branch_taken_0x34cd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD5Cu;
        // 0x34cd60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cd5c) {
            ctx->pc = 0x34CD30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34cd30;
        }
    }
    ctx->pc = 0x34CD64u;
label_34cd64:
    // 0x34cd64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cd68:
    // 0x34cd68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cd6c:
    // 0x34cd6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cd70:
    // 0x34cd70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cd74:
    // 0x34cd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cd78:
    // 0x34cd78: 0x3e00008  jr          $ra
label_34cd7c:
    if (ctx->pc == 0x34CD7Cu) {
        ctx->pc = 0x34CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD78u;
        // 0x34cd7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CD80u;
        goto label_fallthrough_0x34cd78;
    }
    ctx->pc = 0x34CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CD78u;
        // 0x34cd7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34cd78:
    ctx->pc = 0x34CD80u;
}
