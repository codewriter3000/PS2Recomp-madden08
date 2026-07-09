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

// Function: sub_00760EB8
// Address: 0x760eb8 - 0x761028
void sub_00760EB8_0x760eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760EB8_0x760eb8");
#endif

    switch (ctx->pc) {
        case 0x760f94u: goto label_760f94;
        case 0x760fa0u: goto label_760fa0;
        default: break;
    }

    ctx->pc = 0x760eb8u;

    // 0x760eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x760eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x760ebc: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x760ebcu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x760ec0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x760ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x760ec4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x760ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x760ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760ecc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x760eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760ed0: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x760ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    // 0x760ed4: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x760ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x760ed8: 0x2407ff0f  addiu       $a3, $zero, -0xF1
    ctx->pc = 0x760ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x760edc: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x760edcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x760ee0: 0xde0200b8  ld          $v0, 0xB8($s0)
    ctx->pc = 0x760ee0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x760ee4: 0x2408f0ff  addiu       $t0, $zero, -0xF01
    ctx->pc = 0x760ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963455));
    // 0x760ee8: 0xde0300b0  ld          $v1, 0xB0($s0)
    ctx->pc = 0x760ee8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x760eec: 0x24060500  addiu       $a2, $zero, 0x500
    ctx->pc = 0x760eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x760ef0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x760ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x760ef4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x760ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x760ef8: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x760ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x760efc: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x760efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
    // 0x760f00: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x760f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x760f04: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x760f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x760f08: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x760f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x760f0c: 0x3405fc00  ori         $a1, $zero, 0xFC00
    ctx->pc = 0x760f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x760f10: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x760f10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x760f14: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x760f14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x760f18: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x760f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x760f1c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x760f1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x760f20: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x760f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x760f24: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x760f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x760f28: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x760f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x760f2c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x760f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x760f30: 0x34840fff  ori         $a0, $a0, 0xFFF
    ctx->pc = 0x760f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4095);
    // 0x760f34: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x760f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x760f38: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x760f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x760f3c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x760f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x760f40: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x760f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x760f44: 0x528bc  dsll32      $a1, $a1, 2
    ctx->pc = 0x760f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 2));
    // 0x760f48: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x760f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x760f4c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x760f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x760f50: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x760f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x760f54: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x760f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x760f58: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x760f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
    // 0x760f5c: 0x3c04fff0  lui         $a0, 0xFFF0
    ctx->pc = 0x760f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65520 << 16));
    // 0x760f60: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x760f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x760f64: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x760f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x760f68: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x760f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x760f6c: 0x3405a000  ori         $a1, $zero, 0xA000
    ctx->pc = 0x760f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x760f70: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x760f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x760f74: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x760f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x760f78: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x760f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x760f7c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x760f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x760f80: 0xfe0300b0  sd          $v1, 0xB0($s0)
    ctx->pc = 0x760f80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 3));
    // 0x760f84: 0xfe0200b8  sd          $v0, 0xB8($s0)
    ctx->pc = 0x760f84u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 184), GPR_U64(ctx, 2));
    // 0x760f88: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x760f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x760f8c: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x760F8Cu;
    SET_GPR_U32(ctx, 31, 0x760F94u);
    ctx->pc = 0x760F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760F8Cu;
    // 0x760f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x760F8Cu, 0x760F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760F94u;
label_760f94:
    // 0x760f94: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x760f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x760f98: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x760F98u;
    SET_GPR_U32(ctx, 31, 0x760FA0u);
    ctx->pc = 0x760F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760F98u;
    // 0x760f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x760F98u, 0x760FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760FA0u;
label_760fa0:
    // 0x760fa0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x760fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x760fa4: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x760fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
    // 0x760fa8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x760fa8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x878950u));
    // 0x760fac: 0x4be1c1bf  vmulaw.xyzw $ACC, $vf24, $vf1w
    ctx->pc = 0x760facu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x760fb0: 0x4be1b8be  vmaddaz.xyzw $ACC, $vf23, $vf1z
    ctx->pc = 0x760fb0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[23], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x760fb4: 0x4be1b0bd  vmadday.xyzw $ACC, $vf22, $vf1y
    ctx->pc = 0x760fb4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[22], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x760fb8: 0x4be1a848  vmaddx.xyzw $vf1, $vf21, $vf1x
    ctx->pc = 0x760fb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[21], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x760fbc: 0xd84e0010  lqc2        $vf14, 0x10($v0)
    ctx->pc = 0x760fbcu;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x760fc0: 0xd84f0020  lqc2        $vf15, 0x20($v0)
    ctx->pc = 0x760fc0u;
    ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x760fc4: 0x4a4ece5b  vmulw.z     $vf25, $vf25, $vf14w
    ctx->pc = 0x760fc4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x760fc8: 0x4a4ed69b  vmulw.z     $vf26, $vf26, $vf14w
    ctx->pc = 0x760fc8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x760fcc: 0xfa0100a0  sqc2        $vf1, 0xA0($s0)
    ctx->pc = 0x760fccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x760fd0: 0xfa190050  sqc2        $vf25, 0x50($s0)
    ctx->pc = 0x760fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x760fd4: 0xfa1a0060  sqc2        $vf26, 0x60($s0)
    ctx->pc = 0x760fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x760fd8: 0xfa0e0070  sqc2        $vf14, 0x70($s0)
    ctx->pc = 0x760fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x760fdc: 0xfa0f0080  sqc2        $vf15, 0x80($s0)
    ctx->pc = 0x760fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x760fe0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x760fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x760fe4: 0x3c030000  lui         $v1, 0x0
    ctx->pc = 0x760fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)0 << 16));
    // 0x760fe8: 0xc44189b0  lwc1        $f1, -0x7650($v0)
    ctx->pc = 0x760fe8u;
    { uint32_t bits = FAST_READ32(0x8789B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x760fec: 0x24630000  addiu       $v1, $v1, 0x0
    ctx->pc = 0x760fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 0));
    // 0x760ff0: 0x244289b0  addiu       $v0, $v0, -0x7650
    ctx->pc = 0x760ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937008));
    // 0x760ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760ff8: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x760ff8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x760ffc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x760ffcu;
    { uint32_t bits = FAST_READ32(0x8789B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761000: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x761000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x761004: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x761004u;
    { uint32_t bits = FAST_READ32(0x8789B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761008: 0xe6010098  swc1        $f1, 0x98($s0)
    ctx->pc = 0x761008u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x76100c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x76100cu;
    { uint32_t bits = FAST_READ32(0x8789BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761010: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x761010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x761014: 0xe600009c  swc1        $f0, 0x9C($s0)
    ctx->pc = 0x761014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
    // 0x761018: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x761018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76101c: 0x3e00008  jr          $ra
    ctx->pc = 0x76101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76101Cu;
        // 0x761020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761024u;
    // 0x761024: 0x0  nop
    ctx->pc = 0x761024u;
    // NOP
}
