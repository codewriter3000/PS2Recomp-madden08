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

// Function: FUN_007c3960
// Address: 0x7c3960 - 0x7c3aa8
void FUN_007c3960_0x7c3960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3960_0x7c3960");
#endif

    ctx->pc = 0x7c3960u;

    // 0x7c3960: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x7c3960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c3964: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c3964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c3968: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x7c3968u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c396c: 0x3c0b0040  lui         $t3, 0x40
    ctx->pc = 0x7c396cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)64 << 16));
    // 0x7c3970: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x7c3970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x7c3974: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x7c3974u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c3978: 0x8c8a000c  lw          $t2, 0xC($a0)
    ctx->pc = 0x7c3978u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c397c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x7c397cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x7c3980: 0x81a00  sll         $v1, $t0, 8
    ctx->pc = 0x7c3980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x7c3984: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7c3984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7c3988: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x7c3988u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x7c398c: 0x91200  sll         $v0, $t1, 8
    ctx->pc = 0x7c398cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x7c3990: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7c3990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7c3994: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x7c3994u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x7c3998: 0xa1a00  sll         $v1, $t2, 8
    ctx->pc = 0x7c3998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x7c399c: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x7c399cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x7c39a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7c39a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7c39a4: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x7c39a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x7c39a8: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x7c39a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x7c39ac: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x7c39acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x7c39b0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7c39b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x7c39b4: 0x73a03  sra         $a3, $a3, 8
    ctx->pc = 0x7c39b4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 8));
    // 0x7c39b8: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x7c39b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x7c39bc: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x7c39bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x7c39c0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7c39c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7c39c4: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x7c39c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x7c39c8: 0x84203  sra         $t0, $t0, 8
    ctx->pc = 0x7c39c8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 8));
    // 0x7c39cc: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x7c39ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x7c39d0: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x7c39d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x7c39d4: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x7c39d4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x7c39d8: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x7c39d8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x7c39dc: 0x3c0c0096  lui         $t4, 0x96
    ctx->pc = 0x7c39dcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)150 << 16));
    // 0x7c39e0: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7c39e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x7c39e4: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x7c39e4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x7c39e8: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x7c39e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x7c39ec: 0x258c85d0  addiu       $t4, $t4, -0x7A30
    ctx->pc = 0x7c39ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294936016));
    // 0x7c39f0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x7c39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c39f4: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x7c39f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c39f8: 0xd84c0000  lqc2        $vf12, 0x0($v0)
    ctx->pc = 0x7c39f8u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c39fc: 0xd9880000  lqc2        $vf8, 0x0($t4)
    ctx->pc = 0x7c39fcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x7c3a00: 0xd9890010  lqc2        $vf9, 0x10($t4)
    ctx->pc = 0x7c3a00u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x7c3a04: 0xd98a0020  lqc2        $vf10, 0x20($t4)
    ctx->pc = 0x7c3a04u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x7c3a08: 0x4be1093f  vitof15.xyzw $vf1, $vf1
    ctx->pc = 0x7c3a08u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a0c: 0x4bec613f  vitof15.xyzw $vf12, $vf12
    ctx->pc = 0x7c3a0cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[12]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a10: 0x4bea0858  vmulx.xyzw  $vf1, $vf1, $vf10x
    ctx->pc = 0x7c3a10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a14: 0x4bea6318  vmulx.xyzw  $vf12, $vf12, $vf10x
    ctx->pc = 0x7c3a14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a18: 0x4be10aea  vmul.xyzw   $vf11, $vf1, $vf1
    ctx->pc = 0x7c3a18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a1c: 0x4be158ea  vmul.xyzw   $vf3, $vf11, $vf1
    ctx->pc = 0x7c3a1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a20: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a24: 0x4be819bc  vmulax.xyzw $ACC, $vf3, $vf8x
    ctx->pc = 0x7c3a24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a28: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a2c: 0x4be810bd  vmadday.xyzw $ACC, $vf2, $vf8y
    ctx->pc = 0x7c3a2cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a30: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a34: 0x4be818be  vmaddaz.xyzw $ACC, $vf3, $vf8z
    ctx->pc = 0x7c3a34u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a38: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a3c: 0x4be810bf  vmaddaw.xyzw $ACC, $vf2, $vf8w
    ctx->pc = 0x7c3a3cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a40: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a44: 0x4be918bc  vmaddax.xyzw $ACC, $vf3, $vf9x
    ctx->pc = 0x7c3a44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a48: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a4c: 0x4be910bd  vmadday.xyzw $ACC, $vf2, $vf9y
    ctx->pc = 0x7c3a4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a50: 0x4bec62ea  vmul.xyzw   $vf11, $vf12, $vf12
    ctx->pc = 0x7c3a50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], ctx->vu0_vf[12]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a54: 0x4be918be  vmaddaz.xyzw $ACC, $vf3, $vf9z
    ctx->pc = 0x7c3a54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a58: 0x4be9084b  vmaddw.xyzw $vf1, $vf1, $vf9w
    ctx->pc = 0x7c3a58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c3a5c: 0x4bec58ea  vmul.xyzw   $vf3, $vf11, $vf12
    ctx->pc = 0x7c3a5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[12]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a60: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a64: 0x4be819bc  vmulax.xyzw $ACC, $vf3, $vf8x
    ctx->pc = 0x7c3a64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a68: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a6c: 0x4be810bd  vmadday.xyzw $ACC, $vf2, $vf8y
    ctx->pc = 0x7c3a6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a70: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a74: 0x4be818be  vmaddaz.xyzw $ACC, $vf3, $vf8z
    ctx->pc = 0x7c3a74u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a78: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a78u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a7c: 0x4be810bf  vmaddaw.xyzw $ACC, $vf2, $vf8w
    ctx->pc = 0x7c3a7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a80: 0x4beb18aa  vmul.xyzw   $vf2, $vf3, $vf11
    ctx->pc = 0x7c3a80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a84: 0x4be918bc  vmaddax.xyzw $ACC, $vf3, $vf9x
    ctx->pc = 0x7c3a84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a88: 0x4beb10ea  vmul.xyzw   $vf3, $vf2, $vf11
    ctx->pc = 0x7c3a88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x7c3a8c: 0x4be910bd  vmadday.xyzw $ACC, $vf2, $vf9y
    ctx->pc = 0x7c3a8cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a90: 0x4be918be  vmaddaz.xyzw $ACC, $vf3, $vf9z
    ctx->pc = 0x7c3a90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c3a94: 0x4be9608b  vmaddw.xyzw $vf2, $vf12, $vf9w
    ctx->pc = 0x7c3a94u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c3a98: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x7c3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x7c3a9c: 0xf8c20000  sqc2        $vf2, 0x0($a2)
    ctx->pc = 0x7c3a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x7c3aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3AA0u;
        // 0x7c3aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3AA8u;
}
