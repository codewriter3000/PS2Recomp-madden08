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

// Function: sub_006189C0
// Address: 0x6189c0 - 0x618b58
void sub_006189C0_0x6189c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006189C0_0x6189c0");
#endif

    switch (ctx->pc) {
        case 0x618a68u: goto label_618a68;
        default: break;
    }

    ctx->pc = 0x6189c0u;

    // 0x6189c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6189c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6189c4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x6189c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x6189c8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x6189c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x6189cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6189ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6189d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6189d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6189d4: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x6189d4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x6189d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6189d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6189dc: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x6189dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6189e0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x6189e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x6189e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6189e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6189e8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6189e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6189ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6189ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6189f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6189f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6189f4: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x6189f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x6189f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6189f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6189fc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x6189fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x618a00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x618a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618a04: 0x0  nop
    ctx->pc = 0x618a04u;
    // NOP
    // 0x618a08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x618a08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x618a0c: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x618a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x618a10: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x618a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x618a14: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x618a14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x618a18: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x618a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x618a1c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x618a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x618a20: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x618a20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x618a24: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x618a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618a28: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x618a28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x618a2c: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x618a2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x618a30: 0x46016002  mul.s       $f0, $f12, $f1
    ctx->pc = 0x618a30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x618a34: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x618A34u;
    {
        const bool branch_taken_0x618a34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x618A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618A34u;
        // 0x618a38: 0x46006541  sub.s       $f21, $f12, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618a34) {
            ctx->pc = 0x618A98u;
            goto label_618a98;
        }
    }
    ctx->pc = 0x618A3Cu;
    // 0x618a3c: 0x46041801  sub.s       $f0, $f3, $f4
    ctx->pc = 0x618a3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x618a40: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x618a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x618a44: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x618a44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x618a48: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x618a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x618a4c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x618a4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x618a50: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x618a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x618a54: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x618a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x618a58: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x618a58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x618a5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x618a5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x618a60: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x618A60u;
    SET_GPR_U32(ctx, 31, 0x618A68u);
    ctx->pc = 0x618A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618A60u;
    // 0x618a64: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x618A60u, 0x618A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618A68u;
label_618a68:
    // 0x618a68: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x618a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x618a6c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x618a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x618a70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x618a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618a74: 0x46160082  mul.s       $f2, $f0, $f22
    ctx->pc = 0x618a74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x618a78: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x618a78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x618a7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x618a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x618a80: 0x46161580  add.s       $f22, $f2, $f22
    ctx->pc = 0x618a80u;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[22]);
    // 0x618a84: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x618a84u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x618a88: 0x4617b5a9  min.s       $f22, $f22, $f23
    ctx->pc = 0x618a88u;
    ctx->f[22] = std::min(ctx->f[22], ctx->f[23]);
    // 0x618a8c: 0x4617a529  min.s       $f20, $f20, $f23
    ctx->pc = 0x618a8cu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[23]);
    // 0x618a90: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x618a90u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x618a94: 0x4603ad68  max.s       $f21, $f21, $f3
    ctx->pc = 0x618a94u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[3]);
label_618a98:
    // 0x618a98: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x618a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x618a9c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x618a9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x618aa0: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x618aa0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x618aa4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x618aa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x618aa8: 0x46160028  max.s       $f0, $f0, $f22
    ctx->pc = 0x618aa8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[22]);
    // 0x618aac: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x618aacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618ab0: 0x0  nop
    ctx->pc = 0x618ab0u;
    // NOP
    // 0x618ab4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x618AB4u;
    {
        const bool branch_taken_0x618ab4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x618AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618AB4u;
        // 0x618ab8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x618ab4) {
            ctx->pc = 0x618ADCu;
            goto label_618adc;
        }
    }
    ctx->pc = 0x618ABCu;
    // 0x618abc: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x618abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x618ac0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x618ac0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x618ac4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x618ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618ac8: 0x0  nop
    ctx->pc = 0x618ac8u;
    // NOP
    // 0x618acc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x618accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618ad0: 0x0  nop
    ctx->pc = 0x618ad0u;
    // NOP
    // 0x618ad4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x618AD4u;
    {
        const bool branch_taken_0x618ad4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x618ad4) {
            ctx->pc = 0x618AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618AD4u;
            // 0x618ad8: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x618ADCu;
            goto label_618adc;
        }
    }
    ctx->pc = 0x618ADCu;
label_618adc:
    // 0x618adc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x618adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x618ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x618ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618ae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x618ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x618ae8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x618ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618aec: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x618aecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x618af0: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x618af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x618af4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x618af4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x618af8: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x618af8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x618afc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x618afcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x618b00: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x618b00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x618b04: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x618b04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618b08: 0x0  nop
    ctx->pc = 0x618b08u;
    // NOP
    // 0x618b0c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x618B0Cu;
    {
        const bool branch_taken_0x618b0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x618B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618B0Cu;
        // 0x618b10: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x618b0c) {
            ctx->pc = 0x618B34u;
            goto label_618b34;
        }
    }
    ctx->pc = 0x618B14u;
    // 0x618b14: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x618b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x618b18: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x618b18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x618b1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x618b1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618b20: 0x0  nop
    ctx->pc = 0x618b20u;
    // NOP
    // 0x618b24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x618b24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618b28: 0x0  nop
    ctx->pc = 0x618b28u;
    // NOP
    // 0x618b2c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x618B2Cu;
    {
        const bool branch_taken_0x618b2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x618b2c) {
            ctx->pc = 0x618B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618B2Cu;
            // 0x618b30: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x618B34u;
            goto label_618b34;
        }
    }
    ctx->pc = 0x618B34u;
label_618b34:
    // 0x618b34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x618b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618b3c: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x618b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x618b40: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x618b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x618b44: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x618b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x618b48: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x618b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x618b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x618B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618B4Cu;
        // 0x618b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618B54u;
    // 0x618b54: 0x0  nop
    ctx->pc = 0x618b54u;
    // NOP
}
