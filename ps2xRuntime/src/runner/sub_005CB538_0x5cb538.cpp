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

// Function: sub_005CB538
// Address: 0x5cb538 - 0x5cb5d0
void sub_005CB538_0x5cb538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB538_0x5cb538");
#endif

    switch (ctx->pc) {
        case 0x5cb550u: goto label_5cb550;
        case 0x5cb560u: goto label_5cb560;
        case 0x5cb590u: goto label_5cb590;
        case 0x5cb598u: goto label_5cb598;
        case 0x5cb5b4u: goto label_5cb5b4;
        case 0x5cb5c0u: goto label_5cb5c0;
        default: break;
    }

    ctx->pc = 0x5cb538u;

    // 0x5cb538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cb538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cb53c: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cb53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb540: 0x240602ec  addiu       $a2, $zero, 0x2EC
    ctx->pc = 0x5cb540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 748));
    // 0x5cb544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb548: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CB548u;
    SET_GPR_U32(ctx, 31, 0x5CB550u);
    ctx->pc = 0x5CB54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB548u;
    // 0x5cb54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CB548u, 0x5CB550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB550u;
label_5cb550:
    // 0x5cb550: 0x8f85996c  lw          $a1, -0x6694($gp)
    ctx->pc = 0x5cb550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb558: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CB558u;
    SET_GPR_U32(ctx, 31, 0x5CB560u);
    ctx->pc = 0x5CB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB558u;
    // 0x5cb55c: 0x24a502d0  addiu       $a1, $a1, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CB558u, 0x5CB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB560u;
label_5cb560:
    // 0x5cb560: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cb564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb568: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5cb568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cb56c: 0xa06202e4  sb          $v0, 0x2E4($v1)
    ctx->pc = 0x5cb56cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 740), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cb570: 0xac6002d4  sw          $zero, 0x2D4($v1)
    ctx->pc = 0x5cb570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 724), GPR_U32(ctx, 0));
    // 0x5cb574: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb578: 0xa04002e5  sb          $zero, 0x2E5($v0)
    ctx->pc = 0x5cb578u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 741), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cb57c: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb580: 0xa06002e6  sb          $zero, 0x2E6($v1)
    ctx->pc = 0x5cb580u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 742), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cb584: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb588: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB588u;
    SET_GPR_U32(ctx, 31, 0x5CB590u);
    ctx->pc = 0x5CB58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB588u;
    // 0x5cb58c: 0xa04402e8  sb          $a0, 0x2E8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 744), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB588u, 0x5CB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB590u;
label_5cb590:
    // 0x5cb590: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CB590u;
    SET_GPR_U32(ctx, 31, 0x5CB598u);
    ctx->pc = 0x5CB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB590u;
    // 0x5cb594: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CB590u, 0x5CB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB598u;
label_5cb598:
    // 0x5cb598: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CB598u;
    {
        const bool branch_taken_0x5cb598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB598u;
        // 0x5cb59c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb598) {
            ctx->pc = 0x5CB5ACu;
            goto label_5cb5ac;
        }
    }
    ctx->pc = 0x5CB5A0u;
    // 0x5cb5a0: 0x8c431558  lw          $v1, 0x1558($v0)
    ctx->pc = 0x5cb5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5464)));
    // 0x5cb5a4: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb5a8: 0xac4302dc  sw          $v1, 0x2DC($v0)
    ctx->pc = 0x5cb5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 732), GPR_U32(ctx, 3));
label_5cb5ac:
    // 0x5cb5ac: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB5ACu;
    SET_GPR_U32(ctx, 31, 0x5CB5B4u);
    ctx->pc = 0x5CB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB5ACu;
    // 0x5cb5b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB5ACu, 0x5CB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5B4u;
label_5cb5b4:
    // 0x5cb5b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb5b8: 0xc163744  jal         func_58DD10
    ctx->pc = 0x5CB5B8u;
    SET_GPR_U32(ctx, 31, 0x5CB5C0u);
    ctx->pc = 0x5CB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB5B8u;
    // 0x5cb5bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD10u, 0x5CB5B8u, 0x5CB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5C0u;
label_5cb5c0:
    // 0x5cb5c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb5c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB5C4u;
        // 0x5cb5c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB5CCu;
    // 0x5cb5cc: 0x0  nop
    ctx->pc = 0x5cb5ccu;
    // NOP
}
