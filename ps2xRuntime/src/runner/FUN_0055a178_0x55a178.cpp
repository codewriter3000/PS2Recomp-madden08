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

// Function: FUN_0055a178
// Address: 0x55a178 - 0x55a1f0
void FUN_0055a178_0x55a178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a178_0x55a178");
#endif

    switch (ctx->pc) {
        case 0x55a188u: goto label_55a188;
        case 0x55a190u: goto label_55a190;
        case 0x55a198u: goto label_55a198;
        case 0x55a1a0u: goto label_55a1a0;
        case 0x55a1b0u: goto label_55a1b0;
        case 0x55a1bcu: goto label_55a1bc;
        case 0x55a1c4u: goto label_55a1c4;
        case 0x55a1d0u: goto label_55a1d0;
        default: break;
    }

    ctx->pc = 0x55a178u;

    // 0x55a178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a17c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a180: 0xc1c53c0  jal         func_714F00
    ctx->pc = 0x55A180u;
    SET_GPR_U32(ctx, 31, 0x55A188u);
    ctx->pc = 0x714F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714F00u, 0x55A180u, 0x55A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A188u;
label_55a188:
    // 0x55a188: 0xc156dbc  jal         func_55B6F0
    ctx->pc = 0x55A188u;
    SET_GPR_U32(ctx, 31, 0x55A190u);
    ctx->pc = 0x55B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B6F0u, 0x55A188u, 0x55A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A190u;
label_55a190:
    // 0x55a190: 0xc156a24  jal         func_55A890
    ctx->pc = 0x55A190u;
    SET_GPR_U32(ctx, 31, 0x55A198u);
    ctx->pc = 0x55A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A890u, 0x55A190u, 0x55A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A198u;
label_55a198:
    // 0x55a198: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55A198u;
    SET_GPR_U32(ctx, 31, 0x55A1A0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55A198u, 0x55A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A1A0u;
label_55a1a0:
    // 0x55a1a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55A1A0u;
    {
        const bool branch_taken_0x55a1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A1A0u;
        // 0x55a1a4: 0x8f828fd8  lw          $v0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a1a0) {
            ctx->pc = 0x55A1D4u;
            goto label_55a1d4;
        }
    }
    ctx->pc = 0x55A1A8u;
    // 0x55a1a8: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A1A8u;
    SET_GPR_U32(ctx, 31, 0x55A1B0u);
    ctx->pc = 0x55A1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A1A8u;
    // 0x55a1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A1A8u, 0x55A1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A1B0u;
label_55a1b0:
    // 0x55a1b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a1b4: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A1B4u;
    SET_GPR_U32(ctx, 31, 0x55A1BCu);
    ctx->pc = 0x55A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A1B4u;
    // 0x55a1b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A1B4u, 0x55A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A1BCu;
label_55a1bc:
    // 0x55a1bc: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A1BCu;
    SET_GPR_U32(ctx, 31, 0x55A1C4u);
    ctx->pc = 0x55A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A1BCu;
    // 0x55a1c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A1BCu, 0x55A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A1C4u;
label_55a1c4:
    // 0x55a1c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a1c8: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A1C8u;
    SET_GPR_U32(ctx, 31, 0x55A1D0u);
    ctx->pc = 0x55A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A1C8u;
    // 0x55a1cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A1C8u, 0x55A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A1D0u;
label_55a1d0:
    // 0x55a1d0: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55a1d4:
    // 0x55a1d4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x55a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55a1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a1dc: 0xa0440118  sb          $a0, 0x118($v0)
    ctx->pc = 0x55a1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 4));
    // 0x55a1e0: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a1e4: 0xa0640119  sb          $a0, 0x119($v1)
    ctx->pc = 0x55a1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 4));
    // 0x55a1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x55A1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A1E8u;
        // 0x55a1ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A1F0u;
}
