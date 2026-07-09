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

// Function: sub_0019AF90
// Address: 0x19af90 - 0x19b0b0
void sub_0019AF90_0x19af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AF90_0x19af90");
#endif

    switch (ctx->pc) {
        case 0x19aff4u: goto label_19aff4;
        case 0x19b034u: goto label_19b034;
        default: break;
    }

    ctx->pc = 0x19af90u;

    // 0x19af90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19af94: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x19af94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19af98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19af9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x19af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19afa0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19afa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afa4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19afa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19afa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19afa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x19afb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19afb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19afb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19afb8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x19afb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19afbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afc0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19afc4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19AFC4u;
    {
        const bool branch_taken_0x19afc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFC4u;
        // 0x19afc8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19afc4) {
            ctx->pc = 0x19AFD4u;
            goto label_19afd4;
        }
    }
    ctx->pc = 0x19AFCCu;
    // 0x19afcc: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19AFCCu;
    {
        const bool branch_taken_0x19afcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x19afcc) {
            ctx->pc = 0x19AFF8u;
            goto label_19aff8;
        }
    }
    ctx->pc = 0x19AFD4u;
label_19afd4:
    // 0x19afd4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19afd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19afd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19afd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19afdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afe0: 0x24a57638  addiu       $a1, $a1, 0x7638
    ctx->pc = 0x19afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30264));
    // 0x19afe4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x19afe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19afe8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19afe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19AFECu;
    SET_GPR_U32(ctx, 31, 0x19AFF4u);
    ctx->pc = 0x19AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AFECu;
    // 0x19aff0: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19AFECu, 0x19AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AFF4u;
label_19aff4:
    // 0x19aff4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19aff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19aff8:
    // 0x19aff8: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x19AFF8u;
    {
        const bool branch_taken_0x19aff8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFF8u;
        // 0x19affc: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aff8) {
            ctx->pc = 0x19B014u;
            goto label_19b014;
        }
    }
    ctx->pc = 0x19B000u;
    // 0x19b000: 0x3a03007f  xori        $v1, $s0, 0x7F
    ctx->pc = 0x19b000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)127);
    // 0x19b004: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19b004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19b008: 0x3a22007f  xori        $v0, $s1, 0x7F
    ctx->pc = 0x19b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)127);
    // 0x19b00c: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x19b00cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x19b010: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x19b010u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_19b014:
    // 0x19b014: 0x14c0001c  bnez        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x19B014u;
    {
        const bool branch_taken_0x19b014 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B014u;
        // 0x19b018: 0x8382d6f8  lb          $v0, -0x2908($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b014) {
            ctx->pc = 0x19B088u;
            goto label_19b088;
        }
    }
    ctx->pc = 0x19B01Cu;
    // 0x19b01c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b020: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x19b020u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x19b024: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19b024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b028: 0x24a576a0  addiu       $a1, $a1, 0x76A0
    ctx->pc = 0x19b028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30368));
    // 0x19b02c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B02Cu;
    SET_GPR_U32(ctx, 31, 0x19B034u);
    ctx->pc = 0x19B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B02Cu;
    // 0x19b030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B02Cu, 0x19B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B034u;
label_19b034:
    // 0x19b034: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19b034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b038: 0x54c00013  bnel        $a2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x19B038u;
    {
        const bool branch_taken_0x19b038 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b038) {
            ctx->pc = 0x19B03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B038u;
            // 0x19b03c: 0x8382d6f8  lb          $v0, -0x2908($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B088u;
            goto label_19b088;
        }
    }
    ctx->pc = 0x19B040u;
    // 0x19b040: 0x1230000d  beq         $s1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19B040u;
    {
        const bool branch_taken_0x19b040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x19B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B040u;
        // 0x19b044: 0x2302023  subu        $a0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b040) {
            ctx->pc = 0x19B078u;
            goto label_19b078;
        }
    }
    ctx->pc = 0x19B048u;
    // 0x19b048: 0x8385d6f9  lb          $a1, -0x2907($gp)
    ctx->pc = 0x19b048u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956793)));
    // 0x19b04c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19B04Cu;
    {
        const bool branch_taken_0x19b04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b04c) {
            ctx->pc = 0x19B050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B04Cu;
            // 0x19b050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B054u;
            goto label_19b054;
        }
    }
    ctx->pc = 0x19B054u;
label_19b054:
    // 0x19b054: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x19b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b058: 0x8383d6f8  lb          $v1, -0x2908($gp)
    ctx->pc = 0x19b058u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956792)));
    // 0x19b05c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x19b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19b060: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x19b060u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x19b064: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x19b064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19b068: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x19b068u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19b06c: 0x1012  mflo        $v0
    ctx->pc = 0x19b06cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19b070: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19B070u;
    {
        const bool branch_taken_0x19b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B070u;
        // 0x19b074: 0xa21023  subu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b070) {
            ctx->pc = 0x19B07Cu;
            goto label_19b07c;
        }
    }
    ctx->pc = 0x19B078u;
label_19b078:
    // 0x19b078: 0x8382d6f8  lb          $v0, -0x2908($gp)
    ctx->pc = 0x19b078u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956792)));
label_19b07c:
    // 0x19b07c: 0x50c00003  beql        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B07Cu;
    {
        const bool branch_taken_0x19b07c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b07c) {
            ctx->pc = 0x19B080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B07Cu;
            // 0x19b080: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B08Cu;
            goto label_19b08c;
        }
    }
    ctx->pc = 0x19B084u;
    // 0x19b084: 0x8382d6f8  lb          $v0, -0x2908($gp)
    ctx->pc = 0x19b084u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956792)));
label_19b088:
    // 0x19b088: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x19b088u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_19b08c:
    // 0x19b08c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19b08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19b090: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x19b090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b094: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19b094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b098: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19b098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b09c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x19b09cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b0a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x19B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0A4u;
        // 0x19b0a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B0ACu;
    // 0x19b0ac: 0x0  nop
    ctx->pc = 0x19b0acu;
    // NOP
}
