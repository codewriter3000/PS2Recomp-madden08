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

// Function: FUN_004b6df8
// Address: 0x4b6df8 - 0x4b71d8
void FUN_004b6df8_0x4b6df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b6df8_0x4b6df8");
#endif

    switch (ctx->pc) {
        case 0x4b6e38u: goto label_4b6e38;
        case 0x4b6ec0u: goto label_4b6ec0;
        case 0x4b6eccu: goto label_4b6ecc;
        case 0x4b6f48u: goto label_4b6f48;
        case 0x4b6f94u: goto label_4b6f94;
        case 0x4b6fa8u: goto label_4b6fa8;
        case 0x4b7088u: goto label_4b7088;
        case 0x4b70b0u: goto label_4b70b0;
        case 0x4b70e4u: goto label_4b70e4;
        case 0x4b7178u: goto label_4b7178;
        case 0x4b718cu: goto label_4b718c;
        case 0x4b71a4u: goto label_4b71a4;
        case 0x4b71b0u: goto label_4b71b0;
        default: break;
    }

    ctx->pc = 0x4b6df8u;

    // 0x4b6df8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b6df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b6dfc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b6dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b6e00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b6e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b6e04: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b6e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6e08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b6e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b6e0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b6e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6e10: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b6e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b6e14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b6e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6e18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b6e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b6e1c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4b6e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6e20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b6e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b6e24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4b6e24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6e28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b6e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b6e2c: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x4b6e2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4b6e30: 0xc1eb0a8  jal         func_7AC2A0
    ctx->pc = 0x4B6E30u;
    SET_GPR_U32(ctx, 31, 0x4B6E38u);
    ctx->pc = 0x4B6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6E30u;
    // 0x4b6e34: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2A0u, 0x4B6E30u, 0x4B6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6E38u;
label_4b6e38:
    // 0x4b6e38: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6E38u;
    {
        const bool branch_taken_0x4b6e38 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x4B6E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6E38u;
        // 0x4b6e3c: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6e38) {
            ctx->pc = 0x4B6E54u;
            goto label_4b6e54;
        }
    }
    ctx->pc = 0x4B6E40u;
    // 0x4b6e40: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x4b6e40u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b6e44: 0x0  nop
    ctx->pc = 0x4b6e44u;
    // NOP
    // 0x4b6e48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4b6e48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4b6e4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B6E4Cu;
    {
        const bool branch_taken_0x4b6e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6e4c) {
            ctx->pc = 0x4B6E70u;
            goto label_4b6e70;
        }
    }
    ctx->pc = 0x4B6E54u;
label_4b6e54:
    // 0x4b6e54: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x4b6e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4b6e58: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x4b6e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4b6e5c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b6e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b6e60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4b6e60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b6e64: 0x0  nop
    ctx->pc = 0x4b6e64u;
    // NOP
    // 0x4b6e68: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4b6e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4b6e6c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4b6e6cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4b6e70:
    // 0x4b6e70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b6e70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b6e74: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x4b6e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4b6e78: 0x0  nop
    ctx->pc = 0x4b6e78u;
    // NOP
    // 0x4b6e7c: 0x0  nop
    ctx->pc = 0x4b6e7cu;
    // NOP
    // 0x4b6e80: 0x46016503  div.s       $f20, $f12, $f1
    ctx->pc = 0x4b6e80u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[20] = ctx->f[12] / ctx->f[1];
    // 0x4b6e84: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4b6e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4b6e88: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4b6e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4b6e8c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4b6e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4b6e90: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x4b6e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x4b6e94: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x4b6e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x4b6e98: 0x106000c5  beqz        $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x4B6E98u;
    {
        const bool branch_taken_0x4b6e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6E98u;
        // 0x4b6e9c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6e98) {
            ctx->pc = 0x4B71B0u;
            goto label_4b71b0;
        }
    }
    ctx->pc = 0x4B6EA0u;
    // 0x4b6ea0: 0x3c024e4f  lui         $v0, 0x4E4F
    ctx->pc = 0x4b6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20047 << 16));
    // 0x4b6ea4: 0x34424e45  ori         $v0, $v0, 0x4E45
    ctx->pc = 0x4b6ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20037);
    // 0x4b6ea8: 0x106200c2  beq         $v1, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x4B6EA8u;
    {
        const bool branch_taken_0x4b6ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6EA8u;
        // 0x4b6eac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ea8) {
            ctx->pc = 0x4B71B4u;
            goto label_4b71b4;
        }
    }
    ctx->pc = 0x4B6EB0u;
    // 0x4b6eb0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4b6eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b6eb4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x4b6eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b6eb8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B6EB8u;
    SET_GPR_U32(ctx, 31, 0x4B6EC0u);
    ctx->pc = 0x4B6EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6EB8u;
    // 0x4b6ebc: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B6EB8u, 0x4B6EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6EC0u;
label_4b6ec0:
    // 0x4b6ec0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b6ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6ec4: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4B6EC4u;
    SET_GPR_U32(ctx, 31, 0x4B6ECCu);
    ctx->pc = 0x4B6EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6EC4u;
    // 0x4b6ec8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4B6EC4u, 0x4B6ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6ECCu;
label_4b6ecc:
    // 0x4b6ecc: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x4B6ECCu;
    {
        const bool branch_taken_0x4b6ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b6ecc) {
            ctx->pc = 0x4B6ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6ECCu;
            // 0x4b6ed0: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B6FBCu;
            goto label_4b6fbc;
        }
    }
    ctx->pc = 0x4B6ED4u;
    // 0x4b6ed4: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x4b6ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x4b6ed8: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x4b6ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x4b6edc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4b6edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4b6ee0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6EE0u;
    {
        const bool branch_taken_0x4b6ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6EE0u;
        // 0x4b6ee4: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ee0) {
            ctx->pc = 0x4B6EFCu;
            goto label_4b6efc;
        }
    }
    ctx->pc = 0x4B6EE8u;
    // 0x4b6ee8: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x4b6ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4b6eec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6EECu;
    {
        const bool branch_taken_0x4b6eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6EECu;
        // 0x4b6ef0: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6eec) {
            ctx->pc = 0x4B6F04u;
            goto label_4b6f04;
        }
    }
    ctx->pc = 0x4B6EF4u;
    // 0x4b6ef4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B6EF4u;
    {
        const bool branch_taken_0x4b6ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6EF4u;
        // 0x4b6ef8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ef4) {
            ctx->pc = 0x4B6F54u;
            goto label_4b6f54;
        }
    }
    ctx->pc = 0x4B6EFCu;
label_4b6efc:
    // 0x4b6efc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B6EFCu;
    {
        const bool branch_taken_0x4b6efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6EFCu;
        // 0x4b6f00: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6efc) {
            ctx->pc = 0x4B6F50u;
            goto label_4b6f50;
        }
    }
    ctx->pc = 0x4B6F04u;
label_4b6f04:
    // 0x4b6f04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b6f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b6f08: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b6f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b6f0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B6F0Cu;
    {
        const bool branch_taken_0x4b6f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6F0Cu;
        // 0x4b6f10: 0x24110019  addiu       $s1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6f0c) {
            ctx->pc = 0x4B6F3Cu;
            goto label_4b6f3c;
        }
    }
    ctx->pc = 0x4B6F14u;
    // 0x4b6f14: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b6f18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b6f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b6f1c: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x4b6f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x4b6f20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b6f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b6f24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b6f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b6f28: 0x800008  jr          $a0
    ctx->pc = 0x4B6F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B6F30u: goto label_4b6f30;
            case 0x4B6F3Cu: goto label_4b6f3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6F28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B6F30u;
label_4b6f30:
    // 0x4b6f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b6f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6f34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4B6F34u;
    {
        const bool branch_taken_0x4b6f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6F34u;
        // 0x4b6f38: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6f34) {
            ctx->pc = 0x4B6F94u;
            goto label_4b6f94;
        }
    }
    ctx->pc = 0x4B6F3Cu;
label_4b6f3c:
    // 0x4b6f3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b6f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6f40: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B6F40u;
    SET_GPR_U32(ctx, 31, 0x4B6F48u);
    ctx->pc = 0x4B6F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6F40u;
    // 0x4b6f44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B6F40u, 0x4B6F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6F48u;
label_4b6f48:
    // 0x4b6f48: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4B6F48u;
    {
        const bool branch_taken_0x4b6f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6F48u;
        // 0x4b6f4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6f48) {
            ctx->pc = 0x4B6F98u;
            goto label_4b6f98;
        }
    }
    ctx->pc = 0x4B6F50u;
label_4b6f50:
    // 0x4b6f50: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b6f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_4b6f54:
    // 0x4b6f54: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b6f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b6f58: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B6F58u;
    {
        const bool branch_taken_0x4b6f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6F58u;
        // 0x4b6f5c: 0x24110013  addiu       $s1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6f58) {
            ctx->pc = 0x4B6F88u;
            goto label_4b6f88;
        }
    }
    ctx->pc = 0x4B6F60u;
    // 0x4b6f60: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b6f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b6f64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b6f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b6f68: 0x24420390  addiu       $v0, $v0, 0x390
    ctx->pc = 0x4b6f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 912));
    // 0x4b6f6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b6f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b6f70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b6f74: 0x800008  jr          $a0
    ctx->pc = 0x4B6F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B6F7Cu: goto label_4b6f7c;
            case 0x4B6F88u: goto label_4b6f88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6F74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B6F7Cu;
label_4b6f7c:
    // 0x4b6f7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b6f80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B6F80u;
    {
        const bool branch_taken_0x4b6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6F80u;
        // 0x4b6f84: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6f80) {
            ctx->pc = 0x4B6F94u;
            goto label_4b6f94;
        }
    }
    ctx->pc = 0x4B6F88u;
label_4b6f88:
    // 0x4b6f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b6f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6f8c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B6F8Cu;
    SET_GPR_U32(ctx, 31, 0x4B6F94u);
    ctx->pc = 0x4B6F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6F8Cu;
    // 0x4b6f90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B6F8Cu, 0x4B6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6F94u;
label_4b6f94:
    // 0x4b6f94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b6f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b6f98:
    // 0x4b6f98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b6f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6f9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b6f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6fa0: 0xc12dae8  jal         func_4B6BA0
    ctx->pc = 0x4B6FA0u;
    SET_GPR_U32(ctx, 31, 0x4B6FA8u);
    ctx->pc = 0x4B6FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6FA0u;
    // 0x4b6fa4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6BA0u, 0x4B6FA0u, 0x4B6FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6FA8u;
label_4b6fa8:
    // 0x4b6fa8: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x4b6fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4b6fac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b6facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6fb0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x4b6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b6fb4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4B6FB4u;
    {
        const bool branch_taken_0x4b6fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6FB4u;
        // 0x4b6fb8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6fb4) {
            ctx->pc = 0x4B70E4u;
            goto label_4b70e4;
        }
    }
    ctx->pc = 0x4B6FBCu;
label_4b6fbc:
    // 0x4b6fbc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x4b6fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x4b6fc0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4b6fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6fc4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x4b6fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b6fc8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b6fc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b6fcc: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4B6FCCu;
    {
        const bool branch_taken_0x4b6fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6FCCu;
        // 0x4b6fd0: 0x3c02434f  lui         $v0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6fcc) {
            ctx->pc = 0x4B70E4u;
            goto label_4b70e4;
        }
    }
    ctx->pc = 0x4B6FD4u;
    // 0x4b6fd4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x4b6fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b6fd8: 0x3442494e  ori         $v0, $v0, 0x494E
    ctx->pc = 0x4b6fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18766);
    // 0x4b6fdc: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x4b6fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4b6fe0: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4B6FE0u;
    {
        const bool branch_taken_0x4b6fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6FE0u;
        // 0x4b6fe4: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6fe0) {
            ctx->pc = 0x4B70E4u;
            goto label_4b70e4;
        }
    }
    ctx->pc = 0x4B6FE8u;
    // 0x4b6fe8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B6FE8u;
    {
        const bool branch_taken_0x4b6fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6FE8u;
        // 0x4b6fec: 0x3c024845  lui         $v0, 0x4845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18501 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6fe8) {
            ctx->pc = 0x4B7034u;
            goto label_4b7034;
        }
    }
    ctx->pc = 0x4B6FF0u;
    // 0x4b6ff0: 0x3c024249  lui         $v0, 0x4249
    ctx->pc = 0x4b6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16969 << 16));
    // 0x4b6ff4: 0x34424e4f  ori         $v0, $v0, 0x4E4F
    ctx->pc = 0x4b6ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20047);
    // 0x4b6ff8: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4B6FF8u;
    {
        const bool branch_taken_0x4b6ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6FF8u;
        // 0x4b6ffc: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ff8) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B7000u;
    // 0x4b7000: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B7000u;
    {
        const bool branch_taken_0x4b7000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7000u;
        // 0x4b7004: 0x3c024255  lui         $v0, 0x4255 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16981 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7000) {
            ctx->pc = 0x4B7020u;
            goto label_4b7020;
        }
    }
    ctx->pc = 0x4B7008u;
    // 0x4b7008: 0x3c024241  lui         $v0, 0x4241
    ctx->pc = 0x4b7008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16961 << 16));
    // 0x4b700c: 0x34424c4c  ori         $v0, $v0, 0x4C4C
    ctx->pc = 0x4b700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19532);
    // 0x4b7010: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B7010u;
    {
        const bool branch_taken_0x4b7010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7010u;
        // 0x4b7014: 0x3c02434f  lui         $v0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7010) {
            ctx->pc = 0x4B7080u;
            goto label_4b7080;
        }
    }
    ctx->pc = 0x4B7018u;
    // 0x4b7018: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4B7018u;
    {
        const bool branch_taken_0x4b7018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7018u;
        // 0x4b701c: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7018) {
            ctx->pc = 0x4B70ECu;
            goto label_4b70ec;
        }
    }
    ctx->pc = 0x4B7020u;
label_4b7020:
    // 0x4b7020: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4b7020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4b7024: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4B7024u;
    {
        const bool branch_taken_0x4b7024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7024u;
        // 0x4b7028: 0x3c02434f  lui         $v0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7024) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B702Cu;
    // 0x4b702c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4B702Cu;
    {
        const bool branch_taken_0x4b702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B702Cu;
        // 0x4b7030: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b702c) {
            ctx->pc = 0x4B70ECu;
            goto label_4b70ec;
        }
    }
    ctx->pc = 0x4B7034u;
label_4b7034:
    // 0x4b7034: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4b7034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4b7038: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B7038u;
    {
        const bool branch_taken_0x4b7038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7038u;
        // 0x4b703c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7038) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B7040u;
    // 0x4b7040: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B7040u;
    {
        const bool branch_taken_0x4b7040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7040u;
        // 0x4b7044: 0x3c025343  lui         $v0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7040) {
            ctx->pc = 0x4B7060u;
            goto label_4b7060;
        }
    }
    ctx->pc = 0x4B7048u;
    // 0x4b7048: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x4b7048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x4b704c: 0x34425945  ori         $v0, $v0, 0x5945
    ctx->pc = 0x4b704cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22853);
    // 0x4b7050: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B7050u;
    {
        const bool branch_taken_0x4b7050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7050u;
        // 0x4b7054: 0x3c02434f  lui         $v0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7050) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B7058u;
    // 0x4b7058: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4B7058u;
    {
        const bool branch_taken_0x4b7058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7058u;
        // 0x4b705c: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7058) {
            ctx->pc = 0x4B70ECu;
            goto label_4b70ec;
        }
    }
    ctx->pc = 0x4B7060u;
label_4b7060:
    // 0x4b7060: 0x3442524e  ori         $v0, $v0, 0x524E
    ctx->pc = 0x4b7060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21070);
    // 0x4b7064: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B7064u;
    {
        const bool branch_taken_0x4b7064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7064u;
        // 0x4b7068: 0x3c025450  lui         $v0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7064) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B706Cu;
    // 0x4b706c: 0x34424859  ori         $v0, $v0, 0x4859
    ctx->pc = 0x4b706cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18521);
    // 0x4b7070: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B7070u;
    {
        const bool branch_taken_0x4b7070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7070u;
        // 0x4b7074: 0x3c02434f  lui         $v0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7070) {
            ctx->pc = 0x4B70D4u;
            goto label_4b70d4;
        }
    }
    ctx->pc = 0x4B7078u;
    // 0x4b7078: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4B7078u;
    {
        const bool branch_taken_0x4b7078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7078u;
        // 0x4b707c: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7078) {
            ctx->pc = 0x4B70ECu;
            goto label_4b70ec;
        }
    }
    ctx->pc = 0x4B7080u;
label_4b7080:
    // 0x4b7080: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4B7080u;
    SET_GPR_U32(ctx, 31, 0x4B7088u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4B7080u, 0x4B7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7088u;
label_4b7088:
    // 0x4b7088: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B7088u;
    {
        const bool branch_taken_0x4b7088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7088u;
        // 0x4b708c: 0x2622014c  addiu       $v0, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7088) {
            ctx->pc = 0x4B70B8u;
            goto label_4b70b8;
        }
    }
    ctx->pc = 0x4B7090u;
    // 0x4b7090: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x4b7090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4b7094: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4b7094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b7098: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B7098u;
    {
        const bool branch_taken_0x4b7098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7098u;
        // 0x4b709c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7098) {
            ctx->pc = 0x4B70B0u;
            goto label_4b70b0;
        }
    }
    ctx->pc = 0x4B70A0u;
    // 0x4b70a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b70a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b70a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4b70a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b70a8: 0xc12daf6  jal         func_4B6BD8
    ctx->pc = 0x4B70A8u;
    SET_GPR_U32(ctx, 31, 0x4B70B0u);
    ctx->pc = 0x4B70ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B70A8u;
    // 0x4b70ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6BD8u, 0x4B70A8u, 0x4B70B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B70B0u;
label_4b70b0:
    // 0x4b70b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B70B0u;
    {
        const bool branch_taken_0x4b70b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B70B0u;
        // 0x4b70b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b70b0) {
            ctx->pc = 0x4B70E4u;
            goto label_4b70e4;
        }
    }
    ctx->pc = 0x4B70B8u;
label_4b70b8:
    // 0x4b70b8: 0x8e2400ec  lw          $a0, 0xEC($s1)
    ctx->pc = 0x4b70b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x4b70bc: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x4b70bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x4b70c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b70c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b70c4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b70c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b70c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b70cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B70CCu;
    {
        const bool branch_taken_0x4b70cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B70CCu;
        // 0x4b70d0: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b70cc) {
            ctx->pc = 0x4B70E4u;
            goto label_4b70e4;
        }
    }
    ctx->pc = 0x4B70D4u;
label_4b70d4:
    // 0x4b70d4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x4b70d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4b70d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4b70d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b70dc: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4B70DCu;
    SET_GPR_U32(ctx, 31, 0x4B70E4u);
    ctx->pc = 0x4B70E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B70DCu;
    // 0x4b70e0: 0x8c44014c  lw          $a0, 0x14C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4B70DCu, 0x4B70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B70E4u;
label_4b70e4:
    // 0x4b70e4: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x4b70e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x4b70e8: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x4b70e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_4b70ec:
    // 0x4b70ec: 0x3442494e  ori         $v0, $v0, 0x494E
    ctx->pc = 0x4b70ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18766);
    // 0x4b70f0: 0x1082002f  beq         $a0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4B70F0u;
    {
        const bool branch_taken_0x4b70f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B70F0u;
        // 0x4b70f4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b70f0) {
            ctx->pc = 0x4B71B0u;
            goto label_4b71b0;
        }
    }
    ctx->pc = 0x4B70F8u;
    // 0x4b70f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4B70F8u;
    {
        const bool branch_taken_0x4b70f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B70F8u;
        // 0x4b70fc: 0x3c024845  lui         $v0, 0x4845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18501 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b70f8) {
            ctx->pc = 0x4B712Cu;
            goto label_4b712c;
        }
    }
    ctx->pc = 0x4B7100u;
    // 0x4b7100: 0x3c024249  lui         $v0, 0x4249
    ctx->pc = 0x4b7100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16969 << 16));
    // 0x4b7104: 0x34424e4f  ori         $v0, $v0, 0x4E4F
    ctx->pc = 0x4b7104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20047);
    // 0x4b7108: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4B7108u;
    {
        const bool branch_taken_0x4b7108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7108u;
        // 0x4b710c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7108) {
            ctx->pc = 0x4B7170u;
            goto label_4b7170;
        }
    }
    ctx->pc = 0x4B7110u;
    // 0x4b7110: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4B7110u;
    {
        const bool branch_taken_0x4b7110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7110u;
        // 0x4b7114: 0x3c024255  lui         $v0, 0x4255 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16981 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7110) {
            ctx->pc = 0x4B71B0u;
            goto label_4b71b0;
        }
    }
    ctx->pc = 0x4B7118u;
    // 0x4b7118: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4b7118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4b711c: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B711Cu;
    {
        const bool branch_taken_0x4b711c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B711Cu;
        // 0x4b7120: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b711c) {
            ctx->pc = 0x4B7170u;
            goto label_4b7170;
        }
    }
    ctx->pc = 0x4B7124u;
    // 0x4b7124: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4B7124u;
    {
        const bool branch_taken_0x4b7124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7124u;
        // 0x4b7128: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7124) {
            ctx->pc = 0x4B71B8u;
            goto label_4b71b8;
        }
    }
    ctx->pc = 0x4B712Cu;
label_4b712c:
    // 0x4b712c: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4b712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4b7130: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4B7130u;
    {
        const bool branch_taken_0x4b7130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7130u;
        // 0x4b7134: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7130) {
            ctx->pc = 0x4B7170u;
            goto label_4b7170;
        }
    }
    ctx->pc = 0x4B7138u;
    // 0x4b7138: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B7138u;
    {
        const bool branch_taken_0x4b7138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7138u;
        // 0x4b713c: 0x3c025343  lui         $v0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7138) {
            ctx->pc = 0x4B7158u;
            goto label_4b7158;
        }
    }
    ctx->pc = 0x4B7140u;
    // 0x4b7140: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x4b7140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x4b7144: 0x34425945  ori         $v0, $v0, 0x5945
    ctx->pc = 0x4b7144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22853);
    // 0x4b7148: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B7148u;
    {
        const bool branch_taken_0x4b7148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7148u;
        // 0x4b714c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7148) {
            ctx->pc = 0x4B7170u;
            goto label_4b7170;
        }
    }
    ctx->pc = 0x4B7150u;
    // 0x4b7150: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4B7150u;
    {
        const bool branch_taken_0x4b7150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7150u;
        // 0x4b7154: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7150) {
            ctx->pc = 0x4B71B8u;
            goto label_4b71b8;
        }
    }
    ctx->pc = 0x4B7158u;
label_4b7158:
    // 0x4b7158: 0x3442524e  ori         $v0, $v0, 0x524E
    ctx->pc = 0x4b7158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21070);
    // 0x4b715c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B715Cu;
    {
        const bool branch_taken_0x4b715c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B715Cu;
        // 0x4b7160: 0x3c025450  lui         $v0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b715c) {
            ctx->pc = 0x4B7170u;
            goto label_4b7170;
        }
    }
    ctx->pc = 0x4B7164u;
    // 0x4b7164: 0x34424859  ori         $v0, $v0, 0x4859
    ctx->pc = 0x4b7164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18521);
    // 0x4b7168: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B7168u;
    {
        const bool branch_taken_0x4b7168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7168u;
        // 0x4b716c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7168) {
            ctx->pc = 0x4B71B4u;
            goto label_4b71b4;
        }
    }
    ctx->pc = 0x4B7170u;
label_4b7170:
    // 0x4b7170: 0xc124402  jal         func_491008
    ctx->pc = 0x4B7170u;
    SET_GPR_U32(ctx, 31, 0x4B7178u);
    ctx->pc = 0x4B7174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7170u;
    // 0x4b7174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491008u, 0x4B7170u, 0x4B7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7178u;
label_4b7178:
    // 0x4b7178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b7178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b717c: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4B717Cu;
    {
        const bool branch_taken_0x4b717c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b717c) {
            ctx->pc = 0x4B7180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B717Cu;
            // 0x4b7180: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B71B4u;
            goto label_4b71b4;
        }
    }
    ctx->pc = 0x4B7184u;
    // 0x4b7184: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4B7184u;
    SET_GPR_U32(ctx, 31, 0x4B718Cu);
    ctx->pc = 0x4B7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7184u;
    // 0x4b7188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4B7184u, 0x4B718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B718Cu;
label_4b718c:
    // 0x4b718c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b718cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b7190: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B7190u;
    {
        const bool branch_taken_0x4b7190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b7190) {
            ctx->pc = 0x4B7194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7190u;
            // 0x4b7194: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B71B4u;
            goto label_4b71b4;
        }
    }
    ctx->pc = 0x4B7198u;
    // 0x4b7198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b7198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b719c: 0xc12442a  jal         func_4910A8
    ctx->pc = 0x4B719Cu;
    SET_GPR_U32(ctx, 31, 0x4B71A4u);
    ctx->pc = 0x4B71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B719Cu;
    // 0x4b71a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910A8u, 0x4B719Cu, 0x4B71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B71A4u;
label_4b71a4:
    // 0x4b71a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b71a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b71a8: 0xc12443c  jal         func_4910F0
    ctx->pc = 0x4B71A8u;
    SET_GPR_U32(ctx, 31, 0x4B71B0u);
    ctx->pc = 0x4B71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B71A8u;
    // 0x4b71ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910F0u, 0x4B71A8u, 0x4B71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B71B0u;
label_4b71b0:
    // 0x4b71b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b71b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4b71b4:
    // 0x4b71b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b71b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4b71b8:
    // 0x4b71b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b71b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b71bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b71bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b71c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b71c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b71c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b71c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b71c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b71c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b71cc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4b71ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b71d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B71D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B71D0u;
        // 0x4b71d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B71D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B71D8u;
}
