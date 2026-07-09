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

// Function: sub_007F7328
// Address: 0x7f7328 - 0x7f7360
void sub_007F7328_0x7f7328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7328_0x7f7328");
#endif

    switch (ctx->pc) {
        case 0x7f733cu: goto label_7f733c;
        case 0x7f7344u: goto label_7f7344;
        default: break;
    }

    ctx->pc = 0x7f7328u;

    // 0x7f7328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f732c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7f732cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7330: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f7330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f7334: 0xc1fdcb6  jal         func_7F72D8
    ctx->pc = 0x7F7334u;
    SET_GPR_U32(ctx, 31, 0x7F733Cu);
    ctx->pc = 0x7F7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7334u;
    // 0x7f7338: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F72D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F72D8u, 0x7F7334u, 0x7F733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F733Cu;
label_7f733c:
    // 0x7f733c: 0xc1fdcc6  jal         func_7F7318
    ctx->pc = 0x7F733Cu;
    SET_GPR_U32(ctx, 31, 0x7F7344u);
    ctx->pc = 0x7F7340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F733Cu;
    // 0x7f7340: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7318u, 0x7F733Cu, 0x7F7344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7344u;
label_7f7344:
    // 0x7f7344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f7344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7348: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7348u;
        // 0x7f734c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7350u;
    // 0x7f7350: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7f7350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7f7354: 0x0  nop
    ctx->pc = 0x7f7354u;
    // NOP
    // 0x7f7358: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7f7358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7f735c: 0x0  nop
    ctx->pc = 0x7f735cu;
    // NOP
}
