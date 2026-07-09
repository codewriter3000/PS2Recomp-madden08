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

// Function: sub_00573380
// Address: 0x573380 - 0x5734f8
void sub_00573380_0x573380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573380_0x573380");
#endif

    switch (ctx->pc) {
        case 0x5733b0u: goto label_5733b0;
        case 0x5734acu: goto label_5734ac;
        case 0x5734b8u: goto label_5734b8;
        case 0x5734c4u: goto label_5734c4;
        default: break;
    }

    ctx->pc = 0x573380u;

    // 0x573380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x573380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x573384: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x573384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x573388: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x573388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x57338c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57338cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x573390: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x573390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x573394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x573394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x573398: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x573398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57339c: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x57339cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5733a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5733a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5733a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5733a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5733a8: 0xc15cc6c  jal         func_5731B0
    ctx->pc = 0x5733A8u;
    SET_GPR_U32(ctx, 31, 0x5733B0u);
    ctx->pc = 0x5733ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5733A8u;
    // 0x5733ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5731B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5731B0u, 0x5733A8u, 0x5733B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5733B0u;
label_5733b0:
    // 0x5733b0: 0x86030bb4  lh          $v1, 0xBB4($s0)
    ctx->pc = 0x5733b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    // 0x5733b4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5733b4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5733b8: 0x86020b98  lh          $v0, 0xB98($s0)
    ctx->pc = 0x5733b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2968)));
    // 0x5733bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5733bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5733c0: 0x0  nop
    ctx->pc = 0x5733c0u;
    // NOP
    // 0x5733c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5733c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5733c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5733c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5733cc: 0x0  nop
    ctx->pc = 0x5733ccu;
    // NOP
    // 0x5733d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5733d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5733d4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x5733d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5733d8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5733d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5733dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5733dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5733e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5733e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5733e4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5733e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5733e8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5733E8u;
    {
        const bool branch_taken_0x5733e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5733ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5733E8u;
        // 0x5733ec: 0x86240b98  lh          $a0, 0xB98($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5733e8) {
            ctx->pc = 0x573404u;
            goto label_573404;
        }
    }
    ctx->pc = 0x5733F0u;
    // 0x5733f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5733f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5733f4: 0x0  nop
    ctx->pc = 0x5733f4u;
    // NOP
    // 0x5733f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5733f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5733fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5733FCu;
    {
        const bool branch_taken_0x5733fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5733fc) {
            ctx->pc = 0x573420u;
            goto label_573420;
        }
    }
    ctx->pc = 0x573404u;
label_573404:
    // 0x573404: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x573404u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x573408: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x573408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57340c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x57340cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x573410: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x573410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573414: 0x0  nop
    ctx->pc = 0x573414u;
    // NOP
    // 0x573418: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x57341c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x57341cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_573420:
    // 0x573420: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x573420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x573424: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x573424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x573428: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57342c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57342Cu;
    {
        const bool branch_taken_0x57342c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x573430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57342Cu;
        // 0x573430: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57342c) {
            ctx->pc = 0x573448u;
            goto label_573448;
        }
    }
    ctx->pc = 0x573434u;
    // 0x573434: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x573434u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x573438: 0x0  nop
    ctx->pc = 0x573438u;
    // NOP
    // 0x57343c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57343cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x573440: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x573440u;
    {
        const bool branch_taken_0x573440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x573440) {
            ctx->pc = 0x573464u;
            goto label_573464;
        }
    }
    ctx->pc = 0x573448u;
label_573448:
    // 0x573448: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x573448u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x57344c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x57344cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x573450: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x573450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x573454: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x573454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x573458: 0x0  nop
    ctx->pc = 0x573458u;
    // NOP
    // 0x57345c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x57345cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x573460: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x573460u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_573464:
    // 0x573464: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x573464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x573468: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x573468u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x57346c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57346cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573470: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x573470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x573474: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x573474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573478: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x573478u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x57347c: 0x46001881  sub.s       $f2, $f3, $f0
    ctx->pc = 0x57347cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x573480: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x573480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573484: 0x0  nop
    ctx->pc = 0x573484u;
    // NOP
    // 0x573488: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x573488u;
    {
        const bool branch_taken_0x573488 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x573488) {
            ctx->pc = 0x57348Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573488u;
            // 0x57348c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5734D8u;
            goto label_5734d8;
        }
    }
    ctx->pc = 0x573490u;
    // 0x573490: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x573490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x573494: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x573494u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x573498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57349c: 0x0  nop
    ctx->pc = 0x57349cu;
    // NOP
    // 0x5734a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5734a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5734a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5734A4u;
    SET_GPR_U32(ctx, 31, 0x5734ACu);
    ctx->pc = 0x5734A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5734A4u;
    // 0x5734a8: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5734A4u, 0x5734ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5734ACu;
label_5734ac:
    // 0x5734ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5734acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5734b0: 0xc186bd2  jal         func_61AF48
    ctx->pc = 0x5734B0u;
    SET_GPR_U32(ctx, 31, 0x5734B8u);
    ctx->pc = 0x5734B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5734B0u;
    // 0x5734b4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF48u, 0x5734B0u, 0x5734B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5734B8u;
label_5734b8:
    // 0x5734b8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5734b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5734bc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5734BCu;
    SET_GPR_U32(ctx, 31, 0x5734C4u);
    ctx->pc = 0x5734C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5734BCu;
    // 0x5734c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5734BCu, 0x5734C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5734C4u;
label_5734c4:
    // 0x5734c4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5734c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5734c8: 0x0  nop
    ctx->pc = 0x5734c8u;
    // NOP
    // 0x5734cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5734CCu;
    {
        const bool branch_taken_0x5734cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5734D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5734CCu;
        // 0x5734d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5734cc) {
            ctx->pc = 0x5734D8u;
            goto label_5734d8;
        }
    }
    ctx->pc = 0x5734D4u;
    // 0x5734d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5734d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5734d8:
    // 0x5734d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5734d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5734dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5734dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5734e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5734e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5734e4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x5734e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5734e8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5734e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5734ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5734ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5734F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5734ECu;
        // 0x5734f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5734ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5734F4u;
    // 0x5734f4: 0x0  nop
    ctx->pc = 0x5734f4u;
    // NOP
}
