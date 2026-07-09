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

// Function: FUN_002c4cf0
// Address: 0x2c4cf0 - 0x2c4e00
void FUN_002c4cf0_0x2c4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4cf0_0x2c4cf0");
#endif

    switch (ctx->pc) {
        case 0x2c4d30u: goto label_2c4d30;
        case 0x2c4d6cu: goto label_2c4d6c;
        case 0x2c4d78u: goto label_2c4d78;
        case 0x2c4ddcu: goto label_2c4ddc;
        default: break;
    }

    ctx->pc = 0x2c4cf0u;

    // 0x2c4cf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c4cf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c4cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c4cf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c4cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4cfc: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x2c4cfcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2c4d00: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x2c4d00u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2c4d04: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x2c4d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x2c4d08: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x2c4d08u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2c4d0c: 0x460075c6  mov.s       $f23, $f14
    ctx->pc = 0x2c4d0cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[14]);
    // 0x2c4d10: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x2c4d10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2c4d14: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x2c4d14u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x2c4d18: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x2c4d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x2c4d1c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x2c4d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x2c4d20: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x2c4d20u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x2c4d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4d28: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x2C4D28u;
    SET_GPR_U32(ctx, 31, 0x2C4D30u);
    ctx->pc = 0x2C4D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4D28u;
    // 0x2c4d2c: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x2C4D28u, 0x2C4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4D30u;
label_2c4d30:
    // 0x2c4d30: 0x4600c003  div.s       $f0, $f24, $f0
    ctx->pc = 0x2c4d30u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[24] * 0.0f); } else ctx->f[0] = ctx->f[24] / ctx->f[0];
    // 0x2c4d34: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2c4d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2c4d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c4d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c4d3c: 0x3c0145bb  lui         $at, 0x45BB
    ctx->pc = 0x2c4d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17851 << 16));
    // 0x2c4d40: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x2c4d40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x2c4d44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2c4d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c4d48: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x2c4d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x2c4d4c: 0x3c01392e  lui         $at, 0x392E
    ctx->pc = 0x2c4d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14638 << 16));
    // 0x2c4d50: 0x3421c33e  ori         $at, $at, 0xC33E
    ctx->pc = 0x2c4d50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49982);
    // 0x2c4d54: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2c4d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c4d58: 0x4602bdc0  add.s       $f23, $f23, $f2
    ctx->pc = 0x2c4d58u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x2c4d5c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2c4d5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2c4d60: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2c4d60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2c4d64: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x2C4D64u;
    SET_GPR_U32(ctx, 31, 0x2C4D6Cu);
    ctx->pc = 0x2C4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4D64u;
    // 0x2c4d68: 0x4601bdc2  mul.s       $f23, $f23, $f1 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x2C4D64u, 0x2C4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4D6Cu;
label_2c4d6c:
    // 0x2c4d6c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2c4d6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2c4d70: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x2C4D70u;
    SET_GPR_U32(ctx, 31, 0x2C4D78u);
    ctx->pc = 0x2C4D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4D70u;
    // 0x2c4d74: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x2C4D70u, 0x2C4D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4D78u;
label_2c4d78:
    // 0x2c4d78: 0x4614c503  div.s       $f20, $f24, $f20
    ctx->pc = 0x2c4d78u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[24] * 0.0f); } else ctx->f[20] = ctx->f[24] / ctx->f[20];
    // 0x2c4d7c: 0x3c0143a0  lui         $at, 0x43A0
    ctx->pc = 0x2c4d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17312 << 16));
    // 0x2c4d80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c4d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c4d84: 0x0  nop
    ctx->pc = 0x2c4d84u;
    // NOP
    // 0x2c4d88: 0x0  nop
    ctx->pc = 0x2c4d88u;
    // NOP
    // 0x2c4d8c: 0x4600c003  div.s       $f0, $f24, $f0
    ctx->pc = 0x2c4d8cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[24] * 0.0f); } else ctx->f[0] = ctx->f[24] / ctx->f[0];
    // 0x2c4d90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4d94: 0x4601b581  sub.s       $f22, $f22, $f1
    ctx->pc = 0x2c4d94u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x2c4d98: 0xe6170008  swc1        $f23, 0x8($s0)
    ctx->pc = 0x2c4d98u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2c4d9c: 0x4618ad41  sub.s       $f21, $f21, $f24
    ctx->pc = 0x2c4d9cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[24]);
    // 0x2c4da0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c4da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4da4: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x2c4da4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x2c4da8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c4da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4dac: 0x3c08ffc0  lui         $t0, 0xFFC0
    ctx->pc = 0x2c4dacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65472 << 16));
    // 0x2c4db0: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x2c4db0u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
    // 0x2c4db4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c4db4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c4db8: 0x4617a501  sub.s       $f20, $f20, $f23
    ctx->pc = 0x2c4db8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[23]);
    // 0x2c4dbc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x2c4dbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x2c4dc0: 0x4614ad42  mul.s       $f21, $f21, $f20
    ctx->pc = 0x2c4dc0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x2c4dc4: 0x4614b582  mul.s       $f22, $f22, $f20
    ctx->pc = 0x2c4dc4u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x2c4dc8: 0x4618ad40  add.s       $f21, $f21, $f24
    ctx->pc = 0x2c4dc8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
    // 0x2c4dcc: 0x4601b580  add.s       $f22, $f22, $f1
    ctx->pc = 0x2c4dccu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x2c4dd0: 0xe6150004  swc1        $f21, 0x4($s0)
    ctx->pc = 0x2c4dd0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2c4dd4: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x2C4DD4u;
    SET_GPR_U32(ctx, 31, 0x2C4DDCu);
    ctx->pc = 0x2C4DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4DD4u;
    // 0x2c4dd8: 0xe6160000  swc1        $f22, 0x0($s0) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x2C4DD4u, 0x2C4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4DDCu;
label_2c4ddc:
    // 0x2c4ddc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c4ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4de4: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x2c4de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2c4de8: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x2c4de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2c4dec: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x2c4decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2c4df0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x2c4df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2c4df4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x2c4df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c4df8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4DF8u;
        // 0x2c4dfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4E00u;
}
