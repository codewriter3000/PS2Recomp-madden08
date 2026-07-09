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

// Function: FUN_0045f588
// Address: 0x45f588 - 0x45f64c
void FUN_0045f588_0x45f588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f588_0x45f588");
#endif

    switch (ctx->pc) {
        case 0x45f588u: goto label_45f588;
        case 0x45f58cu: goto label_45f58c;
        case 0x45f590u: goto label_45f590;
        case 0x45f594u: goto label_45f594;
        case 0x45f598u: goto label_45f598;
        case 0x45f59cu: goto label_45f59c;
        case 0x45f5a0u: goto label_45f5a0;
        case 0x45f5a4u: goto label_45f5a4;
        case 0x45f5a8u: goto label_45f5a8;
        case 0x45f5acu: goto label_45f5ac;
        case 0x45f5b0u: goto label_45f5b0;
        case 0x45f5b4u: goto label_45f5b4;
        case 0x45f5b8u: goto label_45f5b8;
        case 0x45f5bcu: goto label_45f5bc;
        case 0x45f5c0u: goto label_45f5c0;
        case 0x45f5c4u: goto label_45f5c4;
        case 0x45f5c8u: goto label_45f5c8;
        case 0x45f5ccu: goto label_45f5cc;
        case 0x45f5d0u: goto label_45f5d0;
        case 0x45f5d4u: goto label_45f5d4;
        case 0x45f5d8u: goto label_45f5d8;
        case 0x45f5dcu: goto label_45f5dc;
        case 0x45f5e0u: goto label_45f5e0;
        case 0x45f5e4u: goto label_45f5e4;
        case 0x45f5e8u: goto label_45f5e8;
        case 0x45f5ecu: goto label_45f5ec;
        case 0x45f5f0u: goto label_45f5f0;
        case 0x45f5f4u: goto label_45f5f4;
        case 0x45f5f8u: goto label_45f5f8;
        case 0x45f5fcu: goto label_45f5fc;
        case 0x45f600u: goto label_45f600;
        case 0x45f604u: goto label_45f604;
        case 0x45f608u: goto label_45f608;
        case 0x45f60cu: goto label_45f60c;
        case 0x45f610u: goto label_45f610;
        case 0x45f614u: goto label_45f614;
        case 0x45f618u: goto label_45f618;
        case 0x45f61cu: goto label_45f61c;
        case 0x45f620u: goto label_45f620;
        case 0x45f624u: goto label_45f624;
        case 0x45f628u: goto label_45f628;
        case 0x45f62cu: goto label_45f62c;
        case 0x45f630u: goto label_45f630;
        case 0x45f634u: goto label_45f634;
        case 0x45f638u: goto label_45f638;
        case 0x45f63cu: goto label_45f63c;
        case 0x45f640u: goto label_45f640;
        case 0x45f644u: goto label_45f644;
        case 0x45f648u: goto label_45f648;
        default: break;
    }

    ctx->pc = 0x45f588u;

label_45f588:
    // 0x45f588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45f58c:
    // 0x45f58c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x45f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f590:
    // 0x45f590: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45f594:
    // 0x45f594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f598:
    // 0x45f598: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45f598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45f59c:
    // 0x45f59c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45f59cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45f5a0:
    // 0x45f5a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45f5a4:
    // 0x45f5a4: 0x40f809  jalr        $v0
label_45f5a8:
    if (ctx->pc == 0x45F5A8u) {
        ctx->pc = 0x45F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5A4u;
        // 0x45f5a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5ACu;
        goto label_45f5ac;
    }
    ctx->pc = 0x45F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F5ACu);
        ctx->pc = 0x45F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5A4u;
        // 0x45f5a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5A4u, 0x45F5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F5ACu;
label_45f5ac:
    // 0x45f5ac: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x45f5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_45f5b0:
    // 0x45f5b0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_45f5b4:
    if (ctx->pc == 0x45F5B4u) {
        ctx->pc = 0x45F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5B0u;
        // 0x45f5b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5B8u;
        goto label_45f5b8;
    }
    ctx->pc = 0x45F5B0u;
    {
        const bool branch_taken_0x45f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5B0u;
        // 0x45f5b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f5b0) {
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F5B8u;
label_45f5b8:
    // 0x45f5b8: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x45f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f5bc:
    // 0x45f5bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45f5c0:
    // 0x45f5c0: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x45f5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_45f5c4:
    // 0x45f5c4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x45f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45f5c8:
    // 0x45f5c8: 0x40f809  jalr        $v0
label_45f5cc:
    if (ctx->pc == 0x45F5CCu) {
        ctx->pc = 0x45F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5C8u;
        // 0x45f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5D0u;
        goto label_45f5d0;
    }
    ctx->pc = 0x45F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F5D0u);
        ctx->pc = 0x45F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5C8u;
        // 0x45f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5C8u, 0x45F5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F5D0u;
label_45f5d0:
    // 0x45f5d0: 0xc1169d8  jal         func_45A760
label_45f5d4:
    if (ctx->pc == 0x45F5D4u) {
        ctx->pc = 0x45F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D0u;
        // 0x45f5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5D8u;
        goto label_45f5d8;
    }
    ctx->pc = 0x45F5D0u;
    SET_GPR_U32(ctx, 31, 0x45F5D8u);
    ctx->pc = 0x45F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F5D0u;
    // 0x45f5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45F5D0u, 0x45F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F5D8u;
label_45f5d8:
    // 0x45f5d8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_45f5dc:
    if (ctx->pc == 0x45F5DCu) {
        ctx->pc = 0x45F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D8u;
        // 0x45f5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5E0u;
        goto label_45f5e0;
    }
    ctx->pc = 0x45F5D8u;
    {
        const bool branch_taken_0x45f5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D8u;
        // 0x45f5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f5d8) {
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F5E0u;
label_45f5e0:
    // 0x45f5e0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f5e4:
    // 0x45f5e4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x45f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_45f5e8:
    // 0x45f5e8: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x45f5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_45f5ec:
    // 0x45f5ec: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x45f5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45f5f0:
    // 0x45f5f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f5f4:
    // 0x45f5f4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45f5f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45f5f8:
    // 0x45f5f8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45f5fc:
    // 0x45f5fc: 0x40f809  jalr        $v0
label_45f600:
    if (ctx->pc == 0x45F600u) {
        ctx->pc = 0x45F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5FCu;
        // 0x45f600: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F604u;
        goto label_45f604;
    }
    ctx->pc = 0x45F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F604u);
        ctx->pc = 0x45F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5FCu;
        // 0x45f600: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5FCu, 0x45F604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F604u;
label_45f604:
    // 0x45f604: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_45f608:
    if (ctx->pc == 0x45F608u) {
        ctx->pc = 0x45F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F604u;
        // 0x45f608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F60Cu;
        goto label_45f60c;
    }
    ctx->pc = 0x45F604u;
    {
        const bool branch_taken_0x45f604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f604) {
            ctx->pc = 0x45F608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F604u;
            // 0x45f608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F60Cu;
label_45f60c:
    // 0x45f60c: 0xc0fef80  jal         func_3FBE00
label_45f610:
    if (ctx->pc == 0x45F610u) {
        ctx->pc = 0x45F614u;
        goto label_45f614;
    }
    ctx->pc = 0x45F60Cu;
    SET_GPR_U32(ctx, 31, 0x45F614u);
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F60Cu, 0x45F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F614u;
label_45f614:
    // 0x45f614: 0xc0ff02c  jal         func_3FC0B0
label_45f618:
    if (ctx->pc == 0x45F618u) {
        ctx->pc = 0x45F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F614u;
        // 0x45f618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F61Cu;
        goto label_45f61c;
    }
    ctx->pc = 0x45F614u;
    SET_GPR_U32(ctx, 31, 0x45F61Cu);
    ctx->pc = 0x45F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F614u;
    // 0x45f618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0B0u, 0x45F614u, 0x45F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F61Cu;
label_45f61c:
    // 0x45f61c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x45f61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_45f620:
    // 0x45f620: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_45f624:
    if (ctx->pc == 0x45F624u) {
        ctx->pc = 0x45F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F620u;
        // 0x45f624: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F628u;
        goto label_45f628;
    }
    ctx->pc = 0x45F620u;
    {
        const bool branch_taken_0x45f620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45f620) {
            ctx->pc = 0x45F624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F620u;
            // 0x45f624: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F628u;
label_45f628:
    // 0x45f628: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45f628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f62c:
    // 0x45f62c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45f62cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_45f630:
    // 0x45f630: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x45f630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45f634:
    // 0x45f634: 0x60f809  jalr        $v1
label_45f638:
    if (ctx->pc == 0x45F638u) {
        ctx->pc = 0x45F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F634u;
        // 0x45f638: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F63Cu;
        goto label_45f63c;
    }
    ctx->pc = 0x45F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45F63Cu);
        ctx->pc = 0x45F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F634u;
        // 0x45f638: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F634u, 0x45F63Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F63Cu;
label_45f63c:
    // 0x45f63c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f640:
    // 0x45f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f644:
    // 0x45f644: 0x3e00008  jr          $ra
label_45f648:
    if (ctx->pc == 0x45F648u) {
        ctx->pc = 0x45F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F644u;
        // 0x45f648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F64Cu;
        goto label_fallthrough_0x45f644;
    }
    ctx->pc = 0x45F644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F644u;
        // 0x45f648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f644:
    ctx->pc = 0x45F64Cu;
}
