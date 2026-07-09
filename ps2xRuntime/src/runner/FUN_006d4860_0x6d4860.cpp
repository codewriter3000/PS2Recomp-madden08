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

// Function: FUN_006d4860
// Address: 0x6d4860 - 0x6d49c8
void FUN_006d4860_0x6d4860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d4860_0x6d4860");
#endif

    switch (ctx->pc) {
        case 0x6d48e0u: goto label_6d48e0;
        case 0x6d48fcu: goto label_6d48fc;
        case 0x6d4910u: goto label_6d4910;
        case 0x6d4928u: goto label_6d4928;
        case 0x6d49b4u: goto label_6d49b4;
        default: break;
    }

    ctx->pc = 0x6d4860u;

    // 0x6d4860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d4860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d4864: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6d4864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d4868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d486c: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x6d486cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x6d4870: 0x2ca2000e  sltiu       $v0, $a1, 0xE
    ctx->pc = 0x6d4870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d4874: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x6D4874u;
    {
        const bool branch_taken_0x6d4874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4874u;
        // 0x6d4878: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4874) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D487Cu;
    // 0x6d487c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d487cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d4880: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6d4880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6d4884: 0x2442a420  addiu       $v0, $v0, -0x5BE0
    ctx->pc = 0x6d4884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943776));
    // 0x6d4888: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d4888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d488c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d488cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d4890: 0x800008  jr          $a0
    ctx->pc = 0x6D4890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D4898u: goto label_6d4898;
            case 0x6D48D8u: goto label_6d48d8;
            case 0x6D48ECu: goto label_6d48ec;
            case 0x6D48F4u: goto label_6d48f4;
            case 0x6D4908u: goto label_6d4908;
            case 0x6D4920u: goto label_6d4920;
            case 0x6D4944u: goto label_6d4944;
            case 0x6D4974u: goto label_6d4974;
            case 0x6D499Cu: goto label_6d499c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4890u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D4898u;
label_6d4898:
    // 0x6d4898: 0x51042  srl         $v0, $a1, 1
    ctx->pc = 0x6d4898u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x6d489c: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D489Cu;
    {
        const bool branch_taken_0x6d489c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6d489c) {
            ctx->pc = 0x6D48A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D489Cu;
            // 0x6d48a0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D48B8u;
            goto label_6d48b8;
        }
    }
    ctx->pc = 0x6D48A4u;
    // 0x6d48a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6d48a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d48a8: 0x0  nop
    ctx->pc = 0x6d48a8u;
    // NOP
    // 0x6d48ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6d48acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6d48b0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6D48B0u;
    {
        const bool branch_taken_0x6d48b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D48B0u;
        // 0x6d48b4: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d48b0) {
            ctx->pc = 0x6D49ACu;
            goto label_6d49ac;
        }
    }
    ctx->pc = 0x6D48B8u;
label_6d48b8:
    // 0x6d48b8: 0x51882  srl         $v1, $a1, 2
    ctx->pc = 0x6d48b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x6d48bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6d48bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6d48c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6d48c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d48c4: 0x0  nop
    ctx->pc = 0x6d48c4u;
    // NOP
    // 0x6d48c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6d48c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6d48cc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6d48ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6d48d0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6D48D0u;
    {
        const bool branch_taken_0x6d48d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D48D0u;
        // 0x6d48d4: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d48d0) {
            ctx->pc = 0x6D49ACu;
            goto label_6d49ac;
        }
    }
    ctx->pc = 0x6D48D8u;
label_6d48d8:
    // 0x6d48d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D48D8u;
    SET_GPR_U32(ctx, 31, 0x6D48E0u);
    ctx->pc = 0x6D48DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D48D8u;
    // 0x6d48dc: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D48D8u, 0x6D48E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D48E0u;
label_6d48e0:
    // 0x6d48e0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x6d48e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6d48e4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6D48E4u;
    {
        const bool branch_taken_0x6d48e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D48E4u;
        // 0x6d48e8: 0x2180a  movz        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d48e4) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D48ECu;
label_6d48ec:
    // 0x6d48ec: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6D48ECu;
    {
        const bool branch_taken_0x6d48ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D48ECu;
        // 0x6d48f0: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d48ec) {
            ctx->pc = 0x6D49ACu;
            goto label_6d49ac;
        }
    }
    ctx->pc = 0x6D48F4u;
label_6d48f4:
    // 0x6d48f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D48F4u;
    SET_GPR_U32(ctx, 31, 0x6D48FCu);
    ctx->pc = 0x6D48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D48F4u;
    // 0x6d48f8: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D48F4u, 0x6D48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D48FCu;
label_6d48fc:
    // 0x6d48fc: 0x2783c0f0  addiu       $v1, $gp, -0x3F10
    ctx->pc = 0x6d48fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951152));
    // 0x6d4900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4900u;
    {
        const bool branch_taken_0x6d4900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4900u;
        // 0x6d4904: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4900) {
            ctx->pc = 0x6D4918u;
            goto label_6d4918;
        }
    }
    ctx->pc = 0x6D4908u;
label_6d4908:
    // 0x6d4908: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D4908u;
    SET_GPR_U32(ctx, 31, 0x6D4910u);
    ctx->pc = 0x6D490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4908u;
    // 0x6d490c: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D4908u, 0x6D4910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4910u;
label_6d4910:
    // 0x6d4910: 0x2783c0b0  addiu       $v1, $gp, -0x3F50
    ctx->pc = 0x6d4910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951088));
    // 0x6d4914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d4914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6d4918:
    // 0x6d4918: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6D4918u;
    {
        const bool branch_taken_0x6d4918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4918u;
        // 0x6d491c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4918) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D4920u;
label_6d4920:
    // 0x6d4920: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D4920u;
    SET_GPR_U32(ctx, 31, 0x6D4928u);
    ctx->pc = 0x6D4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4920u;
    // 0x6d4924: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D4920u, 0x6D4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4928u;
label_6d4928:
    // 0x6d4928: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6d4928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d492c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6d492cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6d4930: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4930u;
    {
        const bool branch_taken_0x6d4930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d4930) {
            ctx->pc = 0x6D4934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4930u;
            // 0x6d4934: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4938u;
            goto label_6d4938;
        }
    }
    ctx->pc = 0x6D4938u;
label_6d4938:
    // 0x6d4938: 0x1012  mflo        $v0
    ctx->pc = 0x6d4938u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6d493c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D493Cu;
    {
        const bool branch_taken_0x6d493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D493Cu;
        // 0x6d4940: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d493c) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D4944u;
label_6d4944:
    // 0x6d4944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d494c: 0x0  nop
    ctx->pc = 0x6d494cu;
    // NOP
    // 0x6d4950: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6d4950u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4954: 0x0  nop
    ctx->pc = 0x6d4954u;
    // NOP
    // 0x6d4958: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x6D4958u;
    {
        const bool branch_taken_0x6d4958 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4958u;
        // 0x6d495c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4958) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D4960u;
    // 0x6d4960: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x6d4960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x6d4964: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6d4964u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6d4968: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6d4968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d496c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6D496Cu;
    {
        const bool branch_taken_0x6d496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D496Cu;
        // 0x6d4970: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d496c) {
            ctx->pc = 0x6D49ACu;
            goto label_6d49ac;
        }
    }
    ctx->pc = 0x6D4974u;
label_6d4974:
    // 0x6d4974: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6d4974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6d4978: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6d4978u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6d497c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d497cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4980: 0x0  nop
    ctx->pc = 0x6d4980u;
    // NOP
    // 0x6d4984: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6d4984u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4988: 0x0  nop
    ctx->pc = 0x6d4988u;
    // NOP
    // 0x6d498c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x6D498Cu;
    {
        const bool branch_taken_0x6d498c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D498Cu;
        // 0x6d4990: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d498c) {
            ctx->pc = 0x6D49B8u;
            goto label_6d49b8;
        }
    }
    ctx->pc = 0x6D4994u;
    // 0x6d4994: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4994u;
    {
        const bool branch_taken_0x6d4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4994u;
        // 0x6d4998: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4994) {
            ctx->pc = 0x6D49ACu;
            goto label_6d49ac;
        }
    }
    ctx->pc = 0x6D499Cu;
label_6d499c:
    // 0x6d499c: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x6d499cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x6d49a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6d49a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d49a4: 0x0  nop
    ctx->pc = 0x6d49a4u;
    // NOP
    // 0x6d49a8: 0x460c0b00  add.s       $f12, $f1, $f12
    ctx->pc = 0x6d49a8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
label_6d49ac:
    // 0x6d49ac: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D49ACu;
    SET_GPR_U32(ctx, 31, 0x6D49B4u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D49ACu, 0x6D49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D49B4u;
label_6d49b4:
    // 0x6d49b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d49b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6d49b8:
    // 0x6d49b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d49b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d49bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6d49bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d49c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D49C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D49C0u;
        // 0x6d49c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D49C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D49C8u;
}
