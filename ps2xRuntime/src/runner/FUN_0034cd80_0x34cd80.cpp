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

// Function: FUN_0034cd80
// Address: 0x34cd80 - 0x34ce8c
void FUN_0034cd80_0x34cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034cd80_0x34cd80");
#endif

    switch (ctx->pc) {
        case 0x34cd80u: goto label_34cd80;
        case 0x34cd84u: goto label_34cd84;
        case 0x34cd88u: goto label_34cd88;
        case 0x34cd8cu: goto label_34cd8c;
        case 0x34cd90u: goto label_34cd90;
        case 0x34cd94u: goto label_34cd94;
        case 0x34cd98u: goto label_34cd98;
        case 0x34cd9cu: goto label_34cd9c;
        case 0x34cda0u: goto label_34cda0;
        case 0x34cda4u: goto label_34cda4;
        case 0x34cda8u: goto label_34cda8;
        case 0x34cdacu: goto label_34cdac;
        case 0x34cdb0u: goto label_34cdb0;
        case 0x34cdb4u: goto label_34cdb4;
        case 0x34cdb8u: goto label_34cdb8;
        case 0x34cdbcu: goto label_34cdbc;
        case 0x34cdc0u: goto label_34cdc0;
        case 0x34cdc4u: goto label_34cdc4;
        case 0x34cdc8u: goto label_34cdc8;
        case 0x34cdccu: goto label_34cdcc;
        case 0x34cdd0u: goto label_34cdd0;
        case 0x34cdd4u: goto label_34cdd4;
        case 0x34cdd8u: goto label_34cdd8;
        case 0x34cddcu: goto label_34cddc;
        case 0x34cde0u: goto label_34cde0;
        case 0x34cde4u: goto label_34cde4;
        case 0x34cde8u: goto label_34cde8;
        case 0x34cdecu: goto label_34cdec;
        case 0x34cdf0u: goto label_34cdf0;
        case 0x34cdf4u: goto label_34cdf4;
        case 0x34cdf8u: goto label_34cdf8;
        case 0x34cdfcu: goto label_34cdfc;
        case 0x34ce00u: goto label_34ce00;
        case 0x34ce04u: goto label_34ce04;
        case 0x34ce08u: goto label_34ce08;
        case 0x34ce0cu: goto label_34ce0c;
        case 0x34ce10u: goto label_34ce10;
        case 0x34ce14u: goto label_34ce14;
        case 0x34ce18u: goto label_34ce18;
        case 0x34ce1cu: goto label_34ce1c;
        case 0x34ce20u: goto label_34ce20;
        case 0x34ce24u: goto label_34ce24;
        case 0x34ce28u: goto label_34ce28;
        case 0x34ce2cu: goto label_34ce2c;
        case 0x34ce30u: goto label_34ce30;
        case 0x34ce34u: goto label_34ce34;
        case 0x34ce38u: goto label_34ce38;
        case 0x34ce3cu: goto label_34ce3c;
        case 0x34ce40u: goto label_34ce40;
        case 0x34ce44u: goto label_34ce44;
        case 0x34ce48u: goto label_34ce48;
        case 0x34ce4cu: goto label_34ce4c;
        case 0x34ce50u: goto label_34ce50;
        case 0x34ce54u: goto label_34ce54;
        case 0x34ce58u: goto label_34ce58;
        case 0x34ce5cu: goto label_34ce5c;
        case 0x34ce60u: goto label_34ce60;
        case 0x34ce64u: goto label_34ce64;
        case 0x34ce68u: goto label_34ce68;
        case 0x34ce6cu: goto label_34ce6c;
        case 0x34ce70u: goto label_34ce70;
        case 0x34ce74u: goto label_34ce74;
        case 0x34ce78u: goto label_34ce78;
        case 0x34ce7cu: goto label_34ce7c;
        case 0x34ce80u: goto label_34ce80;
        case 0x34ce84u: goto label_34ce84;
        case 0x34ce88u: goto label_34ce88;
        default: break;
    }

    ctx->pc = 0x34cd80u;

label_34cd80:
    // 0x34cd80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34cd84:
    // 0x34cd84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34cd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34cd88:
    // 0x34cd88: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34cd8c:
    // 0x34cd8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34cd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cd90:
    // 0x34cd90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34cd94:
    // 0x34cd94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34cd98:
    // 0x34cd98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34cd9c:
    // 0x34cd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cda0:
    // 0x34cda0: 0xc115ad6  jal         func_456B58
label_34cda4:
    if (ctx->pc == 0x34CDA4u) {
        ctx->pc = 0x34CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDA0u;
        // 0x34cda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDA8u;
        goto label_34cda8;
    }
    ctx->pc = 0x34CDA0u;
    SET_GPR_U32(ctx, 31, 0x34CDA8u);
    ctx->pc = 0x34CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDA0u;
    // 0x34cda4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34CDA0u, 0x34CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDA8u;
label_34cda8:
    // 0x34cda8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cdac:
    // 0x34cdac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34cdacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34cdb0:
    // 0x34cdb0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34cdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34cdb4:
    // 0x34cdb4: 0xa0f809  jalr        $a1
label_34cdb8:
    if (ctx->pc == 0x34CDB8u) {
        ctx->pc = 0x34CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDB4u;
        // 0x34cdb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDBCu;
        goto label_34cdbc;
    }
    ctx->pc = 0x34CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CDBCu);
        ctx->pc = 0x34CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDB4u;
        // 0x34cdb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CDB4u, 0x34CDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CDBCu;
label_34cdbc:
    // 0x34cdbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cdc0:
    // 0x34cdc0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34cdc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34cdc4:
    // 0x34cdc4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34cdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34cdc8:
    // 0x34cdc8: 0xa0f809  jalr        $a1
label_34cdcc:
    if (ctx->pc == 0x34CDCCu) {
        ctx->pc = 0x34CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDC8u;
        // 0x34cdcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDD0u;
        goto label_34cdd0;
    }
    ctx->pc = 0x34CDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CDD0u);
        ctx->pc = 0x34CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDC8u;
        // 0x34cdcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CDC8u, 0x34CDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CDD0u;
label_34cdd0:
    // 0x34cdd0: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
label_34cdd4:
    if (ctx->pc == 0x34CDD4u) {
        ctx->pc = 0x34CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDD0u;
        // 0x34cdd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CDD8u;
        goto label_34cdd8;
    }
    ctx->pc = 0x34CDD0u;
    {
        const bool branch_taken_0x34cdd0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x34CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CDD0u;
        // 0x34cdd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cdd0) {
            ctx->pc = 0x34CE70u;
            goto label_34ce70;
        }
    }
    ctx->pc = 0x34CDD8u;
label_34cdd8:
    // 0x34cdd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cddc:
    // 0x34cddc: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34cddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34cde0:
    // 0x34cde0: 0xae620050  sw          $v0, 0x50($s3)
    ctx->pc = 0x34cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
label_34cde4:
    // 0x34cde4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34cde4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34cde8:
    // 0x34cde8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34cde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cdec:
    // 0x34cdec: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x34cdecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_34cdf0:
    // 0x34cdf0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x34cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34cdf4:
    // 0x34cdf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34cdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cdf8:
    // 0x34cdf8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x34cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_34cdfc:
    // 0x34cdfc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34ce00:
    // 0x34ce00: 0xc0d47d2  jal         func_351F48
label_34ce04:
    if (ctx->pc == 0x34CE04u) {
        ctx->pc = 0x34CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE00u;
        // 0x34ce04: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE08u;
        goto label_34ce08;
    }
    ctx->pc = 0x34CE00u;
    SET_GPR_U32(ctx, 31, 0x34CE08u);
    ctx->pc = 0x34CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE00u;
    // 0x34ce04: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F48u, 0x34CE00u, 0x34CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE08u;
label_34ce08:
    // 0x34ce08: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34ce08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34ce0c:
    // 0x34ce0c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_34ce10:
    if (ctx->pc == 0x34CE10u) {
        ctx->pc = 0x34CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE0Cu;
        // 0x34ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE14u;
        goto label_34ce14;
    }
    ctx->pc = 0x34CE0Cu;
    {
        const bool branch_taken_0x34ce0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE0Cu;
        // 0x34ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ce0c) {
            ctx->pc = 0x34CE4Cu;
            goto label_34ce4c;
        }
    }
    ctx->pc = 0x34CE14u;
label_34ce14:
    // 0x34ce14: 0x0  nop
    ctx->pc = 0x34ce14u;
    // NOP
label_34ce18:
    // 0x34ce18: 0xc117016  jal         func_45C058
label_34ce1c:
    if (ctx->pc == 0x34CE1Cu) {
        ctx->pc = 0x34CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE18u;
        // 0x34ce1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE20u;
        goto label_34ce20;
    }
    ctx->pc = 0x34CE18u;
    SET_GPR_U32(ctx, 31, 0x34CE20u);
    ctx->pc = 0x34CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE18u;
    // 0x34ce1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CE18u, 0x34CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE20u;
label_34ce20:
    // 0x34ce20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34ce20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34ce24:
    // 0x34ce24: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34ce24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ce28:
    // 0x34ce28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34ce28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34ce2c:
    // 0x34ce2c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34ce30:
    // 0x34ce30: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x34ce30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_34ce34:
    // 0x34ce34: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x34ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34ce38:
    // 0x34ce38: 0x60f809  jalr        $v1
label_34ce3c:
    if (ctx->pc == 0x34CE3Cu) {
        ctx->pc = 0x34CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE38u;
        // 0x34ce3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE40u;
        goto label_34ce40;
    }
    ctx->pc = 0x34CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CE40u);
        ctx->pc = 0x34CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE38u;
        // 0x34ce3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE38u, 0x34CE40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CE40u;
label_34ce40:
    // 0x34ce40: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34ce40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34ce44:
    // 0x34ce44: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34ce48:
    if (ctx->pc == 0x34CE48u) {
        ctx->pc = 0x34CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE44u;
        // 0x34ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE4Cu;
        goto label_34ce4c;
    }
    ctx->pc = 0x34CE44u;
    {
        const bool branch_taken_0x34ce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE44u;
        // 0x34ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ce44) {
            ctx->pc = 0x34CE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ce18;
        }
    }
    ctx->pc = 0x34CE4Cu;
label_34ce4c:
    // 0x34ce4c: 0xc1171a0  jal         func_45C680
label_34ce50:
    if (ctx->pc == 0x34CE50u) {
        ctx->pc = 0x34CE54u;
        goto label_34ce54;
    }
    ctx->pc = 0x34CE4Cu;
    SET_GPR_U32(ctx, 31, 0x34CE54u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x34CE4Cu, 0x34CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE54u;
label_34ce54:
    // 0x34ce54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ce58:
    // 0x34ce58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34ce58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34ce5c:
    // 0x34ce5c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x34ce5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_34ce60:
    // 0x34ce60: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x34ce60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_34ce64:
    // 0x34ce64: 0xc0f809  jalr        $a2
label_34ce68:
    if (ctx->pc == 0x34CE68u) {
        ctx->pc = 0x34CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE64u;
        // 0x34ce68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE6Cu;
        goto label_34ce6c;
    }
    ctx->pc = 0x34CE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34CE6Cu);
        ctx->pc = 0x34CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE64u;
        // 0x34ce68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE64u, 0x34CE6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CE6Cu;
label_34ce6c:
    // 0x34ce6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34ce6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ce70:
    // 0x34ce70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34ce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ce74:
    // 0x34ce74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34ce74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ce78:
    // 0x34ce78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34ce78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ce7c:
    // 0x34ce7c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34ce7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ce80:
    // 0x34ce80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ce80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ce84:
    // 0x34ce84: 0x3e00008  jr          $ra
label_34ce88:
    if (ctx->pc == 0x34CE88u) {
        ctx->pc = 0x34CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE84u;
        // 0x34ce88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CE8Cu;
        goto label_fallthrough_0x34ce84;
    }
    ctx->pc = 0x34CE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CE84u;
        // 0x34ce88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ce84:
    ctx->pc = 0x34CE8Cu;
}
