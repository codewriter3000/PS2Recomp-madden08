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

// Function: sub_006315E8
// Address: 0x6315e8 - 0x631708
void sub_006315E8_0x6315e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006315E8_0x6315e8");
#endif

    switch (ctx->pc) {
        case 0x631614u: goto label_631614;
        case 0x631648u: goto label_631648;
        case 0x63165cu: goto label_63165c;
        default: break;
    }

    ctx->pc = 0x6315e8u;

    // 0x6315e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6315e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6315ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6315ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6315f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6315f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6315f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6315f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6315f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6315f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6315fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6315fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631600: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x631600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x631604: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x631604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x631608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63160c: 0xc14e186  jal         func_538618
    ctx->pc = 0x63160Cu;
    SET_GPR_U32(ctx, 31, 0x631614u);
    ctx->pc = 0x631610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63160Cu;
    // 0x631610: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x63160Cu, 0x631614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631614u;
label_631614:
    // 0x631614: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x631614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631618: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x631618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x63161c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63161Cu;
    {
        const bool branch_taken_0x63161c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x631620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63161Cu;
        // 0x631620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63161c) {
            ctx->pc = 0x631640u;
            goto label_631640;
        }
    }
    ctx->pc = 0x631624u;
    // 0x631624: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x631624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x631628: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x631628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x63162c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x63162cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x631630: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x631630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x631634: 0x0  nop
    ctx->pc = 0x631634u;
    // NOP
    // 0x631638: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x631638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x63163c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x63163cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_631640:
    // 0x631640: 0xc18c12c  jal         func_6304B0
    ctx->pc = 0x631640u;
    SET_GPR_U32(ctx, 31, 0x631648u);
    ctx->pc = 0x631644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631640u;
    // 0x631644: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304B0u, 0x631640u, 0x631648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631648u;
label_631648:
    // 0x631648: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x631648u;
    {
        const bool branch_taken_0x631648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631648) {
            ctx->pc = 0x63164Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631648u;
            // 0x63164c: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6316D0u;
            goto label_6316d0;
        }
    }
    ctx->pc = 0x631650u;
    // 0x631650: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x631650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x631654: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x631654u;
    SET_GPR_U32(ctx, 31, 0x63165Cu);
    ctx->pc = 0x631658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631654u;
    // 0x631658: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x631654u, 0x63165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63165Cu;
label_63165c:
    // 0x63165c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x63165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x631660: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x631660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631664: 0x0  nop
    ctx->pc = 0x631664u;
    // NOP
    // 0x631668: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x631668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x63166c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x63166cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x631670: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x631670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x631674: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x631674u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x631678: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x63167c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x63167cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x631680: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x631680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x631684: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x631684u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x631688: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x631688u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x63168c: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x63168cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x631690: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x631690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x631694: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x631694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631698: 0x0  nop
    ctx->pc = 0x631698u;
    // NOP
    // 0x63169c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x63169cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6316a0: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x6316a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6316a4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x6316a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x6316a8: 0x0  nop
    ctx->pc = 0x6316a8u;
    // NOP
    // 0x6316ac: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x6316acu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x6316b0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x6316b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x6316b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6316b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6316b8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x6316b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x6316bc: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x6316bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x6316c0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6316c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x6316c4: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x6316c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x6316c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6316C8u;
    {
        const bool branch_taken_0x6316c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6316CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6316C8u;
        // 0x6316cc: 0xe6430000  swc1        $f3, 0x0($s2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6316c8) {
            ctx->pc = 0x6316E8u;
            goto label_6316e8;
        }
    }
    ctx->pc = 0x6316D0u;
label_6316d0:
    // 0x6316d0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x6316d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x6316d4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6316d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6316d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6316d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6316dc: 0x0  nop
    ctx->pc = 0x6316dcu;
    // NOP
    // 0x6316e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6316e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6316e4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6316e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_6316e8:
    // 0x6316e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6316e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6316ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6316ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6316f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6316f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6316f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6316f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6316f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6316f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6316fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6316FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6316FCu;
        // 0x631700: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6316FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631704u;
    // 0x631704: 0x0  nop
    ctx->pc = 0x631704u;
    // NOP
}
