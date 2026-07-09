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

// Function: FUN_0027ecb8
// Address: 0x27ecb8 - 0x27ee28
void FUN_0027ecb8_0x27ecb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027ecb8_0x27ecb8");
#endif

    switch (ctx->pc) {
        case 0x27ed00u: goto label_27ed00;
        case 0x27ed10u: goto label_27ed10;
        case 0x27ed30u: goto label_27ed30;
        case 0x27ed50u: goto label_27ed50;
        case 0x27ed64u: goto label_27ed64;
        case 0x27ed7cu: goto label_27ed7c;
        case 0x27ed94u: goto label_27ed94;
        case 0x27edb0u: goto label_27edb0;
        case 0x27edc0u: goto label_27edc0;
        case 0x27edd0u: goto label_27edd0;
        case 0x27ede4u: goto label_27ede4;
        case 0x27edf4u: goto label_27edf4;
        case 0x27ee04u: goto label_27ee04;
        default: break;
    }

    ctx->pc = 0x27ecb8u;

    // 0x27ecb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27ecb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27ecbc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27ecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27ecc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27ecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27ecc4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x27ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27ecc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27ecc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27eccc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x27ecccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ecd0: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x27ecd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x27ecd4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x27ECD4u;
    {
        const bool branch_taken_0x27ecd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ECD4u;
        // 0x27ecd8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ecd4) {
            ctx->pc = 0x27EE0Cu;
            goto label_27ee0c;
        }
    }
    ctx->pc = 0x27ECDCu;
    // 0x27ecdc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27ecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27ece0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27ece4: 0x24422680  addiu       $v0, $v0, 0x2680
    ctx->pc = 0x27ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9856));
    // 0x27ece8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27ecec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27ececu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27ecf0: 0x800008  jr          $a0
    ctx->pc = 0x27ECF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27ECF8u: goto label_27ecf8;
            case 0x27ED08u: goto label_27ed08;
            case 0x27ED18u: goto label_27ed18;
            case 0x27ED24u: goto label_27ed24;
            case 0x27ED38u: goto label_27ed38;
            case 0x27ED58u: goto label_27ed58;
            case 0x27ED6Cu: goto label_27ed6c;
            case 0x27ED84u: goto label_27ed84;
            case 0x27ED9Cu: goto label_27ed9c;
            case 0x27EDB8u: goto label_27edb8;
            case 0x27EDC8u: goto label_27edc8;
            case 0x27EDD8u: goto label_27edd8;
            case 0x27EDECu: goto label_27edec;
            case 0x27EDFCu: goto label_27edfc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27ECF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27ECF8u;
label_27ecf8:
    // 0x27ecf8: 0xc09f8f2  jal         func_27E3C8
    ctx->pc = 0x27ECF8u;
    SET_GPR_U32(ctx, 31, 0x27ED00u);
    ctx->pc = 0x27E3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E3C8u, 0x27ECF8u, 0x27ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED00u;
label_27ed00:
    // 0x27ed00: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x27ED00u;
    {
        const bool branch_taken_0x27ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED00u;
        // 0x27ed04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed00) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27ED08u;
label_27ed08:
    // 0x27ed08: 0xc09f910  jal         func_27E440
    ctx->pc = 0x27ED08u;
    SET_GPR_U32(ctx, 31, 0x27ED10u);
    ctx->pc = 0x27E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E440u, 0x27ED08u, 0x27ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED10u;
label_27ed10:
    // 0x27ed10: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x27ED10u;
    {
        const bool branch_taken_0x27ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED10u;
        // 0x27ed14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed10) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27ED18u;
label_27ed18:
    // 0x27ed18: 0x8f82f3e8  lw          $v0, -0xC18($gp)
    ctx->pc = 0x27ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
    // 0x27ed1c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x27ED1Cu;
    {
        const bool branch_taken_0x27ed1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED1Cu;
        // 0x27ed20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed1c) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27ED24u;
label_27ed24:
    // 0x27ed24: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27ed24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27ed28: 0xc09f988  jal         func_27E620
    ctx->pc = 0x27ED28u;
    SET_GPR_U32(ctx, 31, 0x27ED30u);
    ctx->pc = 0x27ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ED28u;
    // 0x27ed2c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E620u, 0x27ED28u, 0x27ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED30u;
label_27ed30:
    // 0x27ed30: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x27ED30u;
    {
        const bool branch_taken_0x27ed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED30u;
        // 0x27ed34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed30) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27ED38u;
label_27ed38:
    // 0x27ed38: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x27ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27ed3c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27ed40: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27ed40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27ed44: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27ed44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27ed48: 0xc09f9fa  jal         func_27E7E8
    ctx->pc = 0x27ED48u;
    SET_GPR_U32(ctx, 31, 0x27ED50u);
    ctx->pc = 0x27ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ED48u;
    // 0x27ed4c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E7E8u, 0x27ED48u, 0x27ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED50u;
label_27ed50:
    // 0x27ed50: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x27ED50u;
    {
        const bool branch_taken_0x27ed50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED50u;
        // 0x27ed54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed50) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27ED58u;
label_27ed58:
    // 0x27ed58: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27ed58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27ed5c: 0xc09f9ca  jal         func_27E728
    ctx->pc = 0x27ED5Cu;
    SET_GPR_U32(ctx, 31, 0x27ED64u);
    ctx->pc = 0x27ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ED5Cu;
    // 0x27ed60: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E728u, 0x27ED5Cu, 0x27ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED64u;
label_27ed64:
    // 0x27ed64: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x27ED64u;
    {
        const bool branch_taken_0x27ed64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED64u;
        // 0x27ed68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed64) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27ED6Cu;
label_27ed6c:
    // 0x27ed6c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x27ed6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27ed70: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27ed70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27ed74: 0xc09fa3e  jal         func_27E8F8
    ctx->pc = 0x27ED74u;
    SET_GPR_U32(ctx, 31, 0x27ED7Cu);
    ctx->pc = 0x27ED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ED74u;
    // 0x27ed78: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E8F8u, 0x27ED74u, 0x27ED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED7Cu;
label_27ed7c:
    // 0x27ed7c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x27ED7Cu;
    {
        const bool branch_taken_0x27ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED7Cu;
        // 0x27ed80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed7c) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27ED84u;
label_27ed84:
    // 0x27ed84: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x27ed84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27ed88: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27ed8c: 0xc09fa7e  jal         func_27E9F8
    ctx->pc = 0x27ED8Cu;
    SET_GPR_U32(ctx, 31, 0x27ED94u);
    ctx->pc = 0x27ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ED8Cu;
    // 0x27ed90: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E9F8u, 0x27ED8Cu, 0x27ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ED94u;
label_27ed94:
    // 0x27ed94: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x27ED94u;
    {
        const bool branch_taken_0x27ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ED94u;
        // 0x27ed98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ed94) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27ED9Cu;
label_27ed9c:
    // 0x27ed9c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x27ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27eda0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27eda4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27eda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27eda8: 0xc09face  jal         func_27EB38
    ctx->pc = 0x27EDA8u;
    SET_GPR_U32(ctx, 31, 0x27EDB0u);
    ctx->pc = 0x27EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EDA8u;
    // 0x27edac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27EB38u, 0x27EDA8u, 0x27EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EDB0u;
label_27edb0:
    // 0x27edb0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27EDB0u;
    {
        const bool branch_taken_0x27edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EDB0u;
        // 0x27edb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27edb0) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27EDB8u;
label_27edb8:
    // 0x27edb8: 0xc09fade  jal         func_27EB78
    ctx->pc = 0x27EDB8u;
    SET_GPR_U32(ctx, 31, 0x27EDC0u);
    ctx->pc = 0x27EB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27EB78u, 0x27EDB8u, 0x27EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EDC0u;
label_27edc0:
    // 0x27edc0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x27EDC0u;
    {
        const bool branch_taken_0x27edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EDC0u;
        // 0x27edc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27edc0) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27EDC8u;
label_27edc8:
    // 0x27edc8: 0xc09f8ae  jal         func_27E2B8
    ctx->pc = 0x27EDC8u;
    SET_GPR_U32(ctx, 31, 0x27EDD0u);
    ctx->pc = 0x27EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EDC8u;
    // 0x27edcc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E2B8u, 0x27EDC8u, 0x27EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EDD0u;
label_27edd0:
    // 0x27edd0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27EDD0u;
    {
        const bool branch_taken_0x27edd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EDD0u;
        // 0x27edd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27edd0) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27EDD8u;
label_27edd8:
    // 0x27edd8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27edd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27eddc: 0xc09f8c2  jal         func_27E308
    ctx->pc = 0x27EDDCu;
    SET_GPR_U32(ctx, 31, 0x27EDE4u);
    ctx->pc = 0x27EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EDDCu;
    // 0x27ede0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E308u, 0x27EDDCu, 0x27EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EDE4u;
label_27ede4:
    // 0x27ede4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27EDE4u;
    {
        const bool branch_taken_0x27ede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EDE4u;
        // 0x27ede8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ede4) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27EDECu;
label_27edec:
    // 0x27edec: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x27EDECu;
    SET_GPR_U32(ctx, 31, 0x27EDF4u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x27EDECu, 0x27EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EDF4u;
label_27edf4:
    // 0x27edf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27EDF4u;
    {
        const bool branch_taken_0x27edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EDF4u;
        // 0x27edf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27edf4) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27EDFCu;
label_27edfc:
    // 0x27edfc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x27EDFCu;
    SET_GPR_U32(ctx, 31, 0x27EE04u);
    ctx->pc = 0x27EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EDFCu;
    // 0x27ee00: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x27EDFCu, 0x27EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EE04u;
label_27ee04:
    // 0x27ee04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27EE04u;
    {
        const bool branch_taken_0x27ee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE04u;
        // 0x27ee08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee04) {
            ctx->pc = 0x27EE14u;
            goto label_27ee14;
        }
    }
    ctx->pc = 0x27EE0Cu;
label_27ee0c:
    // 0x27ee0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27EE0Cu;
    {
        const bool branch_taken_0x27ee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE0Cu;
        // 0x27ee10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ee0c) {
            ctx->pc = 0x27EE18u;
            goto label_27ee18;
        }
    }
    ctx->pc = 0x27EE14u;
label_27ee14:
    // 0x27ee14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27ee18:
    // 0x27ee18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27ee18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27ee1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27ee1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ee20: 0x3e00008  jr          $ra
    ctx->pc = 0x27EE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EE20u;
        // 0x27ee24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EE28u;
}
