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

// Function: FUN_0069bbd8
// Address: 0x69bbd8 - 0x69bc00
void FUN_0069bbd8_0x69bbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069bbd8_0x69bbd8");
#endif

    switch (ctx->pc) {
        case 0x69bbecu: goto label_69bbec;
        case 0x69bbf4u: goto label_69bbf4;
        default: break;
    }

    ctx->pc = 0x69bbd8u;

    // 0x69bbd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69bbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69bbdc: 0x8f85b264  lw          $a1, -0x4D9C($gp)
    ctx->pc = 0x69bbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69bbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69bbe4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x69BBE4u;
    SET_GPR_U32(ctx, 31, 0x69BBECu);
    ctx->pc = 0x69BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BBE4u;
    // 0x69bbe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x69BBE4u, 0x69BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BBECu;
label_69bbec:
    // 0x69bbec: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x69BBECu;
    SET_GPR_U32(ctx, 31, 0x69BBF4u);
    ctx->pc = 0x69BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BBECu;
    // 0x69bbf0: 0x8f84b268  lw          $a0, -0x4D98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x69BBECu, 0x69BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BBF4u;
label_69bbf4:
    // 0x69bbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69bbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x69BBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BBF8u;
        // 0x69bbfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BC00u;
}
