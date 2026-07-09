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

// Function: sub_007F4D38
// Address: 0x7f4d38 - 0x7f4e80
void sub_007F4D38_0x7f4d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4D38_0x7f4d38");
#endif

    switch (ctx->pc) {
        case 0x7f4d88u: goto label_7f4d88;
        default: break;
    }

    ctx->pc = 0x7f4d38u;

    // 0x7f4d38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f4d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f4d3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f4d40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4d44: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x7f4d44u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7f4d48: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x7f4d48u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7f4d4c: 0x46009686  mov.s       $f26, $f18
    ctx->pc = 0x7f4d4cu;
    ctx->f[26] = FPU_MOV_S(ctx->f[18]);
    // 0x7f4d50: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x7f4d50u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7f4d54: 0x46006646  mov.s       $f25, $f12
    ctx->pc = 0x7f4d54u;
    ctx->f[25] = FPU_MOV_S(ctx->f[12]);
    // 0x7f4d58: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7f4d58u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7f4d5c: 0x46007606  mov.s       $f24, $f14
    ctx->pc = 0x7f4d5cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[14]);
    // 0x7f4d60: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7f4d60u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f4d64: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x7f4d64u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x7f4d68: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4d68u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7f4d6c: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x7f4d6cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x7f4d70: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4d70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f4d74: 0x46008d46  mov.s       $f21, $f17
    ctx->pc = 0x7f4d74u;
    ctx->f[21] = FPU_MOV_S(ctx->f[17]);
    // 0x7f4d78: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x7f4d78u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x7f4d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4d80: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x7F4D80u;
    SET_GPR_U32(ctx, 31, 0x7F4D88u);
    ctx->pc = 0x7F4D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4D80u;
    // 0x7f4d84: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x7F4D80u, 0x7F4D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4D88u;
label_7f4d88:
    // 0x7f4d88: 0x4618b0c1  sub.s       $f3, $f22, $f24
    ctx->pc = 0x7f4d88u;
    ctx->f[3] = FPU_SUB_S(ctx->f[22], ctx->f[24]);
    // 0x7f4d8c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f4d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f4d90: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7f4d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7f4d94: 0x4615a880  add.s       $f2, $f21, $f21
    ctx->pc = 0x7f4d94u;
    ctx->f[2] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x7f4d98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f4d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f4d9c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x7f4d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x7f4da0: 0x4614a981  sub.s       $f6, $f21, $f20
    ctx->pc = 0x7f4da0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x7f4da4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7f4da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7f4da8: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x7f4da8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x7f4dac: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7f4dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7f4db0: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x7f4db0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x7f4db4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7f4db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4db8: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x7f4db8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x7f4dbc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7f4dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x7f4dc0: 0x46142103  div.s       $f4, $f4, $f20
    ctx->pc = 0x7f4dc0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[20];
    // 0x7f4dc4: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x7f4dc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x7f4dc8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7f4dc8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7f4dcc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x7f4dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x7f4dd0: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x7f4dd0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
    // 0x7f4dd4: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x7f4dd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7f4dd8: 0x4619b940  add.s       $f5, $f23, $f25
    ctx->pc = 0x7f4dd8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[23], ctx->f[25]);
    // 0x7f4ddc: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x7f4ddcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x7f4de0: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x7f4de0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x7f4de4: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x7f4de4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x7f4de8: 0x4619bdc1  sub.s       $f23, $f23, $f25
    ctx->pc = 0x7f4de8u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[25]);
    // 0x7f4dec: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x7f4decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x7f4df0: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x7f4df0u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x7f4df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4df8: 0x46061083  div.s       $f2, $f2, $f6
    ctx->pc = 0x7f4df8u;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[6];
    // 0x7f4dfc: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x7f4dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x7f4e00: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x7f4e00u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
    // 0x7f4e04: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x7f4e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7f4e08: 0x4603b583  div.s       $f22, $f22, $f3
    ctx->pc = 0x7f4e08u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[22] = ctx->f[22] / ctx->f[3];
    // 0x7f4e0c: 0x4603a0c3  div.s       $f3, $f20, $f3
    ctx->pc = 0x7f4e0cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[3] = ctx->f[20] / ctx->f[3];
    // 0x7f4e10: 0x46172943  div.s       $f5, $f5, $f23
    ctx->pc = 0x7f4e10u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[5] = ctx->f[5] / ctx->f[23];
    // 0x7f4e14: 0x46003803  div.s       $f0, $f7, $f0
    ctx->pc = 0x7f4e14u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[7] * 0.0f); } else ctx->f[0] = ctx->f[7] / ctx->f[0];
    // 0x7f4e18: 0x4606ad43  div.s       $f21, $f21, $f6
    ctx->pc = 0x7f4e18u;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[6];
    // 0x7f4e1c: 0x4617a503  div.s       $f20, $f20, $f23
    ctx->pc = 0x7f4e1cu;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[23];
    // 0x7f4e20: 0x461a1082  mul.s       $f2, $f2, $f26
    ctx->pc = 0x7f4e20u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[26]);
    // 0x7f4e24: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7f4e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7f4e28: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x7f4e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x7f4e2c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7f4e2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7f4e30: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x7f4e30u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7f4e34: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7f4e34u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7f4e38: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x7f4e38u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x7f4e3c: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x7f4e3cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x7f4e40: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x7f4e40u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x7f4e44: 0xe6050020  swc1        $f5, 0x20($s0)
    ctx->pc = 0x7f4e44u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x7f4e48: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x7f4e48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7f4e4c: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x7f4e4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7f4e50: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7f4e50u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7f4e54: 0xe6160024  swc1        $f22, 0x24($s0)
    ctx->pc = 0x7f4e54u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x7f4e58: 0xe6150028  swc1        $f21, 0x28($s0)
    ctx->pc = 0x7f4e58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x7f4e5c: 0xe6020038  swc1        $f2, 0x38($s0)
    ctx->pc = 0x7f4e5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x7f4e60: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x7f4e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x7f4e64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4e68: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7f4e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7f4e6c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f4e70: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f4e74: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4E74u;
        // 0x7f4e78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4E7Cu;
    // 0x7f4e7c: 0x0  nop
    ctx->pc = 0x7f4e7cu;
    // NOP
}
