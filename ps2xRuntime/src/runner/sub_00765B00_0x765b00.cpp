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

// Function: sub_00765B00
// Address: 0x765b00 - 0x765c88
void sub_00765B00_0x765b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765B00_0x765b00");
#endif

    switch (ctx->pc) {
        case 0x765b00u: goto label_765b00;
        case 0x765b04u: goto label_765b04;
        case 0x765b08u: goto label_765b08;
        case 0x765b0cu: goto label_765b0c;
        case 0x765b10u: goto label_765b10;
        case 0x765b14u: goto label_765b14;
        case 0x765b18u: goto label_765b18;
        case 0x765b1cu: goto label_765b1c;
        case 0x765b20u: goto label_765b20;
        case 0x765b24u: goto label_765b24;
        case 0x765b28u: goto label_765b28;
        case 0x765b2cu: goto label_765b2c;
        case 0x765b30u: goto label_765b30;
        case 0x765b34u: goto label_765b34;
        case 0x765b38u: goto label_765b38;
        case 0x765b3cu: goto label_765b3c;
        case 0x765b40u: goto label_765b40;
        case 0x765b44u: goto label_765b44;
        case 0x765b48u: goto label_765b48;
        case 0x765b4cu: goto label_765b4c;
        case 0x765b50u: goto label_765b50;
        case 0x765b54u: goto label_765b54;
        case 0x765b58u: goto label_765b58;
        case 0x765b5cu: goto label_765b5c;
        case 0x765b60u: goto label_765b60;
        case 0x765b64u: goto label_765b64;
        case 0x765b68u: goto label_765b68;
        case 0x765b6cu: goto label_765b6c;
        case 0x765b70u: goto label_765b70;
        case 0x765b74u: goto label_765b74;
        case 0x765b78u: goto label_765b78;
        case 0x765b7cu: goto label_765b7c;
        case 0x765b80u: goto label_765b80;
        case 0x765b84u: goto label_765b84;
        case 0x765b88u: goto label_765b88;
        case 0x765b8cu: goto label_765b8c;
        case 0x765b90u: goto label_765b90;
        case 0x765b94u: goto label_765b94;
        case 0x765b98u: goto label_765b98;
        case 0x765b9cu: goto label_765b9c;
        case 0x765ba0u: goto label_765ba0;
        case 0x765ba4u: goto label_765ba4;
        case 0x765ba8u: goto label_765ba8;
        case 0x765bacu: goto label_765bac;
        case 0x765bb0u: goto label_765bb0;
        case 0x765bb4u: goto label_765bb4;
        case 0x765bb8u: goto label_765bb8;
        case 0x765bbcu: goto label_765bbc;
        case 0x765bc0u: goto label_765bc0;
        case 0x765bc4u: goto label_765bc4;
        case 0x765bc8u: goto label_765bc8;
        case 0x765bccu: goto label_765bcc;
        case 0x765bd0u: goto label_765bd0;
        case 0x765bd4u: goto label_765bd4;
        case 0x765bd8u: goto label_765bd8;
        case 0x765bdcu: goto label_765bdc;
        case 0x765be0u: goto label_765be0;
        case 0x765be4u: goto label_765be4;
        case 0x765be8u: goto label_765be8;
        case 0x765becu: goto label_765bec;
        case 0x765bf0u: goto label_765bf0;
        case 0x765bf4u: goto label_765bf4;
        case 0x765bf8u: goto label_765bf8;
        case 0x765bfcu: goto label_765bfc;
        case 0x765c00u: goto label_765c00;
        case 0x765c04u: goto label_765c04;
        case 0x765c08u: goto label_765c08;
        case 0x765c0cu: goto label_765c0c;
        case 0x765c10u: goto label_765c10;
        case 0x765c14u: goto label_765c14;
        case 0x765c18u: goto label_765c18;
        case 0x765c1cu: goto label_765c1c;
        case 0x765c20u: goto label_765c20;
        case 0x765c24u: goto label_765c24;
        case 0x765c28u: goto label_765c28;
        case 0x765c2cu: goto label_765c2c;
        case 0x765c30u: goto label_765c30;
        case 0x765c34u: goto label_765c34;
        case 0x765c38u: goto label_765c38;
        case 0x765c3cu: goto label_765c3c;
        case 0x765c40u: goto label_765c40;
        case 0x765c44u: goto label_765c44;
        case 0x765c48u: goto label_765c48;
        case 0x765c4cu: goto label_765c4c;
        case 0x765c50u: goto label_765c50;
        case 0x765c54u: goto label_765c54;
        case 0x765c58u: goto label_765c58;
        case 0x765c5cu: goto label_765c5c;
        case 0x765c60u: goto label_765c60;
        case 0x765c64u: goto label_765c64;
        case 0x765c68u: goto label_765c68;
        case 0x765c6cu: goto label_765c6c;
        case 0x765c70u: goto label_765c70;
        case 0x765c74u: goto label_765c74;
        case 0x765c78u: goto label_765c78;
        case 0x765c7cu: goto label_765c7c;
        case 0x765c80u: goto label_765c80;
        case 0x765c84u: goto label_765c84;
        default: break;
    }

    ctx->pc = 0x765b00u;

label_765b00:
    // 0x765b00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x765b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_765b04:
    // 0x765b04: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x765b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_765b08:
    // 0x765b08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x765b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_765b0c:
    // 0x765b0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x765b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_765b10:
    // 0x765b10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x765b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_765b14:
    // 0x765b14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x765b14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_765b18:
    // 0x765b18: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x765b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_765b1c:
    // 0x765b1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x765b1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_765b20:
    // 0x765b20: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x765b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_765b24:
    // 0x765b24: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x765b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_765b28:
    // 0x765b28: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x765b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_765b2c:
    // 0x765b2c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x765b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_765b30:
    // 0x765b30: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x765b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_765b34:
    // 0x765b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x765b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_765b38:
    // 0x765b38: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x765b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_765b3c:
    // 0x765b3c: 0x70021688  pextlb      $v0, $zero, $v0
    ctx->pc = 0x765b3cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_765b40:
    // 0x765b40: 0x70021588  pextlh      $v0, $zero, $v0
    ctx->pc = 0x765b40u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_765b44:
    // 0x765b44: 0x48a2e000  qmtc2.ni    $v0, $vf28
    ctx->pc = 0x765b44u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_765b48:
    // 0x765b48: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x765b48u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_765b4c:
    // 0x765b4c: 0x12400040  beqz        $s2, . + 4 + (0x40 << 2)
label_765b50:
    if (ctx->pc == 0x765B50u) {
        ctx->pc = 0x765B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765B4Cu;
        // 0x765b50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765B54u;
        goto label_765b54;
    }
    ctx->pc = 0x765B4Cu;
    {
        const bool branch_taken_0x765b4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x765B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765B4Cu;
        // 0x765b50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765b4c) {
            ctx->pc = 0x765C50u;
            goto label_765c50;
        }
    }
    ctx->pc = 0x765B54u;
label_765b54:
    // 0x765b54: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x765b54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_765b58:
    // 0x765b58: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x765b58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_765b5c:
    // 0x765b5c: 0x34168009  ori         $s6, $zero, 0x8009
    ctx->pc = 0x765b5cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32777);
label_765b60:
    // 0x765b60: 0x16b3bc  dsll32      $s6, $s6, 14
    ctx->pc = 0x765b60u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << (32 + 14));
label_765b64:
    // 0x765b64: 0x24150052  addiu       $s5, $zero, 0x52
    ctx->pc = 0x765b64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_765b68:
    // 0x765b68: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x765b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_765b6c:
    // 0x765b6c: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x765b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_765b70:
    // 0x765b70: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x765b70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_765b74:
    // 0x765b74: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x765b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_765b78:
    // 0x765b78: 0x2511823  subu        $v1, $s2, $s1
    ctx->pc = 0x765b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_765b7c:
    // 0x765b7c: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x765b7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
label_765b80:
    // 0x765b80: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x765b80u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_765b84:
    // 0x765b84: 0x18600014  blez        $v1, . + 4 + (0x14 << 2)
label_765b88:
    if (ctx->pc == 0x765B88u) {
        ctx->pc = 0x765B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765B84u;
        // 0x765b88: 0x24860010  addiu       $a2, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765B8Cu;
        goto label_765b8c;
    }
    ctx->pc = 0x765B84u;
    {
        const bool branch_taken_0x765b84 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x765B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765B84u;
        // 0x765b88: 0x24860010  addiu       $a2, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765b84) {
            ctx->pc = 0x765BD8u;
            goto label_765bd8;
        }
    }
    ctx->pc = 0x765B8Cu;
label_765b8c:
    // 0x765b8c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x765b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_765b90:
    // 0x765b90: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x765b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_765b94:
    // 0x765b94: 0x0  nop
    ctx->pc = 0x765b94u;
    // NOP
label_765b98:
    // 0x765b98: 0x32220003  andi        $v0, $s1, 0x3
    ctx->pc = 0x765b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
label_765b9c:
    // 0x765b9c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x765b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_765ba0:
    // 0x765ba0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x765ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_765ba4:
    // 0x765ba4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x765ba4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_765ba8:
    // 0x765ba8: 0x6ca80000  ldr         $t0, 0x0($a1)
    ctx->pc = 0x765ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_765bac:
    // 0x765bac: 0x68a80007  ldl         $t0, 0x7($a1)
    ctx->pc = 0x765bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_765bb0:
    // 0x765bb0: 0x48a8f000  qmtc2.ni    $t0, $vf30
    ctx->pc = 0x765bb0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_765bb4:
    // 0x765bb4: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x765bb4u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_765bb8:
    // 0x765bb8: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x765bb8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_765bbc:
    // 0x765bbc: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x765bbcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_765bc0:
    // 0x765bc0: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x765bc0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_765bc4:
    // 0x765bc4: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x765bc4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_765bc8:
    // 0x765bc8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x765bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_765bcc:
    // 0x765bcc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x765bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_765bd0:
    // 0x765bd0: 0x1c60fff1  bgtz        $v1, . + 4 + (-0xF << 2)
label_765bd4:
    if (ctx->pc == 0x765BD4u) {
        ctx->pc = 0x765BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765BD0u;
        // 0x765bd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765BD8u;
        goto label_765bd8;
    }
    ctx->pc = 0x765BD0u;
    {
        const bool branch_taken_0x765bd0 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x765BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765BD0u;
        // 0x765bd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765bd0) {
            ctx->pc = 0x765B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_765b98;
        }
    }
    ctx->pc = 0x765BD8u;
label_765bd8:
    // 0x765bd8: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x765bd8u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_765bdc:
    // 0x765bdc: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x765bdcu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_765be0:
    // 0x765be0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x765be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_765be4:
    // 0x765be4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x765be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_765be8:
    // 0x765be8: 0x80400000  lb          $zero, 0x0($v0)
    ctx->pc = 0x765be8u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_765bec:
    // 0x765bec: 0x80400040  lb          $zero, 0x40($v0)
    ctx->pc = 0x765becu;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
label_765bf0:
    // 0x765bf0: 0x80400080  lb          $zero, 0x80($v0)
    ctx->pc = 0x765bf0u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 128)));
label_765bf4:
    // 0x765bf4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x765bf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_765bf8:
    // 0x765bf8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x765bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_765bfc:
    // 0x765bfc: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x765bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_765c00:
    // 0x765c00: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x765c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_765c04:
    // 0x765c04: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x765c04u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
label_765c08:
    // 0x765c08: 0xfc7e0008  sd          $fp, 0x8($v1)
    ctx->pc = 0x765c08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 30));
label_765c0c:
    // 0x765c0c: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x765c0cu;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
label_765c10:
    // 0x765c10: 0xf8830000  sqc2        $vf3, 0x0($a0)
    ctx->pc = 0x765c10u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_765c14:
    // 0x765c14: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x765c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_765c18:
    // 0x765c18: 0xa4770000  sh          $s7, 0x0($v1)
    ctx->pc = 0x765c18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 23));
label_765c1c:
    // 0x765c1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x765c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_765c20:
    // 0x765c20: 0xfe160000  sd          $s6, 0x0($s0)
    ctx->pc = 0x765c20u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 22));
label_765c24:
    // 0x765c24: 0xfe150008  sd          $s5, 0x8($s0)
    ctx->pc = 0x765c24u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 21));
label_765c28:
    // 0x765c28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x765c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_765c2c:
    // 0x765c2c: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x765c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_765c30:
    // 0x765c30: 0x40f809  jalr        $v0
label_765c34:
    if (ctx->pc == 0x765C34u) {
        ctx->pc = 0x765C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C30u;
        // 0x765c34: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765C38u;
        goto label_765c38;
    }
    ctx->pc = 0x765C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x765C38u);
        ctx->pc = 0x765C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C30u;
        // 0x765c34: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765C30u, 0x765C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x765C38u;
label_765c38:
    // 0x765c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x765c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_765c3c:
    // 0x765c3c: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x765c3cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_765c40:
    // 0x765c40: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x765c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_765c44:
    // 0x765c44: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x765c44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_765c48:
    // 0x765c48: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
label_765c4c:
    if (ctx->pc == 0x765C4Cu) {
        ctx->pc = 0x765C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C48u;
        // 0x765c4c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765C50u;
        goto label_765c50;
    }
    ctx->pc = 0x765C48u;
    {
        const bool branch_taken_0x765c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x765C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C48u;
        // 0x765c4c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765c48) {
            ctx->pc = 0x765B68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_765b68;
        }
    }
    ctx->pc = 0x765C50u;
label_765c50:
    // 0x765c50: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x765c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_765c54:
    // 0x765c54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x765c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_765c58:
    // 0x765c58: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x765c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_765c5c:
    // 0x765c5c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x765c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_765c60:
    // 0x765c60: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x765c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_765c64:
    // 0x765c64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x765c64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_765c68:
    // 0x765c68: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x765c68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_765c6c:
    // 0x765c6c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x765c6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_765c70:
    // 0x765c70: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x765c70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_765c74:
    // 0x765c74: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x765c74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_765c78:
    // 0x765c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x765c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_765c7c:
    // 0x765c7c: 0x3e00008  jr          $ra
label_765c80:
    if (ctx->pc == 0x765C80u) {
        ctx->pc = 0x765C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C7Cu;
        // 0x765c80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765C84u;
        goto label_765c84;
    }
    ctx->pc = 0x765C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765C7Cu;
        // 0x765c80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765C84u;
label_765c84:
    // 0x765c84: 0x0  nop
    ctx->pc = 0x765c84u;
    // NOP
}
