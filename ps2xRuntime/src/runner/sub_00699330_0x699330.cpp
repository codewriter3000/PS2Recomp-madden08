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

// Function: sub_00699330
// Address: 0x699330 - 0x699408
void sub_00699330_0x699330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699330_0x699330");
#endif

    switch (ctx->pc) {
        case 0x699348u: goto label_699348;
        case 0x699398u: goto label_699398;
        case 0x6993acu: goto label_6993ac;
        default: break;
    }

    ctx->pc = 0x699330u;

    // 0x699330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699334: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x699334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x699338: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69933c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69933cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699340: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x699340u;
    SET_GPR_U32(ctx, 31, 0x699348u);
    ctx->pc = 0x699344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699340u;
    // 0x699344: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x699340u, 0x699348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699348u;
label_699348:
    // 0x699348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x699348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69934c: 0x9382b1cc  lbu         $v0, -0x4E34($gp)
    ctx->pc = 0x69934cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947276)));
    // 0x699350: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x699350u;
    {
        const bool branch_taken_0x699350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699350u;
        // 0x699354: 0x9383b1cd  lbu         $v1, -0x4E33($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947277)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699350) {
            ctx->pc = 0x699364u;
            goto label_699364;
        }
    }
    ctx->pc = 0x699358u;
    // 0x699358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69935c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69935Cu;
    {
        const bool branch_taken_0x69935c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x699360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69935Cu;
        // 0x699360: 0x8f82b1d0  lw          $v0, -0x4E30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69935c) {
            ctx->pc = 0x69936Cu;
            goto label_69936c;
        }
    }
    ctx->pc = 0x699364u;
label_699364:
    // 0x699364: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x699364u;
    {
        const bool branch_taken_0x699364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699364u;
        // 0x699368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699364) {
            ctx->pc = 0x6993F0u;
            goto label_6993f0;
        }
    }
    ctx->pc = 0x69936Cu;
label_69936c:
    // 0x69936c: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69936Cu;
    {
        const bool branch_taken_0x69936c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x69936c) {
            ctx->pc = 0x699370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69936Cu;
            // 0x699370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x699390u;
            goto label_699390;
        }
    }
    ctx->pc = 0x699374u;
    // 0x699374: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x699374u;
    {
        const bool branch_taken_0x699374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x699374) {
            ctx->pc = 0x699378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x699374u;
            // 0x699378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x699390u;
            goto label_699390;
        }
    }
    ctx->pc = 0x69937Cu;
    // 0x69937c: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x69937Cu;
    {
        const bool branch_taken_0x69937c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x69937c) {
            ctx->pc = 0x699380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69937Cu;
            // 0x699380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x699390u;
            goto label_699390;
        }
    }
    ctx->pc = 0x699384u;
    // 0x699384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x699384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x699388: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x699388u;
    {
        const bool branch_taken_0x699388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699388u;
        // 0x69938c: 0xaf82b1d0  sw          $v0, -0x4E30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699388) {
            ctx->pc = 0x6993ACu;
            goto label_6993ac;
        }
    }
    ctx->pc = 0x699390u;
label_699390:
    // 0x699390: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x699390u;
    SET_GPR_U32(ctx, 31, 0x699398u);
    ctx->pc = 0x699394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699390u;
    // 0x699394: 0xa382b1cd  sb          $v0, -0x4E33($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947277), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x699390u, 0x699398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699398u;
label_699398:
    // 0x699398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x699398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69939c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x69939cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6993a0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6993a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6993a4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6993A4u;
    SET_GPR_U32(ctx, 31, 0x6993ACu);
    ctx->pc = 0x6993A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6993A4u;
    // 0x6993a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6993A4u, 0x6993ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6993ACu;
label_6993ac:
    // 0x6993ac: 0x2602fff9  addiu       $v0, $s0, -0x7
    ctx->pc = 0x6993acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
    // 0x6993b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6993b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6993b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6993B4u;
    {
        const bool branch_taken_0x6993b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6993B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993B4u;
        // 0x6993b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993b4) {
            ctx->pc = 0x6993F0u;
            goto label_6993f0;
        }
    }
    ctx->pc = 0x6993BCu;
    // 0x6993bc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6993bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6993c0: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6993C0u;
    {
        const bool branch_taken_0x6993c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6993C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993C0u;
        // 0x6993c4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993c0) {
            ctx->pc = 0x6993ECu;
            goto label_6993ec;
        }
    }
    ctx->pc = 0x6993C8u;
    // 0x6993c8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6993C8u;
    {
        const bool branch_taken_0x6993c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6993CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993C8u;
        // 0x6993cc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993c8) {
            ctx->pc = 0x6993ECu;
            goto label_6993ec;
        }
    }
    ctx->pc = 0x6993D0u;
    // 0x6993d0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6993D0u;
    {
        const bool branch_taken_0x6993d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6993D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993D0u;
        // 0x6993d4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993d0) {
            ctx->pc = 0x6993ECu;
            goto label_6993ec;
        }
    }
    ctx->pc = 0x6993D8u;
    // 0x6993d8: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6993D8u;
    {
        const bool branch_taken_0x6993d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6993DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993D8u;
        // 0x6993dc: 0x9382b1cd  lbu         $v0, -0x4E33($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947277)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993d8) {
            ctx->pc = 0x6993ECu;
            goto label_6993ec;
        }
    }
    ctx->pc = 0x6993E0u;
    // 0x6993e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6993e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6993e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6993E4u;
    {
        const bool branch_taken_0x6993e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6993E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993E4u;
        // 0x6993e8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6993e4) {
            ctx->pc = 0x6993F0u;
            goto label_6993f0;
        }
    }
    ctx->pc = 0x6993ECu;
label_6993ec:
    // 0x6993ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6993ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6993f0:
    // 0x6993f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6993f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6993f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6993f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6993f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6993f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6993fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6993FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6993FCu;
        // 0x699400: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6993FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699404u;
    // 0x699404: 0x0  nop
    ctx->pc = 0x699404u;
    // NOP
}
