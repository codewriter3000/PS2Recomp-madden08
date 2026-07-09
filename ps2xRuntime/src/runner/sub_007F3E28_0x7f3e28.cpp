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

// Function: sub_007F3E28
// Address: 0x7f3e28 - 0x7f3e58
void sub_007F3E28_0x7f3e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3E28_0x7f3e28");
#endif

    switch (ctx->pc) {
        case 0x7f3e40u: goto label_7f3e40;
        case 0x7f3e48u: goto label_7f3e48;
        default: break;
    }

    ctx->pc = 0x7f3e28u;

    // 0x7f3e28: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7f3e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3e2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f3e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f3e30: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f3e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f3e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f3e38: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7F3E38u;
    SET_GPR_U32(ctx, 31, 0x7F3E40u);
    ctx->pc = 0x7F3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3E38u;
    // 0x7f3e3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7F3E38u, 0x7F3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3E40u;
label_7f3e40:
    // 0x7f3e40: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x7F3E40u;
    SET_GPR_U32(ctx, 31, 0x7F3E48u);
    ctx->pc = 0x7F3E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3E40u;
    // 0x7f3e44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x7F3E40u, 0x7F3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3E48u;
label_7f3e48:
    // 0x7f3e48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f3e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3E4Cu;
        // 0x7f3e50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3E54u;
    // 0x7f3e54: 0x0  nop
    ctx->pc = 0x7f3e54u;
    // NOP
}
