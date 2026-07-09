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

// Function: sub_00573670
// Address: 0x573670 - 0x5737f0
void sub_00573670_0x573670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573670_0x573670");
#endif

    switch (ctx->pc) {
        case 0x573698u: goto label_573698;
        case 0x5737a8u: goto label_5737a8;
        case 0x5737b4u: goto label_5737b4;
        case 0x5737c0u: goto label_5737c0;
        default: break;
    }

    ctx->pc = 0x573670u;

    // 0x573670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x573670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x573674: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x573674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x573678: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x573678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57367c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x573680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x573680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x573684: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x573684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573688: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x573688u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x57368c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57368cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573690: 0xc15cc6c  jal         func_5731B0
    ctx->pc = 0x573690u;
    SET_GPR_U32(ctx, 31, 0x573698u);
    ctx->pc = 0x573694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573690u;
    // 0x573694: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5731B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5731B0u, 0x573690u, 0x573698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573698u;
label_573698:
    // 0x573698: 0x86020bb4  lh          $v0, 0xBB4($s0)
    ctx->pc = 0x573698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    // 0x57369c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x57369cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5736a0: 0x86030b98  lh          $v1, 0xB98($s0)
    ctx->pc = 0x5736a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
    // 0x5736a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5736a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5736a8: 0x0  nop
    ctx->pc = 0x5736a8u;
    // NOP
    // 0x5736ac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5736acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5736b0: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x5736b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
    // 0x5736b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5736b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5736b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5736b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5736bc: 0x0  nop
    ctx->pc = 0x5736bcu;
    // NOP
    // 0x5736c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5736c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5736c4: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5736c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5736c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5736c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5736cc: 0x0  nop
    ctx->pc = 0x5736ccu;
    // NOP
    // 0x5736d0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x5736d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5736d4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5736d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5736d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5736d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5736dc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5736dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5736e0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5736e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5736e4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5736E4u;
    {
        const bool branch_taken_0x5736e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5736E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5736E4u;
        // 0x5736e8: 0x86240b98  lh          $a0, 0xB98($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5736e4) {
            ctx->pc = 0x573700u;
            goto label_573700;
        }
    }
    ctx->pc = 0x5736ECu;
    // 0x5736ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5736ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5736f0: 0x0  nop
    ctx->pc = 0x5736f0u;
    // NOP
    // 0x5736f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5736f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5736f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5736F8u;
    {
        const bool branch_taken_0x5736f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5736f8) {
            ctx->pc = 0x57371Cu;
            goto label_57371c;
        }
    }
    ctx->pc = 0x573700u;
label_573700:
    // 0x573700: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x573700u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x573704: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x573704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x573708: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x573708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x57370c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x57370cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573710: 0x0  nop
    ctx->pc = 0x573710u;
    // NOP
    // 0x573714: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573718: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x573718u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_57371c:
    // 0x57371c: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x57371cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x573720: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x573720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x573724: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573728: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x573728u;
    {
        const bool branch_taken_0x573728 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x57372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573728u;
        // 0x57372c: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x573728) {
            ctx->pc = 0x573744u;
            goto label_573744;
        }
    }
    ctx->pc = 0x573730u;
    // 0x573730: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x573730u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x573734: 0x0  nop
    ctx->pc = 0x573734u;
    // NOP
    // 0x573738: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x573738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x57373c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57373Cu;
    {
        const bool branch_taken_0x57373c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57373c) {
            ctx->pc = 0x573760u;
            goto label_573760;
        }
    }
    ctx->pc = 0x573744u;
label_573744:
    // 0x573744: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x573744u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x573748: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x573748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x57374c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x57374cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x573750: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x573750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x573754: 0x0  nop
    ctx->pc = 0x573754u;
    // NOP
    // 0x573758: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x573758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x57375c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x57375cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_573760:
    // 0x573760: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x573760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x573764: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x573764u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x573768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57376c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x57376cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x573770: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x573770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573774: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x573774u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x573778: 0x46001881  sub.s       $f2, $f3, $f0
    ctx->pc = 0x573778u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x57377c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x57377cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573780: 0x0  nop
    ctx->pc = 0x573780u;
    // NOP
    // 0x573784: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x573784u;
    {
        const bool branch_taken_0x573784 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x573784) {
            ctx->pc = 0x573788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573784u;
            // 0x573788: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5737D4u;
            goto label_5737d4;
        }
    }
    ctx->pc = 0x57378Cu;
    // 0x57378c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x57378cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x573790: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x573790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x573794: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573798: 0x0  nop
    ctx->pc = 0x573798u;
    // NOP
    // 0x57379c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x57379cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5737a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5737A0u;
    SET_GPR_U32(ctx, 31, 0x5737A8u);
    ctx->pc = 0x5737A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5737A0u;
    // 0x5737a4: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5737A0u, 0x5737A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5737A8u;
label_5737a8:
    // 0x5737a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5737a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5737ac: 0xc186bd2  jal         func_61AF48
    ctx->pc = 0x5737ACu;
    SET_GPR_U32(ctx, 31, 0x5737B4u);
    ctx->pc = 0x5737B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5737ACu;
    // 0x5737b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF48u, 0x5737ACu, 0x5737B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5737B4u;
label_5737b4:
    // 0x5737b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5737b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5737b8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5737B8u;
    SET_GPR_U32(ctx, 31, 0x5737C0u);
    ctx->pc = 0x5737BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5737B8u;
    // 0x5737bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5737B8u, 0x5737C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5737C0u;
label_5737c0:
    // 0x5737c0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5737c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5737c4: 0x0  nop
    ctx->pc = 0x5737c4u;
    // NOP
    // 0x5737c8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5737C8u;
    {
        const bool branch_taken_0x5737c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5737CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5737C8u;
        // 0x5737cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5737c8) {
            ctx->pc = 0x5737D4u;
            goto label_5737d4;
        }
    }
    ctx->pc = 0x5737D0u;
    // 0x5737d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5737d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5737d4:
    // 0x5737d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5737d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5737d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5737d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5737dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5737dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5737e0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5737e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5737e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5737E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5737E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5737E4u;
        // 0x5737e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5737E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5737ECu;
    // 0x5737ec: 0x0  nop
    ctx->pc = 0x5737ecu;
    // NOP
}
