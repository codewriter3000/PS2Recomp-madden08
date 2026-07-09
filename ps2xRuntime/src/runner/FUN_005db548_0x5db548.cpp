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

// Function: FUN_005db548
// Address: 0x5db548 - 0x5db608
void FUN_005db548_0x5db548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db548_0x5db548");
#endif

    switch (ctx->pc) {
        case 0x5db5d4u: goto label_5db5d4;
        default: break;
    }

    ctx->pc = 0x5db548u;

    // 0x5db548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5db548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5db54c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5db54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db550: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5db550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5db554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5db554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5db558: 0x84e20ba0  lh          $v0, 0xBA0($a3)
    ctx->pc = 0x5db558u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2976)));
    // 0x5db55c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB55Cu;
    {
        const bool branch_taken_0x5db55c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB55Cu;
        // 0x5db560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db55c) {
            ctx->pc = 0x5DB578u;
            goto label_5db578;
        }
    }
    ctx->pc = 0x5DB564u;
    // 0x5db564: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5db564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5db568: 0x0  nop
    ctx->pc = 0x5db568u;
    // NOP
    // 0x5db56c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5db56cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5db570: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DB570u;
    {
        const bool branch_taken_0x5db570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5db570) {
            ctx->pc = 0x5DB594u;
            goto label_5db594;
        }
    }
    ctx->pc = 0x5DB578u;
label_5db578:
    // 0x5db578: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5db578u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5db57c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5db57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5db580: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5db580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5db584: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5db584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5db588: 0x0  nop
    ctx->pc = 0x5db588u;
    // NOP
    // 0x5db58c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5db58cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5db590: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5db590u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5db594:
    // 0x5db594: 0x3c013acd  lui         $at, 0x3ACD
    ctx->pc = 0x5db594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15053 << 16));
    // 0x5db598: 0x34219a68  ori         $at, $at, 0x9A68
    ctx->pc = 0x5db598u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39528);
    // 0x5db59c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5db59cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5db5a0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5db5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5db5a4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5db5a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5db5a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5db5a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5db5ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5db5acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5db5b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5db5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db5b4: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x5db5b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5db5b8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5db5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db5bc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5db5bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5db5c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5db5c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5db5c4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5db5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5db5c8: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x5db5c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x5db5cc: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5DB5CCu;
    SET_GPR_U32(ctx, 31, 0x5DB5D4u);
    ctx->pc = 0x5DB5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB5CCu;
    // 0x5db5d0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5DB5CCu, 0x5DB5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB5D4u;
label_5db5d4:
    // 0x5db5d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5db5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5db5d8: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DB5D8u;
    {
        const bool branch_taken_0x5db5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5db5d8) {
            ctx->pc = 0x5DB5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB5D8u;
            // 0x5db5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB5FCu;
            goto label_5db5fc;
        }
    }
    ctx->pc = 0x5DB5E0u;
    // 0x5db5e0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5db5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db5e4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5db5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5db5e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5db5e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5db5ec: 0x0  nop
    ctx->pc = 0x5db5ecu;
    // NOP
    // 0x5db5f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5db5f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5db5f4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5db5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5db5f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5db5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5db5fc:
    // 0x5db5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db600: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB600u;
        // 0x5db604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB608u;
}
