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

// Function: sub_0079B568
// Address: 0x79b568 - 0x79b640
void sub_0079B568_0x79b568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B568_0x79b568");
#endif

    switch (ctx->pc) {
        case 0x79b568u: goto label_79b568;
        case 0x79b56cu: goto label_79b56c;
        case 0x79b570u: goto label_79b570;
        case 0x79b574u: goto label_79b574;
        case 0x79b578u: goto label_79b578;
        case 0x79b57cu: goto label_79b57c;
        case 0x79b580u: goto label_79b580;
        case 0x79b584u: goto label_79b584;
        case 0x79b588u: goto label_79b588;
        case 0x79b58cu: goto label_79b58c;
        case 0x79b590u: goto label_79b590;
        case 0x79b594u: goto label_79b594;
        case 0x79b598u: goto label_79b598;
        case 0x79b59cu: goto label_79b59c;
        case 0x79b5a0u: goto label_79b5a0;
        case 0x79b5a4u: goto label_79b5a4;
        case 0x79b5a8u: goto label_79b5a8;
        case 0x79b5acu: goto label_79b5ac;
        case 0x79b5b0u: goto label_79b5b0;
        case 0x79b5b4u: goto label_79b5b4;
        case 0x79b5b8u: goto label_79b5b8;
        case 0x79b5bcu: goto label_79b5bc;
        case 0x79b5c0u: goto label_79b5c0;
        case 0x79b5c4u: goto label_79b5c4;
        case 0x79b5c8u: goto label_79b5c8;
        case 0x79b5ccu: goto label_79b5cc;
        case 0x79b5d0u: goto label_79b5d0;
        case 0x79b5d4u: goto label_79b5d4;
        case 0x79b5d8u: goto label_79b5d8;
        case 0x79b5dcu: goto label_79b5dc;
        case 0x79b5e0u: goto label_79b5e0;
        case 0x79b5e4u: goto label_79b5e4;
        case 0x79b5e8u: goto label_79b5e8;
        case 0x79b5ecu: goto label_79b5ec;
        case 0x79b5f0u: goto label_79b5f0;
        case 0x79b5f4u: goto label_79b5f4;
        case 0x79b5f8u: goto label_79b5f8;
        case 0x79b5fcu: goto label_79b5fc;
        case 0x79b600u: goto label_79b600;
        case 0x79b604u: goto label_79b604;
        case 0x79b608u: goto label_79b608;
        case 0x79b60cu: goto label_79b60c;
        case 0x79b610u: goto label_79b610;
        case 0x79b614u: goto label_79b614;
        case 0x79b618u: goto label_79b618;
        case 0x79b61cu: goto label_79b61c;
        case 0x79b620u: goto label_79b620;
        case 0x79b624u: goto label_79b624;
        case 0x79b628u: goto label_79b628;
        case 0x79b62cu: goto label_79b62c;
        case 0x79b630u: goto label_79b630;
        case 0x79b634u: goto label_79b634;
        case 0x79b638u: goto label_79b638;
        case 0x79b63cu: goto label_79b63c;
        default: break;
    }

    ctx->pc = 0x79b568u;

label_79b568:
    // 0x79b568: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79b568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_79b56c:
    // 0x79b56c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79b56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79b570:
    // 0x79b570: 0x3e00008  jr          $ra
label_79b574:
    if (ctx->pc == 0x79B574u) {
        ctx->pc = 0x79B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B570u;
        // 0x79b574: 0xac64c094  sw          $a0, -0x3F6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951060), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B578u;
        goto label_79b578;
    }
    ctx->pc = 0x79B570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B570u;
        // 0x79b574: 0xac64c094  sw          $a0, -0x3F6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294951060), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B578u;
label_79b578:
    // 0x79b578: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79b578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79b57c:
    // 0x79b57c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79b57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79b580:
    // 0x79b580: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79b580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79b584:
    // 0x79b584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79b584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79b588:
    // 0x79b588: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79b588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79b58c:
    // 0x79b58c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79b58cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79b590:
    // 0x79b590: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79b590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79b594:
    // 0x79b594: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79b594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79b598:
    // 0x79b598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79b59c:
    // 0x79b59c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79b59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79b5a0:
    // 0x79b5a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_79b5a4:
    if (ctx->pc == 0x79B5A4u) {
        ctx->pc = 0x79B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5A0u;
        // 0x79b5a4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B5A8u;
        goto label_79b5a8;
    }
    ctx->pc = 0x79B5A0u;
    {
        const bool branch_taken_0x79b5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5A0u;
        // 0x79b5a4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b5a0) {
            ctx->pc = 0x79B5C4u;
            goto label_79b5c4;
        }
    }
    ctx->pc = 0x79B5A8u;
label_79b5a8:
    // 0x79b5a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79b5ac:
    // 0x79b5ac: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79b5acu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79b5b0:
    // 0x79b5b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79b5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79b5b4:
    // 0x79b5b4: 0x40f809  jalr        $v0
label_79b5b8:
    if (ctx->pc == 0x79B5B8u) {
        ctx->pc = 0x79B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5B4u;
        // 0x79b5b8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B5BCu;
        goto label_79b5bc;
    }
    ctx->pc = 0x79B5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79B5BCu);
        ctx->pc = 0x79B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5B4u;
        // 0x79b5b8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B5B4u, 0x79B5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79B5BCu;
label_79b5bc:
    // 0x79b5bc: 0x5840001a  blezl       $v0, . + 4 + (0x1A << 2)
label_79b5c0:
    if (ctx->pc == 0x79B5C0u) {
        ctx->pc = 0x79B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B5BCu;
        // 0x79b5c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B5C4u;
        goto label_79b5c4;
    }
    ctx->pc = 0x79B5BCu;
    {
        const bool branch_taken_0x79b5bc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79b5bc) {
            ctx->pc = 0x79B5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B5BCu;
            // 0x79b5c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B628u;
            goto label_79b628;
        }
    }
    ctx->pc = 0x79B5C4u;
label_79b5c4:
    // 0x79b5c4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x79b5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79b5c8:
    // 0x79b5c8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x79b5c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_79b5cc:
    // 0x79b5cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79b5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79b5d0:
    // 0x79b5d0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x79b5d0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_79b5d4:
    // 0x79b5d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x79b5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_79b5d8:
    // 0x79b5d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79b5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79b5dc:
    // 0x79b5dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x79b5dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79b5e0:
    // 0x79b5e0: 0x862020  add         $a0, $a0, $a2
    ctx->pc = 0x79b5e0u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
label_79b5e4:
    // 0x79b5e4: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x79b5e4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_79b5e8:
    // 0x79b5e8: 0xd8c30010  lqc2        $vf3, 0x10($a2)
    ctx->pc = 0x79b5e8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
label_79b5ec:
    // 0x79b5ec: 0xd8c40020  lqc2        $vf4, 0x20($a2)
    ctx->pc = 0x79b5ecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
label_79b5f0:
    // 0x79b5f0: 0xd8c50030  lqc2        $vf5, 0x30($a2)
    ctx->pc = 0x79b5f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
label_79b5f4:
    // 0x79b5f4: 0x20c60040  addi        $a2, $a2, 0x40
    ctx->pc = 0x79b5f4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 6), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 6, (int32_t)tmp); }
label_79b5f8:
    // 0x79b5f8: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x79b5f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_79b5fc:
    // 0x79b5fc: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x79b5fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79b600:
    // 0x79b600: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x79b600u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79b604:
    // 0x79b604: 0x4be12958  vmulx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x79b604u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79b608:
    // 0x79b608: 0xf8e20000  sqc2        $vf2, 0x0($a3)
    ctx->pc = 0x79b608u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_79b60c:
    // 0x79b60c: 0xf8e30010  sqc2        $vf3, 0x10($a3)
    ctx->pc = 0x79b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_79b610:
    // 0x79b610: 0xf8e40020  sqc2        $vf4, 0x20($a3)
    ctx->pc = 0x79b610u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), _mm_castps_si128(ctx->vu0_vf[4]));
label_79b614:
    // 0x79b614: 0xf8e50030  sqc2        $vf5, 0x30($a3)
    ctx->pc = 0x79b614u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), _mm_castps_si128(ctx->vu0_vf[5]));
label_79b618:
    // 0x79b618: 0x1486fff2  bne         $a0, $a2, . + 4 + (-0xE << 2)
label_79b61c:
    if (ctx->pc == 0x79B61Cu) {
        ctx->pc = 0x79B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B618u;
        // 0x79b61c: 0x20e70040  addi        $a3, $a3, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B620u;
        goto label_79b620;
    }
    ctx->pc = 0x79B618u;
    {
        const bool branch_taken_0x79b618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x79B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B618u;
        // 0x79b61c: 0x20e70040  addi        $a3, $a3, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b618) {
            ctx->pc = 0x79B5E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b5e4;
        }
    }
    ctx->pc = 0x79B620u;
label_79b620:
    // 0x79b620: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79b620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79b624:
    // 0x79b624: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79b624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79b628:
    // 0x79b628: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79b628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79b62c:
    // 0x79b62c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79b62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79b630:
    // 0x79b630: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79b630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79b634:
    // 0x79b634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79b638:
    // 0x79b638: 0x3e00008  jr          $ra
label_79b63c:
    if (ctx->pc == 0x79B63Cu) {
        ctx->pc = 0x79B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B638u;
        // 0x79b63c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B640u;
        goto label_fallthrough_0x79b638;
    }
    ctx->pc = 0x79B638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B638u;
        // 0x79b63c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79b638:
    ctx->pc = 0x79B640u;
}
