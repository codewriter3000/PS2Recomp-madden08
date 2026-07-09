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

// Function: sub_0078E538
// Address: 0x78e538 - 0x78e5f8
void sub_0078E538_0x78e538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078E538_0x78e538");
#endif

    switch (ctx->pc) {
        case 0x78e574u: goto label_78e574;
        default: break;
    }

    ctx->pc = 0x78e538u;

    // 0x78e538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78e538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78e53c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78e540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e544: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78e544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e548: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x78e548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e54c: 0xd90101f0  lqc2        $vf1, 0x1F0($t0)
    ctx->pc = 0x78e54cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 496)));
    // 0x78e550: 0x4be0083c  vaddax.xyzw $ACC, $vf1, $vf0x
    ctx->pc = 0x78e550u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x78e554: 0xd9010000  lqc2        $vf1, 0x0($t0)
    ctx->pc = 0x78e554u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x78e558: 0xd9020010  lqc2        $vf2, 0x10($t0)
    ctx->pc = 0x78e558u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x78e55c: 0xd9030020  lqc2        $vf3, 0x20($t0)
    ctx->pc = 0x78e55cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x78e560: 0xd9040030  lqc2        $vf4, 0x30($t0)
    ctx->pc = 0x78e560u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x78e564: 0xd9050040  lqc2        $vf5, 0x40($t0)
    ctx->pc = 0x78e564u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x78e568: 0xd9060050  lqc2        $vf6, 0x50($t0)
    ctx->pc = 0x78e568u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 80)));
    // 0x78e56c: 0xc1e38fa  jal         func_78E3E8
    ctx->pc = 0x78E56Cu;
    SET_GPR_U32(ctx, 31, 0x78E574u);
    ctx->pc = 0x78E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E56Cu;
    // 0x78e570: 0x8e040200  lw          $a0, 0x200($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E3E8u, 0x78E56Cu, 0x78E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E574u;
label_78e574:
    // 0x78e574: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x78e574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e578: 0xd9070060  lqc2        $vf7, 0x60($t0)
    ctx->pc = 0x78e578u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 96)));
    // 0x78e57c: 0xd9080070  lqc2        $vf8, 0x70($t0)
    ctx->pc = 0x78e57cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 112)));
    // 0x78e580: 0xd9090080  lqc2        $vf9, 0x80($t0)
    ctx->pc = 0x78e580u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 128)));
    // 0x78e584: 0xd90a0090  lqc2        $vf10, 0x90($t0)
    ctx->pc = 0x78e584u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 144)));
    // 0x78e588: 0xd90b00a0  lqc2        $vf11, 0xA0($t0)
    ctx->pc = 0x78e588u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 160)));
    // 0x78e58c: 0xd90c00b0  lqc2        $vf12, 0xB0($t0)
    ctx->pc = 0x78e58cu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 176)));
    // 0x78e590: 0x8d090204  lw          $t1, 0x204($t0)
    ctx->pc = 0x78e590u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 516)));
    // 0x78e594: 0xd90d00c0  lqc2        $vf13, 0xC0($t0)
    ctx->pc = 0x78e594u;
    ctx->vu0_vf[13] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 192)));
    // 0x78e598: 0xd90e00d0  lqc2        $vf14, 0xD0($t0)
    ctx->pc = 0x78e598u;
    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 208)));
    // 0x78e59c: 0x48c98000  ctc2.ni     $t1, $vi16
    ctx->pc = 0x78e59cu;
    ctx->vu0_vpu_stat4 = GPR_U32(ctx, 9);
    // 0x78e5a0: 0xd90f00e0  lqc2        $vf15, 0xE0($t0)
    ctx->pc = 0x78e5a0u;
    ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 224)));
    // 0x78e5a4: 0xd91000f0  lqc2        $vf16, 0xF0($t0)
    ctx->pc = 0x78e5a4u;
    ctx->vu0_vf[16] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 240)));
    // 0x78e5a8: 0xd9110100  lqc2        $vf17, 0x100($t0)
    ctx->pc = 0x78e5a8u;
    ctx->vu0_vf[17] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 256)));
    // 0x78e5ac: 0xd9120110  lqc2        $vf18, 0x110($t0)
    ctx->pc = 0x78e5acu;
    ctx->vu0_vf[18] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 272)));
    // 0x78e5b0: 0xd9130120  lqc2        $vf19, 0x120($t0)
    ctx->pc = 0x78e5b0u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 288)));
    // 0x78e5b4: 0xd9140130  lqc2        $vf20, 0x130($t0)
    ctx->pc = 0x78e5b4u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 304)));
    // 0x78e5b8: 0xd9150140  lqc2        $vf21, 0x140($t0)
    ctx->pc = 0x78e5b8u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 320)));
    // 0x78e5bc: 0xd9160150  lqc2        $vf22, 0x150($t0)
    ctx->pc = 0x78e5bcu;
    ctx->vu0_vf[22] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 336)));
    // 0x78e5c0: 0xd9170160  lqc2        $vf23, 0x160($t0)
    ctx->pc = 0x78e5c0u;
    ctx->vu0_vf[23] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 352)));
    // 0x78e5c4: 0xd9180170  lqc2        $vf24, 0x170($t0)
    ctx->pc = 0x78e5c4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 368)));
    // 0x78e5c8: 0xd9190180  lqc2        $vf25, 0x180($t0)
    ctx->pc = 0x78e5c8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 384)));
    // 0x78e5cc: 0xd91a0190  lqc2        $vf26, 0x190($t0)
    ctx->pc = 0x78e5ccu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 400)));
    // 0x78e5d0: 0xd91b01a0  lqc2        $vf27, 0x1A0($t0)
    ctx->pc = 0x78e5d0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 416)));
    // 0x78e5d4: 0xd91c01b0  lqc2        $vf28, 0x1B0($t0)
    ctx->pc = 0x78e5d4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 432)));
    // 0x78e5d8: 0xd91d01c0  lqc2        $vf29, 0x1C0($t0)
    ctx->pc = 0x78e5d8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 448)));
    // 0x78e5dc: 0xd91e01d0  lqc2        $vf30, 0x1D0($t0)
    ctx->pc = 0x78e5dcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 464)));
    // 0x78e5e0: 0xd91f01e0  lqc2        $vf31, 0x1E0($t0)
    ctx->pc = 0x78e5e0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 480)));
    // 0x78e5e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78e5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x78E5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E5ECu;
        // 0x78e5f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E5F4u;
    // 0x78e5f4: 0x0  nop
    ctx->pc = 0x78e5f4u;
    // NOP
}
