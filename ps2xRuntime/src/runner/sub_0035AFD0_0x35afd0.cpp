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

// Function: sub_0035AFD0
// Address: 0x35afd0 - 0x35b0b8
void sub_0035AFD0_0x35afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035AFD0_0x35afd0");
#endif

    switch (ctx->pc) {
        case 0x35afd0u: goto label_35afd0;
        case 0x35afd4u: goto label_35afd4;
        case 0x35afd8u: goto label_35afd8;
        case 0x35afdcu: goto label_35afdc;
        case 0x35afe0u: goto label_35afe0;
        case 0x35afe4u: goto label_35afe4;
        case 0x35afe8u: goto label_35afe8;
        case 0x35afecu: goto label_35afec;
        case 0x35aff0u: goto label_35aff0;
        case 0x35aff4u: goto label_35aff4;
        case 0x35aff8u: goto label_35aff8;
        case 0x35affcu: goto label_35affc;
        case 0x35b000u: goto label_35b000;
        case 0x35b004u: goto label_35b004;
        case 0x35b008u: goto label_35b008;
        case 0x35b00cu: goto label_35b00c;
        case 0x35b010u: goto label_35b010;
        case 0x35b014u: goto label_35b014;
        case 0x35b018u: goto label_35b018;
        case 0x35b01cu: goto label_35b01c;
        case 0x35b020u: goto label_35b020;
        case 0x35b024u: goto label_35b024;
        case 0x35b028u: goto label_35b028;
        case 0x35b02cu: goto label_35b02c;
        case 0x35b030u: goto label_35b030;
        case 0x35b034u: goto label_35b034;
        case 0x35b038u: goto label_35b038;
        case 0x35b03cu: goto label_35b03c;
        case 0x35b040u: goto label_35b040;
        case 0x35b044u: goto label_35b044;
        case 0x35b048u: goto label_35b048;
        case 0x35b04cu: goto label_35b04c;
        case 0x35b050u: goto label_35b050;
        case 0x35b054u: goto label_35b054;
        case 0x35b058u: goto label_35b058;
        case 0x35b05cu: goto label_35b05c;
        case 0x35b060u: goto label_35b060;
        case 0x35b064u: goto label_35b064;
        case 0x35b068u: goto label_35b068;
        case 0x35b06cu: goto label_35b06c;
        case 0x35b070u: goto label_35b070;
        case 0x35b074u: goto label_35b074;
        case 0x35b078u: goto label_35b078;
        case 0x35b07cu: goto label_35b07c;
        case 0x35b080u: goto label_35b080;
        case 0x35b084u: goto label_35b084;
        case 0x35b088u: goto label_35b088;
        case 0x35b08cu: goto label_35b08c;
        case 0x35b090u: goto label_35b090;
        case 0x35b094u: goto label_35b094;
        case 0x35b098u: goto label_35b098;
        case 0x35b09cu: goto label_35b09c;
        case 0x35b0a0u: goto label_35b0a0;
        case 0x35b0a4u: goto label_35b0a4;
        case 0x35b0a8u: goto label_35b0a8;
        case 0x35b0acu: goto label_35b0ac;
        case 0x35b0b0u: goto label_35b0b0;
        case 0x35b0b4u: goto label_35b0b4;
        default: break;
    }

    ctx->pc = 0x35afd0u;

label_35afd0:
    // 0x35afd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35afd4:
    // 0x35afd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35afd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35afd8:
    // 0x35afd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35afdc:
    // 0x35afdc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x35afdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35afe0:
    // 0x35afe0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35afe4:
    // 0x35afe4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35afe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35afe8:
    // 0x35afe8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35afec:
    // 0x35afec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35afecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35aff0:
    // 0x35aff0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35aff4:
    // 0x35aff4: 0x8e740044  lw          $s4, 0x44($s3)
    ctx->pc = 0x35aff4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_35aff8:
    // 0x35aff8: 0x12800014  beqz        $s4, . + 4 + (0x14 << 2)
label_35affc:
    if (ctx->pc == 0x35AFFCu) {
        ctx->pc = 0x35AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AFF8u;
        // 0x35affc: 0xae65002c  sw          $a1, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B000u;
        goto label_35b000;
    }
    ctx->pc = 0x35AFF8u;
    {
        const bool branch_taken_0x35aff8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AFF8u;
        // 0x35affc: 0xae65002c  sw          $a1, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aff8) {
            ctx->pc = 0x35B04Cu;
            goto label_35b04c;
        }
    }
    ctx->pc = 0x35B000u;
label_35b000:
    // 0x35b000: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35b000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35b004:
    // 0x35b004: 0xc116efa  jal         func_45BBE8
label_35b008:
    if (ctx->pc == 0x35B008u) {
        ctx->pc = 0x35B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B004u;
        // 0x35b008: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B00Cu;
        goto label_35b00c;
    }
    ctx->pc = 0x35B004u;
    SET_GPR_U32(ctx, 31, 0x35B00Cu);
    ctx->pc = 0x35B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B004u;
    // 0x35b008: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35B004u, 0x35B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B00Cu;
label_35b00c:
    // 0x35b00c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x35b00cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_35b010:
    // 0x35b010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35b010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35b014:
    // 0x35b014: 0x26650028  addiu       $a1, $s3, 0x28
    ctx->pc = 0x35b014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
label_35b018:
    // 0x35b018: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x35b018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_35b01c:
    // 0x35b01c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x35b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35b020:
    // 0x35b020: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35b020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35b024:
    // 0x35b024: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35b024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35b028:
    // 0x35b028: 0x40f809  jalr        $v0
label_35b02c:
    if (ctx->pc == 0x35B02Cu) {
        ctx->pc = 0x35B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B028u;
        // 0x35b02c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B030u;
        goto label_35b030;
    }
    ctx->pc = 0x35B028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35B030u);
        ctx->pc = 0x35B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B028u;
        // 0x35b02c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B028u, 0x35B030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35B030u;
label_35b030:
    // 0x35b030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35b030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35b034:
    // 0x35b034: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x35b034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35b038:
    // 0x35b038: 0xc115d5a  jal         func_457568
label_35b03c:
    if (ctx->pc == 0x35B03Cu) {
        ctx->pc = 0x35B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B038u;
        // 0x35b03c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B040u;
        goto label_35b040;
    }
    ctx->pc = 0x35B038u;
    SET_GPR_U32(ctx, 31, 0x35B040u);
    ctx->pc = 0x35B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B038u;
    // 0x35b03c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35B038u, 0x35B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B040u;
label_35b040:
    // 0x35b040: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x35b040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_35b044:
    // 0x35b044: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_35b048:
    if (ctx->pc == 0x35B048u) {
        ctx->pc = 0x35B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B044u;
        // 0x35b048: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B04Cu;
        goto label_35b04c;
    }
    ctx->pc = 0x35B044u;
    {
        const bool branch_taken_0x35b044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B044u;
        // 0x35b048: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b044) {
            ctx->pc = 0x35B000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35b000;
        }
    }
    ctx->pc = 0x35B04Cu;
label_35b04c:
    // 0x35b04c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35b050:
    // 0x35b050: 0x26660024  addiu       $a2, $s3, 0x24
    ctx->pc = 0x35b050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_35b054:
    // 0x35b054: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35b054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35b058:
    // 0x35b058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35b058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35b05c:
    // 0x35b05c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35b060:
    // 0x35b060: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x35b060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_35b064:
    // 0x35b064: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x35b064u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35b068:
    // 0x35b068: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x35b068u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_35b06c:
    // 0x35b06c: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x35b06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_35b070:
    // 0x35b070: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x35b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_35b074:
    // 0x35b074: 0x40f809  jalr        $v0
label_35b078:
    if (ctx->pc == 0x35B078u) {
        ctx->pc = 0x35B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B074u;
        // 0x35b078: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B07Cu;
        goto label_35b07c;
    }
    ctx->pc = 0x35B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35B07Cu);
        ctx->pc = 0x35B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B074u;
        // 0x35b078: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B074u, 0x35B07Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35B07Cu;
label_35b07c:
    // 0x35b07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35b07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35b080:
    // 0x35b080: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x35b080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_35b084:
    // 0x35b084: 0xc115d5a  jal         func_457568
label_35b088:
    if (ctx->pc == 0x35B088u) {
        ctx->pc = 0x35B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B084u;
        // 0x35b088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B08Cu;
        goto label_35b08c;
    }
    ctx->pc = 0x35B084u;
    SET_GPR_U32(ctx, 31, 0x35B08Cu);
    ctx->pc = 0x35B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B084u;
    // 0x35b088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35B084u, 0x35B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B08Cu;
label_35b08c:
    // 0x35b08c: 0xae700058  sw          $s0, 0x58($s3)
    ctx->pc = 0x35b08cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 16));
label_35b090:
    // 0x35b090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35b090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35b094:
    // 0x35b094: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35b098:
    // 0x35b098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35b09c:
    // 0x35b09c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35b09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35b0a0:
    // 0x35b0a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35b0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35b0a4:
    // 0x35b0a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35b0a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35b0a8:
    // 0x35b0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35b0ac:
    // 0x35b0ac: 0x3e00008  jr          $ra
label_35b0b0:
    if (ctx->pc == 0x35B0B0u) {
        ctx->pc = 0x35B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B0ACu;
        // 0x35b0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35B0B4u;
        goto label_35b0b4;
    }
    ctx->pc = 0x35B0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B0ACu;
        // 0x35b0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B0B4u;
label_35b0b4:
    // 0x35b0b4: 0x0  nop
    ctx->pc = 0x35b0b4u;
    // NOP
}
