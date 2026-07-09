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

// Function: FUN_0034ca60
// Address: 0x34ca60 - 0x34cb64
void FUN_0034ca60_0x34ca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ca60_0x34ca60");
#endif

    switch (ctx->pc) {
        case 0x34ca60u: goto label_34ca60;
        case 0x34ca64u: goto label_34ca64;
        case 0x34ca68u: goto label_34ca68;
        case 0x34ca6cu: goto label_34ca6c;
        case 0x34ca70u: goto label_34ca70;
        case 0x34ca74u: goto label_34ca74;
        case 0x34ca78u: goto label_34ca78;
        case 0x34ca7cu: goto label_34ca7c;
        case 0x34ca80u: goto label_34ca80;
        case 0x34ca84u: goto label_34ca84;
        case 0x34ca88u: goto label_34ca88;
        case 0x34ca8cu: goto label_34ca8c;
        case 0x34ca90u: goto label_34ca90;
        case 0x34ca94u: goto label_34ca94;
        case 0x34ca98u: goto label_34ca98;
        case 0x34ca9cu: goto label_34ca9c;
        case 0x34caa0u: goto label_34caa0;
        case 0x34caa4u: goto label_34caa4;
        case 0x34caa8u: goto label_34caa8;
        case 0x34caacu: goto label_34caac;
        case 0x34cab0u: goto label_34cab0;
        case 0x34cab4u: goto label_34cab4;
        case 0x34cab8u: goto label_34cab8;
        case 0x34cabcu: goto label_34cabc;
        case 0x34cac0u: goto label_34cac0;
        case 0x34cac4u: goto label_34cac4;
        case 0x34cac8u: goto label_34cac8;
        case 0x34caccu: goto label_34cacc;
        case 0x34cad0u: goto label_34cad0;
        case 0x34cad4u: goto label_34cad4;
        case 0x34cad8u: goto label_34cad8;
        case 0x34cadcu: goto label_34cadc;
        case 0x34cae0u: goto label_34cae0;
        case 0x34cae4u: goto label_34cae4;
        case 0x34cae8u: goto label_34cae8;
        case 0x34caecu: goto label_34caec;
        case 0x34caf0u: goto label_34caf0;
        case 0x34caf4u: goto label_34caf4;
        case 0x34caf8u: goto label_34caf8;
        case 0x34cafcu: goto label_34cafc;
        case 0x34cb00u: goto label_34cb00;
        case 0x34cb04u: goto label_34cb04;
        case 0x34cb08u: goto label_34cb08;
        case 0x34cb0cu: goto label_34cb0c;
        case 0x34cb10u: goto label_34cb10;
        case 0x34cb14u: goto label_34cb14;
        case 0x34cb18u: goto label_34cb18;
        case 0x34cb1cu: goto label_34cb1c;
        case 0x34cb20u: goto label_34cb20;
        case 0x34cb24u: goto label_34cb24;
        case 0x34cb28u: goto label_34cb28;
        case 0x34cb2cu: goto label_34cb2c;
        case 0x34cb30u: goto label_34cb30;
        case 0x34cb34u: goto label_34cb34;
        case 0x34cb38u: goto label_34cb38;
        case 0x34cb3cu: goto label_34cb3c;
        case 0x34cb40u: goto label_34cb40;
        case 0x34cb44u: goto label_34cb44;
        case 0x34cb48u: goto label_34cb48;
        case 0x34cb4cu: goto label_34cb4c;
        case 0x34cb50u: goto label_34cb50;
        case 0x34cb54u: goto label_34cb54;
        case 0x34cb58u: goto label_34cb58;
        case 0x34cb5cu: goto label_34cb5c;
        case 0x34cb60u: goto label_34cb60;
        default: break;
    }

    ctx->pc = 0x34ca60u;

label_34ca60:
    // 0x34ca60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34ca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34ca64:
    // 0x34ca64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34ca68:
    // 0x34ca68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34ca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34ca6c:
    // 0x34ca6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34ca6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ca70:
    // 0x34ca70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34ca70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34ca74:
    // 0x34ca74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34ca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34ca78:
    // 0x34ca78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ca78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ca7c:
    // 0x34ca7c: 0xc1171ac  jal         func_45C6B0
label_34ca80:
    if (ctx->pc == 0x34CA80u) {
        ctx->pc = 0x34CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA7Cu;
        // 0x34ca80: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA84u;
        goto label_34ca84;
    }
    ctx->pc = 0x34CA7Cu;
    SET_GPR_U32(ctx, 31, 0x34CA84u);
    ctx->pc = 0x34CA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA7Cu;
    // 0x34ca80: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34CA7Cu, 0x34CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA84u;
label_34ca84:
    // 0x34ca84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ca88:
    // 0x34ca88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34ca88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34ca8c:
    // 0x34ca8c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34ca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34ca90:
    // 0x34ca90: 0xa0f809  jalr        $a1
label_34ca94:
    if (ctx->pc == 0x34CA94u) {
        ctx->pc = 0x34CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA90u;
        // 0x34ca94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA98u;
        goto label_34ca98;
    }
    ctx->pc = 0x34CA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CA98u);
        ctx->pc = 0x34CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA90u;
        // 0x34ca94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA90u, 0x34CA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CA98u;
label_34ca98:
    // 0x34ca98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34ca9c:
    // 0x34ca9c: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
label_34caa0:
    if (ctx->pc == 0x34CAA0u) {
        ctx->pc = 0x34CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA9Cu;
        // 0x34caa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAA4u;
        goto label_34caa4;
    }
    ctx->pc = 0x34CA9Cu;
    {
        const bool branch_taken_0x34ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x34CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA9Cu;
        // 0x34caa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ca9c) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAA4u;
label_34caa4:
    // 0x34caa4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34caa8:
    // 0x34caa8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34caa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34caac:
    // 0x34caac: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34caacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34cab0:
    // 0x34cab0: 0x40f809  jalr        $v0
label_34cab4:
    if (ctx->pc == 0x34CAB4u) {
        ctx->pc = 0x34CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB0u;
        // 0x34cab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAB8u;
        goto label_34cab8;
    }
    ctx->pc = 0x34CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CAB8u);
        ctx->pc = 0x34CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB0u;
        // 0x34cab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAB0u, 0x34CAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CAB8u;
label_34cab8:
    // 0x34cab8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_34cabc:
    if (ctx->pc == 0x34CABCu) {
        ctx->pc = 0x34CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB8u;
        // 0x34cabc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAC0u;
        goto label_34cac0;
    }
    ctx->pc = 0x34CAB8u;
    {
        const bool branch_taken_0x34cab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAB8u;
        // 0x34cabc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cab8) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAC0u;
label_34cac0:
    // 0x34cac0: 0xc115ad6  jal         func_456B58
label_34cac4:
    if (ctx->pc == 0x34CAC4u) {
        ctx->pc = 0x34CAC8u;
        goto label_34cac8;
    }
    ctx->pc = 0x34CAC0u;
    SET_GPR_U32(ctx, 31, 0x34CAC8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34CAC0u, 0x34CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CAC8u;
label_34cac8:
    // 0x34cac8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cacc:
    // 0x34cacc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34caccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34cad0:
    // 0x34cad0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34cad4:
    // 0x34cad4: 0xa0f809  jalr        $a1
label_34cad8:
    if (ctx->pc == 0x34CAD8u) {
        ctx->pc = 0x34CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAD4u;
        // 0x34cad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CADCu;
        goto label_34cadc;
    }
    ctx->pc = 0x34CAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CADCu);
        ctx->pc = 0x34CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAD4u;
        // 0x34cad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAD4u, 0x34CADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CADCu;
label_34cadc:
    // 0x34cadc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cae0:
    // 0x34cae0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34cae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34cae4:
    // 0x34cae4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34cae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34cae8:
    // 0x34cae8: 0xa0f809  jalr        $a1
label_34caec:
    if (ctx->pc == 0x34CAECu) {
        ctx->pc = 0x34CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAE8u;
        // 0x34caec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAF0u;
        goto label_34caf0;
    }
    ctx->pc = 0x34CAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CAF0u);
        ctx->pc = 0x34CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAE8u;
        // 0x34caec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CAE8u, 0x34CAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CAF0u;
label_34caf0:
    // 0x34caf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34caf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34caf4:
    // 0x34caf4: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_34caf8:
    if (ctx->pc == 0x34CAF8u) {
        ctx->pc = 0x34CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAF4u;
        // 0x34caf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CAFCu;
        goto label_34cafc;
    }
    ctx->pc = 0x34CAF4u;
    {
        const bool branch_taken_0x34caf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CAF4u;
        // 0x34caf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34caf4) {
            ctx->pc = 0x34CB4Cu;
            goto label_34cb4c;
        }
    }
    ctx->pc = 0x34CAFCu;
label_34cafc:
    // 0x34cafc: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x34cafcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34cb00:
    // 0x34cb00: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34cb04:
    // 0x34cb04: 0x861100c0  lh          $s1, 0xC0($s0)
    ctx->pc = 0x34cb04u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 192)));
label_34cb08:
    // 0x34cb08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cb08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cb0c:
    // 0x34cb0c: 0x261000c0  addiu       $s0, $s0, 0xC0
    ctx->pc = 0x34cb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_34cb10:
    // 0x34cb10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34cb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cb14:
    // 0x34cb14: 0xb18821  addu        $s1, $a1, $s1
    ctx->pc = 0x34cb14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_34cb18:
    // 0x34cb18: 0x40f809  jalr        $v0
label_34cb1c:
    if (ctx->pc == 0x34CB1Cu) {
        ctx->pc = 0x34CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB18u;
        // 0x34cb1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB20u;
        goto label_34cb20;
    }
    ctx->pc = 0x34CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CB20u);
        ctx->pc = 0x34CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB18u;
        // 0x34cb1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB18u, 0x34CB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB20u;
label_34cb20:
    // 0x34cb20: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34cb24:
    // 0x34cb24: 0x26460034  addiu       $a2, $s2, 0x34
    ctx->pc = 0x34cb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_34cb28:
    // 0x34cb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cb2c:
    // 0x34cb2c: 0x60f809  jalr        $v1
label_34cb30:
    if (ctx->pc == 0x34CB30u) {
        ctx->pc = 0x34CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB2Cu;
        // 0x34cb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB34u;
        goto label_34cb34;
    }
    ctx->pc = 0x34CB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CB34u);
        ctx->pc = 0x34CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB2Cu;
        // 0x34cb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB2Cu, 0x34CB34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB34u;
label_34cb34:
    // 0x34cb34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cb38:
    // 0x34cb38: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x34cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_34cb3c:
    // 0x34cb3c: 0xc115d5a  jal         func_457568
label_34cb40:
    if (ctx->pc == 0x34CB40u) {
        ctx->pc = 0x34CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB3Cu;
        // 0x34cb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB44u;
        goto label_34cb44;
    }
    ctx->pc = 0x34CB3Cu;
    SET_GPR_U32(ctx, 31, 0x34CB44u);
    ctx->pc = 0x34CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CB3Cu;
    // 0x34cb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34CB3Cu, 0x34CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CB44u;
label_34cb44:
    // 0x34cb44: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x34cb44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
label_34cb48:
    // 0x34cb48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cb48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cb4c:
    // 0x34cb4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cb4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cb50:
    // 0x34cb50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cb50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cb54:
    // 0x34cb54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cb54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cb58:
    // 0x34cb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cb5c:
    // 0x34cb5c: 0x3e00008  jr          $ra
label_34cb60:
    if (ctx->pc == 0x34CB60u) {
        ctx->pc = 0x34CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB5Cu;
        // 0x34cb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB64u;
        goto label_fallthrough_0x34cb5c;
    }
    ctx->pc = 0x34CB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB5Cu;
        // 0x34cb60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34cb5c:
    ctx->pc = 0x34CB64u;
}
