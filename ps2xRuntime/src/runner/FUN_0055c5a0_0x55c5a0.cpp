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

// Function: FUN_0055c5a0
// Address: 0x55c5a0 - 0x55c630
void FUN_0055c5a0_0x55c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c5a0_0x55c5a0");
#endif

    switch (ctx->pc) {
        case 0x55c5c0u: goto label_55c5c0;
        case 0x55c5d0u: goto label_55c5d0;
        case 0x55c5d8u: goto label_55c5d8;
        case 0x55c5e0u: goto label_55c5e0;
        case 0x55c5e8u: goto label_55c5e8;
        case 0x55c5f0u: goto label_55c5f0;
        case 0x55c5f8u: goto label_55c5f8;
        case 0x55c600u: goto label_55c600;
        case 0x55c614u: goto label_55c614;
        case 0x55c624u: goto label_55c624;
        default: break;
    }

    ctx->pc = 0x55c5a0u;

    // 0x55c5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c5a4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c5ac: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x55c5acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x55c5b0: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x55C5B0u;
    {
        const bool branch_taken_0x55c5b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c5b0) {
            ctx->pc = 0x55C60Cu;
            goto label_55c60c;
        }
    }
    ctx->pc = 0x55C5B8u;
    // 0x55c5b8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55C5B8u;
    SET_GPR_U32(ctx, 31, 0x55C5C0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55C5B8u, 0x55C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5C0u;
label_55c5c0:
    // 0x55c5c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55C5C0u;
    {
        const bool branch_taken_0x55c5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C5C0u;
        // 0x55c5c4: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c5c0) {
            ctx->pc = 0x55C604u;
            goto label_55c604;
        }
    }
    ctx->pc = 0x55C5C8u;
    // 0x55c5c8: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x55C5C8u;
    SET_GPR_U32(ctx, 31, 0x55C5D0u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x55C5C8u, 0x55C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5D0u;
label_55c5d0:
    // 0x55c5d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C5D0u;
    SET_GPR_U32(ctx, 31, 0x55C5D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C5D0u, 0x55C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5D8u;
label_55c5d8:
    // 0x55c5d8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55C5D8u;
    SET_GPR_U32(ctx, 31, 0x55C5E0u);
    ctx->pc = 0x55C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C5D8u;
    // 0x55c5dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55C5D8u, 0x55C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5E0u;
label_55c5e0:
    // 0x55c5e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C5E0u;
    SET_GPR_U32(ctx, 31, 0x55C5E8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C5E0u, 0x55C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5E8u;
label_55c5e8:
    // 0x55c5e8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55C5E8u;
    SET_GPR_U32(ctx, 31, 0x55C5F0u);
    ctx->pc = 0x55C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C5E8u;
    // 0x55c5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55C5E8u, 0x55C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5F0u;
label_55c5f0:
    // 0x55c5f0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55C5F0u;
    SET_GPR_U32(ctx, 31, 0x55C5F8u);
    ctx->pc = 0x55C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C5F0u;
    // 0x55c5f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55C5F0u, 0x55C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C5F8u;
label_55c5f8:
    // 0x55c5f8: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x55C5F8u;
    SET_GPR_U32(ctx, 31, 0x55C600u);
    ctx->pc = 0x55C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C5F8u;
    // 0x55c5fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x55C5F8u, 0x55C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C600u;
label_55c600:
    // 0x55c600: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55c600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55c604:
    // 0x55c604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c608: 0xa0620021  sb          $v0, 0x21($v1)
    ctx->pc = 0x55c608u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
label_55c60c:
    // 0x55c60c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55C60Cu;
    SET_GPR_U32(ctx, 31, 0x55C614u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55C60Cu, 0x55C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C614u;
label_55c614:
    // 0x55c614: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55C614u;
    {
        const bool branch_taken_0x55c614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C614u;
        // 0x55c618: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c614) {
            ctx->pc = 0x55C628u;
            goto label_55c628;
        }
    }
    ctx->pc = 0x55C61Cu;
    // 0x55c61c: 0xc153bdc  jal         func_54EF70
    ctx->pc = 0x55C61Cu;
    SET_GPR_U32(ctx, 31, 0x55C624u);
    ctx->pc = 0x54EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF70u, 0x55C61Cu, 0x55C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C624u;
label_55c624:
    // 0x55c624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c628:
    // 0x55c628: 0x3e00008  jr          $ra
    ctx->pc = 0x55C628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C628u;
        // 0x55c62c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C630u;
}
