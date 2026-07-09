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

// Function: sub_00592D78
// Address: 0x592d78 - 0x592db0
void sub_00592D78_0x592d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00592D78_0x592d78");
#endif

    switch (ctx->pc) {
        case 0x592da0u: goto label_592da0;
        default: break;
    }

    ctx->pc = 0x592d78u;

    // 0x592d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x592d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x592d7c: 0x3c040059  lui         $a0, 0x59
    ctx->pc = 0x592d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)89 << 16));
    // 0x592d80: 0x3c050059  lui         $a1, 0x59
    ctx->pc = 0x592d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)89 << 16));
    // 0x592d84: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x592d84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x592d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592d8c: 0x24841890  addiu       $a0, $a0, 0x1890
    ctx->pc = 0x592d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6288));
    // 0x592d90: 0x24a51918  addiu       $a1, $a1, 0x1918
    ctx->pc = 0x592d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6424));
    // 0x592d94: 0x24e76e30  addiu       $a3, $a3, 0x6E30
    ctx->pc = 0x592d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28208));
    // 0x592d98: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x592D98u;
    SET_GPR_U32(ctx, 31, 0x592DA0u);
    ctx->pc = 0x592D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592D98u;
    // 0x592d9c: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x592D98u, 0x592DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592DA0u;
label_592da0:
    // 0x592da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592da4: 0x3e00008  jr          $ra
    ctx->pc = 0x592DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592DA4u;
        // 0x592da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592DACu;
    // 0x592dac: 0x0  nop
    ctx->pc = 0x592dacu;
    // NOP
}
