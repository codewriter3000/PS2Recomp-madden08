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

// Function: sub_0038CD90
// Address: 0x38cd90 - 0x38cec0
void sub_0038CD90_0x38cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038CD90_0x38cd90");
#endif

    switch (ctx->pc) {
        case 0x38cd90u: goto label_38cd90;
        case 0x38cd94u: goto label_38cd94;
        case 0x38cd98u: goto label_38cd98;
        case 0x38cd9cu: goto label_38cd9c;
        case 0x38cda0u: goto label_38cda0;
        case 0x38cda4u: goto label_38cda4;
        case 0x38cda8u: goto label_38cda8;
        case 0x38cdacu: goto label_38cdac;
        case 0x38cdb0u: goto label_38cdb0;
        case 0x38cdb4u: goto label_38cdb4;
        case 0x38cdb8u: goto label_38cdb8;
        case 0x38cdbcu: goto label_38cdbc;
        case 0x38cdc0u: goto label_38cdc0;
        case 0x38cdc4u: goto label_38cdc4;
        case 0x38cdc8u: goto label_38cdc8;
        case 0x38cdccu: goto label_38cdcc;
        case 0x38cdd0u: goto label_38cdd0;
        case 0x38cdd4u: goto label_38cdd4;
        case 0x38cdd8u: goto label_38cdd8;
        case 0x38cddcu: goto label_38cddc;
        case 0x38cde0u: goto label_38cde0;
        case 0x38cde4u: goto label_38cde4;
        case 0x38cde8u: goto label_38cde8;
        case 0x38cdecu: goto label_38cdec;
        case 0x38cdf0u: goto label_38cdf0;
        case 0x38cdf4u: goto label_38cdf4;
        case 0x38cdf8u: goto label_38cdf8;
        case 0x38cdfcu: goto label_38cdfc;
        case 0x38ce00u: goto label_38ce00;
        case 0x38ce04u: goto label_38ce04;
        case 0x38ce08u: goto label_38ce08;
        case 0x38ce0cu: goto label_38ce0c;
        case 0x38ce10u: goto label_38ce10;
        case 0x38ce14u: goto label_38ce14;
        case 0x38ce18u: goto label_38ce18;
        case 0x38ce1cu: goto label_38ce1c;
        case 0x38ce20u: goto label_38ce20;
        case 0x38ce24u: goto label_38ce24;
        case 0x38ce28u: goto label_38ce28;
        case 0x38ce2cu: goto label_38ce2c;
        case 0x38ce30u: goto label_38ce30;
        case 0x38ce34u: goto label_38ce34;
        case 0x38ce38u: goto label_38ce38;
        case 0x38ce3cu: goto label_38ce3c;
        case 0x38ce40u: goto label_38ce40;
        case 0x38ce44u: goto label_38ce44;
        case 0x38ce48u: goto label_38ce48;
        case 0x38ce4cu: goto label_38ce4c;
        case 0x38ce50u: goto label_38ce50;
        case 0x38ce54u: goto label_38ce54;
        case 0x38ce58u: goto label_38ce58;
        case 0x38ce5cu: goto label_38ce5c;
        case 0x38ce60u: goto label_38ce60;
        case 0x38ce64u: goto label_38ce64;
        case 0x38ce68u: goto label_38ce68;
        case 0x38ce6cu: goto label_38ce6c;
        case 0x38ce70u: goto label_38ce70;
        case 0x38ce74u: goto label_38ce74;
        case 0x38ce78u: goto label_38ce78;
        case 0x38ce7cu: goto label_38ce7c;
        case 0x38ce80u: goto label_38ce80;
        case 0x38ce84u: goto label_38ce84;
        case 0x38ce88u: goto label_38ce88;
        case 0x38ce8cu: goto label_38ce8c;
        case 0x38ce90u: goto label_38ce90;
        case 0x38ce94u: goto label_38ce94;
        case 0x38ce98u: goto label_38ce98;
        case 0x38ce9cu: goto label_38ce9c;
        case 0x38cea0u: goto label_38cea0;
        case 0x38cea4u: goto label_38cea4;
        case 0x38cea8u: goto label_38cea8;
        case 0x38ceacu: goto label_38ceac;
        case 0x38ceb0u: goto label_38ceb0;
        case 0x38ceb4u: goto label_38ceb4;
        case 0x38ceb8u: goto label_38ceb8;
        case 0x38cebcu: goto label_38cebc;
        default: break;
    }

    ctx->pc = 0x38cd90u;

label_38cd90:
    // 0x38cd90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38cd94:
    // 0x38cd94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38cd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38cd98:
    // 0x38cd98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38cd98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38cd9c:
    // 0x38cd9c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38cda0:
    // 0x38cda0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38cda4:
    // 0x38cda4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38cda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38cda8:
    // 0x38cda8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38cda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38cdac:
    // 0x38cdac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cdb0:
    // 0x38cdb0: 0xc0e33fe  jal         func_38CFF8
label_38cdb4:
    if (ctx->pc == 0x38CDB4u) {
        ctx->pc = 0x38CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDB0u;
        // 0x38cdb4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CDB8u;
        goto label_38cdb8;
    }
    ctx->pc = 0x38CDB0u;
    SET_GPR_U32(ctx, 31, 0x38CDB8u);
    ctx->pc = 0x38CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CDB0u;
    // 0x38cdb4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFF8u, 0x38CDB0u, 0x38CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CDB8u;
label_38cdb8:
    // 0x38cdb8: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x38cdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38cdbc:
    // 0x38cdbc: 0x8c530014  lw          $s3, 0x14($v0)
    ctx->pc = 0x38cdbcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38cdc0:
    // 0x38cdc0: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
label_38cdc4:
    if (ctx->pc == 0x38CDC4u) {
        ctx->pc = 0x38CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDC0u;
        // 0x38cdc4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CDC8u;
        goto label_38cdc8;
    }
    ctx->pc = 0x38CDC0u;
    {
        const bool branch_taken_0x38cdc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDC0u;
        // 0x38cdc4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cdc0) {
            ctx->pc = 0x38CE5Cu;
            goto label_38ce5c;
        }
    }
    ctx->pc = 0x38CDC8u;
label_38cdc8:
    // 0x38cdc8: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x38cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38cdcc:
    // 0x38cdcc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_38cdd0:
    if (ctx->pc == 0x38CDD0u) {
        ctx->pc = 0x38CDD4u;
        goto label_38cdd4;
    }
    ctx->pc = 0x38CDCCu;
    {
        const bool branch_taken_0x38cdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38cdcc) {
            ctx->pc = 0x38CE38u;
            goto label_38ce38;
        }
    }
    ctx->pc = 0x38CDD4u;
label_38cdd4:
    // 0x38cdd4: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
label_38cdd8:
    if (ctx->pc == 0x38CDD8u) {
        ctx->pc = 0x38CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDD4u;
        // 0x38cdd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CDDCu;
        goto label_38cddc;
    }
    ctx->pc = 0x38CDD4u;
    {
        const bool branch_taken_0x38cdd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDD4u;
        // 0x38cdd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cdd4) {
            ctx->pc = 0x38CE38u;
            goto label_38ce38;
        }
    }
    ctx->pc = 0x38CDDCu;
label_38cddc:
    // 0x38cddc: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x38cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_38cde0:
    // 0x38cde0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x38cde0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38cde4:
    // 0x38cde4: 0xc116efa  jal         func_45BBE8
label_38cde8:
    if (ctx->pc == 0x38CDE8u) {
        ctx->pc = 0x38CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CDE4u;
        // 0x38cde8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CDECu;
        goto label_38cdec;
    }
    ctx->pc = 0x38CDE4u;
    SET_GPR_U32(ctx, 31, 0x38CDECu);
    ctx->pc = 0x38CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CDE4u;
    // 0x38cde8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38CDE4u, 0x38CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CDECu;
label_38cdec:
    // 0x38cdec: 0x8e26004c  lw          $a2, 0x4C($s1)
    ctx->pc = 0x38cdecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38cdf0:
    // 0x38cdf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38cdf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38cdf4:
    // 0x38cdf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38cdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38cdf8:
    // 0x38cdf8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38cdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38cdfc:
    // 0x38cdfc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38cdfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38ce00:
    // 0x38ce00: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38ce04:
    // 0x38ce04: 0x40f809  jalr        $v0
label_38ce08:
    if (ctx->pc == 0x38CE08u) {
        ctx->pc = 0x38CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE04u;
        // 0x38ce08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE0Cu;
        goto label_38ce0c;
    }
    ctx->pc = 0x38CE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CE0Cu);
        ctx->pc = 0x38CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE04u;
        // 0x38ce08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CE04u, 0x38CE0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CE0Cu;
label_38ce0c:
    // 0x38ce0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_38ce10:
    if (ctx->pc == 0x38CE10u) {
        ctx->pc = 0x38CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE0Cu;
        // 0x38ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE14u;
        goto label_38ce14;
    }
    ctx->pc = 0x38CE0Cu;
    {
        const bool branch_taken_0x38ce0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE0Cu;
        // 0x38ce10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ce0c) {
            ctx->pc = 0x38CE28u;
            goto label_38ce28;
        }
    }
    ctx->pc = 0x38CE14u;
label_38ce14:
    // 0x38ce14: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38ce14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38ce18:
    // 0x38ce18: 0xc115d5a  jal         func_457568
label_38ce1c:
    if (ctx->pc == 0x38CE1Cu) {
        ctx->pc = 0x38CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE18u;
        // 0x38ce1c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE20u;
        goto label_38ce20;
    }
    ctx->pc = 0x38CE18u;
    SET_GPR_U32(ctx, 31, 0x38CE20u);
    ctx->pc = 0x38CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CE18u;
    // 0x38ce1c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38CE18u, 0x38CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CE20u;
label_38ce20:
    // 0x38ce20: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x38ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_38ce24:
    // 0x38ce24: 0xae320050  sw          $s2, 0x50($s1)
    ctx->pc = 0x38ce24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 18));
label_38ce28:
    // 0x38ce28: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x38ce28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_38ce2c:
    // 0x38ce2c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x38ce2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38ce30:
    // 0x38ce30: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_38ce34:
    if (ctx->pc == 0x38CE34u) {
        ctx->pc = 0x38CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE30u;
        // 0x38ce34: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE38u;
        goto label_38ce38;
    }
    ctx->pc = 0x38CE30u;
    {
        const bool branch_taken_0x38ce30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38ce30) {
            ctx->pc = 0x38CE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CE30u;
            // 0x38ce34: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38cde0;
        }
    }
    ctx->pc = 0x38CE38u;
label_38ce38:
    // 0x38ce38: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
label_38ce3c:
    if (ctx->pc == 0x38CE3Cu) {
        ctx->pc = 0x38CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE38u;
        // 0x38ce3c: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE40u;
        goto label_38ce40;
    }
    ctx->pc = 0x38CE38u;
    {
        const bool branch_taken_0x38ce38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE38u;
        // 0x38ce3c: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ce38) {
            ctx->pc = 0x38CE58u;
            goto label_38ce58;
        }
    }
    ctx->pc = 0x38CE40u;
label_38ce40:
    // 0x38ce40: 0x8e30004c  lw          $s0, 0x4C($s1)
    ctx->pc = 0x38ce40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38ce44:
    // 0x38ce44: 0xc115d5a  jal         func_457568
label_38ce48:
    if (ctx->pc == 0x38CE48u) {
        ctx->pc = 0x38CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE44u;
        // 0x38ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE4Cu;
        goto label_38ce4c;
    }
    ctx->pc = 0x38CE44u;
    SET_GPR_U32(ctx, 31, 0x38CE4Cu);
    ctx->pc = 0x38CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CE44u;
    // 0x38ce48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38CE44u, 0x38CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CE4Cu;
label_38ce4c:
    // 0x38ce4c: 0xaf905a58  sw          $s0, 0x5A58($gp)
    ctx->pc = 0x38ce4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 16));
label_38ce50:
    // 0x38ce50: 0x10000008  b           . + 4 + (0x8 << 2)
label_38ce54:
    if (ctx->pc == 0x38CE54u) {
        ctx->pc = 0x38CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE50u;
        // 0x38ce54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE58u;
        goto label_38ce58;
    }
    ctx->pc = 0x38CE50u;
    {
        const bool branch_taken_0x38ce50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE50u;
        // 0x38ce54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ce50) {
            ctx->pc = 0x38CE74u;
            goto label_38ce74;
        }
    }
    ctx->pc = 0x38CE58u;
label_38ce58:
    // 0x38ce58: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38ce5c:
    // 0x38ce5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ce5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ce60:
    // 0x38ce60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ce60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ce64:
    // 0x38ce64: 0x24a50d10  addiu       $a1, $a1, 0xD10
    ctx->pc = 0x38ce64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3344));
label_38ce68:
    // 0x38ce68: 0xc0e3cea  jal         func_38F3A8
label_38ce6c:
    if (ctx->pc == 0x38CE6Cu) {
        ctx->pc = 0x38CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE68u;
        // 0x38ce6c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE70u;
        goto label_38ce70;
    }
    ctx->pc = 0x38CE68u;
    SET_GPR_U32(ctx, 31, 0x38CE70u);
    ctx->pc = 0x38CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CE68u;
    // 0x38ce6c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38CE68u, 0x38CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CE70u;
label_38ce70:
    // 0x38ce70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38ce70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38ce74:
    // 0x38ce74: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38ce74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38ce78:
    // 0x38ce78: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38ce78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ce7c:
    // 0x38ce7c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38ce7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ce80:
    // 0x38ce80: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38ce80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ce84:
    // 0x38ce84: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x38ce84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38ce88:
    // 0x38ce88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ce88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ce8c:
    // 0x38ce8c: 0x3e00008  jr          $ra
label_38ce90:
    if (ctx->pc == 0x38CE90u) {
        ctx->pc = 0x38CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE8Cu;
        // 0x38ce90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CE94u;
        goto label_38ce94;
    }
    ctx->pc = 0x38CE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CE8Cu;
        // 0x38ce90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CE94u;
label_38ce94:
    // 0x38ce94: 0x0  nop
    ctx->pc = 0x38ce94u;
    // NOP
label_38ce98:
    // 0x38ce98: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x38ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38ce9c:
    // 0x38ce9c: 0x0  nop
    ctx->pc = 0x38ce9cu;
    // NOP
label_38cea0:
    // 0x38cea0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x38cea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_38cea4:
    // 0x38cea4: 0x0  nop
    ctx->pc = 0x38cea4u;
    // NOP
label_38cea8:
    // 0x38cea8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x38cea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_38ceac:
    // 0x38ceac: 0x0  nop
    ctx->pc = 0x38ceacu;
    // NOP
label_38ceb0:
    // 0x38ceb0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x38ceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_38ceb4:
    // 0x38ceb4: 0x0  nop
    ctx->pc = 0x38ceb4u;
    // NOP
label_38ceb8:
    // 0x38ceb8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x38ceb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_38cebc:
    // 0x38cebc: 0x0  nop
    ctx->pc = 0x38cebcu;
    // NOP
}
