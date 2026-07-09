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

// Function: FUN_00716000
// Address: 0x716000 - 0x716030
void FUN_00716000_0x716000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716000_0x716000");
#endif

    switch (ctx->pc) {
        case 0x716010u: goto label_716010;
        case 0x71601cu: goto label_71601c;
        default: break;
    }

    ctx->pc = 0x716000u;

    // 0x716000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x716000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x716004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x716004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x716008: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x716008u;
    SET_GPR_U32(ctx, 31, 0x716010u);
    ctx->pc = 0x71600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716008u;
    // 0x71600c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x716008u, 0x716010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716010u;
label_716010:
    // 0x716010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x716010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716014: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x716014u;
    SET_GPR_U32(ctx, 31, 0x71601Cu);
    ctx->pc = 0x716018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716014u;
    // 0x716018: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x716014u, 0x71601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71601Cu;
label_71601c:
    // 0x71601c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x71601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716020: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x716020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716024: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x716024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x716028: 0x3e00008  jr          $ra
    ctx->pc = 0x716028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716028u;
        // 0x71602c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716030u;
}
