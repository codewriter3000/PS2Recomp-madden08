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

// Function: sub_0058A990
// Address: 0x58a990 - 0x58a9c0
void sub_0058A990_0x58a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A990_0x58a990");
#endif

    switch (ctx->pc) {
        case 0x58a9b0u: goto label_58a9b0;
        default: break;
    }

    ctx->pc = 0x58a990u;

    // 0x58a990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58a994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58a994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58a998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a99c: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x58a99cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x58a9a0: 0xa38295f5  sb          $v0, -0x6A0B($gp)
    ctx->pc = 0x58a9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940149), (uint8_t)GPR_U32(ctx, 2));
    // 0x58a9a4: 0xa38295f3  sb          $v0, -0x6A0D($gp)
    ctx->pc = 0x58a9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940147), (uint8_t)GPR_U32(ctx, 2));
    // 0x58a9a8: 0xc1dbbc8  jal         func_76EF20
    ctx->pc = 0x58A9A8u;
    SET_GPR_U32(ctx, 31, 0x58A9B0u);
    ctx->pc = 0x58A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A9A8u;
    // 0x58a9ac: 0xa38095f4  sb          $zero, -0x6A0C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940148), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF20u, 0x58A9A8u, 0x58A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A9B0u;
label_58a9b0:
    // 0x58a9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x58A9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A9B4u;
        // 0x58a9b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A9BCu;
    // 0x58a9bc: 0x0  nop
    ctx->pc = 0x58a9bcu;
    // NOP
}
