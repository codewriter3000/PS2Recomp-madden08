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

// Function: sub_0051D180
// Address: 0x51d180 - 0x51d1a8
void sub_0051D180_0x51d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D180_0x51d180");
#endif

    switch (ctx->pc) {
        case 0x51d198u: goto label_51d198;
        default: break;
    }

    ctx->pc = 0x51d180u;

    // 0x51d180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51d184: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51d184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d188: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51D188u;
    {
        const bool branch_taken_0x51d188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D188u;
        // 0x51d18c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d188) {
            ctx->pc = 0x51D198u;
            goto label_51d198;
        }
    }
    ctx->pc = 0x51D190u;
    // 0x51d190: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51D190u;
    SET_GPR_U32(ctx, 31, 0x51D198u);
    ctx->pc = 0x51D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D190u;
    // 0x51d194: 0x248400b4  addiu       $a0, $a0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51D190u, 0x51D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D198u;
label_51d198:
    // 0x51d198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x51D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D19Cu;
        // 0x51d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D1A4u;
    // 0x51d1a4: 0x0  nop
    ctx->pc = 0x51d1a4u;
    // NOP
}
