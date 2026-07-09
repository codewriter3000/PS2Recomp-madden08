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

// Function: sub_0052BD08
// Address: 0x52bd08 - 0x52bd38
void sub_0052BD08_0x52bd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BD08_0x52bd08");
#endif

    switch (ctx->pc) {
        case 0x52bd28u: goto label_52bd28;
        default: break;
    }

    ctx->pc = 0x52bd08u;

    // 0x52bd08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52bd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52bd0c: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x52bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x52bd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bd14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52bd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bd18: 0x24842b50  addiu       $a0, $a0, 0x2B50
    ctx->pc = 0x52bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11088));
    // 0x52bd1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52bd1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bd20: 0xc14aec6  jal         func_52BB18
    ctx->pc = 0x52BD20u;
    SET_GPR_U32(ctx, 31, 0x52BD28u);
    ctx->pc = 0x52BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BD20u;
    // 0x52bd24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BB18u, 0x52BD20u, 0x52BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BD28u;
label_52bd28:
    // 0x52bd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x52BD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BD2Cu;
        // 0x52bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BD34u;
    // 0x52bd34: 0x0  nop
    ctx->pc = 0x52bd34u;
    // NOP
}
