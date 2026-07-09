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

// Function: sub_0034DFC8
// Address: 0x34dfc8 - 0x34e1d0
void sub_0034DFC8_0x34dfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DFC8_0x34dfc8");
#endif

    switch (ctx->pc) {
        case 0x34dfc8u: goto label_34dfc8;
        case 0x34dfccu: goto label_34dfcc;
        case 0x34dfd0u: goto label_34dfd0;
        case 0x34dfd4u: goto label_34dfd4;
        case 0x34dfd8u: goto label_34dfd8;
        case 0x34dfdcu: goto label_34dfdc;
        case 0x34dfe0u: goto label_34dfe0;
        case 0x34dfe4u: goto label_34dfe4;
        case 0x34dfe8u: goto label_34dfe8;
        case 0x34dfecu: goto label_34dfec;
        case 0x34dff0u: goto label_34dff0;
        case 0x34dff4u: goto label_34dff4;
        case 0x34dff8u: goto label_34dff8;
        case 0x34dffcu: goto label_34dffc;
        case 0x34e000u: goto label_34e000;
        case 0x34e004u: goto label_34e004;
        case 0x34e008u: goto label_34e008;
        case 0x34e00cu: goto label_34e00c;
        case 0x34e010u: goto label_34e010;
        case 0x34e014u: goto label_34e014;
        case 0x34e018u: goto label_34e018;
        case 0x34e01cu: goto label_34e01c;
        case 0x34e020u: goto label_34e020;
        case 0x34e024u: goto label_34e024;
        case 0x34e028u: goto label_34e028;
        case 0x34e02cu: goto label_34e02c;
        case 0x34e030u: goto label_34e030;
        case 0x34e034u: goto label_34e034;
        case 0x34e038u: goto label_34e038;
        case 0x34e03cu: goto label_34e03c;
        case 0x34e040u: goto label_34e040;
        case 0x34e044u: goto label_34e044;
        case 0x34e048u: goto label_34e048;
        case 0x34e04cu: goto label_34e04c;
        case 0x34e050u: goto label_34e050;
        case 0x34e054u: goto label_34e054;
        case 0x34e058u: goto label_34e058;
        case 0x34e05cu: goto label_34e05c;
        case 0x34e060u: goto label_34e060;
        case 0x34e064u: goto label_34e064;
        case 0x34e068u: goto label_34e068;
        case 0x34e06cu: goto label_34e06c;
        case 0x34e070u: goto label_34e070;
        case 0x34e074u: goto label_34e074;
        case 0x34e078u: goto label_34e078;
        case 0x34e07cu: goto label_34e07c;
        case 0x34e080u: goto label_34e080;
        case 0x34e084u: goto label_34e084;
        case 0x34e088u: goto label_34e088;
        case 0x34e08cu: goto label_34e08c;
        case 0x34e090u: goto label_34e090;
        case 0x34e094u: goto label_34e094;
        case 0x34e098u: goto label_34e098;
        case 0x34e09cu: goto label_34e09c;
        case 0x34e0a0u: goto label_34e0a0;
        case 0x34e0a4u: goto label_34e0a4;
        case 0x34e0a8u: goto label_34e0a8;
        case 0x34e0acu: goto label_34e0ac;
        case 0x34e0b0u: goto label_34e0b0;
        case 0x34e0b4u: goto label_34e0b4;
        case 0x34e0b8u: goto label_34e0b8;
        case 0x34e0bcu: goto label_34e0bc;
        case 0x34e0c0u: goto label_34e0c0;
        case 0x34e0c4u: goto label_34e0c4;
        case 0x34e0c8u: goto label_34e0c8;
        case 0x34e0ccu: goto label_34e0cc;
        case 0x34e0d0u: goto label_34e0d0;
        case 0x34e0d4u: goto label_34e0d4;
        case 0x34e0d8u: goto label_34e0d8;
        case 0x34e0dcu: goto label_34e0dc;
        case 0x34e0e0u: goto label_34e0e0;
        case 0x34e0e4u: goto label_34e0e4;
        case 0x34e0e8u: goto label_34e0e8;
        case 0x34e0ecu: goto label_34e0ec;
        case 0x34e0f0u: goto label_34e0f0;
        case 0x34e0f4u: goto label_34e0f4;
        case 0x34e0f8u: goto label_34e0f8;
        case 0x34e0fcu: goto label_34e0fc;
        case 0x34e100u: goto label_34e100;
        case 0x34e104u: goto label_34e104;
        case 0x34e108u: goto label_34e108;
        case 0x34e10cu: goto label_34e10c;
        case 0x34e110u: goto label_34e110;
        case 0x34e114u: goto label_34e114;
        case 0x34e118u: goto label_34e118;
        case 0x34e11cu: goto label_34e11c;
        case 0x34e120u: goto label_34e120;
        case 0x34e124u: goto label_34e124;
        case 0x34e128u: goto label_34e128;
        case 0x34e12cu: goto label_34e12c;
        case 0x34e130u: goto label_34e130;
        case 0x34e134u: goto label_34e134;
        case 0x34e138u: goto label_34e138;
        case 0x34e13cu: goto label_34e13c;
        case 0x34e140u: goto label_34e140;
        case 0x34e144u: goto label_34e144;
        case 0x34e148u: goto label_34e148;
        case 0x34e14cu: goto label_34e14c;
        case 0x34e150u: goto label_34e150;
        case 0x34e154u: goto label_34e154;
        case 0x34e158u: goto label_34e158;
        case 0x34e15cu: goto label_34e15c;
        case 0x34e160u: goto label_34e160;
        case 0x34e164u: goto label_34e164;
        case 0x34e168u: goto label_34e168;
        case 0x34e16cu: goto label_34e16c;
        case 0x34e170u: goto label_34e170;
        case 0x34e174u: goto label_34e174;
        case 0x34e178u: goto label_34e178;
        case 0x34e17cu: goto label_34e17c;
        case 0x34e180u: goto label_34e180;
        case 0x34e184u: goto label_34e184;
        case 0x34e188u: goto label_34e188;
        case 0x34e18cu: goto label_34e18c;
        case 0x34e190u: goto label_34e190;
        case 0x34e194u: goto label_34e194;
        case 0x34e198u: goto label_34e198;
        case 0x34e19cu: goto label_34e19c;
        case 0x34e1a0u: goto label_34e1a0;
        case 0x34e1a4u: goto label_34e1a4;
        case 0x34e1a8u: goto label_34e1a8;
        case 0x34e1acu: goto label_34e1ac;
        case 0x34e1b0u: goto label_34e1b0;
        case 0x34e1b4u: goto label_34e1b4;
        case 0x34e1b8u: goto label_34e1b8;
        case 0x34e1bcu: goto label_34e1bc;
        case 0x34e1c0u: goto label_34e1c0;
        case 0x34e1c4u: goto label_34e1c4;
        case 0x34e1c8u: goto label_34e1c8;
        case 0x34e1ccu: goto label_34e1cc;
        default: break;
    }

    ctx->pc = 0x34dfc8u;

label_34dfc8:
    // 0x34dfc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34dfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34dfcc:
    // 0x34dfcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34dfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34dfd0:
    // 0x34dfd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dfd4:
    // 0x34dfd4: 0xc115ad6  jal         func_456B58
label_34dfd8:
    if (ctx->pc == 0x34DFD8u) {
        ctx->pc = 0x34DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFD4u;
        // 0x34dfd8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DFDCu;
        goto label_34dfdc;
    }
    ctx->pc = 0x34DFD4u;
    SET_GPR_U32(ctx, 31, 0x34DFDCu);
    ctx->pc = 0x34DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DFD4u;
    // 0x34dfd8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34DFD4u, 0x34DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DFDCu;
label_34dfdc:
    // 0x34dfdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34dfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34dfe0:
    // 0x34dfe0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34dfe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34dfe4:
    // 0x34dfe4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34dfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34dfe8:
    // 0x34dfe8: 0xa0f809  jalr        $a1
label_34dfec:
    if (ctx->pc == 0x34DFECu) {
        ctx->pc = 0x34DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFE8u;
        // 0x34dfec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DFF0u;
        goto label_34dff0;
    }
    ctx->pc = 0x34DFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34DFF0u);
        ctx->pc = 0x34DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFE8u;
        // 0x34dfec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DFE8u, 0x34DFF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DFF0u;
label_34dff0:
    // 0x34dff0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34dff4:
    // 0x34dff4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34dff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34dff8:
    // 0x34dff8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34dff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34dffc:
    // 0x34dffc: 0xa0f809  jalr        $a1
label_34e000:
    if (ctx->pc == 0x34E000u) {
        ctx->pc = 0x34E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFFCu;
        // 0x34e000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E004u;
        goto label_34e004;
    }
    ctx->pc = 0x34DFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E004u);
        ctx->pc = 0x34E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DFFCu;
        // 0x34e000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DFFCu, 0x34E004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E004u;
label_34e004:
    // 0x34e004: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e008:
    // 0x34e008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34e008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e00c:
    // 0x34e00c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34e00cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34e010:
    // 0x34e010: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x34e010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34e014:
    // 0x34e014: 0xc0f809  jalr        $a2
label_34e018:
    if (ctx->pc == 0x34E018u) {
        ctx->pc = 0x34E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E014u;
        // 0x34e018: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E01Cu;
        goto label_34e01c;
    }
    ctx->pc = 0x34E014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E01Cu);
        ctx->pc = 0x34E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E014u;
        // 0x34e018: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E014u, 0x34E01Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E01Cu;
label_34e01c:
    // 0x34e01c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e020:
    // 0x34e020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e024:
    // 0x34e024: 0x3e00008  jr          $ra
label_34e028:
    if (ctx->pc == 0x34E028u) {
        ctx->pc = 0x34E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E024u;
        // 0x34e028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E02Cu;
        goto label_34e02c;
    }
    ctx->pc = 0x34E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E024u;
        // 0x34e028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E02Cu;
label_34e02c:
    // 0x34e02c: 0x0  nop
    ctx->pc = 0x34e02cu;
    // NOP
label_34e030:
    // 0x34e030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34e034:
    // 0x34e034: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34e034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34e038:
    // 0x34e038: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34e038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34e03c:
    // 0x34e03c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34e040:
    // 0x34e040: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34e044:
    // 0x34e044: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34e048:
    // 0x34e048: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34e04c:
    // 0x34e04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e050:
    // 0x34e050: 0xc115ad6  jal         func_456B58
label_34e054:
    if (ctx->pc == 0x34E054u) {
        ctx->pc = 0x34E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E050u;
        // 0x34e054: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E058u;
        goto label_34e058;
    }
    ctx->pc = 0x34E050u;
    SET_GPR_U32(ctx, 31, 0x34E058u);
    ctx->pc = 0x34E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E050u;
    // 0x34e054: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E050u, 0x34E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E058u;
label_34e058:
    // 0x34e058: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e05c:
    // 0x34e05c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e05cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e060:
    // 0x34e060: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e064:
    // 0x34e064: 0xa0f809  jalr        $a1
label_34e068:
    if (ctx->pc == 0x34E068u) {
        ctx->pc = 0x34E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E064u;
        // 0x34e068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E06Cu;
        goto label_34e06c;
    }
    ctx->pc = 0x34E064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E06Cu);
        ctx->pc = 0x34E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E064u;
        // 0x34e068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E064u, 0x34E06Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E06Cu;
label_34e06c:
    // 0x34e06c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e070:
    // 0x34e070: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e074:
    // 0x34e074: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e078:
    // 0x34e078: 0xa0f809  jalr        $a1
label_34e07c:
    if (ctx->pc == 0x34E07Cu) {
        ctx->pc = 0x34E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E078u;
        // 0x34e07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E080u;
        goto label_34e080;
    }
    ctx->pc = 0x34E078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E080u);
        ctx->pc = 0x34E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E078u;
        // 0x34e07c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E078u, 0x34E080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E080u;
label_34e080:
    // 0x34e080: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_34e084:
    if (ctx->pc == 0x34E084u) {
        ctx->pc = 0x34E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E080u;
        // 0x34e084: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E088u;
        goto label_34e088;
    }
    ctx->pc = 0x34E080u;
    {
        const bool branch_taken_0x34e080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E080u;
        // 0x34e084: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e080) {
            ctx->pc = 0x34E1ACu;
            goto label_34e1ac;
        }
    }
    ctx->pc = 0x34E088u;
label_34e088:
    // 0x34e088: 0xc115ad6  jal         func_456B58
label_34e08c:
    if (ctx->pc == 0x34E08Cu) {
        ctx->pc = 0x34E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E088u;
        // 0x34e08c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E090u;
        goto label_34e090;
    }
    ctx->pc = 0x34E088u;
    SET_GPR_U32(ctx, 31, 0x34E090u);
    ctx->pc = 0x34E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E088u;
    // 0x34e08c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E088u, 0x34E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E090u;
label_34e090:
    // 0x34e090: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e094:
    // 0x34e094: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e094u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e098:
    // 0x34e098: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e09c:
    // 0x34e09c: 0xa0f809  jalr        $a1
label_34e0a0:
    if (ctx->pc == 0x34E0A0u) {
        ctx->pc = 0x34E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E09Cu;
        // 0x34e0a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0A4u;
        goto label_34e0a4;
    }
    ctx->pc = 0x34E09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E0A4u);
        ctx->pc = 0x34E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E09Cu;
        // 0x34e0a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E09Cu, 0x34E0A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E0A4u;
label_34e0a4:
    // 0x34e0a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e0a8:
    // 0x34e0a8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e0a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e0ac:
    // 0x34e0ac: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e0b0:
    // 0x34e0b0: 0xa0f809  jalr        $a1
label_34e0b4:
    if (ctx->pc == 0x34E0B4u) {
        ctx->pc = 0x34E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0B0u;
        // 0x34e0b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0B8u;
        goto label_34e0b8;
    }
    ctx->pc = 0x34E0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E0B8u);
        ctx->pc = 0x34E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0B0u;
        // 0x34e0b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E0B0u, 0x34E0B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E0B8u;
label_34e0b8:
    // 0x34e0b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e0bc:
    // 0x34e0bc: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x34e0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_34e0c0:
    // 0x34e0c0: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x34e0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_34e0c4:
    // 0x34e0c4: 0xa0f809  jalr        $a1
label_34e0c8:
    if (ctx->pc == 0x34E0C8u) {
        ctx->pc = 0x34E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0C4u;
        // 0x34e0c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0CCu;
        goto label_34e0cc;
    }
    ctx->pc = 0x34E0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E0CCu);
        ctx->pc = 0x34E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0C4u;
        // 0x34e0c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E0C4u, 0x34E0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E0CCu;
label_34e0cc:
    // 0x34e0cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x34e0ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e0d0:
    // 0x34e0d0: 0xc117a02  jal         func_45E808
label_34e0d4:
    if (ctx->pc == 0x34E0D4u) {
        ctx->pc = 0x34E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0D0u;
        // 0x34e0d4: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0D8u;
        goto label_34e0d8;
    }
    ctx->pc = 0x34E0D0u;
    SET_GPR_U32(ctx, 31, 0x34E0D8u);
    ctx->pc = 0x34E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0D0u;
    // 0x34e0d4: 0x8eb40014  lw          $s4, 0x14($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E0D0u, 0x34E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E0D8u;
label_34e0d8:
    // 0x34e0d8: 0xc117170  jal         func_45C5C0
label_34e0dc:
    if (ctx->pc == 0x34E0DCu) {
        ctx->pc = 0x34E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0D8u;
        // 0x34e0dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0E0u;
        goto label_34e0e0;
    }
    ctx->pc = 0x34E0D8u;
    SET_GPR_U32(ctx, 31, 0x34E0E0u);
    ctx->pc = 0x34E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0D8u;
    // 0x34e0dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E0D8u, 0x34E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E0E0u;
label_34e0e0:
    // 0x34e0e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e0e4:
    // 0x34e0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e0e8:
    // 0x34e0e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e0ec:
    // 0x34e0ec: 0xc115ce6  jal         func_457398
label_34e0f0:
    if (ctx->pc == 0x34E0F0u) {
        ctx->pc = 0x34E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0ECu;
        // 0x34e0f0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E0F4u;
        goto label_34e0f4;
    }
    ctx->pc = 0x34E0ECu;
    SET_GPR_U32(ctx, 31, 0x34E0F4u);
    ctx->pc = 0x34E0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0ECu;
    // 0x34e0f0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E0ECu, 0x34E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E0F4u;
label_34e0f4:
    // 0x34e0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34e0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e0f8:
    // 0x34e0f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e0fc:
    // 0x34e0fc: 0xc115cd0  jal         func_457340
label_34e100:
    if (ctx->pc == 0x34E100u) {
        ctx->pc = 0x34E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E0FCu;
        // 0x34e100: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E104u;
        goto label_34e104;
    }
    ctx->pc = 0x34E0FCu;
    SET_GPR_U32(ctx, 31, 0x34E104u);
    ctx->pc = 0x34E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E0FCu;
    // 0x34e100: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34E0FCu, 0x34E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E104u;
label_34e104:
    // 0x34e104: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34e104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34e108:
    // 0x34e108: 0x24635ae0  addiu       $v1, $v1, 0x5AE0
    ctx->pc = 0x34e108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23264));
label_34e10c:
    // 0x34e10c: 0xc117170  jal         func_45C5C0
label_34e110:
    if (ctx->pc == 0x34E110u) {
        ctx->pc = 0x34E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E10Cu;
        // 0x34e110: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E114u;
        goto label_34e114;
    }
    ctx->pc = 0x34E10Cu;
    SET_GPR_U32(ctx, 31, 0x34E114u);
    ctx->pc = 0x34E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E10Cu;
    // 0x34e110: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E10Cu, 0x34E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E114u;
label_34e114:
    // 0x34e114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e118:
    // 0x34e118: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34e118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e11c:
    // 0x34e11c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34e11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34e120:
    // 0x34e120: 0xc116ece  jal         func_45BB38
label_34e124:
    if (ctx->pc == 0x34E124u) {
        ctx->pc = 0x34E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E120u;
        // 0x34e124: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E128u;
        goto label_34e128;
    }
    ctx->pc = 0x34E120u;
    SET_GPR_U32(ctx, 31, 0x34E128u);
    ctx->pc = 0x34E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E120u;
    // 0x34e124: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34E120u, 0x34E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E128u;
label_34e128:
    // 0x34e128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34e128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34e12c:
    // 0x34e12c: 0xc117a4c  jal         func_45E930
label_34e130:
    if (ctx->pc == 0x34E130u) {
        ctx->pc = 0x34E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E12Cu;
        // 0x34e130: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E134u;
        goto label_34e134;
    }
    ctx->pc = 0x34E12Cu;
    SET_GPR_U32(ctx, 31, 0x34E134u);
    ctx->pc = 0x34E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E12Cu;
    // 0x34e130: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E12Cu, 0x34E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E134u;
label_34e134:
    // 0x34e134: 0x1280001c  beqz        $s4, . + 4 + (0x1C << 2)
label_34e138:
    if (ctx->pc == 0x34E138u) {
        ctx->pc = 0x34E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E134u;
        // 0x34e138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E13Cu;
        goto label_34e13c;
    }
    ctx->pc = 0x34E134u;
    {
        const bool branch_taken_0x34e134 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E134u;
        // 0x34e138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e134) {
            ctx->pc = 0x34E1A8u;
            goto label_34e1a8;
        }
    }
    ctx->pc = 0x34E13Cu;
label_34e13c:
    // 0x34e13c: 0x0  nop
    ctx->pc = 0x34e13cu;
    // NOP
label_34e140:
    // 0x34e140: 0xc117a02  jal         func_45E808
label_34e144:
    if (ctx->pc == 0x34E144u) {
        ctx->pc = 0x34E148u;
        goto label_34e148;
    }
    ctx->pc = 0x34E140u;
    SET_GPR_U32(ctx, 31, 0x34E148u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E140u, 0x34E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E148u;
label_34e148:
    // 0x34e148: 0xc117170  jal         func_45C5C0
label_34e14c:
    if (ctx->pc == 0x34E14Cu) {
        ctx->pc = 0x34E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E148u;
        // 0x34e14c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E150u;
        goto label_34e150;
    }
    ctx->pc = 0x34E148u;
    SET_GPR_U32(ctx, 31, 0x34E150u);
    ctx->pc = 0x34E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E148u;
    // 0x34e14c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E148u, 0x34E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E150u;
label_34e150:
    // 0x34e150: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e154:
    // 0x34e154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e158:
    // 0x34e158: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x34e158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_34e15c:
    // 0x34e15c: 0xc115ce6  jal         func_457398
label_34e160:
    if (ctx->pc == 0x34E160u) {
        ctx->pc = 0x34E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E15Cu;
        // 0x34e160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E164u;
        goto label_34e164;
    }
    ctx->pc = 0x34E15Cu;
    SET_GPR_U32(ctx, 31, 0x34E164u);
    ctx->pc = 0x34E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E15Cu;
    // 0x34e160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E15Cu, 0x34E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E164u;
label_34e164:
    // 0x34e164: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34e164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34e168:
    // 0x34e168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34e168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e16c:
    // 0x34e16c: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x34e16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_34e170:
    // 0x34e170: 0xc116efa  jal         func_45BBE8
label_34e174:
    if (ctx->pc == 0x34E174u) {
        ctx->pc = 0x34E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E170u;
        // 0x34e174: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E178u;
        goto label_34e178;
    }
    ctx->pc = 0x34E170u;
    SET_GPR_U32(ctx, 31, 0x34E178u);
    ctx->pc = 0x34E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E170u;
    // 0x34e174: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34E170u, 0x34E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E178u;
label_34e178:
    // 0x34e178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e17c:
    // 0x34e17c: 0xc0d3b66  jal         func_34ED98
label_34e180:
    if (ctx->pc == 0x34E180u) {
        ctx->pc = 0x34E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E17Cu;
        // 0x34e180: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E184u;
        goto label_34e184;
    }
    ctx->pc = 0x34E17Cu;
    SET_GPR_U32(ctx, 31, 0x34E184u);
    ctx->pc = 0x34E180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E17Cu;
    // 0x34e180: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ED98u, 0x34E17Cu, 0x34E184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E184u;
label_34e184:
    // 0x34e184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e188:
    // 0x34e188: 0xc117a4c  jal         func_45E930
label_34e18c:
    if (ctx->pc == 0x34E18Cu) {
        ctx->pc = 0x34E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E188u;
        // 0x34e18c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E190u;
        goto label_34e190;
    }
    ctx->pc = 0x34E188u;
    SET_GPR_U32(ctx, 31, 0x34E190u);
    ctx->pc = 0x34E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E188u;
    // 0x34e18c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E188u, 0x34E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E190u;
label_34e190:
    // 0x34e190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34e190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e194:
    // 0x34e194: 0xc116f22  jal         func_45BC88
label_34e198:
    if (ctx->pc == 0x34E198u) {
        ctx->pc = 0x34E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E194u;
        // 0x34e198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E19Cu;
        goto label_34e19c;
    }
    ctx->pc = 0x34E194u;
    SET_GPR_U32(ctx, 31, 0x34E19Cu);
    ctx->pc = 0x34E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E194u;
    // 0x34e198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34E194u, 0x34E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E19Cu;
label_34e19c:
    // 0x34e19c: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x34e19cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_34e1a0:
    // 0x34e1a0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_34e1a4:
    if (ctx->pc == 0x34E1A4u) {
        ctx->pc = 0x34E1A8u;
        goto label_34e1a8;
    }
    ctx->pc = 0x34E1A0u;
    {
        const bool branch_taken_0x34e1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e1a0) {
            ctx->pc = 0x34E140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34e140;
        }
    }
    ctx->pc = 0x34E1A8u;
label_34e1a8:
    // 0x34e1a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34e1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34e1ac:
    // 0x34e1ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34e1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34e1b0:
    // 0x34e1b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34e1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34e1b4:
    // 0x34e1b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34e1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34e1b8:
    // 0x34e1b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34e1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34e1bc:
    // 0x34e1bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34e1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e1c0:
    // 0x34e1c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34e1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e1c4:
    // 0x34e1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e1c8:
    // 0x34e1c8: 0x3e00008  jr          $ra
label_34e1cc:
    if (ctx->pc == 0x34E1CCu) {
        ctx->pc = 0x34E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E1C8u;
        // 0x34e1cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E1D0u;
        goto label_fallthrough_0x34e1c8;
    }
    ctx->pc = 0x34E1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E1C8u;
        // 0x34e1cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e1c8:
    ctx->pc = 0x34E1D0u;
}
