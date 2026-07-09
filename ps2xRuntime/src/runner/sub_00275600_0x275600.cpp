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

// Function: sub_00275600
// Address: 0x275600 - 0x275620
void sub_00275600_0x275600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275600_0x275600");
#endif

    switch (ctx->pc) {
        case 0x275610u: goto label_275610;
        default: break;
    }

    ctx->pc = 0x275600u;

    // 0x275600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x275600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x275604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x275604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x275608: 0xc194700  jal         func_651C00
    ctx->pc = 0x275608u;
    SET_GPR_U32(ctx, 31, 0x275610u);
    ctx->pc = 0x27560Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275608u;
    // 0x27560c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x275608u, 0x275610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275610u;
label_275610:
    // 0x275610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x275610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275614: 0x3e00008  jr          $ra
    ctx->pc = 0x275614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275614u;
        // 0x275618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27561Cu;
    // 0x27561c: 0x0  nop
    ctx->pc = 0x27561cu;
    // NOP
}
