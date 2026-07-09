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

// Function: sub_005734F8
// Address: 0x5734f8 - 0x573670
void sub_005734F8_0x5734f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005734F8_0x5734f8");
#endif

    switch (ctx->pc) {
        case 0x573528u: goto label_573528;
        case 0x573624u: goto label_573624;
        case 0x573630u: goto label_573630;
        case 0x57363cu: goto label_57363c;
        default: break;
    }

    ctx->pc = 0x5734f8u;

    // 0x5734f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5734f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5734fc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5734fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x573500: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x573500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x573504: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x573504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x573508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x573508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57350c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57350cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x573510: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x573510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573514: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x573514u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x573518: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x573518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57351c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57351cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573520: 0xc15cc6c  jal         func_5731B0
    ctx->pc = 0x573520u;
    SET_GPR_U32(ctx, 31, 0x573528u);
    ctx->pc = 0x573524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573520u;
    // 0x573524: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5731B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5731B0u, 0x573520u, 0x573528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573528u;
label_573528:
    // 0x573528: 0x86030bb4  lh          $v1, 0xBB4($s0)
    ctx->pc = 0x573528u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    // 0x57352c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x57352cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x573530: 0x86020b98  lh          $v0, 0xB98($s0)
    ctx->pc = 0x573530u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
    // 0x573534: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x573534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573538: 0x0  nop
    ctx->pc = 0x573538u;
    // NOP
    // 0x57353c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x57353cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x573540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573544: 0x0  nop
    ctx->pc = 0x573544u;
    // NOP
    // 0x573548: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x573548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x57354c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x57354cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x573550: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x573550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x573554: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x573554u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x573558: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x573558u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x57355c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x57355cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x573560: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x573560u;
    {
        const bool branch_taken_0x573560 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x573564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573560u;
        // 0x573564: 0x86240b98  lh          $a0, 0xB98($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573560) {
            ctx->pc = 0x57357Cu;
            goto label_57357c;
        }
    }
    ctx->pc = 0x573568u;
    // 0x573568: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x573568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57356c: 0x0  nop
    ctx->pc = 0x57356cu;
    // NOP
    // 0x573570: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573574: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x573574u;
    {
        const bool branch_taken_0x573574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x573574) {
            ctx->pc = 0x573598u;
            goto label_573598;
        }
    }
    ctx->pc = 0x57357Cu;
label_57357c:
    // 0x57357c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x57357cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x573580: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x573580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x573584: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x573584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x573588: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x573588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57358c: 0x0  nop
    ctx->pc = 0x57358cu;
    // NOP
    // 0x573590: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573594: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x573594u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_573598:
    // 0x573598: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x573598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x57359c: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x57359cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x5735a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5735a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5735a4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5735A4u;
    {
        const bool branch_taken_0x5735a4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x5735A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5735A4u;
        // 0x5735a8: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5735a4) {
            ctx->pc = 0x5735C0u;
            goto label_5735c0;
        }
    }
    ctx->pc = 0x5735ACu;
    // 0x5735ac: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x5735acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5735b0: 0x0  nop
    ctx->pc = 0x5735b0u;
    // NOP
    // 0x5735b4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5735b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5735b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5735B8u;
    {
        const bool branch_taken_0x5735b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5735b8) {
            ctx->pc = 0x5735DCu;
            goto label_5735dc;
        }
    }
    ctx->pc = 0x5735C0u;
label_5735c0:
    // 0x5735c0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x5735c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x5735c4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5735c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5735c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5735c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5735cc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5735ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5735d0: 0x0  nop
    ctx->pc = 0x5735d0u;
    // NOP
    // 0x5735d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5735d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5735d8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5735d8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5735dc:
    // 0x5735dc: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x5735dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x5735e0: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x5735e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x5735e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5735e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5735e8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5735e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5735ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5735ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5735f0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5735f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5735f4: 0x46001881  sub.s       $f2, $f3, $f0
    ctx->pc = 0x5735f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5735f8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5735f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5735fc: 0x0  nop
    ctx->pc = 0x5735fcu;
    // NOP
    // 0x573600: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x573600u;
    {
        const bool branch_taken_0x573600 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x573600) {
            ctx->pc = 0x573604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573600u;
            // 0x573604: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573650u;
            goto label_573650;
        }
    }
    ctx->pc = 0x573608u;
    // 0x573608: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x573608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x57360c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x57360cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x573610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573614: 0x0  nop
    ctx->pc = 0x573614u;
    // NOP
    // 0x573618: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x573618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x57361c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x57361Cu;
    SET_GPR_U32(ctx, 31, 0x573624u);
    ctx->pc = 0x573620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57361Cu;
    // 0x573620: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x57361Cu, 0x573624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573624u;
label_573624:
    // 0x573624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x573624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573628: 0xc186bd2  jal         func_61AF48
    ctx->pc = 0x573628u;
    SET_GPR_U32(ctx, 31, 0x573630u);
    ctx->pc = 0x57362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573628u;
    // 0x57362c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF48u, 0x573628u, 0x573630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573630u;
label_573630:
    // 0x573630: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x573630u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x573634: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x573634u;
    SET_GPR_U32(ctx, 31, 0x57363Cu);
    ctx->pc = 0x573638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573634u;
    // 0x573638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x573634u, 0x57363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57363Cu;
label_57363c:
    // 0x57363c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x57363cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573640: 0x0  nop
    ctx->pc = 0x573640u;
    // NOP
    // 0x573644: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x573644u;
    {
        const bool branch_taken_0x573644 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x573648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573644u;
        // 0x573648: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573644) {
            ctx->pc = 0x573650u;
            goto label_573650;
        }
    }
    ctx->pc = 0x57364Cu;
    // 0x57364c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_573650:
    // 0x573650: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x573650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573654: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x573654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57365c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x57365cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x573660: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x573660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x573664: 0x3e00008  jr          $ra
    ctx->pc = 0x573664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573664u;
        // 0x573668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57366Cu;
    // 0x57366c: 0x0  nop
    ctx->pc = 0x57366cu;
    // NOP
}
