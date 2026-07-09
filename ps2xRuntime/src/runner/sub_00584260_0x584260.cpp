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

// Function: sub_00584260
// Address: 0x584260 - 0x584288
void sub_00584260_0x584260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584260_0x584260");
#endif

    switch (ctx->pc) {
        case 0x584278u: goto label_584278;
        default: break;
    }

    ctx->pc = 0x584260u;

    // 0x584260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x584260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x584264: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x584264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x584268: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x584268u;
    {
        const bool branch_taken_0x584268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x58426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584268u;
        // 0x58426c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584268) {
            ctx->pc = 0x584278u;
            goto label_584278;
        }
    }
    ctx->pc = 0x584270u;
    // 0x584270: 0xc161998  jal         func_586660
    ctx->pc = 0x584270u;
    SET_GPR_U32(ctx, 31, 0x584278u);
    ctx->pc = 0x586660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586660u, 0x584270u, 0x584278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584278u;
label_584278:
    // 0x584278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x584278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58427c: 0x3e00008  jr          $ra
    ctx->pc = 0x58427Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58427Cu;
        // 0x584280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58427Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584284u;
    // 0x584284: 0x0  nop
    ctx->pc = 0x584284u;
    // NOP
}
