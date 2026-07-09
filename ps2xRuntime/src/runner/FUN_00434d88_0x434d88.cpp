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

// Function: FUN_00434d88
// Address: 0x434d88 - 0x434fd8
void FUN_00434d88_0x434d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434d88_0x434d88");
#endif

    switch (ctx->pc) {
        case 0x434df0u: goto label_434df0;
        case 0x434e28u: goto label_434e28;
        case 0x434ec4u: goto label_434ec4;
        case 0x434efcu: goto label_434efc;
        case 0x434fb8u: goto label_434fb8;
        default: break;
    }

    ctx->pc = 0x434d88u;

    // 0x434d88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x434d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x434d8c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x434d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x434d90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x434d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x434d94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x434d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434d98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x434d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x434d9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x434d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x434da0: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x434da0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x434da4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x434da4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x434da8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x434da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x434dac: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x434dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x434db0: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x434DB0u;
    {
        const bool branch_taken_0x434db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x434DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434DB0u;
        // 0x434db4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434db0) {
            ctx->pc = 0x434FB8u;
            goto label_434fb8;
        }
    }
    ctx->pc = 0x434DB8u;
    // 0x434db8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x434db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434dbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x434dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434dc0: 0xc60301bc  lwc1        $f3, 0x1BC($s0)
    ctx->pc = 0x434dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x434dc4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x434dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434dc8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x434dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434dcc: 0xc60201c0  lwc1        $f2, 0x1C0($s0)
    ctx->pc = 0x434dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434dd0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x434dd0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x434dd4: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x434dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x434dd8: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x434dd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x434ddc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x434ddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x434de0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x434de0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x434de4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x434de4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x434de8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x434DE8u;
    SET_GPR_U32(ctx, 31, 0x434DF0u);
    ctx->pc = 0x434DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434DE8u;
    // 0x434dec: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x434DE8u, 0x434DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434DF0u;
label_434df0:
    // 0x434df0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x434df0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x434df4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x434df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434df8: 0x0  nop
    ctx->pc = 0x434df8u;
    // NOP
    // 0x434dfc: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x434DFCu;
    {
        const bool branch_taken_0x434dfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x434E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434DFCu;
        // 0x434e00: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434dfc) {
            ctx->pc = 0x434E8Cu;
            goto label_434e8c;
        }
    }
    ctx->pc = 0x434E04u;
    // 0x434e04: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x434e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434e08: 0xc60301bc  lwc1        $f3, 0x1BC($s0)
    ctx->pc = 0x434e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x434e0c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x434e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434e10: 0xc60201c0  lwc1        $f2, 0x1C0($s0)
    ctx->pc = 0x434e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434e14: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x434e14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x434e18: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x434e18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x434e1c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x434e1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x434e20: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x434E20u;
    SET_GPR_U32(ctx, 31, 0x434E28u);
    ctx->pc = 0x434E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434E20u;
    // 0x434e24: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x434E20u, 0x434E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434E28u;
label_434e28:
    // 0x434e28: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x434e28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434e2c: 0x0  nop
    ctx->pc = 0x434e2cu;
    // NOP
    // 0x434e30: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x434E30u;
    {
        const bool branch_taken_0x434e30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x434E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434E30u;
        // 0x434e34: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x434e30) {
            ctx->pc = 0x434E8Cu;
            goto label_434e8c;
        }
    }
    ctx->pc = 0x434E38u;
    // 0x434e38: 0x4600a142  mul.s       $f5, $f20, $f0
    ctx->pc = 0x434e38u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x434e3c: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x434e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434e40: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x434e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434e44: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x434e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x434e48: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x434e48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x434e4c: 0x3c013f24  lui         $at, 0x3F24
    ctx->pc = 0x434e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16164 << 16));
    // 0x434e50: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x434e50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x434e54: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x434e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x434e58: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x434e58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x434e5c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x434e5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x434e60: 0x46050803  div.s       $f0, $f1, $f5
    ctx->pc = 0x434e60u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[5];
    // 0x434e64: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x434e64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434e68: 0x0  nop
    ctx->pc = 0x434e68u;
    // NOP
    // 0x434e6c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x434E6Cu;
    {
        const bool branch_taken_0x434e6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x434e6c) {
            ctx->pc = 0x434E8Cu;
            goto label_434e8c;
        }
    }
    ctx->pc = 0x434E74u;
    // 0x434e74: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x434e74u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x434e78: 0xc60101bc  lwc1        $f1, 0x1BC($s0)
    ctx->pc = 0x434e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434e7c: 0xc60001c0  lwc1        $f0, 0x1C0($s0)
    ctx->pc = 0x434e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434e80: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x434e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434e84: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x434e84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x434e88: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x434e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_434e8c:
    // 0x434e8c: 0x16400038  bnez        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x434E8Cu;
    {
        const bool branch_taken_0x434e8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x434E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434E8Cu;
        // 0x434e90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434e8c) {
            ctx->pc = 0x434F70u;
            goto label_434f70;
        }
    }
    ctx->pc = 0x434E94u;
    // 0x434e94: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x434e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434e98: 0xc6220030  lwc1        $f2, 0x30($s1)
    ctx->pc = 0x434e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434e9c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x434e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434ea0: 0xc6230034  lwc1        $f3, 0x34($s1)
    ctx->pc = 0x434ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x434ea4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x434ea4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x434ea8: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x434ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x434eac: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x434eacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x434eb0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x434eb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x434eb4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x434eb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x434eb8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x434eb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x434ebc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x434EBCu;
    SET_GPR_U32(ctx, 31, 0x434EC4u);
    ctx->pc = 0x434EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434EBCu;
    // 0x434ec0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x434EBCu, 0x434EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434EC4u;
label_434ec4:
    // 0x434ec4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x434ec4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x434ec8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x434ec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434ecc: 0x0  nop
    ctx->pc = 0x434eccu;
    // NOP
    // 0x434ed0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x434ED0u;
    {
        const bool branch_taken_0x434ed0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x434ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434ED0u;
        // 0x434ed4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434ed0) {
            ctx->pc = 0x434F68u;
            goto label_434f68;
        }
    }
    ctx->pc = 0x434ED8u;
    // 0x434ed8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x434ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434edc: 0xc6230030  lwc1        $f3, 0x30($s1)
    ctx->pc = 0x434edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x434ee0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x434ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434ee4: 0xc6220034  lwc1        $f2, 0x34($s1)
    ctx->pc = 0x434ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x434ee8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x434ee8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x434eec: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x434eecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x434ef0: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x434ef0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x434ef4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x434EF4u;
    SET_GPR_U32(ctx, 31, 0x434EFCu);
    ctx->pc = 0x434EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434EF4u;
    // 0x434ef8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x434EF4u, 0x434EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434EFCu;
label_434efc:
    // 0x434efc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x434efcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434f00: 0x0  nop
    ctx->pc = 0x434f00u;
    // NOP
    // 0x434f04: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x434F04u;
    {
        const bool branch_taken_0x434f04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x434F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434F04u;
        // 0x434f08: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x434f04) {
            ctx->pc = 0x434F68u;
            goto label_434f68;
        }
    }
    ctx->pc = 0x434F0Cu;
    // 0x434f0c: 0x4600a0c2  mul.s       $f3, $f20, $f0
    ctx->pc = 0x434f0cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x434f10: 0xc7a40010  lwc1        $f4, 0x10($sp)
    ctx->pc = 0x434f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x434f14: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x434f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434f18: 0xc7a50014  lwc1        $f5, 0x14($sp)
    ctx->pc = 0x434f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x434f1c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x434f1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x434f20: 0x3c013f24  lui         $at, 0x3F24
    ctx->pc = 0x434f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16164 << 16));
    // 0x434f24: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x434f24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x434f28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x434f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x434f2c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x434f2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x434f30: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x434f30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x434f34: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x434f34u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[3];
    // 0x434f38: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x434f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434f3c: 0x0  nop
    ctx->pc = 0x434f3cu;
    // NOP
    // 0x434f40: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x434F40u;
    {
        const bool branch_taken_0x434f40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x434f40) {
            ctx->pc = 0x434F68u;
            goto label_434f68;
        }
    }
    ctx->pc = 0x434F48u;
    // 0x434f48: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x434f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434f4c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x434f4cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x434f50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x434f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434f54: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x434f54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x434f58: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x434f58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x434f5c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x434f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434f60: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x434f60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x434f64: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x434f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_434f68:
    // 0x434f68: 0x52400014  beql        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x434F68u;
    {
        const bool branch_taken_0x434f68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x434f68) {
            ctx->pc = 0x434F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434F68u;
            // 0x434f6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434FBCu;
            goto label_434fbc;
        }
    }
    ctx->pc = 0x434F70u;
label_434f70:
    // 0x434f70: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x434f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x434f74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x434f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x434f78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x434f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x434f7c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x434f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434f80: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x434f80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x434f84: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x434f84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434f88: 0x0  nop
    ctx->pc = 0x434f88u;
    // NOP
    // 0x434f8c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x434F8Cu;
    {
        const bool branch_taken_0x434f8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x434f8c) {
            ctx->pc = 0x434F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434F8Cu;
            // 0x434f90: 0xae0001cc  sw          $zero, 0x1CC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434F9Cu;
            goto label_434f9c;
        }
    }
    ctx->pc = 0x434F94u;
    // 0x434f94: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x434f94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x434f98: 0xe60001cc  swc1        $f0, 0x1CC($s0)
    ctx->pc = 0x434f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
label_434f9c:
    // 0x434f9c: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x434f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x434fa0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x434fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x434fa4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x434FA4u;
    {
        const bool branch_taken_0x434fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x434FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434FA4u;
        // 0x434fa8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434fa4) {
            ctx->pc = 0x434FB8u;
            goto label_434fb8;
        }
    }
    ctx->pc = 0x434FACu;
    // 0x434fac: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x434facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x434fb0: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x434FB0u;
    SET_GPR_U32(ctx, 31, 0x434FB8u);
    ctx->pc = 0x434FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434FB0u;
    // 0x434fb4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x434FB0u, 0x434FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434FB8u;
label_434fb8:
    // 0x434fb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x434fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_434fbc:
    // 0x434fbc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x434fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x434fc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x434fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x434fc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x434fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434fc8: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x434fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x434fcc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x434fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x434fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x434FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434FD0u;
        // 0x434fd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434FD8u;
}
