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

// Function: sub_0061A668
// Address: 0x61a668 - 0x61a7b0
void sub_0061A668_0x61a668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A668_0x61a668");
#endif

    switch (ctx->pc) {
        case 0x61a68cu: goto label_61a68c;
        case 0x61a754u: goto label_61a754;
        default: break;
    }

    ctx->pc = 0x61a668u;

    // 0x61a668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61a668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61a66c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61a670: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61a674: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61a674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61a67c: 0x1a000031  blez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x61A67Cu;
    {
        const bool branch_taken_0x61a67c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x61A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A67Cu;
        // 0x61a680: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a67c) {
            ctx->pc = 0x61A744u;
            goto label_61a744;
        }
    }
    ctx->pc = 0x61A684u;
    // 0x61a684: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61A684u;
    SET_GPR_U32(ctx, 31, 0x61A68Cu);
    ctx->pc = 0x61A688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A684u;
    // 0x61a688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61A684u, 0x61A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A68Cu;
label_61a68c:
    // 0x61a68c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a68cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a694: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61A694u;
    {
        const bool branch_taken_0x61a694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a694) {
            ctx->pc = 0x61A6DCu;
            goto label_61a6dc;
        }
    }
    ctx->pc = 0x61A69Cu;
    // 0x61a69c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A69Cu;
    {
        const bool branch_taken_0x61a69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A69Cu;
        // 0x61a6a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a69c) {
            ctx->pc = 0x61A6BCu;
            goto label_61a6bc;
        }
    }
    ctx->pc = 0x61A6A4u;
    // 0x61a6a4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x61A6A4u;
    {
        const bool branch_taken_0x61a6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A6A4u;
        // 0x61a6a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a6a4) {
            ctx->pc = 0x61A6FCu;
            goto label_61a6fc;
        }
    }
    ctx->pc = 0x61A6ACu;
    // 0x61a6ac: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x61A6ACu;
    {
        const bool branch_taken_0x61a6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A6ACu;
        // 0x61a6b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a6ac) {
            ctx->pc = 0x61A71Cu;
            goto label_61a71c;
        }
    }
    ctx->pc = 0x61A6B4u;
    // 0x61a6b4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x61A6B4u;
    {
        const bool branch_taken_0x61a6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A6B4u;
        // 0x61a6b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a6b4) {
            ctx->pc = 0x61A74Cu;
            goto label_61a74c;
        }
    }
    ctx->pc = 0x61A6BCu;
label_61a6bc:
    // 0x61a6bc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61a6bcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a6c0: 0x0  nop
    ctx->pc = 0x61a6c0u;
    // NOP
    // 0x61a6c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61a6c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61a6c8: 0x3c013fc6  lui         $at, 0x3FC6
    ctx->pc = 0x61a6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16326 << 16));
    // 0x61a6cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61a6ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61a6d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61a6d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a6d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x61A6D4u;
    {
        const bool branch_taken_0x61a6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A6D4u;
        // 0x61a6d8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a6d4) {
            ctx->pc = 0x61A73Cu;
            goto label_61a73c;
        }
    }
    ctx->pc = 0x61A6DCu;
label_61a6dc:
    // 0x61a6dc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61a6dcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a6e0: 0x0  nop
    ctx->pc = 0x61a6e0u;
    // NOP
    // 0x61a6e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61a6e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61a6e8: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x61a6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x61a6ec: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61a6ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61a6f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61a6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a6f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61A6F4u;
    {
        const bool branch_taken_0x61a6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A6F4u;
        // 0x61a6f8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a6f4) {
            ctx->pc = 0x61A73Cu;
            goto label_61a73c;
        }
    }
    ctx->pc = 0x61A6FCu;
label_61a6fc:
    // 0x61a6fc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61a6fcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a700: 0x0  nop
    ctx->pc = 0x61a700u;
    // NOP
    // 0x61a704: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61a704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61a708: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x61a708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x61a70c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61a70cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61a710: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61a710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a714: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61A714u;
    {
        const bool branch_taken_0x61a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A714u;
        // 0x61a718: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a714) {
            ctx->pc = 0x61A73Cu;
            goto label_61a73c;
        }
    }
    ctx->pc = 0x61A71Cu;
label_61a71c:
    // 0x61a71c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x61a71cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a720: 0x0  nop
    ctx->pc = 0x61a720u;
    // NOP
    // 0x61a724: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61a724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61a728: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x61a728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x61a72c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61a72cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61a730: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61a730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a734: 0x0  nop
    ctx->pc = 0x61a734u;
    // NOP
    // 0x61a738: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61a738u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_61a73c:
    // 0x61a73c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61a73cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61a740: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x61a740u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_61a744:
    // 0x61a744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61a744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a748: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x61a748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_61a74c:
    // 0x61a74c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61A74Cu;
    SET_GPR_U32(ctx, 31, 0x61A754u);
    ctx->pc = 0x61A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A74Cu;
    // 0x61a750: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61A74Cu, 0x61A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A754u;
label_61a754:
    // 0x61a754: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61A754u;
    {
        const bool branch_taken_0x61a754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A754u;
        // 0x61a758: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a754) {
            ctx->pc = 0x61A794u;
            goto label_61a794;
        }
    }
    ctx->pc = 0x61A75Cu;
    // 0x61a75c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x61a75cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a760: 0x0  nop
    ctx->pc = 0x61a760u;
    // NOP
    // 0x61a764: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61a764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61a768: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61a768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61a76c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61a76cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61a770: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x61a770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x61a774: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61a774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61a778: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x61a778u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x61a77c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61a77cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61a780: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61a780u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61a784: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61a784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61a788: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61a788u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x61a78c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x61a78cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61a790: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x61a790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_61a794:
    // 0x61a794: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61a794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a798: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61a798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61a79c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61a79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61a7a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61a7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x61A7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A7A4u;
        // 0x61a7a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A7ACu;
    // 0x61a7ac: 0x0  nop
    ctx->pc = 0x61a7acu;
    // NOP
}
