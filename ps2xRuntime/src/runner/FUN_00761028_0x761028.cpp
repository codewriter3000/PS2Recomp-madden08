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

// Function: FUN_00761028
// Address: 0x761028 - 0x7611c8
void FUN_00761028_0x761028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00761028_0x761028");
#endif

    switch (ctx->pc) {
        case 0x761104u: goto label_761104;
        case 0x761110u: goto label_761110;
        default: break;
    }

    ctx->pc = 0x761028u;

    // 0x761028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x761028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76102c: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x76102cu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x761030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x761030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x761034: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x761034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x761038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x761038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76103c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76103cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761040: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x761040u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    // 0x761044: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x761044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x761048: 0x2407ff0f  addiu       $a3, $zero, -0xF1
    ctx->pc = 0x761048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x76104c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x76104cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x761050: 0xde0200b8  ld          $v0, 0xB8($s0)
    ctx->pc = 0x761050u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x761054: 0x2408f0ff  addiu       $t0, $zero, -0xF01
    ctx->pc = 0x761054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963455));
    // 0x761058: 0xde0300b0  ld          $v1, 0xB0($s0)
    ctx->pc = 0x761058u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x76105c: 0x24060500  addiu       $a2, $zero, 0x500
    ctx->pc = 0x76105cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x761060: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x761060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x761064: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x761064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x761068: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x761068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x76106c: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x76106cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
    // 0x761070: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x761070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x761074: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x761074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x761078: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x761078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x76107c: 0x3405fc00  ori         $a1, $zero, 0xFC00
    ctx->pc = 0x76107cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x761080: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x761080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x761084: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x761084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x761088: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x761088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x76108c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x76108cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x761090: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x761090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x761094: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x761094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x761098: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x761098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x76109c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x76109cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7610a0: 0x34840fff  ori         $a0, $a0, 0xFFF
    ctx->pc = 0x7610a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4095);
    // 0x7610a4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7610a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7610a8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7610a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7610ac: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7610acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7610b0: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7610b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7610b4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x7610b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7610b8: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x7610b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7610bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7610bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7610c0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7610c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7610c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7610c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7610c8: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x7610c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
    // 0x7610cc: 0x3c04fff0  lui         $a0, 0xFFF0
    ctx->pc = 0x7610ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65520 << 16));
    // 0x7610d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7610d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7610d4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7610d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7610d8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7610d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7610dc: 0x3405a000  ori         $a1, $zero, 0xA000
    ctx->pc = 0x7610dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x7610e0: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x7610e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x7610e4: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x7610e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x7610e8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7610e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7610ec: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7610ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7610f0: 0xfe0300b0  sd          $v1, 0xB0($s0)
    ctx->pc = 0x7610f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 3));
    // 0x7610f4: 0xfe0200b8  sd          $v0, 0xB8($s0)
    ctx->pc = 0x7610f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 184), GPR_U64(ctx, 2));
    // 0x7610f8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7610f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7610fc: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x7610FCu;
    SET_GPR_U32(ctx, 31, 0x761104u);
    ctx->pc = 0x761100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7610FCu;
    // 0x761100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7610FCu, 0x761104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761104u;
label_761104:
    // 0x761104: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x761104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x761108: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x761108u;
    SET_GPR_U32(ctx, 31, 0x761110u);
    ctx->pc = 0x76110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761108u;
    // 0x76110c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x761108u, 0x761110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761110u;
label_761110:
    // 0x761110: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x761110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x761114: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x761114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x761118: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x761118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x76111c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76111cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761120: 0x3c013f55  lui         $at, 0x3F55
    ctx->pc = 0x761120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16213 << 16));
    // 0x761124: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x761124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x761128: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76112c: 0x24428980  addiu       $v0, $v0, -0x7680
    ctx->pc = 0x76112cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936960));
    // 0x761130: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x761130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8789A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8789A8u, _value); } while (0); }
    // 0x761134: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x761134u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8789ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8789ACu, _value); } while (0); }
    // 0x761138: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x761138u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x878980u));
    // 0x76113c: 0xd84e0010  lqc2        $vf14, 0x10($v0)
    ctx->pc = 0x76113cu;
    ctx->vu0_vf[14] = _mm_castsi128_ps(FAST_READ128(0x878990u));
    // 0x761140: 0xd84f0020  lqc2        $vf15, 0x20($v0)
    ctx->pc = 0x761140u;
    ctx->vu0_vf[15] = _mm_castsi128_ps(FAST_READ128(0x8789A0u));
    // 0x761144: 0x4b8fad5b  vmulw.xy    $vf21, $vf21, $vf15w
    ctx->pc = 0x761144u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[21], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[21] = _mm_blendv_ps(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
    // 0x761148: 0x4b8fb59b  vmulw.xy    $vf22, $vf22, $vf15w
    ctx->pc = 0x761148u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[22], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[22] = _mm_blendv_ps(ctx->vu0_vf[22], res, _mm_castsi128_ps(mask)); }
    // 0x76114c: 0x4b8fbddb  vmulw.xy    $vf23, $vf23, $vf15w
    ctx->pc = 0x76114cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[23], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[23] = _mm_blendv_ps(ctx->vu0_vf[23], res, _mm_castsi128_ps(mask)); }
    // 0x761150: 0x4b8fc61b  vmulw.xy    $vf24, $vf24, $vf15w
    ctx->pc = 0x761150u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x761154: 0x4b8fce5a  vmulz.xy    $vf25, $vf25, $vf15z
    ctx->pc = 0x761154u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x761158: 0x4be1c1bf  vmulaw.xyzw $ACC, $vf24, $vf1w
    ctx->pc = 0x761158u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x76115c: 0x4be1b8be  vmaddaz.xyzw $ACC, $vf23, $vf1z
    ctx->pc = 0x76115cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[23], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x761160: 0x4be1b0bd  vmadday.xyzw $ACC, $vf22, $vf1y
    ctx->pc = 0x761160u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[22], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x761164: 0x4be1a848  vmaddx.xyzw $vf1, $vf21, $vf1x
    ctx->pc = 0x761164u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[21], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x761168: 0x4a4ece5b  vmulw.z     $vf25, $vf25, $vf14w
    ctx->pc = 0x761168u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x76116c: 0x4a4ed69b  vmulw.z     $vf26, $vf26, $vf14w
    ctx->pc = 0x76116cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x761170: 0xfa0100a0  sqc2        $vf1, 0xA0($s0)
    ctx->pc = 0x761170u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x761174: 0xfa190050  sqc2        $vf25, 0x50($s0)
    ctx->pc = 0x761174u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x761178: 0xfa1a0060  sqc2        $vf26, 0x60($s0)
    ctx->pc = 0x761178u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x76117c: 0xfa0e0070  sqc2        $vf14, 0x70($s0)
    ctx->pc = 0x76117cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x761180: 0xfa0f0080  sqc2        $vf15, 0x80($s0)
    ctx->pc = 0x761180u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x761184: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x761184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x761188: 0x3c030000  lui         $v1, 0x0
    ctx->pc = 0x761188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)0 << 16));
    // 0x76118c: 0xc44189c0  lwc1        $f1, -0x7640($v0)
    ctx->pc = 0x76118cu;
    { uint32_t bits = FAST_READ32(0x8789C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761190: 0x24630000  addiu       $v1, $v1, 0x0
    ctx->pc = 0x761190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 0));
    // 0x761194: 0x244289c0  addiu       $v0, $v0, -0x7640
    ctx->pc = 0x761194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937024));
    // 0x761198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x761198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76119c: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x76119cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x7611a0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x7611a0u;
    { uint32_t bits = FAST_READ32(0x8789C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7611a4: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x7611a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x7611a8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x7611a8u;
    { uint32_t bits = FAST_READ32(0x8789C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7611ac: 0xe6010098  swc1        $f1, 0x98($s0)
    ctx->pc = 0x7611acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x7611b0: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x7611b0u;
    { uint32_t bits = FAST_READ32(0x8789CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7611b4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7611b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x7611b8: 0xe600009c  swc1        $f0, 0x9C($s0)
    ctx->pc = 0x7611b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
    // 0x7611bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7611bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7611c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7611C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7611C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7611C0u;
        // 0x7611c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7611C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7611C8u;
}
