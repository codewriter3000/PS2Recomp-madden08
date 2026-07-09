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

// Function: sub_007A7498
// Address: 0x7a7498 - 0x7a74c8
void sub_007A7498_0x7a7498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7498_0x7a7498");
#endif

    switch (ctx->pc) {
        case 0x7a74acu: goto label_7a74ac;
        default: break;
    }

    ctx->pc = 0x7a7498u;

    // 0x7a7498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a7498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a749c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7a749cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a74a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a74a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a74a4: 0xc1e9cca  jal         func_7A7328
    ctx->pc = 0x7A74A4u;
    SET_GPR_U32(ctx, 31, 0x7A74ACu);
    ctx->pc = 0x7A74A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A74A4u;
    // 0x7a74a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7328u, 0x7A74A4u, 0x7A74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A74ACu;
label_7a74ac:
    // 0x7a74ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a74acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a74b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A74B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A74B0u;
        // 0x7a74b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A74B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A74B8u;
    // 0x7a74b8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x7a74b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7a74bc: 0x0  nop
    ctx->pc = 0x7a74bcu;
    // NOP
    // 0x7a74c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7a74c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a74c4: 0x0  nop
    ctx->pc = 0x7a74c4u;
    // NOP
}
