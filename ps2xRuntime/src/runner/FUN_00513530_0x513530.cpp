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

// Function: FUN_00513530
// Address: 0x513530 - 0x5135c0
void FUN_00513530_0x513530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513530_0x513530");
#endif

    switch (ctx->pc) {
        case 0x51354cu: goto label_51354c;
        case 0x513554u: goto label_513554;
        case 0x513564u: goto label_513564;
        case 0x513574u: goto label_513574;
        case 0x51359cu: goto label_51359c;
        case 0x5135acu: goto label_5135ac;
        default: break;
    }

    ctx->pc = 0x513530u;

    // 0x513530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x513530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x513534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x513534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x513538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51353c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x513540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513544: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x513544u;
    SET_GPR_U32(ctx, 31, 0x51354Cu);
    ctx->pc = 0x513548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513544u;
    // 0x513548: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x513544u, 0x51354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51354Cu;
label_51354c:
    // 0x51354c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x51354Cu;
    SET_GPR_U32(ctx, 31, 0x513554u);
    ctx->pc = 0x513550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51354Cu;
    // 0x513550: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x51354Cu, 0x513554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513554u;
label_513554:
    // 0x513554: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513554u;
    {
        const bool branch_taken_0x513554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x513558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513554u;
        // 0x513558: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513554) {
            ctx->pc = 0x51356Cu;
            goto label_51356c;
        }
    }
    ctx->pc = 0x51355Cu;
    // 0x51355c: 0xc18165c  jal         func_605970
    ctx->pc = 0x51355Cu;
    SET_GPR_U32(ctx, 31, 0x513564u);
    ctx->pc = 0x513560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51355Cu;
    // 0x513560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x51355Cu, 0x513564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513564u;
label_513564:
    // 0x513564: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x513564u;
    {
        const bool branch_taken_0x513564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513564u;
        // 0x513568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513564) {
            ctx->pc = 0x5135B0u;
            goto label_5135b0;
        }
    }
    ctx->pc = 0x51356Cu;
label_51356c:
    // 0x51356c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51356Cu;
    SET_GPR_U32(ctx, 31, 0x513574u);
    ctx->pc = 0x513570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51356Cu;
    // 0x513570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51356Cu, 0x513574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513574u;
label_513574:
    // 0x513574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x513574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513578: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x513578u;
    {
        const bool branch_taken_0x513578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x513578) {
            ctx->pc = 0x51359Cu;
            goto label_51359c;
        }
    }
    ctx->pc = 0x513580u;
    // 0x513580: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x513580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x513584: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x513584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x513588: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x513588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x51358c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51358Cu;
    {
        const bool branch_taken_0x51358c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51358c) {
            ctx->pc = 0x51359Cu;
            goto label_51359c;
        }
    }
    ctx->pc = 0x513594u;
    // 0x513594: 0xc18165c  jal         func_605970
    ctx->pc = 0x513594u;
    SET_GPR_U32(ctx, 31, 0x51359Cu);
    ctx->pc = 0x513598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513594u;
    // 0x513598: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x513594u, 0x51359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51359Cu;
label_51359c:
    // 0x51359c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51359Cu;
    {
        const bool branch_taken_0x51359c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5135A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51359Cu;
        // 0x5135a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51359c) {
            ctx->pc = 0x5135B0u;
            goto label_5135b0;
        }
    }
    ctx->pc = 0x5135A4u;
    // 0x5135a4: 0xc1816a4  jal         func_605A90
    ctx->pc = 0x5135A4u;
    SET_GPR_U32(ctx, 31, 0x5135ACu);
    ctx->pc = 0x5135A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5135A4u;
    // 0x5135a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A90u, 0x5135A4u, 0x5135ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5135ACu;
label_5135ac:
    // 0x5135ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5135acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5135b0:
    // 0x5135b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5135b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5135b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5135b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5135b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5135B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5135BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5135B8u;
        // 0x5135bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5135B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5135C0u;
}
