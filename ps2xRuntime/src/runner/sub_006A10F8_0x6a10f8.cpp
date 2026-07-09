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

// Function: sub_006A10F8
// Address: 0x6a10f8 - 0x6a1120
void sub_006A10F8_0x6a10f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A10F8_0x6a10f8");
#endif

    switch (ctx->pc) {
        case 0x6a1108u: goto label_6a1108;
        case 0x6a1110u: goto label_6a1110;
        default: break;
    }

    ctx->pc = 0x6a10f8u;

    // 0x6a10f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a10f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a10fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a10fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1100: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x6A1100u;
    SET_GPR_U32(ctx, 31, 0x6A1108u);
    ctx->pc = 0x6A1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1100u;
    // 0x6a1104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x6A1100u, 0x6A1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1108u;
label_6a1108:
    // 0x6a1108: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x6A1108u;
    SET_GPR_U32(ctx, 31, 0x6A1110u);
    ctx->pc = 0x6A110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1108u;
    // 0x6a110c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x6A1108u, 0x6A1110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1110u;
label_6a1110:
    // 0x6a1110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1114: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1114u;
        // 0x6a1118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A111Cu;
    // 0x6a111c: 0x0  nop
    ctx->pc = 0x6a111cu;
    // NOP
}
