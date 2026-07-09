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

// Function: FUN_00811028
// Address: 0x811028 - 0x811168
void FUN_00811028_0x811028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811028_0x811028");
#endif

    switch (ctx->pc) {
        case 0x8110c8u: goto label_8110c8;
        default: break;
    }

    ctx->pc = 0x811028u;

    // 0x811028: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x811028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81102c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x81102cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811030: 0x94a90006  lhu         $t1, 0x6($a1)
    ctx->pc = 0x811030u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x811034: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x811034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x811038: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x811038u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81103c: 0x24aa0010  addiu       $t2, $a1, 0x10
    ctx->pc = 0x81103cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x811040: 0x2442d690  addiu       $v0, $v0, -0x2970
    ctx->pc = 0x811040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956688));
    // 0x811044: 0xd85f0000  lqc2        $vf31, 0x0($v0)
    ctx->pc = 0x811044u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(FAST_READ128(0x88D690u));
    // 0x811048: 0x4a0000b0  viadd       $vi2, $vi0, $vi0
    ctx->pc = 0x811048u;
    ctx->vi[2] = ctx->vi[0] + ctx->vi[0];
    // 0x81104c: 0x4be8233c  vmove.xyzw  $vf8, $vf4
    ctx->pc = 0x81104cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x811050: 0x4be92b3c  vmove.xyzw  $vf9, $vf5
    ctx->pc = 0x811050u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x811054: 0x4bea333c  vmove.xyzw  $vf10, $vf6
    ctx->pc = 0x811054u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x811058: 0x4beb3b3c  vmove.xyzw  $vf11, $vf7
    ctx->pc = 0x811058u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], ctx->vu0_vf[7], _mm_castsi128_ps(mask)); }
    // 0x81105c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x81105cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x811060: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x811060u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x811064: 0x85050002  lh          $a1, 0x2($t0)
    ctx->pc = 0x811064u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x811068: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x811068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x81106c: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x81106cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x811070: 0x24444000  addiu       $a0, $v0, 0x4000
    ctx->pc = 0x811070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x811074: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x811074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x811078: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x811078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x81107c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x81107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x811080: 0x24a34000  addiu       $v1, $a1, 0x4000
    ctx->pc = 0x811080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x811084: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x811084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x811088: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x811088u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x81108c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x81108cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x811090: 0x24c24000  addiu       $v0, $a2, 0x4000
    ctx->pc = 0x811090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x811094: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x811094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x811098: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x811098u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x81109c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x81109cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8110a0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x8110a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x8110a4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x8110a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8110a8: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x8110a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x8110ac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x8110acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x8110b0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x8110b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x8110b4: 0x11270029  beq         $t1, $a3, . + 4 + (0x29 << 2)
    ctx->pc = 0x8110B4u;
    {
        const bool branch_taken_0x8110b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 7));
        if (branch_taken_0x8110b4) {
            ctx->pc = 0x81115Cu;
            goto label_81115c;
        }
    }
    ctx->pc = 0x8110BCu;
    // 0x8110bc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x8110bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x8110c0: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x8110c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8110c4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x8110c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_8110c8:
    // 0x8110c8: 0xd9430000  lqc2        $vf3, 0x0($t2)
    ctx->pc = 0x8110c8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x8110cc: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x8110ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8110d0: 0xd9820000  lqc2        $vf2, 0x0($t4)
    ctx->pc = 0x8110d0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x8110d4: 0x0  nop
    ctx->pc = 0x8110d4u;
    // NOP
    // 0x8110d8: 0x0  nop
    ctx->pc = 0x8110d8u;
    // NOP
    // 0x8110dc: 0x0  nop
    ctx->pc = 0x8110dcu;
    // NOP
    // 0x8110e0: 0x0  nop
    ctx->pc = 0x8110e0u;
    // NOP
    // 0x8110e4: 0x4a0017f8  vcallms     0x2F8
    ctx->pc = 0x8110e4u;
    {     ctx->vu0_tpc = 0x2F8;     runtime->executeVU0Microprogram(rdram, ctx, 0x2F8); }
    // 0x8110e8: 0xcd400040  pref        0x00, 0x40($t2)
    ctx->pc = 0x8110e8u;
    // PREF instruction (ignored)
    // 0x8110ec: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x8110ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x8110f0: 0x85050002  lh          $a1, 0x2($t0)
    ctx->pc = 0x8110f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x8110f4: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x8110f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x8110f8: 0x24444000  addiu       $a0, $v0, 0x4000
    ctx->pc = 0x8110f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x8110fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8110fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x811100: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x811100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x811104: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x811104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x811108: 0x24a34000  addiu       $v1, $a1, 0x4000
    ctx->pc = 0x811108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x81110c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x81110cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x811110: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x811110u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x811114: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x811114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x811118: 0x24c24000  addiu       $v0, $a2, 0x4000
    ctx->pc = 0x811118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x81111c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x81111cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x811120: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x811120u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x811124: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x811124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x811128: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x811128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x81112c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x81112cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x811130: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x811130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x811134: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x811134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x811138: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x811138u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x81113c: 0xf9680000  sqc2        $vf8, 0x0($t3)
    ctx->pc = 0x81113cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x811140: 0xf9690010  sqc2        $vf9, 0x10($t3)
    ctx->pc = 0x811140u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x811144: 0xf96a0020  sqc2        $vf10, 0x20($t3)
    ctx->pc = 0x811144u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 32), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x811148: 0xf96b0030  sqc2        $vf11, 0x30($t3)
    ctx->pc = 0x811148u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 48), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x81114c: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x81114cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x811150: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x811150u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x811154: 0x1527ffdc  bne         $t1, $a3, . + 4 + (-0x24 << 2)
    ctx->pc = 0x811154u;
    {
        const bool branch_taken_0x811154 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        ctx->pc = 0x811158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811154u;
        // 0x811158: 0x256b0040  addiu       $t3, $t3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811154) {
            ctx->pc = 0x8110C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8110c8;
        }
    }
    ctx->pc = 0x81115Cu;
label_81115c:
    // 0x81115c: 0x4a0022f8  vcallms     0x458
    ctx->pc = 0x81115cu;
    {     ctx->vu0_tpc = 0x458;     runtime->executeVU0Microprogram(rdram, ctx, 0x458); }
    // 0x811160: 0x3e00008  jr          $ra
    ctx->pc = 0x811160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811160u;
        // 0x811164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811168u;
}
