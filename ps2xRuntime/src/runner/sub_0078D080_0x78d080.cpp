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

// Function: sub_0078D080
// Address: 0x78d080 - 0x78d0a8
void sub_0078D080_0x78d080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D080_0x78d080");
#endif

    switch (ctx->pc) {
        case 0x78d098u: goto label_78d098;
        default: break;
    }

    ctx->pc = 0x78d080u;

    // 0x78d080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78d080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78d084: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x78d084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d08c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78d08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d090: 0xc1e3224  jal         func_78C890
    ctx->pc = 0x78D090u;
    SET_GPR_U32(ctx, 31, 0x78D098u);
    ctx->pc = 0x78D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D090u;
    // 0x78d094: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C890u, 0x78D090u, 0x78D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D098u;
label_78d098:
    // 0x78d098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d09c: 0x3e00008  jr          $ra
    ctx->pc = 0x78D09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D09Cu;
        // 0x78d0a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D0A4u;
    // 0x78d0a4: 0x0  nop
    ctx->pc = 0x78d0a4u;
    // NOP
}
