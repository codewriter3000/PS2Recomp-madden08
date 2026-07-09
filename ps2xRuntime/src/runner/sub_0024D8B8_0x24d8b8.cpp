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

// Function: sub_0024D8B8
// Address: 0x24d8b8 - 0x24d8e8
void sub_0024D8B8_0x24d8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D8B8_0x24d8b8");
#endif

    switch (ctx->pc) {
        case 0x24d8d0u: goto label_24d8d0;
        case 0x24d8d8u: goto label_24d8d8;
        default: break;
    }

    ctx->pc = 0x24d8b8u;

    // 0x24d8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d8bc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24d8c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d8c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d8c8: 0xc0936d0  jal         func_24DB40
    ctx->pc = 0x24D8C8u;
    SET_GPR_U32(ctx, 31, 0x24D8D0u);
    ctx->pc = 0x24D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D8C8u;
    // 0x24d8cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB40u, 0x24D8C8u, 0x24D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8D0u;
label_24d8d0:
    // 0x24d8d0: 0xc093642  jal         func_24D908
    ctx->pc = 0x24D8D0u;
    SET_GPR_U32(ctx, 31, 0x24D8D8u);
    ctx->pc = 0x24D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D8D0u;
    // 0x24d8d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D908u, 0x24D8D0u, 0x24D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8D8u;
label_24d8d8:
    // 0x24d8d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24D8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8DCu;
        // 0x24d8e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D8E4u;
    // 0x24d8e4: 0x0  nop
    ctx->pc = 0x24d8e4u;
    // NOP
}
