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

// Function: sub_005A70B8
// Address: 0x5a70b8 - 0x5a70e0
void sub_005A70B8_0x5a70b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A70B8_0x5a70b8");
#endif

    switch (ctx->pc) {
        case 0x5a70d0u: goto label_5a70d0;
        default: break;
    }

    ctx->pc = 0x5a70b8u;

    // 0x5a70b8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x5a70b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a70bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a70bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a70c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x5a70c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a70c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a70c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a70c8: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x5A70C8u;
    SET_GPR_U32(ctx, 31, 0x5A70D0u);
    ctx->pc = 0x5A70CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A70C8u;
    // 0x5a70cc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x5A70C8u, 0x5A70D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A70D0u;
label_5a70d0:
    // 0x5a70d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a70d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a70d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A70D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A70D4u;
        // 0x5a70d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A70D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A70DCu;
    // 0x5a70dc: 0x0  nop
    ctx->pc = 0x5a70dcu;
    // NOP
}
