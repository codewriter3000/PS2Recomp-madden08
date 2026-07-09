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

// Function: FUN_0051bb10
// Address: 0x51bb10 - 0x51be8c
void FUN_0051bb10_0x51bb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051bb10_0x51bb10");
#endif

    switch (ctx->pc) {
        case 0x51bb48u: goto label_51bb48;
        case 0x51bb68u: goto label_51bb68;
        case 0x51bb98u: goto label_51bb98;
        case 0x51bba8u: goto label_51bba8;
        case 0x51bc18u: goto label_51bc18;
        case 0x51bc2cu: goto label_51bc2c;
        case 0x51bcb0u: goto label_51bcb0;
        case 0x51bcb8u: goto label_51bcb8;
        case 0x51bce8u: goto label_51bce8;
        case 0x51bd0cu: goto label_51bd0c;
        case 0x51bd38u: goto label_51bd38;
        case 0x51bd54u: goto label_51bd54;
        case 0x51bd5cu: goto label_51bd5c;
        case 0x51bd88u: goto label_51bd88;
        case 0x51bd98u: goto label_51bd98;
        case 0x51bdb8u: goto label_51bdb8;
        case 0x51be28u: goto label_51be28;
        case 0x51be44u: goto label_51be44;
        default: break;
    }

    ctx->pc = 0x51bb10u;

    // 0x51bb10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51bb14: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51bb18: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x51bb18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x51bb1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51bb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51bb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51bb24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51bb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51bb28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51bb2c: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x51bb2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51bb30: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51bb34: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51bb34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51bb38: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x51bb38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51bb3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51bb40: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51BB40u;
    SET_GPR_U32(ctx, 31, 0x51BB48u);
    ctx->pc = 0x51BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB40u;
    // 0x51bb44: 0xe7b50088  swc1        $f21, 0x88($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51BB40u, 0x51BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB48u;
label_51bb48:
    // 0x51bb48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x51bb48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb4c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x51bb4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51bb50: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x51bb50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51bb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb58: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x51bb58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51bb5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb60: 0xc146bf6  jal         func_51AFD8
    ctx->pc = 0x51BB60u;
    SET_GPR_U32(ctx, 31, 0x51BB68u);
    ctx->pc = 0x51BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB60u;
    // 0x51bb64: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51AFD8u, 0x51BB60u, 0x51BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB68u;
label_51bb68:
    // 0x51bb68: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x51bb68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x51bb6c: 0x52340061  beql        $s1, $s4, . + 4 + (0x61 << 2)
    ctx->pc = 0x51BB6Cu;
    {
        const bool branch_taken_0x51bb6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x51bb6c) {
            ctx->pc = 0x51BB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BB6Cu;
            // 0x51bb70: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BCF4u;
            goto label_51bcf4;
        }
    }
    ctx->pc = 0x51BB74u;
    // 0x51bb74: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51BB74u;
    {
        const bool branch_taken_0x51bb74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB74u;
        // 0x51bb78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb74) {
            ctx->pc = 0x51BB8Cu;
            goto label_51bb8c;
        }
    }
    ctx->pc = 0x51BB7Cu;
    // 0x51bb7c: 0x122200a2  beq         $s1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x51BB7Cu;
    {
        const bool branch_taken_0x51bb7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x51BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB7Cu;
        // 0x51bb80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb7c) {
            ctx->pc = 0x51BE08u;
            goto label_51be08;
        }
    }
    ctx->pc = 0x51BB84u;
    // 0x51bb84: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x51BB84u;
    {
        const bool branch_taken_0x51bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB84u;
        // 0x51bb88: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb84) {
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BB8Cu;
label_51bb8c:
    // 0x51bb8c: 0x3a620005  xori        $v0, $s3, 0x5
    ctx->pc = 0x51bb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)5);
    // 0x51bb90: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x51BB90u;
    SET_GPR_U32(ctx, 31, 0x51BB98u);
    ctx->pc = 0x51BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB90u;
    // 0x51bb94: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x51BB90u, 0x51BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB98u;
label_51bb98:
    // 0x51bb98: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x51BB98u;
    {
        const bool branch_taken_0x51bb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51bb98) {
            ctx->pc = 0x51BB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BB98u;
            // 0x51bb9c: 0xc6420004  lwc1        $f2, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BBE8u;
            goto label_51bbe8;
        }
    }
    ctx->pc = 0x51BBA0u;
    // 0x51bba0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51BBA0u;
    SET_GPR_U32(ctx, 31, 0x51BBA8u);
    ctx->pc = 0x51BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BBA0u;
    // 0x51bba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51BBA0u, 0x51BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BBA8u;
label_51bba8:
    // 0x51bba8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x51BBA8u;
    {
        const bool branch_taken_0x51bba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51bba8) {
            ctx->pc = 0x51BBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BBA8u;
            // 0x51bbac: 0xc6420004  lwc1        $f2, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BBE8u;
            goto label_51bbe8;
        }
    }
    ctx->pc = 0x51BBB0u;
    // 0x51bbb0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51bbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bbb4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x51bbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bbb8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51bbb8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51bbbc: 0x0  nop
    ctx->pc = 0x51bbbcu;
    // NOP
    // 0x51bbc0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x51BBC0u;
    {
        const bool branch_taken_0x51bbc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBC0u;
        // 0x51bbc4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbc0) {
            ctx->pc = 0x51BBE4u;
            goto label_51bbe4;
        }
    }
    ctx->pc = 0x51BBC8u;
    // 0x51bbc8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x51bbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bbcc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51bbccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51bbd0: 0x0  nop
    ctx->pc = 0x51bbd0u;
    // NOP
    // 0x51bbd4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x51BBD4u;
    {
        const bool branch_taken_0x51bbd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBD4u;
        // 0x51bbd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbd4) {
            ctx->pc = 0x51BBE4u;
            goto label_51bbe4;
        }
    }
    ctx->pc = 0x51BBDCu;
    // 0x51bbdc: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x51BBDCu;
    {
        const bool branch_taken_0x51bbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBDCu;
        // 0x51bbe0: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbdc) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BBE4u;
label_51bbe4:
    // 0x51bbe4: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x51bbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_51bbe8:
    // 0x51bbe8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x51bbe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbec: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x51bbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51bbf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbf4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bbf8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51bbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbfc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51bbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bc00: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51bc00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x51bc04: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x51bc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bc08: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x51bc08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x51bc0c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x51bc0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51bc10: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51BC10u;
    SET_GPR_U32(ctx, 31, 0x51BC18u);
    ctx->pc = 0x51BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BC10u;
    // 0x51bc14: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51BC10u, 0x51BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BC18u;
label_51bc18:
    // 0x51bc18: 0x50400092  beql        $v0, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x51BC18u;
    {
        const bool branch_taken_0x51bc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51bc18) {
            ctx->pc = 0x51BC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BC18u;
            // 0x51bc1c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BC20u;
    // 0x51bc20: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x51bc20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51bc24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51BC24u;
    SET_GPR_U32(ctx, 31, 0x51BC2Cu);
    ctx->pc = 0x51BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BC24u;
    // 0x51bc28: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51BC24u, 0x51BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BC2Cu;
label_51bc2c:
    // 0x51bc2c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x51bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x51bc30: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x51bc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x51bc34: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51bc34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51bc38: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x51BC38u;
    {
        const bool branch_taken_0x51bc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC38u;
        // 0x51bc3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc38) {
            ctx->pc = 0x51BC90u;
            goto label_51bc90;
        }
    }
    ctx->pc = 0x51BC40u;
    // 0x51bc40: 0x12620013  beq         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51BC40u;
    {
        const bool branch_taken_0x51bc40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x51BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC40u;
        // 0x51bc44: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc40) {
            ctx->pc = 0x51BC90u;
            goto label_51bc90;
        }
    }
    ctx->pc = 0x51BC48u;
    // 0x51bc48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51bc4c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x51bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bc50: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x51bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51bc54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bc58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51bc58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51bc5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51bc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51bc60: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x51bc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51bc64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51bc68: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51bc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bc6c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51bc6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51bc70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x51bc70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51bc74: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x51bc74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x51bc78: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x51bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x51bc7c: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x51bc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x51bc80: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x51bc80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bc84: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x51bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x51bc88: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x51BC88u;
    {
        const bool branch_taken_0x51bc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC88u;
        // 0x51bc8c: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc88) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BC90u;
label_51bc90:
    // 0x51bc90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bc94: 0x56620073  bnel        $s3, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x51BC94u;
    {
        const bool branch_taken_0x51bc94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x51bc94) {
            ctx->pc = 0x51BC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BC94u;
            // 0x51bc98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BC9Cu;
    // 0x51bc9c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x51bc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x51bca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bca4: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x51bca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x51bca8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BCA8u;
    SET_GPR_U32(ctx, 31, 0x51BCB0u);
    ctx->pc = 0x51BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BCA8u;
    // 0x51bcac: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BCA8u, 0x51BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCB0u;
label_51bcb0:
    // 0x51bcb0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BCB0u;
    SET_GPR_U32(ctx, 31, 0x51BCB8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BCB0u, 0x51BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCB8u;
label_51bcb8:
    // 0x51bcb8: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BCB8u;
    {
        const bool branch_taken_0x51bcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x51BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCB8u;
        // 0x51bcbc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcb8) {
            ctx->pc = 0x51BCC4u;
            goto label_51bcc4;
        }
    }
    ctx->pc = 0x51BCC0u;
    // 0x51bcc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bcc4:
    // 0x51bcc4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bcc8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bcc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51bccc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bcd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bcd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bcd4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bcd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bcdc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51bcdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51bce0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BCE0u;
    SET_GPR_U32(ctx, 31, 0x51BCE8u);
    ctx->pc = 0x51BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BCE0u;
    // 0x51bce4: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BCE0u, 0x51BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCE8u;
label_51bce8:
    // 0x51bce8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51bcec: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x51BCECu;
    {
        const bool branch_taken_0x51bcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCECu;
        // 0x51bcf0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcec) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BCF4u;
label_51bcf4:
    // 0x51bcf4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51bcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51bcf8: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x51BCF8u;
    {
        const bool branch_taken_0x51bcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCF8u;
        // 0x51bcfc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcf8) {
            ctx->pc = 0x51BDE4u;
            goto label_51bde4;
        }
    }
    ctx->pc = 0x51BD00u;
    // 0x51bd00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51bd00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51bd04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51BD04u;
    SET_GPR_U32(ctx, 31, 0x51BD0Cu);
    ctx->pc = 0x51BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD04u;
    // 0x51bd08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51BD04u, 0x51BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD0Cu;
label_51bd0c:
    // 0x51bd0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51bd0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bd14: 0x5622001e  bnel        $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x51BD14u;
    {
        const bool branch_taken_0x51bd14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x51bd14) {
            ctx->pc = 0x51BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BD14u;
            // 0x51bd18: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BD90u;
            goto label_51bd90;
        }
    }
    ctx->pc = 0x51BD1Cu;
    // 0x51bd1c: 0xae110150  sw          $s1, 0x150($s0)
    ctx->pc = 0x51bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 17));
    // 0x51bd20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd24: 0xe6540008  swc1        $f20, 0x8($s2)
    ctx->pc = 0x51bd24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bd28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bd2c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51bd2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51bd30: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BD30u;
    SET_GPR_U32(ctx, 31, 0x51BD38u);
    ctx->pc = 0x51BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD30u;
    // 0x51bd34: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BD30u, 0x51BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD38u;
label_51bd38:
    // 0x51bd38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd3c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51bd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51bd40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bd44: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51bd44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x51bd48: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bd48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bd4c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BD4Cu;
    SET_GPR_U32(ctx, 31, 0x51BD54u);
    ctx->pc = 0x51BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD4Cu;
    // 0x51bd50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BD4Cu, 0x51BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD54u;
label_51bd54:
    // 0x51bd54: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BD54u;
    SET_GPR_U32(ctx, 31, 0x51BD5Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BD54u, 0x51BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD5Cu;
label_51bd5c:
    // 0x51bd5c: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BD5Cu;
    {
        const bool branch_taken_0x51bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x51BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BD5Cu;
        // 0x51bd60: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bd5c) {
            ctx->pc = 0x51BD68u;
            goto label_51bd68;
        }
    }
    ctx->pc = 0x51BD64u;
    // 0x51bd64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bd68:
    // 0x51bd68: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd6c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51bd6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x51bd70: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bd74: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51bd78: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bd7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bd7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd80: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BD80u;
    SET_GPR_U32(ctx, 31, 0x51BD88u);
    ctx->pc = 0x51BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD80u;
    // 0x51bd84: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BD80u, 0x51BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD88u;
label_51bd88:
    // 0x51bd88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x51BD88u;
    {
        const bool branch_taken_0x51bd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BD88u;
        // 0x51bd8c: 0xe6140208  swc1        $f20, 0x208($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bd88) {
            ctx->pc = 0x51BDDCu;
            goto label_51bddc;
        }
    }
    ctx->pc = 0x51BD90u;
label_51bd90:
    // 0x51bd90: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BD90u;
    SET_GPR_U32(ctx, 31, 0x51BD98u);
    ctx->pc = 0x51BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD90u;
    // 0x51bd94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BD90u, 0x51BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD98u;
label_51bd98:
    // 0x51bd98: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd9c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51bd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51bda0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bda4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bda4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bda8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bdac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51bdacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51bdb0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BDB0u;
    SET_GPR_U32(ctx, 31, 0x51BDB8u);
    ctx->pc = 0x51BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BDB0u;
    // 0x51bdb4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BDB0u, 0x51BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BDB8u;
label_51bdb8:
    // 0x51bdb8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x51bdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bdbc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x51bdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bdc0: 0xc6420008  lwc1        $f2, 0x8($s2)
    ctx->pc = 0x51bdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51bdc4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x51bdc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x51bdc8: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x51bdc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x51bdcc: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x51bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bdd0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x51bdd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x51bdd4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x51bdd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bdd8: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51bdd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_51bddc:
    // 0x51bddc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x51BDDCu;
    {
        const bool branch_taken_0x51bddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BDDCu;
        // 0x51bde0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bddc) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BDE4u;
label_51bde4:
    // 0x51bde4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x51bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bde8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x51bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51bdec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bdecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bdf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51bdf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51bdf4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x51bdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51bdf8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51bdf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51bdfc: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x51bdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x51be00: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x51BE00u;
    {
        const bool branch_taken_0x51be00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE00u;
        // 0x51be04: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51be00) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE08u;
label_51be08:
    // 0x51be08: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51BE08u;
    {
        const bool branch_taken_0x51be08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x51be08) {
            ctx->pc = 0x51BE20u;
            goto label_51be20;
        }
    }
    ctx->pc = 0x51BE10u;
    // 0x51be10: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51be10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51be14: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x51be14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x51be18: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x51BE18u;
    {
        const bool branch_taken_0x51be18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE18u;
        // 0x51be1c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51be18) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE20u;
label_51be20:
    // 0x51be20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x51BE20u;
    SET_GPR_U32(ctx, 31, 0x51BE28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x51BE20u, 0x51BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BE28u;
label_51be28:
    // 0x51be28: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x51BE28u;
    {
        const bool branch_taken_0x51be28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51be28) {
            ctx->pc = 0x51BE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE28u;
            // 0x51be2c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BE30u;
    // 0x51be30: 0x5671000c  bnel        $s3, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x51BE30u;
    {
        const bool branch_taken_0x51be30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x51be30) {
            ctx->pc = 0x51BE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE30u;
            // 0x51be34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BE38u;
    // 0x51be38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51be3c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x51BE3Cu;
    SET_GPR_U32(ctx, 31, 0x51BE44u);
    ctx->pc = 0x51BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BE3Cu;
    // 0x51be40: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x51BE3Cu, 0x51BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BE44u;
label_51be44:
    // 0x51be44: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x51be44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x51be48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51be48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51be4c: 0x0  nop
    ctx->pc = 0x51be4cu;
    // NOP
    // 0x51be50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51be50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51be54: 0x0  nop
    ctx->pc = 0x51be54u;
    // NOP
    // 0x51be58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51BE58u;
    {
        const bool branch_taken_0x51be58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51be58) {
            ctx->pc = 0x51BE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE58u;
            // 0x51be5c: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE60u;
label_51be60:
    // 0x51be60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51be60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_51be64:
    // 0x51be64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51be64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51be68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51be68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51be6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51be6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51be70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51be70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51be74: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51be74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51be78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51be78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51be7c: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x51be7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51be80: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x51be80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51be84: 0x3e00008  jr          $ra
    ctx->pc = 0x51BE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE84u;
        // 0x51be88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BE8Cu;
}
