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

// Function: FUN_0035dff0
// Address: 0x35dff0 - 0x35e0e0
void FUN_0035dff0_0x35dff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035dff0_0x35dff0");
#endif

    switch (ctx->pc) {
        case 0x35dff0u: goto label_35dff0;
        case 0x35dff4u: goto label_35dff4;
        case 0x35dff8u: goto label_35dff8;
        case 0x35dffcu: goto label_35dffc;
        case 0x35e000u: goto label_35e000;
        case 0x35e004u: goto label_35e004;
        case 0x35e008u: goto label_35e008;
        case 0x35e00cu: goto label_35e00c;
        case 0x35e010u: goto label_35e010;
        case 0x35e014u: goto label_35e014;
        case 0x35e018u: goto label_35e018;
        case 0x35e01cu: goto label_35e01c;
        case 0x35e020u: goto label_35e020;
        case 0x35e024u: goto label_35e024;
        case 0x35e028u: goto label_35e028;
        case 0x35e02cu: goto label_35e02c;
        case 0x35e030u: goto label_35e030;
        case 0x35e034u: goto label_35e034;
        case 0x35e038u: goto label_35e038;
        case 0x35e03cu: goto label_35e03c;
        case 0x35e040u: goto label_35e040;
        case 0x35e044u: goto label_35e044;
        case 0x35e048u: goto label_35e048;
        case 0x35e04cu: goto label_35e04c;
        case 0x35e050u: goto label_35e050;
        case 0x35e054u: goto label_35e054;
        case 0x35e058u: goto label_35e058;
        case 0x35e05cu: goto label_35e05c;
        case 0x35e060u: goto label_35e060;
        case 0x35e064u: goto label_35e064;
        case 0x35e068u: goto label_35e068;
        case 0x35e06cu: goto label_35e06c;
        case 0x35e070u: goto label_35e070;
        case 0x35e074u: goto label_35e074;
        case 0x35e078u: goto label_35e078;
        case 0x35e07cu: goto label_35e07c;
        case 0x35e080u: goto label_35e080;
        case 0x35e084u: goto label_35e084;
        case 0x35e088u: goto label_35e088;
        case 0x35e08cu: goto label_35e08c;
        case 0x35e090u: goto label_35e090;
        case 0x35e094u: goto label_35e094;
        case 0x35e098u: goto label_35e098;
        case 0x35e09cu: goto label_35e09c;
        case 0x35e0a0u: goto label_35e0a0;
        case 0x35e0a4u: goto label_35e0a4;
        case 0x35e0a8u: goto label_35e0a8;
        case 0x35e0acu: goto label_35e0ac;
        case 0x35e0b0u: goto label_35e0b0;
        case 0x35e0b4u: goto label_35e0b4;
        case 0x35e0b8u: goto label_35e0b8;
        case 0x35e0bcu: goto label_35e0bc;
        case 0x35e0c0u: goto label_35e0c0;
        case 0x35e0c4u: goto label_35e0c4;
        case 0x35e0c8u: goto label_35e0c8;
        case 0x35e0ccu: goto label_35e0cc;
        case 0x35e0d0u: goto label_35e0d0;
        case 0x35e0d4u: goto label_35e0d4;
        case 0x35e0d8u: goto label_35e0d8;
        case 0x35e0dcu: goto label_35e0dc;
        default: break;
    }

    ctx->pc = 0x35dff0u;

label_35dff0:
    // 0x35dff0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35dff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35dff4:
    // 0x35dff4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35dff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35dff8:
    // 0x35dff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35dff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35dffc:
    // 0x35dffc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x35dffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35e000:
    // 0x35e000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35e000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35e004:
    // 0x35e004: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x35e004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_35e008:
    // 0x35e008: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35e008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35e00c:
    // 0x35e00c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35e00cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35e010:
    // 0x35e010: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35e010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35e014:
    // 0x35e014: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x35e014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e018:
    // 0x35e018: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35e01c:
    // 0x35e01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e020:
    // 0x35e020: 0xc117a02  jal         func_45E808
label_35e024:
    if (ctx->pc == 0x35E024u) {
        ctx->pc = 0x35E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E020u;
        // 0x35e024: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E028u;
        goto label_35e028;
    }
    ctx->pc = 0x35E020u;
    SET_GPR_U32(ctx, 31, 0x35E028u);
    ctx->pc = 0x35E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E020u;
    // 0x35e024: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35E020u, 0x35E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E028u;
label_35e028:
    // 0x35e028: 0xc117170  jal         func_45C5C0
label_35e02c:
    if (ctx->pc == 0x35E02Cu) {
        ctx->pc = 0x35E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E028u;
        // 0x35e02c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E030u;
        goto label_35e030;
    }
    ctx->pc = 0x35E028u;
    SET_GPR_U32(ctx, 31, 0x35E030u);
    ctx->pc = 0x35E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E028u;
    // 0x35e02c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E028u, 0x35E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E030u;
label_35e030:
    // 0x35e030: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35e030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e034:
    // 0x35e034: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x35e034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_35e038:
    // 0x35e038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e03c:
    // 0x35e03c: 0xc115ce6  jal         func_457398
label_35e040:
    if (ctx->pc == 0x35E040u) {
        ctx->pc = 0x35E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E03Cu;
        // 0x35e040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E044u;
        goto label_35e044;
    }
    ctx->pc = 0x35E03Cu;
    SET_GPR_U32(ctx, 31, 0x35E044u);
    ctx->pc = 0x35E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E03Cu;
    // 0x35e040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35E03Cu, 0x35E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E044u;
label_35e044:
    // 0x35e044: 0x8e880020  lw          $t0, 0x20($s4)
    ctx->pc = 0x35e044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_35e048:
    // 0x35e048: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35e048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e04c:
    // 0x35e04c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35e04cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35e050:
    // 0x35e050: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35e050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e054:
    // 0x35e054: 0xc0d768e  jal         func_35DA38
label_35e058:
    if (ctx->pc == 0x35E058u) {
        ctx->pc = 0x35E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E054u;
        // 0x35e058: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E05Cu;
        goto label_35e05c;
    }
    ctx->pc = 0x35E054u;
    SET_GPR_U32(ctx, 31, 0x35E05Cu);
    ctx->pc = 0x35E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E054u;
    // 0x35e058: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA38u, 0x35E054u, 0x35E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E05Cu;
label_35e05c:
    // 0x35e05c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35e05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35e060:
    // 0x35e060: 0xc117a4c  jal         func_45E930
label_35e064:
    if (ctx->pc == 0x35E064u) {
        ctx->pc = 0x35E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E060u;
        // 0x35e064: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E068u;
        goto label_35e068;
    }
    ctx->pc = 0x35E060u;
    SET_GPR_U32(ctx, 31, 0x35E068u);
    ctx->pc = 0x35E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E060u;
    // 0x35e064: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35E060u, 0x35E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E068u;
label_35e068:
    // 0x35e068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35e068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e06c:
    // 0x35e06c: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x35e06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_35e070:
    // 0x35e070: 0xc115d5a  jal         func_457568
label_35e074:
    if (ctx->pc == 0x35E074u) {
        ctx->pc = 0x35E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E070u;
        // 0x35e074: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E078u;
        goto label_35e078;
    }
    ctx->pc = 0x35E070u;
    SET_GPR_U32(ctx, 31, 0x35E078u);
    ctx->pc = 0x35E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E070u;
    // 0x35e074: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E070u, 0x35E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E078u;
label_35e078:
    // 0x35e078: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x35e078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35e07c:
    // 0x35e07c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_35e080:
    if (ctx->pc == 0x35E080u) {
        ctx->pc = 0x35E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E07Cu;
        // 0x35e080: 0xae900020  sw          $s0, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E084u;
        goto label_35e084;
    }
    ctx->pc = 0x35E07Cu;
    {
        const bool branch_taken_0x35e07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E07Cu;
        // 0x35e080: 0xae900020  sw          $s0, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e07c) {
            ctx->pc = 0x35E0B8u;
            goto label_35e0b8;
        }
    }
    ctx->pc = 0x35E084u;
label_35e084:
    // 0x35e084: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35e084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35e088:
    // 0x35e088: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x35e088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35e08c:
    // 0x35e08c: 0x26860008  addiu       $a2, $s4, 0x8
    ctx->pc = 0x35e08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_35e090:
    // 0x35e090: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e094:
    // 0x35e094: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35e094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35e098:
    // 0x35e098: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x35e098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_35e09c:
    // 0x35e09c: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x35e09cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35e0a0:
    // 0x35e0a0: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x35e0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_35e0a4:
    // 0x35e0a4: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x35e0a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_35e0a8:
    // 0x35e0a8: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x35e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_35e0ac:
    // 0x35e0ac: 0x40f809  jalr        $v0
label_35e0b0:
    if (ctx->pc == 0x35E0B0u) {
        ctx->pc = 0x35E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E0ACu;
        // 0x35e0b0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E0B4u;
        goto label_35e0b4;
    }
    ctx->pc = 0x35E0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E0B4u);
        ctx->pc = 0x35E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E0ACu;
        // 0x35e0b0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E0ACu, 0x35E0B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E0B4u;
label_35e0b4:
    // 0x35e0b4: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x35e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_35e0b8:
    // 0x35e0b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35e0b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e0bc:
    // 0x35e0bc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35e0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35e0c0:
    // 0x35e0c0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35e0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35e0c4:
    // 0x35e0c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35e0c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e0c8:
    // 0x35e0c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35e0c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e0cc:
    // 0x35e0cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35e0ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e0d0:
    // 0x35e0d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35e0d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e0d4:
    // 0x35e0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e0d8:
    // 0x35e0d8: 0x3e00008  jr          $ra
label_35e0dc:
    if (ctx->pc == 0x35E0DCu) {
        ctx->pc = 0x35E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E0D8u;
        // 0x35e0dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E0E0u;
        goto label_fallthrough_0x35e0d8;
    }
    ctx->pc = 0x35E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E0D8u;
        // 0x35e0dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35e0d8:
    ctx->pc = 0x35E0E0u;
}
