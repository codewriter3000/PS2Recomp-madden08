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

// Function: FUN_00589530
// Address: 0x589530 - 0x5895c0
void FUN_00589530_0x589530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00589530_0x589530");
#endif

    switch (ctx->pc) {
        case 0x589554u: goto label_589554;
        case 0x589560u: goto label_589560;
        case 0x58956cu: goto label_58956c;
        case 0x589580u: goto label_589580;
        case 0x58958cu: goto label_58958c;
        case 0x589594u: goto label_589594;
        case 0x58959cu: goto label_58959c;
        case 0x5895a4u: goto label_5895a4;
        default: break;
    }

    ctx->pc = 0x589530u;

    // 0x589530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x589530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x589534: 0x8f8394cc  lw          $v1, -0x6B34($gp)
    ctx->pc = 0x589534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x589538: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x589538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58953c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589540: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x589540u;
    {
        const bool branch_taken_0x589540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589540u;
        // 0x589544: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589540) {
            ctx->pc = 0x5895A4u;
            goto label_5895a4;
        }
    }
    ctx->pc = 0x589548u;
    // 0x589548: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x589548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x58954c: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x58954Cu;
    SET_GPR_U32(ctx, 31, 0x589554u);
    ctx->pc = 0x589550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58954Cu;
    // 0x589550: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x58954Cu, 0x589554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589554u;
label_589554:
    // 0x589554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x589554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589558: 0xc1620fa  jal         func_5883E8
    ctx->pc = 0x589558u;
    SET_GPR_U32(ctx, 31, 0x589560u);
    ctx->pc = 0x58955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589558u;
    // 0x58955c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5883E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5883E8u, 0x589558u, 0x589560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589560u;
label_589560:
    // 0x589560: 0x938594e8  lbu         $a1, -0x6B18($gp)
    ctx->pc = 0x589560u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x589564: 0xc16227c  jal         func_5889F0
    ctx->pc = 0x589564u;
    SET_GPR_U32(ctx, 31, 0x58956Cu);
    ctx->pc = 0x589568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589564u;
    // 0x589568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5889F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5889F0u, 0x589564u, 0x58956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58956Cu;
label_58956c:
    // 0x58956c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x589570: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x589570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x589574: 0x24843548  addiu       $a0, $a0, 0x3548
    ctx->pc = 0x589574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    // 0x589578: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x589578u;
    SET_GPR_U32(ctx, 31, 0x589580u);
    ctx->pc = 0x58957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589578u;
    // 0x58957c: 0xaf8294cc  sw          $v0, -0x6B34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939852), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x589578u, 0x589580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589580u;
label_589580:
    // 0x589580: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x589580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x589584: 0xc160b30  jal         func_582CC0
    ctx->pc = 0x589584u;
    SET_GPR_U32(ctx, 31, 0x58958Cu);
    ctx->pc = 0x589588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589584u;
    // 0x589588: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582CC0u, 0x589584u, 0x58958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58958Cu;
label_58958c:
    // 0x58958c: 0xc14e7a2  jal         func_539E88
    ctx->pc = 0x58958Cu;
    SET_GPR_U32(ctx, 31, 0x589594u);
    ctx->pc = 0x539E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539E88u, 0x58958Cu, 0x589594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589594u;
label_589594:
    // 0x589594: 0xc14e668  jal         func_5399A0
    ctx->pc = 0x589594u;
    SET_GPR_U32(ctx, 31, 0x58959Cu);
    ctx->pc = 0x5399A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5399A0u, 0x589594u, 0x58959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58959Cu;
label_58959c:
    // 0x58959c: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x58959Cu;
    SET_GPR_U32(ctx, 31, 0x5895A4u);
    ctx->pc = 0x5895A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58959Cu;
    // 0x5895a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x58959Cu, 0x5895A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5895A4u;
label_5895a4:
    // 0x5895a4: 0x8f8294cc  lw          $v0, -0x6B34($gp)
    ctx->pc = 0x5895a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x5895a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5895a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5895ac: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5895acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5895b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5895b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5895b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5895b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5895b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5895B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5895BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5895B8u;
        // 0x5895bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5895B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5895C0u;
}
