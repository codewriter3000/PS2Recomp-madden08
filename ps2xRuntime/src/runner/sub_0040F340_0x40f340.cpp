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

// Function: sub_0040F340
// Address: 0x40f340 - 0x40f3a0
void sub_0040F340_0x40f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F340_0x40f340");
#endif

    switch (ctx->pc) {
        case 0x40f358u: goto label_40f358;
        case 0x40f36cu: goto label_40f36c;
        case 0x40f374u: goto label_40f374;
        case 0x40f388u: goto label_40f388;
        default: break;
    }

    ctx->pc = 0x40f340u;

    // 0x40f340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f344: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f348: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40F348u;
    {
        const bool branch_taken_0x40f348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F348u;
        // 0x40f34c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f348) {
            ctx->pc = 0x40F390u;
            goto label_40f390;
        }
    }
    ctx->pc = 0x40F350u;
    // 0x40f350: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x40F350u;
    SET_GPR_U32(ctx, 31, 0x40F358u);
    ctx->pc = 0x40F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F350u;
    // 0x40f354: 0xa040011b  sb          $zero, 0x11B($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 283), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x40F350u, 0x40F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F358u;
label_40f358:
    // 0x40f358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f35c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x40f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x40f360: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x40f360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x40f364: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x40F364u;
    SET_GPR_U32(ctx, 31, 0x40F36Cu);
    ctx->pc = 0x40F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F364u;
    // 0x40f368: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x40F364u, 0x40F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F36Cu;
label_40f36c:
    // 0x40f36c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x40F36Cu;
    SET_GPR_U32(ctx, 31, 0x40F374u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x40F36Cu, 0x40F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F374u;
label_40f374:
    // 0x40f374: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40f374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f378: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x40f378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40f37c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x40f37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x40f380: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x40F380u;
    SET_GPR_U32(ctx, 31, 0x40F388u);
    ctx->pc = 0x40F384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F380u;
    // 0x40f384: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x40F380u, 0x40F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F388u;
label_40f388:
    // 0x40f388: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f38c: 0xa040011a  sb          $zero, 0x11A($v0)
    ctx->pc = 0x40f38cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 0));
label_40f390:
    // 0x40f390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f394: 0x3e00008  jr          $ra
    ctx->pc = 0x40F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F394u;
        // 0x40f398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F39Cu;
    // 0x40f39c: 0x0  nop
    ctx->pc = 0x40f39cu;
    // NOP
}
