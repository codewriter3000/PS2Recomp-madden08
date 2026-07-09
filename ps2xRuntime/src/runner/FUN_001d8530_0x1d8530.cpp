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

// Function: FUN_001d8530
// Address: 0x1d8530 - 0x1d85c8
void FUN_001d8530_0x1d8530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8530_0x1d8530");
#endif

    switch (ctx->pc) {
        case 0x1d8544u: goto label_1d8544;
        case 0x1d854cu: goto label_1d854c;
        case 0x1d8574u: goto label_1d8574;
        case 0x1d8588u: goto label_1d8588;
        case 0x1d859cu: goto label_1d859c;
        case 0x1d85b0u: goto label_1d85b0;
        default: break;
    }

    ctx->pc = 0x1d8530u;

    // 0x1d8530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8534: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d8534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d8538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d8538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d853c: 0xc074be2  jal         func_1D2F88
    ctx->pc = 0x1D853Cu;
    SET_GPR_U32(ctx, 31, 0x1D8544u);
    ctx->pc = 0x1D8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D853Cu;
    // 0x1d8540: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F88u, 0x1D853Cu, 0x1D8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8544u;
label_1d8544:
    // 0x1d8544: 0xc074be4  jal         func_1D2F90
    ctx->pc = 0x1D8544u;
    SET_GPR_U32(ctx, 31, 0x1D854Cu);
    ctx->pc = 0x1D8548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8544u;
    // 0x1d8548: 0xa382d800  sb          $v0, -0x2800($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957056), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F90u, 0x1D8544u, 0x1D854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D854Cu;
label_1d854c:
    // 0x1d854c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8550: 0x9383d800  lbu         $v1, -0x2800($gp)
    ctx->pc = 0x1d8550u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957056)));
    // 0x1d8554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8558: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8558u;
    {
        const bool branch_taken_0x1d8558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8558u;
        // 0x1d855c: 0xa384d801  sb          $a0, -0x27FF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957057), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8558) {
            ctx->pc = 0x1D8580u;
            goto label_1d8580;
        }
    }
    ctx->pc = 0x1D8560u;
    // 0x1d8560: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1d8560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d8564: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8564u;
    {
        const bool branch_taken_0x1d8564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8564) {
            ctx->pc = 0x1D858Cu;
            goto label_1d858c;
        }
    }
    ctx->pc = 0x1D856Cu;
    // 0x1d856c: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1D856Cu;
    SET_GPR_U32(ctx, 31, 0x1D8574u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1D856Cu, 0x1D8574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8574u;
label_1d8574:
    // 0x1d8574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8578: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D8578u;
    {
        const bool branch_taken_0x1d8578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8578u;
        // 0x1d857c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8578) {
            ctx->pc = 0x1D85B8u;
            goto label_1d85b8;
        }
    }
    ctx->pc = 0x1D8580u;
label_1d8580:
    // 0x1d8580: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1D8580u;
    SET_GPR_U32(ctx, 31, 0x1D8588u);
    ctx->pc = 0x1D8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8580u;
    // 0x1d8584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1D8580u, 0x1D8588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8588u;
label_1d8588:
    // 0x1d8588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d858c:
    // 0x1d858c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D858Cu;
    {
        const bool branch_taken_0x1d858c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D858Cu;
        // 0x1d8590: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d858c) {
            ctx->pc = 0x1D85B8u;
            goto label_1d85b8;
        }
    }
    ctx->pc = 0x1D8594u;
    // 0x1d8594: 0xc075302  jal         func_1D4C08
    ctx->pc = 0x1D8594u;
    SET_GPR_U32(ctx, 31, 0x1D859Cu);
    ctx->pc = 0x1D4C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C08u, 0x1D8594u, 0x1D859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D859Cu;
label_1d859c:
    // 0x1d859c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d859cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85a0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D85A0u;
    {
        const bool branch_taken_0x1d85a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85A0u;
        // 0x1d85a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d85a0) {
            ctx->pc = 0x1D85B8u;
            goto label_1d85b8;
        }
    }
    ctx->pc = 0x1D85A8u;
    // 0x1d85a8: 0xc07642e  jal         func_1D90B8
    ctx->pc = 0x1D85A8u;
    SET_GPR_U32(ctx, 31, 0x1D85B0u);
    ctx->pc = 0x1D90B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D90B8u, 0x1D85A8u, 0x1D85B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85B0u;
label_1d85b0:
    // 0x1d85b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d85b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d85b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d85b8:
    // 0x1d85b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d85b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d85bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d85bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d85c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D85C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D85C0u;
        // 0x1d85c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D85C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D85C8u;
}
