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

// Function: sub_0043EE38
// Address: 0x43ee38 - 0x43ee70
void sub_0043EE38_0x43ee38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043EE38_0x43ee38");
#endif

    switch (ctx->pc) {
        case 0x43ee5cu: goto label_43ee5c;
        default: break;
    }

    ctx->pc = 0x43ee38u;

    // 0x43ee38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43ee38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43ee3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43ee40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ee40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ee44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ee48: 0x2442a070  addiu       $v0, $v0, -0x5F90
    ctx->pc = 0x43ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942832));
    // 0x43ee4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43ee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ee50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ee54: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43EE54u;
    SET_GPR_U32(ctx, 31, 0x43EE5Cu);
    ctx->pc = 0x43EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EE54u;
    // 0x43ee58: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43EE54u, 0x43EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EE5Cu;
label_43ee5c:
    // 0x43ee5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43ee5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ee60: 0x3e00008  jr          $ra
    ctx->pc = 0x43EE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EE60u;
        // 0x43ee64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EE68u;
    // 0x43ee68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x43ee68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x43ee6c: 0x0  nop
    ctx->pc = 0x43ee6cu;
    // NOP
}
