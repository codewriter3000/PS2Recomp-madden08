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

// Function: FUN_0042ffb0
// Address: 0x42ffb0 - 0x42ffe8
void FUN_0042ffb0_0x42ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042ffb0_0x42ffb0");
#endif

    switch (ctx->pc) {
        case 0x42ffc0u: goto label_42ffc0;
        case 0x42ffc8u: goto label_42ffc8;
        case 0x42ffd4u: goto label_42ffd4;
        case 0x42ffdcu: goto label_42ffdc;
        default: break;
    }

    ctx->pc = 0x42ffb0u;

    // 0x42ffb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ffb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ffb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ffb8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42FFB8u;
    SET_GPR_U32(ctx, 31, 0x42FFC0u);
    ctx->pc = 0x42FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFB8u;
    // 0x42ffbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42FFB8u, 0x42FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFC0u;
label_42ffc0:
    // 0x42ffc0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x42FFC0u;
    SET_GPR_U32(ctx, 31, 0x42FFC8u);
    ctx->pc = 0x42FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFC0u;
    // 0x42ffc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x42FFC0u, 0x42FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFC8u;
label_42ffc8:
    // 0x42ffc8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x42ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42ffcc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42FFCCu;
    SET_GPR_U32(ctx, 31, 0x42FFD4u);
    ctx->pc = 0x42FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FFCCu;
    // 0x42ffd0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42FFCCu, 0x42FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFD4u;
label_42ffd4:
    // 0x42ffd4: 0xc10bd84  jal         func_42F610
    ctx->pc = 0x42FFD4u;
    SET_GPR_U32(ctx, 31, 0x42FFDCu);
    ctx->pc = 0x42F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F610u, 0x42FFD4u, 0x42FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFDCu;
label_42ffdc:
    // 0x42ffdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ffdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x42FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FFE0u;
        // 0x42ffe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FFE8u;
}
