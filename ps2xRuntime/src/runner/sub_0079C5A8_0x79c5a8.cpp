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

// Function: sub_0079C5A8
// Address: 0x79c5a8 - 0x79c688
void sub_0079C5A8_0x79c5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C5A8_0x79c5a8");
#endif

    switch (ctx->pc) {
        case 0x79c5a8u: goto label_79c5a8;
        case 0x79c5acu: goto label_79c5ac;
        case 0x79c5b0u: goto label_79c5b0;
        case 0x79c5b4u: goto label_79c5b4;
        case 0x79c5b8u: goto label_79c5b8;
        case 0x79c5bcu: goto label_79c5bc;
        case 0x79c5c0u: goto label_79c5c0;
        case 0x79c5c4u: goto label_79c5c4;
        case 0x79c5c8u: goto label_79c5c8;
        case 0x79c5ccu: goto label_79c5cc;
        case 0x79c5d0u: goto label_79c5d0;
        case 0x79c5d4u: goto label_79c5d4;
        case 0x79c5d8u: goto label_79c5d8;
        case 0x79c5dcu: goto label_79c5dc;
        case 0x79c5e0u: goto label_79c5e0;
        case 0x79c5e4u: goto label_79c5e4;
        case 0x79c5e8u: goto label_79c5e8;
        case 0x79c5ecu: goto label_79c5ec;
        case 0x79c5f0u: goto label_79c5f0;
        case 0x79c5f4u: goto label_79c5f4;
        case 0x79c5f8u: goto label_79c5f8;
        case 0x79c5fcu: goto label_79c5fc;
        case 0x79c600u: goto label_79c600;
        case 0x79c604u: goto label_79c604;
        case 0x79c608u: goto label_79c608;
        case 0x79c60cu: goto label_79c60c;
        case 0x79c610u: goto label_79c610;
        case 0x79c614u: goto label_79c614;
        case 0x79c618u: goto label_79c618;
        case 0x79c61cu: goto label_79c61c;
        case 0x79c620u: goto label_79c620;
        case 0x79c624u: goto label_79c624;
        case 0x79c628u: goto label_79c628;
        case 0x79c62cu: goto label_79c62c;
        case 0x79c630u: goto label_79c630;
        case 0x79c634u: goto label_79c634;
        case 0x79c638u: goto label_79c638;
        case 0x79c63cu: goto label_79c63c;
        case 0x79c640u: goto label_79c640;
        case 0x79c644u: goto label_79c644;
        case 0x79c648u: goto label_79c648;
        case 0x79c64cu: goto label_79c64c;
        case 0x79c650u: goto label_79c650;
        case 0x79c654u: goto label_79c654;
        case 0x79c658u: goto label_79c658;
        case 0x79c65cu: goto label_79c65c;
        case 0x79c660u: goto label_79c660;
        case 0x79c664u: goto label_79c664;
        case 0x79c668u: goto label_79c668;
        case 0x79c66cu: goto label_79c66c;
        case 0x79c670u: goto label_79c670;
        case 0x79c674u: goto label_79c674;
        case 0x79c678u: goto label_79c678;
        case 0x79c67cu: goto label_79c67c;
        case 0x79c680u: goto label_79c680;
        case 0x79c684u: goto label_79c684;
        default: break;
    }

    ctx->pc = 0x79c5a8u;

label_79c5a8:
    // 0x79c5a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x79c5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c5ac:
    // 0x79c5ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79c5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79c5b0:
    // 0x79c5b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x79c5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_79c5b4:
    // 0x79c5b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79c5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_79c5b8:
    // 0x79c5b8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x79c5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c5bc:
    // 0x79c5bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79c5bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79c5c0:
    // 0x79c5c0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x79c5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_79c5c4:
    // 0x79c5c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x79c5c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_79c5c8:
    // 0x79c5c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x79c5c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_79c5cc:
    // 0x79c5cc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x79c5ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_79c5d0:
    // 0x79c5d0: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x79c5d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_79c5d4:
    // 0x79c5d4: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x79c5d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_79c5d8:
    // 0x79c5d8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x79c5d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_79c5dc:
    // 0x79c5dc: 0xe4820020  swc1        $f2, 0x20($a0)
    ctx->pc = 0x79c5dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_79c5e0:
    // 0x79c5e0: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x79c5e0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_79c5e4:
    // 0x79c5e4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x79c5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c5e8:
    // 0x79c5e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79c5e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79c5ec:
    // 0x79c5ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79c5ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_79c5f0:
    // 0x79c5f0: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x79c5f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_79c5f4:
    // 0x79c5f4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x79c5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c5f8:
    // 0x79c5f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79c5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79c5fc:
    // 0x79c5fc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x79c5fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_79c600:
    // 0x79c600: 0x3e00008  jr          $ra
label_79c604:
    if (ctx->pc == 0x79C604u) {
        ctx->pc = 0x79C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C600u;
        // 0x79c604: 0xe4820020  swc1        $f2, 0x20($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C608u;
        goto label_79c608;
    }
    ctx->pc = 0x79C600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C600u;
        // 0x79c604: 0xe4820020  swc1        $f2, 0x20($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C608u;
label_79c608:
    // 0x79c608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c60c:
    // 0x79c60c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c610:
    // 0x79c610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c614:
    // 0x79c614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79c614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c618:
    // 0x79c618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c61c:
    // 0x79c61c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79c61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c620:
    // 0x79c620: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c624:
    // 0x79c624: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79c624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c628:
    // 0x79c628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c62c:
    // 0x79c62c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79c630:
    // 0x79c630: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_79c634:
    if (ctx->pc == 0x79C634u) {
        ctx->pc = 0x79C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C630u;
        // 0x79c634: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C638u;
        goto label_79c638;
    }
    ctx->pc = 0x79C630u;
    {
        const bool branch_taken_0x79c630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C630u;
        // 0x79c634: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c630) {
            ctx->pc = 0x79C654u;
            goto label_79c654;
        }
    }
    ctx->pc = 0x79C638u;
label_79c638:
    // 0x79c638: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c63c:
    // 0x79c63c: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79c63cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79c640:
    // 0x79c640: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c644:
    // 0x79c644: 0x40f809  jalr        $v0
label_79c648:
    if (ctx->pc == 0x79C648u) {
        ctx->pc = 0x79C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C644u;
        // 0x79c648: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C64Cu;
        goto label_79c64c;
    }
    ctx->pc = 0x79C644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C64Cu);
        ctx->pc = 0x79C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C644u;
        // 0x79c648: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C644u, 0x79C64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C64Cu;
label_79c64c:
    // 0x79c64c: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
label_79c650:
    if (ctx->pc == 0x79C650u) {
        ctx->pc = 0x79C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C64Cu;
        // 0x79c650: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C654u;
        goto label_79c654;
    }
    ctx->pc = 0x79C64Cu;
    {
        const bool branch_taken_0x79c64c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79c64c) {
            ctx->pc = 0x79C650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C64Cu;
            // 0x79c650: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C670u;
            goto label_79c670;
        }
    }
    ctx->pc = 0x79C654u;
label_79c654:
    // 0x79c654: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x79c654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_79c658:
    // 0x79c658: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79c658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c65c:
    // 0x79c65c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79c65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c660:
    // 0x79c660: 0xc1e70a8  jal         func_79C2A0
label_79c664:
    if (ctx->pc == 0x79C664u) {
        ctx->pc = 0x79C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C660u;
        // 0x79c664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C668u;
        goto label_79c668;
    }
    ctx->pc = 0x79C660u;
    SET_GPR_U32(ctx, 31, 0x79C668u);
    ctx->pc = 0x79C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C660u;
    // 0x79c664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C2A0u, 0x79C660u, 0x79C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C668u;
label_79c668:
    // 0x79c668: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c668u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c66c:
    // 0x79c66c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79c66cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79c670:
    // 0x79c670: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79c670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79c674:
    // 0x79c674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79c674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79c678:
    // 0x79c678: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79c678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79c67c:
    // 0x79c67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c680:
    // 0x79c680: 0x3e00008  jr          $ra
label_79c684:
    if (ctx->pc == 0x79C684u) {
        ctx->pc = 0x79C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C680u;
        // 0x79c684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C688u;
        goto label_fallthrough_0x79c680;
    }
    ctx->pc = 0x79C680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C680u;
        // 0x79c684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79c680:
    ctx->pc = 0x79C688u;
}
