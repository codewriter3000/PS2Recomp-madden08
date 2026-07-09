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

// Function: sub_00586C20
// Address: 0x586c20 - 0x586c50
void sub_00586C20_0x586c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00586C20_0x586c20");
#endif

    switch (ctx->pc) {
        case 0x586c40u: goto label_586c40;
        default: break;
    }

    ctx->pc = 0x586c20u;

    // 0x586c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x586c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x586c24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x586c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c28: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x586c28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c2c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x586c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x586c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586c34: 0x24458318  addiu       $a1, $v0, -0x7CE8
    ctx->pc = 0x586c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x586c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x586C38u;
    SET_GPR_U32(ctx, 31, 0x586C40u);
    ctx->pc = 0x586C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586C38u;
    // 0x586c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x586C38u, 0x586C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586C40u;
label_586c40:
    // 0x586c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586c44: 0x3e00008  jr          $ra
    ctx->pc = 0x586C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586C44u;
        // 0x586c48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586C4Cu;
    // 0x586c4c: 0x0  nop
    ctx->pc = 0x586c4cu;
    // NOP
}
