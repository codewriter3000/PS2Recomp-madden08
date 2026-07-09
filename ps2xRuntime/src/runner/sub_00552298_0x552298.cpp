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

// Function: sub_00552298
// Address: 0x552298 - 0x5522c0
void sub_00552298_0x552298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00552298_0x552298");
#endif

    switch (ctx->pc) {
        case 0x5522a8u: goto label_5522a8;
        default: break;
    }

    ctx->pc = 0x552298u;

    // 0x552298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55229c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55229cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5522a0: 0xc154722  jal         func_551C88
    ctx->pc = 0x5522A0u;
    SET_GPR_U32(ctx, 31, 0x5522A8u);
    ctx->pc = 0x5522A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5522A0u;
    // 0x5522a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x5522A0u, 0x5522A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5522A8u;
label_5522a8:
    // 0x5522a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x5522a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5522ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5522acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5522b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5522b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5522b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5522B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5522B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5522B4u;
        // 0x5522b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5522B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5522BCu;
    // 0x5522bc: 0x0  nop
    ctx->pc = 0x5522bcu;
    // NOP
}
