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

// Function: sub_005CC9C8
// Address: 0x5cc9c8 - 0x5cc9f8
void sub_005CC9C8_0x5cc9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CC9C8_0x5cc9c8");
#endif

    switch (ctx->pc) {
        case 0x5cc9d8u: goto label_5cc9d8;
        case 0x5cc9e8u: goto label_5cc9e8;
        default: break;
    }

    ctx->pc = 0x5cc9c8u;

    // 0x5cc9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cc9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cc9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc9d0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5CC9D0u;
    SET_GPR_U32(ctx, 31, 0x5CC9D8u);
    ctx->pc = 0x5CC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC9D0u;
    // 0x5cc9d4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5CC9D0u, 0x5CC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC9D8u;
label_5cc9d8:
    // 0x5cc9d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cc9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc9dc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5cc9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5cc9e0: 0xc148c42  jal         func_523108
    ctx->pc = 0x5CC9E0u;
    SET_GPR_U32(ctx, 31, 0x5CC9E8u);
    ctx->pc = 0x5CC9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC9E0u;
    // 0x5cc9e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x5CC9E0u, 0x5CC9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC9E8u;
label_5cc9e8:
    // 0x5cc9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC9ECu;
        // 0x5cc9f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC9F4u;
    // 0x5cc9f4: 0x0  nop
    ctx->pc = 0x5cc9f4u;
    // NOP
}
