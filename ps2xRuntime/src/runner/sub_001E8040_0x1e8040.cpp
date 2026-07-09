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

// Function: sub_001E8040
// Address: 0x1e8040 - 0x1e8300
void sub_001E8040_0x1e8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8040_0x1e8040");
#endif

    switch (ctx->pc) {
        case 0x1e8088u: goto label_1e8088;
        case 0x1e80a4u: goto label_1e80a4;
        case 0x1e80bcu: goto label_1e80bc;
        case 0x1e80e0u: goto label_1e80e0;
        case 0x1e80e8u: goto label_1e80e8;
        case 0x1e8108u: goto label_1e8108;
        case 0x1e8120u: goto label_1e8120;
        case 0x1e8134u: goto label_1e8134;
        case 0x1e81d4u: goto label_1e81d4;
        case 0x1e81ecu: goto label_1e81ec;
        case 0x1e8244u: goto label_1e8244;
        case 0x1e8264u: goto label_1e8264;
        case 0x1e82acu: goto label_1e82ac;
        default: break;
    }

    ctx->pc = 0x1e8040u;

    // 0x1e8040: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e8044: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1e8044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8048: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1e8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1e804c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1e804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1e8050: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e8050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8054: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e8054u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8058: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1e8058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1e805c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e805cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e8060: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e8060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8068: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1e8068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1e806c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1e806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1e8070: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1e8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1e8074: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1e8074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1e8078: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1e8078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1e807c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e807cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e8080: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1E8080u;
    SET_GPR_U32(ctx, 31, 0x1E8088u);
    ctx->pc = 0x1E8084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8080u;
    // 0x1e8084: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1E8080u, 0x1E8088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8088u;
label_1e8088:
    // 0x1e8088: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e8088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e808c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e808cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e8090: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e8090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e8094: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e8094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e8098: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e8098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e809c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E809Cu;
    SET_GPR_U32(ctx, 31, 0x1E80A4u);
    ctx->pc = 0x1E80A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E809Cu;
    // 0x1e80a0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E809Cu, 0x1E80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80A4u;
label_1e80a4:
    // 0x1e80a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e80a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e80a8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e80a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80ac: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1e80acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1e80b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e80b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E80B4u;
    SET_GPR_U32(ctx, 31, 0x1E80BCu);
    ctx->pc = 0x1E80B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80B4u;
    // 0x1e80b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E80B4u, 0x1E80BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80BCu;
label_1e80bc:
    // 0x1e80bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e80bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80c0: 0x16000081  bnez        $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1E80C0u;
    {
        const bool branch_taken_0x1e80c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E80C0u;
        // 0x1e80c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e80c0) {
            ctx->pc = 0x1E82C8u;
            goto label_1e82c8;
        }
    }
    ctx->pc = 0x1E80C8u;
    // 0x1e80c8: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x1e80c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1e80cc: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1E80CCu;
    {
        const bool branch_taken_0x1e80cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E80CCu;
        // 0x1e80d0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e80cc) {
            ctx->pc = 0x1E82C4u;
            goto label_1e82c4;
        }
    }
    ctx->pc = 0x1E80D4u;
    // 0x1e80d4: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1e80d4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1e80d8: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1e80d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1e80dc: 0x0  nop
    ctx->pc = 0x1e80dcu;
    // NOP
label_1e80e0:
    // 0x1e80e0: 0xc194700  jal         func_651C00
    ctx->pc = 0x1E80E0u;
    SET_GPR_U32(ctx, 31, 0x1E80E8u);
    ctx->pc = 0x1E80E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80E0u;
    // 0x1e80e4: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1E80E0u, 0x1E80E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80E8u;
label_1e80e8:
    // 0x1e80e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e80e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e80ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1e80f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e80f4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e80f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e80f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80fc: 0x2445beb0  addiu       $a1, $v0, -0x4150
    ctx->pc = 0x1e80fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950576));
    // 0x1e8100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8100u;
    SET_GPR_U32(ctx, 31, 0x1E8108u);
    ctx->pc = 0x1E8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8100u;
    // 0x1e8104: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8100u, 0x1E8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8108u;
label_1e8108:
    // 0x1e8108: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1e8108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1e810c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e810cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8110: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E8110u;
    {
        const bool branch_taken_0x1e8110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8110u;
        // 0x1e8114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8110) {
            ctx->pc = 0x1E8190u;
            goto label_1e8190;
        }
    }
    ctx->pc = 0x1E8118u;
    // 0x1e8118: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1e8118u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1e811c: 0x0  nop
    ctx->pc = 0x1e811cu;
    // NOP
label_1e8120:
    // 0x1e8120: 0x26656790  addiu       $a1, $s3, 0x6790
    ctx->pc = 0x1e8120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 26512));
    // 0x1e8124: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e8124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8128: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1e8128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e812c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E812Cu;
    SET_GPR_U32(ctx, 31, 0x1E8134u);
    ctx->pc = 0x1E8130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E812Cu;
    // 0x1e8130: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E812Cu, 0x1E8134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8134u;
label_1e8134:
    // 0x1e8134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8138: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E8138u;
    {
        const bool branch_taken_0x1e8138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8138u;
        // 0x1e813c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8138) {
            ctx->pc = 0x1E8190u;
            goto label_1e8190;
        }
    }
    ctx->pc = 0x1E8140u;
    // 0x1e8140: 0x97102b  sltu        $v0, $a0, $s7
    ctx->pc = 0x1e8140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1e8144: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E8144u;
    {
        const bool branch_taken_0x1e8144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8144) {
            ctx->pc = 0x1E8188u;
            goto label_1e8188;
        }
    }
    ctx->pc = 0x1E814Cu;
    // 0x1e814c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E814Cu;
    {
        const bool branch_taken_0x1e814c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1E8150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E814Cu;
        // 0x1e8150: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e814c) {
            ctx->pc = 0x1E8168u;
            goto label_1e8168;
        }
    }
    ctx->pc = 0x1E8154u;
    // 0x1e8154: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1e8154u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8158: 0x0  nop
    ctx->pc = 0x1e8158u;
    // NOP
    // 0x1e815c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e815cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e8160: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8160u;
    {
        const bool branch_taken_0x1e8160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8160u;
        // 0x1e8164: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8160) {
            ctx->pc = 0x1E8184u;
            goto label_1e8184;
        }
    }
    ctx->pc = 0x1E8168u;
label_1e8168:
    // 0x1e8168: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1e8168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1e816c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e816cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e8170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e8170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8174: 0x0  nop
    ctx->pc = 0x1e8174u;
    // NOP
    // 0x1e8178: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e8178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e817c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e817cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1e8180: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1e8180u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1e8184:
    // 0x1e8184: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e8184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e8188:
    // 0x1e8188: 0x1200ffe5  beqz        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E8188u;
    {
        const bool branch_taken_0x1e8188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8188u;
        // 0x1e818c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8188) {
            ctx->pc = 0x1E8120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e8120;
        }
    }
    ctx->pc = 0x1E8190u;
label_1e8190:
    // 0x1e8190: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8190u;
    {
        const bool branch_taken_0x1e8190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8190u;
        // 0x1e8194: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8190) {
            ctx->pc = 0x1E81B4u;
            goto label_1e81b4;
        }
    }
    ctx->pc = 0x1E8198u;
    // 0x1e8198: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e8198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e819c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E819Cu;
    {
        const bool branch_taken_0x1e819c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E819Cu;
        // 0x1e81a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e819c) {
            ctx->pc = 0x1E81B4u;
            goto label_1e81b4;
        }
    }
    ctx->pc = 0x1E81A4u;
    // 0x1e81a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E81A4u;
    {
        const bool branch_taken_0x1e81a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81A4u;
        // 0x1e81a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81a4) {
            ctx->pc = 0x1E81B4u;
            goto label_1e81b4;
        }
    }
    ctx->pc = 0x1E81ACu;
    // 0x1e81ac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E81ACu;
    {
        const bool branch_taken_0x1e81ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81ACu;
        // 0x1e81b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81ac) {
            ctx->pc = 0x1E81BCu;
            goto label_1e81bc;
        }
    }
    ctx->pc = 0x1E81B4u;
label_1e81b4:
    // 0x1e81b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e81b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e81b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e81b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e81bc:
    // 0x1e81bc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E81BCu;
    {
        const bool branch_taken_0x1e81bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81BCu;
        // 0x1e81c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81bc) {
            ctx->pc = 0x1E81DCu;
            goto label_1e81dc;
        }
    }
    ctx->pc = 0x1E81C4u;
    // 0x1e81c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E81C4u;
    {
        const bool branch_taken_0x1e81c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81C4u;
        // 0x1e81c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81c4) {
            ctx->pc = 0x1E81ECu;
            goto label_1e81ec;
        }
    }
    ctx->pc = 0x1E81CCu;
    // 0x1e81cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E81CCu;
    SET_GPR_U32(ctx, 31, 0x1E81D4u);
    ctx->pc = 0x1E81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E81CCu;
    // 0x1e81d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E81CCu, 0x1E81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E81D4u;
label_1e81d4:
    // 0x1e81d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E81D4u;
    {
        const bool branch_taken_0x1e81d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81D4u;
        // 0x1e81d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81d4) {
            ctx->pc = 0x1E81ECu;
            goto label_1e81ec;
        }
    }
    ctx->pc = 0x1E81DCu;
label_1e81dc:
    // 0x1e81dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E81DCu;
    {
        const bool branch_taken_0x1e81dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81dc) {
            ctx->pc = 0x1E81ECu;
            goto label_1e81ec;
        }
    }
    ctx->pc = 0x1E81E4u;
    // 0x1e81e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E81E4u;
    SET_GPR_U32(ctx, 31, 0x1E81ECu);
    ctx->pc = 0x1E81E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E81E4u;
    // 0x1e81e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E81E4u, 0x1E81ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E81ECu;
label_1e81ec:
    // 0x1e81ec: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E81ECu;
    {
        const bool branch_taken_0x1e81ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e81ec) {
            ctx->pc = 0x1E81F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E81ECu;
            // 0x1e81f0: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E82B0u;
            goto label_1e82b0;
        }
    }
    ctx->pc = 0x1E81F4u;
    // 0x1e81f4: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E81F4u;
    {
        const bool branch_taken_0x1e81f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E81F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81F4u;
        // 0x1e81f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81f4) {
            ctx->pc = 0x1E8248u;
            goto label_1e8248;
        }
    }
    ctx->pc = 0x1E81FCu;
    // 0x1e81fc: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E81FCu;
    {
        const bool branch_taken_0x1e81fc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x1E8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81FCu;
        // 0x1e8200: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81fc) {
            ctx->pc = 0x1E8218u;
            goto label_1e8218;
        }
    }
    ctx->pc = 0x1E8204u;
    // 0x1e8204: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1e8204u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8208: 0x0  nop
    ctx->pc = 0x1e8208u;
    // NOP
    // 0x1e820c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e820cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e8210: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8210u;
    {
        const bool branch_taken_0x1e8210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8210) {
            ctx->pc = 0x1E8230u;
            goto label_1e8230;
        }
    }
    ctx->pc = 0x1E8218u;
label_1e8218:
    // 0x1e8218: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1e8218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1e821c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e821cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e8220: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e8220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8224: 0x0  nop
    ctx->pc = 0x1e8224u;
    // NOP
    // 0x1e8228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e8228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e822c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e822cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e8230:
    // 0x1e8230: 0x0  nop
    ctx->pc = 0x1e8230u;
    // NOP
    // 0x1e8234: 0x0  nop
    ctx->pc = 0x1e8234u;
    // NOP
    // 0x1e8238: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x1e8238u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x1e823c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1E823Cu;
    SET_GPR_U32(ctx, 31, 0x1E8244u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1E823Cu, 0x1E8244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8244u;
label_1e8244:
    // 0x1e8244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8248:
    // 0x1e8248: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e824c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1e824cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8254: 0x2445bef0  addiu       $a1, $v0, -0x4110
    ctx->pc = 0x1e8254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950640));
    // 0x1e8258: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1e8258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e825c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E825Cu;
    SET_GPR_U32(ctx, 31, 0x1E8264u);
    ctx->pc = 0x1E8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E825Cu;
    // 0x1e8260: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E825Cu, 0x1E8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8264u;
label_1e8264:
    // 0x1e8264: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e8264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8268: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8268u;
    {
        const bool branch_taken_0x1e8268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8268u;
        // 0x1e826c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8268) {
            ctx->pc = 0x1E828Cu;
            goto label_1e828c;
        }
    }
    ctx->pc = 0x1E8270u;
    // 0x1e8270: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x1e8270u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8274: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e8274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8278: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1e8278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e827c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e827cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8280: 0x2445bf38  addiu       $a1, $v0, -0x40C8
    ctx->pc = 0x1e8280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950712));
    // 0x1e8284: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8284u;
    {
        const bool branch_taken_0x1e8284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8284u;
        // 0x1e8288: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8284) {
            ctx->pc = 0x1E82A4u;
            goto label_1e82a4;
        }
    }
    ctx->pc = 0x1E828Cu;
label_1e828c:
    // 0x1e828c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1e828cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8290: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1e8290u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8294: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e8294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e829c: 0x27c5bf78  addiu       $a1, $fp, -0x4088
    ctx->pc = 0x1e829cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950776));
    // 0x1e82a0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1e82a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e82a4:
    // 0x1e82a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E82A4u;
    SET_GPR_U32(ctx, 31, 0x1E82ACu);
    ctx->pc = 0x1E82A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E82A4u;
    // 0x1e82a8: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E82A4u, 0x1E82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82ACu;
label_1e82ac:
    // 0x1e82ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e82acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e82b0:
    // 0x1e82b0: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x1e82b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1e82b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E82B4u;
    {
        const bool branch_taken_0x1e82b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E82B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82B4u;
        // 0x1e82b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e82b4) {
            ctx->pc = 0x1E82C8u;
            goto label_1e82c8;
        }
    }
    ctx->pc = 0x1E82BCu;
    // 0x1e82bc: 0x1200ff88  beqz        $s0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x1E82BCu;
    {
        const bool branch_taken_0x1e82bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82BCu;
        // 0x1e82c0: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e82bc) {
            ctx->pc = 0x1E80E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e80e0;
        }
    }
    ctx->pc = 0x1E82C4u;
label_1e82c4:
    // 0x1e82c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e82c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e82c8:
    // 0x1e82c8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1e82c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e82cc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1e82ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e82d0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1e82d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e82d4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1e82d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e82d8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1e82d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e82dc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1e82dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e82e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e82e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e82e4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1e82e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e82e8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1e82e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e82ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e82ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e82f0: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x1e82f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e82f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E82F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82F4u;
        // 0x1e82f8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E82F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E82FCu;
    // 0x1e82fc: 0x0  nop
    ctx->pc = 0x1e82fcu;
    // NOP
}
