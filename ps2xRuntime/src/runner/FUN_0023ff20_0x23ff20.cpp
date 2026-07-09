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

// Function: FUN_0023ff20
// Address: 0x23ff20 - 0x23ff68
void FUN_0023ff20_0x23ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ff20_0x23ff20");
#endif

    switch (ctx->pc) {
        case 0x23ff40u: goto label_23ff40;
        case 0x23ff4cu: goto label_23ff4c;
        case 0x23ff54u: goto label_23ff54;
        case 0x23ff5cu: goto label_23ff5c;
        default: break;
    }

    ctx->pc = 0x23ff20u;

    // 0x23ff20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ff24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ff28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ff2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23ff2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff30: 0x24a5d5a8  addiu       $a1, $a1, -0x2A58
    ctx->pc = 0x23ff30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956456));
    // 0x23ff34: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23ff34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff38: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FF38u;
    SET_GPR_U32(ctx, 31, 0x23FF40u);
    ctx->pc = 0x23FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF38u;
    // 0x23ff3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FF38u, 0x23FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF40u;
label_23ff40:
    // 0x23ff40: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23ff40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23ff44: 0xc073604  jal         func_1CD810
    ctx->pc = 0x23FF44u;
    SET_GPR_U32(ctx, 31, 0x23FF4Cu);
    ctx->pc = 0x23FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF44u;
    // 0x23ff48: 0x2484f0e0  addiu       $a0, $a0, -0xF20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x23FF44u, 0x23FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF4Cu;
label_23ff4c:
    // 0x23ff4c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23FF4Cu;
    SET_GPR_U32(ctx, 31, 0x23FF54u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23FF4Cu, 0x23FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF54u;
label_23ff54:
    // 0x23ff54: 0xc073604  jal         func_1CD810
    ctx->pc = 0x23FF54u;
    SET_GPR_U32(ctx, 31, 0x23FF5Cu);
    ctx->pc = 0x23FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF54u;
    // 0x23ff58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x23FF54u, 0x23FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF5Cu;
label_23ff5c:
    // 0x23ff5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ff5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ff60: 0x3e00008  jr          $ra
    ctx->pc = 0x23FF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FF60u;
        // 0x23ff64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FF68u;
}
