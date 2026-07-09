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

// Function: sub_004D46C0
// Address: 0x4d46c0 - 0x4d4ba0
void sub_004D46C0_0x4d46c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D46C0_0x4d46c0");
#endif

    switch (ctx->pc) {
        case 0x4d4754u: goto label_4d4754;
        case 0x4d47a8u: goto label_4d47a8;
        case 0x4d47e4u: goto label_4d47e4;
        case 0x4d483cu: goto label_4d483c;
        case 0x4d487cu: goto label_4d487c;
        case 0x4d48bcu: goto label_4d48bc;
        case 0x4d4938u: goto label_4d4938;
        case 0x4d4948u: goto label_4d4948;
        case 0x4d4998u: goto label_4d4998;
        case 0x4d49ecu: goto label_4d49ec;
        case 0x4d4a14u: goto label_4d4a14;
        case 0x4d4a50u: goto label_4d4a50;
        case 0x4d4a58u: goto label_4d4a58;
        case 0x4d4a64u: goto label_4d4a64;
        case 0x4d4ae0u: goto label_4d4ae0;
        case 0x4d4af0u: goto label_4d4af0;
        case 0x4d4b60u: goto label_4d4b60;
        case 0x4d4b6cu: goto label_4d4b6c;
        default: break;
    }

    ctx->pc = 0x4d46c0u;

    // 0x4d46c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d46c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d46c4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4d46c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4d46c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4d46c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4d46cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d46ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d46d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4d46d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4d46d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d46d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d46d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4d46d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4d46dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4d46dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d46e0: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4d46e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4d46e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4d46e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4d46e8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4d46e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4d46ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4d46ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4d46f0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4d46f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4d46f4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4d46f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4d46f8: 0x92620025  lbu         $v0, 0x25($s3)
    ctx->pc = 0x4d46f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 37)));
    // 0x4d46fc: 0x1440011b  bnez        $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x4D46FCu;
    {
        const bool branch_taken_0x4d46fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D46FCu;
        // 0x4d4700: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d46fc) {
            ctx->pc = 0x4D4B6Cu;
            goto label_4d4b6c;
        }
    }
    ctx->pc = 0x4D4704u;
    // 0x4d4704: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4d4704u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4d4708: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4708u;
    {
        const bool branch_taken_0x4d4708 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4D470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4708u;
        // 0x4d470c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4708) {
            ctx->pc = 0x4D4724u;
            goto label_4d4724;
        }
    }
    ctx->pc = 0x4D4710u;
    // 0x4d4710: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d4710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d4714: 0x0  nop
    ctx->pc = 0x4d4714u;
    // NOP
    // 0x4d4718: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d4718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d471c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D471Cu;
    {
        const bool branch_taken_0x4d471c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d471c) {
            ctx->pc = 0x4D473Cu;
            goto label_4d473c;
        }
    }
    ctx->pc = 0x4D4724u;
label_4d4724:
    // 0x4d4724: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4d4724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4d4728: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d4728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d472c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d472cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d4730: 0x0  nop
    ctx->pc = 0x4d4730u;
    // NOP
    // 0x4d4734: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d4734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d4738: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4d4738u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4d473c:
    // 0x4d473c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4d473cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4d4740: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4d4740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4d4744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d4744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d4748: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4d4748u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4d474c: 0xc1868ec  jal         func_61A3B0
    ctx->pc = 0x4D474Cu;
    SET_GPR_U32(ctx, 31, 0x4D4754u);
    ctx->pc = 0x4D4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D474Cu;
    // 0x4d4750: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A3B0u, 0x4D474Cu, 0x4D4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4754u;
label_4d4754:
    // 0x4d4754: 0x86230b9c  lh          $v1, 0xB9C($s1)
    ctx->pc = 0x4d4754u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4d4758: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4d4758u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4d475c: 0x86440b9c  lh          $a0, 0xB9C($s2)
    ctx->pc = 0x4d475cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4d4760: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d4760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d4764: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d4764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d4768: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x4d4768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d476c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D476Cu;
    {
        const bool branch_taken_0x4d476c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D476Cu;
        // 0x4d4770: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d476c) {
            ctx->pc = 0x4D47D4u;
            goto label_4d47d4;
        }
    }
    ctx->pc = 0x4D4774u;
    // 0x4d4774: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4d4774u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d4778: 0x0  nop
    ctx->pc = 0x4d4778u;
    // NOP
    // 0x4d477c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d477cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d4780: 0x3c013ec6  lui         $at, 0x3EC6
    ctx->pc = 0x4d4780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16070 << 16));
    // 0x4d4784: 0x3421c6c8  ori         $at, $at, 0xC6C8
    ctx->pc = 0x4d4784u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50888);
    // 0x4d4788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d4788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d478c: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x4d478cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d4790: 0x0  nop
    ctx->pc = 0x4d4790u;
    // NOP
    // 0x4d4794: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4d4794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4d4798: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d4798u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d479c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x4d479cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4d47a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4D47A0u;
    SET_GPR_U32(ctx, 31, 0x4D47A8u);
    ctx->pc = 0x4D47A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D47A0u;
    // 0x4d47a4: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4D47A0u, 0x4D47A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D47A8u;
label_4d47a8:
    // 0x4d47a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d47a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d47ac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4d47acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4d47b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d47b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d47b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d47b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d47b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d47b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d47bc: 0x0  nop
    ctx->pc = 0x4d47bcu;
    // NOP
    // 0x4d47c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d47c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d47c4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d47c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d47c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d47c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d47cc: 0x46020d42  mul.s       $f21, $f1, $f2
    ctx->pc = 0x4d47ccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d47d0: 0x4600ad69  min.s       $f21, $f21, $f0
    ctx->pc = 0x4d47d0u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
label_4d47d4:
    // 0x4d47d4: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d47d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d47d8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d47d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d47dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D47DCu;
    SET_GPR_U32(ctx, 31, 0x4D47E4u);
    ctx->pc = 0x4D47E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D47DCu;
    // 0x4d47e0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D47DCu, 0x4D47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D47E4u;
label_4d47e4:
    // 0x4d47e4: 0x3610c71b  ori         $s0, $s0, 0xC71B
    ctx->pc = 0x4d47e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50971);
    // 0x4d47e8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d47e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d47ec: 0x144000e0  bnez        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x4D47ECu;
    {
        const bool branch_taken_0x4d47ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D47ECu;
        // 0x4d47f0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d47ec) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D47F4u;
    // 0x4d47f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d47f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d47f8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4d47f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d47fc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d47fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d4800: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d4800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d4804: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d4804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d4808: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4d4808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d480c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d480cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d4810: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4d4810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4d4814: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4d4814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4d4818: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d4818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d481c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d481cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d4820: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4d4820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4824: 0x0  nop
    ctx->pc = 0x4d4824u;
    // NOP
    // 0x4d4828: 0x450200d2  bc1fl       . + 4 + (0xD2 << 2)
    ctx->pc = 0x4D4828u;
    {
        const bool branch_taken_0x4d4828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d4828) {
            ctx->pc = 0x4D482Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4828u;
            // 0x4d482c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4B74u;
            goto label_4d4b74;
        }
    }
    ctx->pc = 0x4D4830u;
    // 0x4d4830: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d4830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d4834: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D4834u;
    SET_GPR_U32(ctx, 31, 0x4D483Cu);
    ctx->pc = 0x4D4838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4834u;
    // 0x4d4838: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D4834u, 0x4D483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D483Cu;
label_4d483c:
    // 0x4d483c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d483cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d4840: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D4840u;
    {
        const bool branch_taken_0x4d4840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4840) {
            ctx->pc = 0x4D4844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4840u;
            // 0x4d4844: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4874u;
            goto label_4d4874;
        }
    }
    ctx->pc = 0x4D4848u;
    // 0x4d4848: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x4d4848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x4d484c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D484Cu;
    {
        const bool branch_taken_0x4d484c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D484Cu;
        // 0x4d4850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d484c) {
            ctx->pc = 0x4D4860u;
            goto label_4d4860;
        }
    }
    ctx->pc = 0x4D4854u;
    // 0x4d4854: 0x9263001f  lbu         $v1, 0x1F($s3)
    ctx->pc = 0x4d4854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 31)));
    // 0x4d4858: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4858u;
    {
        const bool branch_taken_0x4d4858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d4858) {
            ctx->pc = 0x4D485Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4858u;
            // 0x4d485c: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4874u;
            goto label_4d4874;
        }
    }
    ctx->pc = 0x4D4860u;
label_4d4860:
    // 0x4d4860: 0x92630023  lbu         $v1, 0x23($s3)
    ctx->pc = 0x4d4860u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x4d4864: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d4864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d4868: 0x146200c1  bne         $v1, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x4D4868u;
    {
        const bool branch_taken_0x4d4868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4868u;
        // 0x4d486c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4868) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D4870u;
    // 0x4d4870: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4d4870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_4d4874:
    // 0x4d4874: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D4874u;
    SET_GPR_U32(ctx, 31, 0x4D487Cu);
    ctx->pc = 0x4D4878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4874u;
    // 0x4d4878: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D4874u, 0x4D487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D487Cu;
label_4d487c:
    // 0x4d487c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d487cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d4880: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d4880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d4884: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d4884u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d4888: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D4888u;
    {
        const bool branch_taken_0x4d4888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4888) {
            ctx->pc = 0x4D488Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4888u;
            // 0x4d488c: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D48ACu;
            goto label_4d48ac;
        }
    }
    ctx->pc = 0x4D4890u;
    // 0x4d4890: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x4d4890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x4d4894: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x4D4894u;
    {
        const bool branch_taken_0x4d4894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4894u;
        // 0x4d4898: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4894) {
            ctx->pc = 0x4D4B6Cu;
            goto label_4d4b6c;
        }
    }
    ctx->pc = 0x4D489Cu;
    // 0x4d489c: 0x9263001f  lbu         $v1, 0x1F($s3)
    ctx->pc = 0x4d489cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 31)));
    // 0x4d48a0: 0x146200b3  bne         $v1, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x4D48A0u;
    {
        const bool branch_taken_0x4d48a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D48A0u;
        // 0x4d48a4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d48a0) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D48A8u;
    // 0x4d48a8: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4d48a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_4d48ac:
    // 0x4d48ac: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x4d48acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d48b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4d48b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d48b4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D48B4u;
    SET_GPR_U32(ctx, 31, 0x4D48BCu);
    ctx->pc = 0x4D48B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D48B4u;
    // 0x4d48b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D48B4u, 0x4D48BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D48BCu;
label_4d48bc:
    // 0x4d48bc: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x4d48bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x4d48c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d48c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d48c4: 0x0  nop
    ctx->pc = 0x4d48c4u;
    // NOP
    // 0x4d48c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d48c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d48cc: 0x0  nop
    ctx->pc = 0x4d48ccu;
    // NOP
    // 0x4d48d0: 0x450000a7  bc1f        . + 4 + (0xA7 << 2)
    ctx->pc = 0x4D48D0u;
    {
        const bool branch_taken_0x4d48d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D48D0u;
        // 0x4d48d4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d48d0) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D48D8u;
    // 0x4d48d8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4d48d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d48dc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d48dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d48e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d48e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d48e4: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x4d48e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d48e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d48e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d48ec: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x4d48ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x4d48f0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d48f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d48f4: 0x0  nop
    ctx->pc = 0x4d48f4u;
    // NOP
    // 0x4d48f8: 0x4502009e  bc1fl       . + 4 + (0x9E << 2)
    ctx->pc = 0x4D48F8u;
    {
        const bool branch_taken_0x4d48f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d48f8) {
            ctx->pc = 0x4D48FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D48F8u;
            // 0x4d48fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4B74u;
            goto label_4d4b74;
        }
    }
    ctx->pc = 0x4D4900u;
    // 0x4d4900: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d4900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4904: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d4908: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d4908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d490c: 0x10640098  beq         $v1, $a0, . + 4 + (0x98 << 2)
    ctx->pc = 0x4D490Cu;
    {
        const bool branch_taken_0x4d490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4D4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D490Cu;
        // 0x4d4910: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d490c) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D4914u;
    // 0x4d4914: 0x3c014250  lui         $at, 0x4250
    ctx->pc = 0x4d4914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16976 << 16));
    // 0x4d4918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d4918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d491c: 0x0  nop
    ctx->pc = 0x4d491cu;
    // NOP
    // 0x4d4920: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d4920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4924: 0x0  nop
    ctx->pc = 0x4d4924u;
    // NOP
    // 0x4d4928: 0x45020092  bc1fl       . + 4 + (0x92 << 2)
    ctx->pc = 0x4D4928u;
    {
        const bool branch_taken_0x4d4928 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d4928) {
            ctx->pc = 0x4D492Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4928u;
            // 0x4d492c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4B74u;
            goto label_4d4b74;
        }
    }
    ctx->pc = 0x4D4930u;
    // 0x4d4930: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x4D4930u;
    SET_GPR_U32(ctx, 31, 0x4D4938u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x4D4930u, 0x4D4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4938u;
label_4d4938:
    // 0x4d4938: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x4D4938u;
    {
        const bool branch_taken_0x4d4938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4938u;
        // 0x4d493c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4938) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D4940u;
    // 0x4d4940: 0xc181624  jal         func_605890
    ctx->pc = 0x4D4940u;
    SET_GPR_U32(ctx, 31, 0x4D4948u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D4940u, 0x4D4948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4948u;
label_4d4948:
    // 0x4d4948: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x4d4948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4d494c: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x4D494Cu;
    {
        const bool branch_taken_0x4d494c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D494Cu;
        // 0x4d4950: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d494c) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D4954u;
    // 0x4d4954: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d4954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4958: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d495c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d495cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d4960: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4960u;
    {
        const bool branch_taken_0x4d4960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4960u;
        // 0x4d4964: 0x90500004  lbu         $s0, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4960) {
            ctx->pc = 0x4D497Cu;
            goto label_4d497c;
        }
    }
    ctx->pc = 0x4D4968u;
    // 0x4d4968: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4d4968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4d496c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D496Cu;
    {
        const bool branch_taken_0x4d496c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D4970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D496Cu;
        // 0x4d4970: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d496c) {
            ctx->pc = 0x4D497Cu;
            goto label_4d497c;
        }
    }
    ctx->pc = 0x4D4974u;
    // 0x4d4974: 0x1482007e  bne         $a0, $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x4D4974u;
    {
        const bool branch_taken_0x4d4974 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4974u;
        // 0x4d4978: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4974) {
            ctx->pc = 0x4D4B70u;
            goto label_4d4b70;
        }
    }
    ctx->pc = 0x4D497Cu;
label_4d497c:
    // 0x4d497c: 0xc6210150  lwc1        $f1, 0x150($s1)
    ctx->pc = 0x4d497cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4980: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4d4980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4984: 0xc6200154  lwc1        $f0, 0x154($s1)
    ctx->pc = 0x4d4984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4988: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d4988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d498c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4d498cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4d4990: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D4990u;
    SET_GPR_U32(ctx, 31, 0x4D4998u);
    ctx->pc = 0x4D4994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4990u;
    // 0x4d4994: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D4990u, 0x4D4998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4998u;
label_4d4998:
    // 0x4d4998: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4d4998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4d499c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d499cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d49a0: 0x0  nop
    ctx->pc = 0x4d49a0u;
    // NOP
    // 0x4d49a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d49a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d49a8: 0x0  nop
    ctx->pc = 0x4d49a8u;
    // NOP
    // 0x4d49ac: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x4D49ACu;
    {
        const bool branch_taken_0x4d49ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D49ACu;
        // 0x4d49b0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d49ac) {
            ctx->pc = 0x4D4A2Cu;
            goto label_4d4a2c;
        }
    }
    ctx->pc = 0x4D49B4u;
    // 0x4d49b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D49B4u;
    {
        const bool branch_taken_0x4d49b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D49B4u;
        // 0x4d49b8: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d49b4) {
            ctx->pc = 0x4D49CCu;
            goto label_4d49cc;
        }
    }
    ctx->pc = 0x4D49BCu;
    // 0x4d49bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D49BCu;
    {
        const bool branch_taken_0x4d49bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D49C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D49BCu;
        // 0x4d49c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d49bc) {
            ctx->pc = 0x4D49CCu;
            goto label_4d49cc;
        }
    }
    ctx->pc = 0x4D49C4u;
    // 0x4d49c4: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4D49C4u;
    {
        const bool branch_taken_0x4d49c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d49c4) {
            ctx->pc = 0x4D49C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D49C4u;
            // 0x4d49c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D49F8u;
            goto label_4d49f8;
        }
    }
    ctx->pc = 0x4D49CCu;
label_4d49cc:
    // 0x4d49cc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d49ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d49d0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d49d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d49d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d49d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d49d8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d49d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d49dc: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x4d49dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4d49e0: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d49e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d49e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D49E4u;
    SET_GPR_U32(ctx, 31, 0x4D49ECu);
    ctx->pc = 0x4D49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D49E4u;
    // 0x4d49e8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D49E4u, 0x4D49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D49ECu;
label_4d49ec:
    // 0x4d49ec: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d49ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d49f0: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d49f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d49f4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d49f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d49f8:
    // 0x4d49f8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4d49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d49fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D49FCu;
    {
        const bool branch_taken_0x4d49fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d49fc) {
            ctx->pc = 0x4D4A0Cu;
            goto label_4d4a0c;
        }
    }
    ctx->pc = 0x4D4A04u;
    // 0x4d4a04: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4D4A04u;
    {
        const bool branch_taken_0x4d4a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A04u;
        // 0x4d4a08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a04) {
            ctx->pc = 0x4D4A30u;
            goto label_4d4a30;
        }
    }
    ctx->pc = 0x4D4A0Cu;
label_4d4a0c:
    // 0x4d4a0c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4D4A0Cu;
    SET_GPR_U32(ctx, 31, 0x4D4A14u);
    ctx->pc = 0x4D4A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4A0Cu;
    // 0x4d4a10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D4A0Cu, 0x4D4A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4A14u;
label_4d4a14:
    // 0x4d4a14: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d4a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4a18: 0x0  nop
    ctx->pc = 0x4d4a18u;
    // NOP
    // 0x4d4a1c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4A1Cu;
    {
        const bool branch_taken_0x4d4a1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A1Cu;
        // 0x4d4a20: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a1c) {
            ctx->pc = 0x4D4A30u;
            goto label_4d4a30;
        }
    }
    ctx->pc = 0x4D4A24u;
    // 0x4d4a24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4A24u;
    {
        const bool branch_taken_0x4d4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A24u;
        // 0x4d4a28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a24) {
            ctx->pc = 0x4D4A30u;
            goto label_4d4a30;
        }
    }
    ctx->pc = 0x4D4A2Cu;
label_4d4a2c:
    // 0x4d4a2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d4a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4a30:
    // 0x4d4a30: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x4d4a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4d4a34: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4D4A34u;
    {
        const bool branch_taken_0x4d4a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A34u;
        // 0x4d4a38: 0xa2620025  sb          $v0, 0x25($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 37), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a34) {
            ctx->pc = 0x4D4B6Cu;
            goto label_4d4b6c;
        }
    }
    ctx->pc = 0x4D4A3Cu;
    // 0x4d4a3c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x4d4a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d4a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d4a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4a44: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x4d4a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4d4a48: 0xc184082  jal         func_610208
    ctx->pc = 0x4D4A48u;
    SET_GPR_U32(ctx, 31, 0x4D4A50u);
    ctx->pc = 0x4D4A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4A48u;
    // 0x4d4a4c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D4A48u, 0x4D4A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4A50u;
label_4d4a50:
    // 0x4d4a50: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D4A50u;
    SET_GPR_U32(ctx, 31, 0x4D4A58u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D4A50u, 0x4D4A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4A58u;
label_4d4a58:
    // 0x4d4a58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4a5c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D4A5Cu;
    SET_GPR_U32(ctx, 31, 0x4D4A64u);
    ctx->pc = 0x4D4A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4A5Cu;
    // 0x4d4a60: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D4A5Cu, 0x4D4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4A64u;
label_4d4a64:
    // 0x4d4a64: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4d4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d4a68: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4d4a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4a6c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4d4a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4a70: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d4a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d4a74: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d4a74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4a78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d4a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d4a7c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4A7Cu;
    {
        const bool branch_taken_0x4d4a7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A7Cu;
        // 0x4d4a80: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a7c) {
            ctx->pc = 0x4D4A98u;
            goto label_4d4a98;
        }
    }
    ctx->pc = 0x4D4A84u;
    // 0x4d4a84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d4a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d4a88: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4A88u;
    {
        const bool branch_taken_0x4d4a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A88u;
        // 0x4d4a8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a88) {
            ctx->pc = 0x4D4AA4u;
            goto label_4d4aa4;
        }
    }
    ctx->pc = 0x4D4A90u;
    // 0x4d4a90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4A90u;
    {
        const bool branch_taken_0x4d4a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A90u;
        // 0x4d4a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a90) {
            ctx->pc = 0x4D4AA4u;
            goto label_4d4aa4;
        }
    }
    ctx->pc = 0x4D4A98u;
label_4d4a98:
    // 0x4d4a98: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4A98u;
    {
        const bool branch_taken_0x4d4a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4A98u;
        // 0x4d4a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4a98) {
            ctx->pc = 0x4D4AA4u;
            goto label_4d4aa4;
        }
    }
    ctx->pc = 0x4D4AA0u;
    // 0x4d4aa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d4aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4aa4:
    // 0x4d4aa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D4AA4u;
    {
        const bool branch_taken_0x4d4aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4AA4u;
        // 0x4d4aa8: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4aa4) {
            ctx->pc = 0x4D4ABCu;
            goto label_4d4abc;
        }
    }
    ctx->pc = 0x4D4AACu;
    // 0x4d4aac: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d4aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4ab0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d4ab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4ab4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D4AB4u;
    {
        const bool branch_taken_0x4d4ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4ab4) {
            ctx->pc = 0x4D4AC4u;
            goto label_4d4ac4;
        }
    }
    ctx->pc = 0x4D4ABCu;
label_4d4abc:
    // 0x4d4abc: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d4abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4ac0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4d4ac0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d4ac4:
    // 0x4d4ac4: 0x0  nop
    ctx->pc = 0x4d4ac4u;
    // NOP
    // 0x4d4ac8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D4AC8u;
    {
        const bool branch_taken_0x4d4ac8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d4ac8) {
            ctx->pc = 0x4D4ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4AC8u;
            // 0x4d4acc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4AD0u;
            goto label_4d4ad0;
        }
    }
    ctx->pc = 0x4D4AD0u;
label_4d4ad0:
    // 0x4d4ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d4ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d4ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4ad8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D4AD8u;
    SET_GPR_U32(ctx, 31, 0x4D4AE0u);
    ctx->pc = 0x4D4ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4AD8u;
    // 0x4d4adc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D4AD8u, 0x4D4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4AE0u;
label_4d4ae0:
    // 0x4d4ae0: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x4d4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4d4ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4ae8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4D4AE8u;
    SET_GPR_U32(ctx, 31, 0x4D4AF0u);
    ctx->pc = 0x4D4AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4AE8u;
    // 0x4d4aec: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D4AE8u, 0x4D4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4AF0u;
label_4d4af0:
    // 0x4d4af0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d4af0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4af4: 0x0  nop
    ctx->pc = 0x4d4af4u;
    // NOP
    // 0x4d4af8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4AF8u;
    {
        const bool branch_taken_0x4d4af8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4AF8u;
        // 0x4d4afc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4af8) {
            ctx->pc = 0x4D4B04u;
            goto label_4d4b04;
        }
    }
    ctx->pc = 0x4D4B00u;
    // 0x4d4b00: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4d4b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4d4b04:
    // 0x4d4b04: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4d4b04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d4b08: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d4b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4b0c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4d4b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4d4b10: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4d4b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4b14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d4b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4b18: 0x0  nop
    ctx->pc = 0x4d4b18u;
    // NOP
    // 0x4d4b1c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D4B1Cu;
    {
        const bool branch_taken_0x4d4b1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4B1Cu;
        // 0x4d4b20: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4b1c) {
            ctx->pc = 0x4D4B2Cu;
            goto label_4d4b2c;
        }
    }
    ctx->pc = 0x4D4B24u;
    // 0x4d4b24: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D4B24u;
    {
        const bool branch_taken_0x4d4b24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4b24) {
            ctx->pc = 0x4D4B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4B24u;
            // 0x4d4b28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4B48u;
            goto label_4d4b48;
        }
    }
    ctx->pc = 0x4D4B2Cu;
label_4d4b2c:
    // 0x4d4b2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4d4b2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4b30: 0x0  nop
    ctx->pc = 0x4d4b30u;
    // NOP
    // 0x4d4b34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4B34u;
    {
        const bool branch_taken_0x4d4b34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4B34u;
        // 0x4d4b38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4b34) {
            ctx->pc = 0x4D4B48u;
            goto label_4d4b48;
        }
    }
    ctx->pc = 0x4D4B3Cu;
    // 0x4d4b3c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D4B3Cu;
    {
        const bool branch_taken_0x4d4b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4b3c) {
            ctx->pc = 0x4D4B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4B3Cu;
            // 0x4d4b40: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4B4Cu;
            goto label_4d4b4c;
        }
    }
    ctx->pc = 0x4D4B44u;
    // 0x4d4b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4b48:
    // 0x4d4b48: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4d4b48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_4d4b4c:
    // 0x4d4b4c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4d4b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d4b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4b54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d4b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4b58: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4D4B58u;
    SET_GPR_U32(ctx, 31, 0x4D4B60u);
    ctx->pc = 0x4D4B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4B58u;
    // 0x4d4b5c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D4B58u, 0x4D4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4B60u;
label_4d4b60:
    // 0x4d4b60: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4d4b60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d4b64: 0xc132264  jal         func_4C8990
    ctx->pc = 0x4D4B64u;
    SET_GPR_U32(ctx, 31, 0x4D4B6Cu);
    ctx->pc = 0x4D4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4B64u;
    // 0x4d4b68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8990u, 0x4D4B64u, 0x4D4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4B6Cu;
label_4d4b6c:
    // 0x4d4b6c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4d4b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d4b70:
    // 0x4d4b70: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4d4b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d4b74:
    // 0x4d4b74: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4d4b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d4b78: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4d4b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d4b7c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4d4b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d4b80: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4d4b80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d4b84: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4d4b84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d4b88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d4b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d4b8c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4d4b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d4b90: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4d4b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d4b94: 0x3e00008  jr          $ra
    ctx->pc = 0x4D4B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D4B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4B94u;
        // 0x4d4b98: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D4B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D4B9Cu;
    // 0x4d4b9c: 0x0  nop
    ctx->pc = 0x4d4b9cu;
    // NOP
}
