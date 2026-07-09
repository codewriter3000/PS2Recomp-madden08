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

// Function: FUN_007c4268
// Address: 0x7c4268 - 0x7c4370
void FUN_007c4268_0x7c4268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4268_0x7c4268");
#endif

    switch (ctx->pc) {
        case 0x7c4298u: goto label_7c4298;
        case 0x7c42b8u: goto label_7c42b8;
        case 0x7c4340u: goto label_7c4340;
        default: break;
    }

    ctx->pc = 0x7c4268u;

    // 0x7c4268: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7c4268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x7c426c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x7c426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x7c4270: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x7c4270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x7c4274: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c4274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4278: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x7c4278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x7c427c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7c427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4280: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x7c4280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x7c4284: 0x3222000f  andi        $v0, $s1, 0xF
    ctx->pc = 0x7c4284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x7c4288: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C4288u;
    {
        const bool branch_taken_0x7c4288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4288u;
        // 0x7c428c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4288) {
            ctx->pc = 0x7C429Cu;
            goto label_7c429c;
        }
    }
    ctx->pc = 0x7C4290u;
    // 0x7c4290: 0xc1f1036  jal         func_7C40D8
    ctx->pc = 0x7C4290u;
    SET_GPR_U32(ctx, 31, 0x7C4298u);
    ctx->pc = 0x7C4294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4290u;
    // 0x7c4294: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C40D8u, 0x7C4290u, 0x7C4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4298u;
label_7c4298:
    // 0x7c4298: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x7c4298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c429c:
    // 0x7c429c: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x7c429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x7c42a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C42A0u;
    {
        const bool branch_taken_0x7c42a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C42A0u;
        // 0x7c42a4: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c42a0) {
            ctx->pc = 0x7C42B8u;
            goto label_7c42b8;
        }
    }
    ctx->pc = 0x7C42A8u;
    // 0x7c42a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7c42a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c42ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c42acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c42b0: 0xc1f1036  jal         func_7C40D8
    ctx->pc = 0x7C42B0u;
    SET_GPR_U32(ctx, 31, 0x7C42B8u);
    ctx->pc = 0x7C42B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C42B0u;
    // 0x7c42b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C40D8u, 0x7C42B0u, 0x7C42B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C42B8u;
label_7c42b8:
    // 0x7c42b8: 0xda280000  lqc2        $vf8, 0x0($s1)
    ctx->pc = 0x7c42b8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7c42bc: 0xda290010  lqc2        $vf9, 0x10($s1)
    ctx->pc = 0x7c42bcu;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7c42c0: 0xda2a0020  lqc2        $vf10, 0x20($s1)
    ctx->pc = 0x7c42c0u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7c42c4: 0xda2b0030  lqc2        $vf11, 0x30($s1)
    ctx->pc = 0x7c42c4u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7c42c8: 0xda0c0000  lqc2        $vf12, 0x0($s0)
    ctx->pc = 0x7c42c8u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c42cc: 0xda0d0010  lqc2        $vf13, 0x10($s0)
    ctx->pc = 0x7c42ccu;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7c42d0: 0xda0e0020  lqc2        $vf14, 0x20($s0)
    ctx->pc = 0x7c42d0u;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7c42d4: 0xda0f0030  lqc2        $vf15, 0x30($s0)
    ctx->pc = 0x7c42d4u;
    ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7c42d8: 0x4bec41bc  vmulax.xyzw $ACC, $vf8, $vf12x
    ctx->pc = 0x7c42d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42dc: 0x4bec48bd  vmadday.xyzw $ACC, $vf9, $vf12y
    ctx->pc = 0x7c42dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42e0: 0x4bec50be  vmaddaz.xyzw $ACC, $vf10, $vf12z
    ctx->pc = 0x7c42e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42e4: 0x4bec5b0b  vmaddw.xyzw $vf12, $vf11, $vf12w
    ctx->pc = 0x7c42e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c42e8: 0x4bed41bc  vmulax.xyzw $ACC, $vf8, $vf13x
    ctx->pc = 0x7c42e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42ec: 0x4bed48bd  vmadday.xyzw $ACC, $vf9, $vf13y
    ctx->pc = 0x7c42ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42f0: 0x4bed50be  vmaddaz.xyzw $ACC, $vf10, $vf13z
    ctx->pc = 0x7c42f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42f4: 0x4bed5b4b  vmaddw.xyzw $vf13, $vf11, $vf13w
    ctx->pc = 0x7c42f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c42f8: 0x4bee41bc  vmulax.xyzw $ACC, $vf8, $vf14x
    ctx->pc = 0x7c42f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c42fc: 0x4bee48bd  vmadday.xyzw $ACC, $vf9, $vf14y
    ctx->pc = 0x7c42fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4300: 0x4bee50be  vmaddaz.xyzw $ACC, $vf10, $vf14z
    ctx->pc = 0x7c4300u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4304: 0x4bee5b8b  vmaddw.xyzw $vf14, $vf11, $vf14w
    ctx->pc = 0x7c4304u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[14], ctx->vu0_vf[14], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4308: 0x4bef41bc  vmulax.xyzw $ACC, $vf8, $vf15x
    ctx->pc = 0x7c4308u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c430c: 0x4bef48bd  vmadday.xyzw $ACC, $vf9, $vf15y
    ctx->pc = 0x7c430cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4310: 0x4bef50be  vmaddaz.xyzw $ACC, $vf10, $vf15z
    ctx->pc = 0x7c4310u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x7c4314: 0x4bef5bcb  vmaddw.xyzw $vf15, $vf11, $vf15w
    ctx->pc = 0x7c4314u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x7c4318: 0x3242000f  andi        $v0, $s2, 0xF
    ctx->pc = 0x7c4318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
    // 0x7c431c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C431Cu;
    {
        const bool branch_taken_0x7c431c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C431Cu;
        // 0x7c4320: 0x27a20080  addiu       $v0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c431c) {
            ctx->pc = 0x7C4348u;
            goto label_7c4348;
        }
    }
    ctx->pc = 0x7C4324u;
    // 0x7c4324: 0xf84c0000  sqc2        $vf12, 0x0($v0)
    ctx->pc = 0x7c4324u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c4328: 0xf84d0010  sqc2        $vf13, 0x10($v0)
    ctx->pc = 0x7c4328u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c432c: 0xf84e0020  sqc2        $vf14, 0x20($v0)
    ctx->pc = 0x7c432cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x7c4330: 0xf84f0030  sqc2        $vf15, 0x30($v0)
    ctx->pc = 0x7c4330u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x7c4334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c4334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4338: 0xc1f1036  jal         func_7C40D8
    ctx->pc = 0x7C4338u;
    SET_GPR_U32(ctx, 31, 0x7C4340u);
    ctx->pc = 0x7C433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4338u;
    // 0x7c433c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C40D8u, 0x7C4338u, 0x7C4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4340u;
label_7c4340:
    // 0x7c4340: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C4340u;
    {
        const bool branch_taken_0x7c4340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4340u;
        // 0x7c4344: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4340) {
            ctx->pc = 0x7C435Cu;
            goto label_7c435c;
        }
    }
    ctx->pc = 0x7C4348u;
label_7c4348:
    // 0x7c4348: 0xfa4c0000  sqc2        $vf12, 0x0($s2)
    ctx->pc = 0x7c4348u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x7c434c: 0xfa4d0010  sqc2        $vf13, 0x10($s2)
    ctx->pc = 0x7c434cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x7c4350: 0xfa4e0020  sqc2        $vf14, 0x20($s2)
    ctx->pc = 0x7c4350u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x7c4354: 0xfa4f0030  sqc2        $vf15, 0x30($s2)
    ctx->pc = 0x7c4354u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x7c4358: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x7c4358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7c435c:
    // 0x7c435c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7c435cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7c4360: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7c4360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7c4364: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x7c4364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7c4368: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4368u;
        // 0x7c436c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4370u;
}
