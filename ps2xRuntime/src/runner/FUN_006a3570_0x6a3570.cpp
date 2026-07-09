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

// Function: FUN_006a3570
// Address: 0x6a3570 - 0x6a35a8
void FUN_006a3570_0x6a3570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3570_0x6a3570");
#endif

    switch (ctx->pc) {
        case 0x6a3580u: goto label_6a3580;
        case 0x6a3588u: goto label_6a3588;
        case 0x6a359cu: goto label_6a359c;
        default: break;
    }

    ctx->pc = 0x6a3570u;

    // 0x6a3570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a3574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3578: 0xc1a896a  jal         func_6A25A8
    ctx->pc = 0x6A3578u;
    SET_GPR_U32(ctx, 31, 0x6A3580u);
    ctx->pc = 0x6A357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3578u;
    // 0x6a357c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A25A8u, 0x6A3578u, 0x6A3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3580u;
label_6a3580:
    // 0x6a3580: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6A3580u;
    SET_GPR_U32(ctx, 31, 0x6A3588u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6A3580u, 0x6A3588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3588u;
label_6a3588:
    // 0x6a3588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a3588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a358c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x6a358cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6a3590: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a3590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3594: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6A3594u;
    SET_GPR_U32(ctx, 31, 0x6A359Cu);
    ctx->pc = 0x6A3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3594u;
    // 0x6a3598: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6A3594u, 0x6A359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A359Cu;
label_6a359c:
    // 0x6a359c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a359cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a35a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A35A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A35A0u;
        // 0x6a35a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A35A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A35A8u;
}
