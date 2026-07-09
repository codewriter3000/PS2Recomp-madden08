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

// Function: sub_006B8600
// Address: 0x6b8600 - 0x6b8658
void sub_006B8600_0x6b8600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8600_0x6b8600");
#endif

    switch (ctx->pc) {
        case 0x6b8610u: goto label_6b8610;
        case 0x6b861cu: goto label_6b861c;
        case 0x6b862cu: goto label_6b862c;
        case 0x6b8634u: goto label_6b8634;
        case 0x6b8640u: goto label_6b8640;
        case 0x6b8648u: goto label_6b8648;
        default: break;
    }

    ctx->pc = 0x6b8600u;

    // 0x6b8600: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6b8600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6b8604: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6b8604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6b8608: 0xc1afc26  jal         func_6BF098
    ctx->pc = 0x6B8608u;
    SET_GPR_U32(ctx, 31, 0x6B8610u);
    ctx->pc = 0x6B860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8608u;
    // 0x6b860c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF098u, 0x6B8608u, 0x6B8610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8610u;
label_6b8610:
    // 0x6b8610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b8610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8614: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x6B8614u;
    SET_GPR_U32(ctx, 31, 0x6B861Cu);
    ctx->pc = 0x6B8618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8614u;
    // 0x6b8618: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x6B8614u, 0x6B861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B861Cu;
label_6b861c:
    // 0x6b861c: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b861cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b8620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b8624: 0xc157c4e  jal         func_55F138
    ctx->pc = 0x6B8624u;
    SET_GPR_U32(ctx, 31, 0x6B862Cu);
    ctx->pc = 0x6B8628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8624u;
    // 0x6b8628: 0x8c4530a8  lw          $a1, 0x30A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F138u, 0x6B8624u, 0x6B862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B862Cu;
label_6b862c:
    // 0x6b862c: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x6B862Cu;
    SET_GPR_U32(ctx, 31, 0x6B8634u);
    ctx->pc = 0x6B8630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B862Cu;
    // 0x6b8630: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x6B862Cu, 0x6B8634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8634u;
label_6b8634:
    // 0x6b8634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b8634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8638: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x6B8638u;
    SET_GPR_U32(ctx, 31, 0x6B8640u);
    ctx->pc = 0x6B863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8638u;
    // 0x6b863c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x6B8638u, 0x6B8640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8640u;
label_6b8640:
    // 0x6b8640: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x6B8640u;
    SET_GPR_U32(ctx, 31, 0x6B8648u);
    ctx->pc = 0x6B8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8640u;
    // 0x6b8644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x6B8640u, 0x6B8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8648u;
label_6b8648:
    // 0x6b8648: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6b8648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b864c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B864Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B864Cu;
        // 0x6b8650: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B864Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8654u;
    // 0x6b8654: 0x0  nop
    ctx->pc = 0x6b8654u;
    // NOP
}
