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

// Function: FUN_001f4d80
// Address: 0x1f4d80 - 0x1f4f80
void FUN_001f4d80_0x1f4d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f4d80_0x1f4d80");
#endif

    switch (ctx->pc) {
        case 0x1f4db8u: goto label_1f4db8;
        case 0x1f4df0u: goto label_1f4df0;
        case 0x1f4e20u: goto label_1f4e20;
        case 0x1f4e38u: goto label_1f4e38;
        case 0x1f4eacu: goto label_1f4eac;
        case 0x1f4ec4u: goto label_1f4ec4;
        case 0x1f4ed4u: goto label_1f4ed4;
        case 0x1f4f3cu: goto label_1f4f3c;
        case 0x1f4f54u: goto label_1f4f54;
        default: break;
    }

    ctx->pc = 0x1f4d80u;

    // 0x1f4d80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f4d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f4d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f4d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f4d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f4d8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f4d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4d90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f4d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f4d94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f4d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f4d98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f4d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f4d9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f4d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4da0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f4da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f4da4: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x1f4da4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1f4da8: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x1f4da8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1f4dac: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x1f4dacu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1f4db0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F4DB0u;
    SET_GPR_U32(ctx, 31, 0x1F4DB8u);
    ctx->pc = 0x1F4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4DB0u;
    // 0x1f4db4: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F4DB0u, 0x1F4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4DB8u;
label_1f4db8:
    // 0x1f4db8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f4dbc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f4dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f4dc0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f4dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f4dc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4dc8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1f4dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1f4dcc: 0x8ce72e44  lw          $a3, 0x2E44($a3)
    ctx->pc = 0x1f4dccu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912E44u));
    // 0x1f4dd0: 0x24a50b38  addiu       $a1, $a1, 0xB38
    ctx->pc = 0x1f4dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
    // 0x1f4dd4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f4dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f4dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ddc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1f4de0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f4de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4de4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f4de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f4de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4DE8u;
    SET_GPR_U32(ctx, 31, 0x1F4DF0u);
    ctx->pc = 0x1F4DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4DE8u;
    // 0x1f4dec: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4DE8u, 0x1F4DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4DF0u;
label_1f4df0:
    // 0x1f4df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4df4: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F4DF4u;
    {
        const bool branch_taken_0x1f4df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4df4) {
            ctx->pc = 0x1F4EF8u;
            goto label_1f4ef8;
        }
    }
    ctx->pc = 0x1F4DFCu;
    // 0x1f4dfc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f4dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f4e00: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f4e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f4e04: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x1f4e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1f4e08: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f4e08u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f4e0c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f4e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f4e10: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1f4e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1f4e14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1f4e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4e18: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1f4e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1f4e1c: 0x0  nop
    ctx->pc = 0x1f4e1cu;
    // NOP
label_1f4e20:
    // 0x1f4e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e24: 0x26450b78  addiu       $a1, $s2, 0xB78
    ctx->pc = 0x1f4e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2936));
    // 0x1f4e28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f4e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e2c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f4e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f4e30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4E30u;
    SET_GPR_U32(ctx, 31, 0x1F4E38u);
    ctx->pc = 0x1F4E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4E30u;
    // 0x1f4e34: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4E30u, 0x1F4E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4E38u;
label_1f4e38:
    // 0x1f4e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4e3c: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F4E3Cu;
    {
        const bool branch_taken_0x1f4e3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E3Cu;
        // 0x1f4e40: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e3c) {
            ctx->pc = 0x1F4EF8u;
            goto label_1f4ef8;
        }
    }
    ctx->pc = 0x1F4E44u;
    // 0x1f4e44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f4e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f4e48: 0x8c422e44  lw          $v0, 0x2E44($v0)
    ctx->pc = 0x1f4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E44u));
    // 0x1f4e4c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f4e50: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4E50u;
    {
        const bool branch_taken_0x1f4e50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E50u;
        // 0x1f4e54: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e50) {
            ctx->pc = 0x1F4E6Cu;
            goto label_1f4e6c;
        }
    }
    ctx->pc = 0x1F4E58u;
    // 0x1f4e58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4e5c: 0x0  nop
    ctx->pc = 0x1f4e5cu;
    // NOP
    // 0x1f4e60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4e64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4E64u;
    {
        const bool branch_taken_0x1f4e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4E64u;
        // 0x1f4e68: 0x46170002  mul.s       $f0, $f0, $f23 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4e64) {
            ctx->pc = 0x1F4E88u;
            goto label_1f4e88;
        }
    }
    ctx->pc = 0x1F4E6Cu;
label_1f4e6c:
    // 0x1f4e6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f4e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f4e70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f4e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f4e74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4e78: 0x0  nop
    ctx->pc = 0x1f4e78u;
    // NOP
    // 0x1f4e7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4e80: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f4e80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f4e84: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x1f4e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
label_1f4e88:
    // 0x1f4e88: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f4e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f4e8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f4e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4e90: 0x46160500  add.s       $f20, $f0, $f22
    ctx->pc = 0x1f4e90u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x1f4e94: 0x4614b036  c.le.s      $f22, $f20
    ctx->pc = 0x1f4e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4e98: 0x0  nop
    ctx->pc = 0x1f4e98u;
    // NOP
    // 0x1f4e9c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F4E9Cu;
    {
        const bool branch_taken_0x1f4e9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f4e9c) {
            ctx->pc = 0x1F4EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4E9Cu;
            // 0x1f4ea0: 0x4615a069  min.s       $f1, $f20, $f21 (Delay Slot)
            ctx->f[1] = std::min(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4EA4u;
            goto label_1f4ea4;
        }
    }
    ctx->pc = 0x1F4EA4u;
label_1f4ea4:
    // 0x1f4ea4: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F4EA4u;
    SET_GPR_U32(ctx, 31, 0x1F4EACu);
    ctx->pc = 0x1F4EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4EA4u;
    // 0x1f4ea8: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F4EA4u, 0x1F4EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4EACu;
label_1f4eac:
    // 0x1f4eac: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1f4eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f4eb0: 0x0  nop
    ctx->pc = 0x1f4eb0u;
    // NOP
    // 0x1f4eb4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1F4EB4u;
    {
        const bool branch_taken_0x1f4eb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4EB4u;
        // 0x1f4eb8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4eb4) {
            ctx->pc = 0x1F4EF0u;
            goto label_1f4ef0;
        }
    }
    ctx->pc = 0x1F4EBCu;
    // 0x1f4ebc: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F4EBCu;
    SET_GPR_U32(ctx, 31, 0x1F4EC4u);
    ctx->pc = 0x1F4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4EBCu;
    // 0x1f4ec0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F4EBCu, 0x1F4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4EC4u;
label_1f4ec4:
    // 0x1f4ec4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1f4ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f4ec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f4ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4ecc: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F4ECCu;
    SET_GPR_U32(ctx, 31, 0x1F4ED4u);
    ctx->pc = 0x1F4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4ECCu;
    // 0x1f4ed0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F4ECCu, 0x1F4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4ED4u;
label_1f4ed4:
    // 0x1f4ed4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ed8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4ED8u;
    {
        const bool branch_taken_0x1f4ed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4ED8u;
        // 0x1f4edc: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ed8) {
            ctx->pc = 0x1F4EF0u;
            goto label_1f4ef0;
        }
    }
    ctx->pc = 0x1F4EE0u;
    // 0x1f4ee0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4EE0u;
    {
        const bool branch_taken_0x1f4ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4ee0) {
            ctx->pc = 0x1F4EF0u;
            goto label_1f4ef0;
        }
    }
    ctx->pc = 0x1F4EE8u;
    // 0x1f4ee8: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x1f4ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f4eec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1f4eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1f4ef0:
    // 0x1f4ef0: 0x1200ffcb  beqz        $s0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1F4EF0u;
    {
        const bool branch_taken_0x1f4ef0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4EF0u;
        // 0x1f4ef4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ef0) {
            ctx->pc = 0x1F4E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f4e20;
        }
    }
    ctx->pc = 0x1F4EF8u;
label_1f4ef8:
    // 0x1f4ef8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4EF8u;
    {
        const bool branch_taken_0x1f4ef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4EF8u;
        // 0x1f4efc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ef8) {
            ctx->pc = 0x1F4F1Cu;
            goto label_1f4f1c;
        }
    }
    ctx->pc = 0x1F4F00u;
    // 0x1f4f00: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4f04: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4F04u;
    {
        const bool branch_taken_0x1f4f04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F04u;
        // 0x1f4f08: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f04) {
            ctx->pc = 0x1F4F1Cu;
            goto label_1f4f1c;
        }
    }
    ctx->pc = 0x1F4F0Cu;
    // 0x1f4f0c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4F0Cu;
    {
        const bool branch_taken_0x1f4f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F0Cu;
        // 0x1f4f10: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f0c) {
            ctx->pc = 0x1F4F1Cu;
            goto label_1f4f1c;
        }
    }
    ctx->pc = 0x1F4F14u;
    // 0x1f4f14: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4F14u;
    {
        const bool branch_taken_0x1f4f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F14u;
        // 0x1f4f18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f14) {
            ctx->pc = 0x1F4F24u;
            goto label_1f4f24;
        }
    }
    ctx->pc = 0x1F4F1Cu;
label_1f4f1c:
    // 0x1f4f1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4f24:
    // 0x1f4f24: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4F24u;
    {
        const bool branch_taken_0x1f4f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F24u;
        // 0x1f4f28: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f24) {
            ctx->pc = 0x1F4F44u;
            goto label_1f4f44;
        }
    }
    ctx->pc = 0x1F4F2Cu;
    // 0x1f4f2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4F2Cu;
    {
        const bool branch_taken_0x1f4f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F2Cu;
        // 0x1f4f30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f2c) {
            ctx->pc = 0x1F4F54u;
            goto label_1f4f54;
        }
    }
    ctx->pc = 0x1F4F34u;
    // 0x1f4f34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4F34u;
    SET_GPR_U32(ctx, 31, 0x1F4F3Cu);
    ctx->pc = 0x1F4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F34u;
    // 0x1f4f38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4F34u, 0x1F4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F3Cu;
label_1f4f3c:
    // 0x1f4f3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4F3Cu;
    {
        const bool branch_taken_0x1f4f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F3Cu;
        // 0x1f4f40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f3c) {
            ctx->pc = 0x1F4F54u;
            goto label_1f4f54;
        }
    }
    ctx->pc = 0x1F4F44u;
label_1f4f44:
    // 0x1f4f44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4F44u;
    {
        const bool branch_taken_0x1f4f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F44u;
        // 0x1f4f48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4f44) {
            ctx->pc = 0x1F4F58u;
            goto label_1f4f58;
        }
    }
    ctx->pc = 0x1F4F4Cu;
    // 0x1f4f4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4F4Cu;
    SET_GPR_U32(ctx, 31, 0x1F4F54u);
    ctx->pc = 0x1F4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4F4Cu;
    // 0x1f4f50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4F4Cu, 0x1F4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4F54u;
label_1f4f54:
    // 0x1f4f54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f4f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f4f58:
    // 0x1f4f58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f4f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4f5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f4f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f4f60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f4f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4f64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f4f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4f68: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x1f4f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1f4f6c: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x1f4f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f4f70: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x1f4f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f4f74: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1f4f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f4f78: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4F78u;
        // 0x1f4f7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4F80u;
}
