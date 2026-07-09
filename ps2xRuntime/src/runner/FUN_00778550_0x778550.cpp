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

// Function: FUN_00778550
// Address: 0x778550 - 0x7786c0
void FUN_00778550_0x778550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00778550_0x778550");
#endif

    switch (ctx->pc) {
        case 0x778594u: goto label_778594;
        case 0x7785a0u: goto label_7785a0;
        case 0x7785a8u: goto label_7785a8;
        case 0x7785b0u: goto label_7785b0;
        case 0x7785ecu: goto label_7785ec;
        case 0x7785f4u: goto label_7785f4;
        case 0x7785fcu: goto label_7785fc;
        default: break;
    }

    ctx->pc = 0x778550u;

    // 0x778550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x778550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x778554: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x778554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x778558: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x778558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77855c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x77855cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x778560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x778560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x778564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x778564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778568: 0x2448ed00  addiu       $t0, $v0, -0x1300
    ctx->pc = 0x778568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962432));
    // 0x77856c: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x77856cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x778570: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x778570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x778574: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x778574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x778578: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x778578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x77857c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x77857cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778580: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x778580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778584: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x778584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778588: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x778588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77858c: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x77858Cu;
    SET_GPR_U32(ctx, 31, 0x778594u);
    ctx->pc = 0x778590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77858Cu;
    // 0x778590: 0x3c107000  lui         $s0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x77858Cu, 0x778594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778594u;
label_778594:
    // 0x778594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x778594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778598: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x778598u;
    SET_GPR_U32(ctx, 31, 0x7785A0u);
    ctx->pc = 0x77859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778598u;
    // 0x77859c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x778598u, 0x7785A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785A0u;
label_7785a0:
    // 0x7785a0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7785A0u;
    SET_GPR_U32(ctx, 31, 0x7785A8u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7785A0u, 0x7785A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785A8u;
label_7785a8:
    // 0x7785a8: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x7785A8u;
    SET_GPR_U32(ctx, 31, 0x7785B0u);
    ctx->pc = 0x7785ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7785A8u;
    // 0x7785ac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x7785A8u, 0x7785B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785B0u;
label_7785b0:
    // 0x7785b0: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x7785b0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7785b4: 0x4b62ab3c  vmove.xzw   $vf2, $vf21
    ctx->pc = 0x7785b4u;
    { __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[21], _mm_castsi128_ps(mask)); }
    // 0x7785b8: 0x4a82b33c  vmove.y     $vf2, $vf22
    ctx->pc = 0x7785b8u;
    { __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[22], _mm_castsi128_ps(mask)); }
    // 0x7785bc: 0xfa190000  sqc2        $vf25, 0x0($s0)
    ctx->pc = 0x7785bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x7785c0: 0xfa1a0010  sqc2        $vf26, 0x10($s0)
    ctx->pc = 0x7785c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x7785c4: 0xfa040020  sqc2        $vf4, 0x20($s0)
    ctx->pc = 0x7785c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7785c8: 0xfa050030  sqc2        $vf5, 0x30($s0)
    ctx->pc = 0x7785c8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7785cc: 0xfa060040  sqc2        $vf6, 0x40($s0)
    ctx->pc = 0x7785ccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7785d0: 0xfa070050  sqc2        $vf7, 0x50($s0)
    ctx->pc = 0x7785d0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7785d4: 0xfa010060  sqc2        $vf1, 0x60($s0)
    ctx->pc = 0x7785d4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x7785d8: 0x4b01006c  vsub.x      $vf1, $vf0, $vf1
    ctx->pc = 0x7785d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x7785dc: 0xfa010070  sqc2        $vf1, 0x70($s0)
    ctx->pc = 0x7785dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x7785e0: 0xfa020080  sqc2        $vf2, 0x80($s0)
    ctx->pc = 0x7785e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x7785e4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7785E4u;
    SET_GPR_U32(ctx, 31, 0x7785ECu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7785E4u, 0x7785ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785ECu;
label_7785ec:
    // 0x7785ec: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x7785ECu;
    SET_GPR_U32(ctx, 31, 0x7785F4u);
    ctx->pc = 0x7785F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7785ECu;
    // 0x7785f0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7785ECu, 0x7785F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785F4u;
label_7785f4:
    // 0x7785f4: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x7785F4u;
    SET_GPR_U32(ctx, 31, 0x7785FCu);
    ctx->pc = 0x7785F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7785F4u;
    // 0x7785f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7785F4u, 0x7785FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7785FCu;
label_7785fc:
    // 0x7785fc: 0x244e0070  addiu       $t6, $v0, 0x70
    ctx->pc = 0x7785fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x778600: 0x24480010  addiu       $t0, $v0, 0x10
    ctx->pc = 0x778600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x778604: 0x1c22023  subu        $a0, $t6, $v0
    ctx->pc = 0x778604u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x778608: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x778608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x77860c: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x77860cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x778610: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x778610u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x778614: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x778614u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x778618: 0x1c82823  subu        $a1, $t6, $t0
    ctx->pc = 0x778618u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x77861c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x77861cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x778620: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x778620u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x778624: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x778624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x778628: 0x873825  or          $a3, $a0, $a3
    ctx->pc = 0x778628u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x77862c: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x77862cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x778630: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x778630u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x778634: 0xfd060008  sd          $a2, 0x8($t0)
    ctx->pc = 0x778634u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 6));
    // 0x778638: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x778638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x77863c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x77863cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x778640: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x778640u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x778644: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x778644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x778648: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x778648u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x77864c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x77864cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x778650: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x778650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x778654: 0x2408001b  addiu       $t0, $zero, 0x1B
    ctx->pc = 0x778654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x778658: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x778658u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
    // 0x77865c: 0x35291001  ori         $t1, $t1, 0x1001
    ctx->pc = 0x77865cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4097);
    // 0x778660: 0x240a0047  addiu       $t2, $zero, 0x47
    ctx->pc = 0x778660u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x778664: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x778664u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x778668: 0x240c0020  addiu       $t4, $zero, 0x20
    ctx->pc = 0x778668u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x77866c: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x77866cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x778670: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x778670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x778674: 0xfc430028  sd          $v1, 0x28($v0)
    ctx->pc = 0x778674u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 3));
    // 0x778678: 0xfc460030  sd          $a2, 0x30($v0)
    ctx->pc = 0x778678u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 6));
    // 0x77867c: 0xfc480038  sd          $t0, 0x38($v0)
    ctx->pc = 0x77867cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 8));
    // 0x778680: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x778680u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x778684: 0xfc4a0048  sd          $t2, 0x48($v0)
    ctx->pc = 0x778684u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 10));
    // 0x778688: 0xfc4b0058  sd          $t3, 0x58($v0)
    ctx->pc = 0x778688u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 88), GPR_U64(ctx, 11));
    // 0x77868c: 0xfc4c0060  sd          $t4, 0x60($v0)
    ctx->pc = 0x77868cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 96), GPR_U64(ctx, 12));
    // 0x778690: 0xfc4d0068  sd          $t5, 0x68($v0)
    ctx->pc = 0x778690u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 104), GPR_U64(ctx, 13));
    // 0x778694: 0xa4450010  sh          $a1, 0x10($v0)
    ctx->pc = 0x778694u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x778698: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x778698u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x77869c: 0xfc400020  sd          $zero, 0x20($v0)
    ctx->pc = 0x77869cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 0));
    // 0x7786a0: 0xfc400050  sd          $zero, 0x50($v0)
    ctx->pc = 0x7786a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 0));
    // 0x7786a4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7786a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7786a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7786a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7786ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7786acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7786b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7786b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7786b4: 0xac2ef3b0  sw          $t6, -0xC50($at)
    ctx->pc = 0x7786b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x7786b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7786B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7786BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7786B8u;
        // 0x7786bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7786B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7786C0u;
}
