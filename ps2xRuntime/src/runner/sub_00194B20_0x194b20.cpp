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

// Function: sub_00194B20
// Address: 0x194b20 - 0x194b50
void sub_00194B20_0x194b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194B20_0x194b20");
#endif

    switch (ctx->pc) {
        case 0x194b40u: goto label_194b40;
        default: break;
    }

    ctx->pc = 0x194b20u;

    // 0x194b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x194b24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x194b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b28: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x194b28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b2c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x194b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x194b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194b34: 0x24455be0  addiu       $a1, $v0, 0x5BE0
    ctx->pc = 0x194b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23520));
    // 0x194b38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194B38u;
    SET_GPR_U32(ctx, 31, 0x194B40u);
    ctx->pc = 0x194B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B38u;
    // 0x194b3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194B38u, 0x194B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B40u;
label_194b40:
    // 0x194b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194b44: 0x3e00008  jr          $ra
    ctx->pc = 0x194B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B44u;
        // 0x194b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194B4Cu;
    // 0x194b4c: 0x0  nop
    ctx->pc = 0x194b4cu;
    // NOP
}
