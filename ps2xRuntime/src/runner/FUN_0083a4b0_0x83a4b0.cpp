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

// Function: FUN_0083a4b0
// Address: 0x83a4b0 - 0x83a570
void FUN_0083a4b0_0x83a4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a4b0_0x83a4b0");
#endif

    switch (ctx->pc) {
        case 0x83a4d4u: goto label_83a4d4;
        case 0x83a510u: goto label_83a510;
        case 0x83a52cu: goto label_83a52c;
        case 0x83a534u: goto label_83a534;
        case 0x83a550u: goto label_83a550;
        default: break;
    }

    ctx->pc = 0x83a4b0u;

    // 0x83a4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83a4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83a4b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83a4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83a4b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83a4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a4bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83a4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83a4c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83a4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83a4c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83a4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83a4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a4cc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83A4CCu;
    SET_GPR_U32(ctx, 31, 0x83A4D4u);
    ctx->pc = 0x83A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A4CCu;
    // 0x83a4d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83A4CCu, 0x83A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A4D4u;
label_83a4d4:
    // 0x83a4d4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x83a4d4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83a4d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83a4d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x83a4dc: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x83a4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x83a4e0: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x83a4e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x83a4e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83a4e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83a4e8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83a4ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x83a4f0: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x83a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83a4f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x83a4f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x83a4f8: 0x8482016c  lh          $v0, 0x16C($a0)
    ctx->pc = 0x83a4f8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x950364u));
    // 0x83a4fc: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x83A4FCu;
    {
        const bool branch_taken_0x83a4fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A4FCu;
        // 0x83a500: 0xe460b864  swc1        $f0, -0x479C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294948964), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a4fc) {
            ctx->pc = 0x83A548u;
            goto label_83a548;
        }
    }
    ctx->pc = 0x83A504u;
    // 0x83a504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83a504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a508: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x83a508u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83a50c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83a50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a510:
    // 0x83a510: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x83a510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x83a514: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x83a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x83a518: 0x8043006d  lb          $v1, 0x6D($v0)
    ctx->pc = 0x83a518u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 109)));
    // 0x83a51c: 0x54730006  bnel        $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x83A51Cu;
    {
        const bool branch_taken_0x83a51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x83a51c) {
            ctx->pc = 0x83A520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A51Cu;
            // 0x83a520: 0x8642016c  lh          $v0, 0x16C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A538u;
            goto label_83a538;
        }
    }
    ctx->pc = 0x83A524u;
    // 0x83a524: 0xc1e4b14  jal         func_792C50
    ctx->pc = 0x83A524u;
    SET_GPR_U32(ctx, 31, 0x83A52Cu);
    ctx->pc = 0x83A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A524u;
    // 0x83a528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792C50u, 0x83A524u, 0x83A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A52Cu;
label_83a52c:
    // 0x83a52c: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x83A52Cu;
    SET_GPR_U32(ctx, 31, 0x83A534u);
    ctx->pc = 0x83A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A52Cu;
    // 0x83a530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x83A52Cu, 0x83A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A534u;
label_83a534:
    // 0x83a534: 0x8642016c  lh          $v0, 0x16C($s2)
    ctx->pc = 0x83a534u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
label_83a538:
    // 0x83a538: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83a538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83a53c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x83a53cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83a540: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x83A540u;
    {
        const bool branch_taken_0x83a540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A540u;
        // 0x83a544: 0x26100090  addiu       $s0, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a540) {
            ctx->pc = 0x83A510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a510;
        }
    }
    ctx->pc = 0x83A548u;
label_83a548:
    // 0x83a548: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83A548u;
    SET_GPR_U32(ctx, 31, 0x83A550u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83A548u, 0x83A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A550u;
label_83a550:
    // 0x83a550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83a550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83a554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83a558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83a55c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83a55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a560: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83a560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a568: 0x3e00008  jr          $ra
    ctx->pc = 0x83A568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A568u;
        // 0x83a56c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A570u;
}
