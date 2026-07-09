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

// Function: sub_007C0F38
// Address: 0x7c0f38 - 0x7c0f68
void sub_007C0F38_0x7c0f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0F38_0x7c0f38");
#endif

    switch (ctx->pc) {
        case 0x7c0f4cu: goto label_7c0f4c;
        case 0x7c0f58u: goto label_7c0f58;
        default: break;
    }

    ctx->pc = 0x7c0f38u;

    // 0x7c0f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0f3c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0f44: 0xc1ecc0a  jal         func_7B3028
    ctx->pc = 0x7C0F44u;
    SET_GPR_U32(ctx, 31, 0x7C0F4Cu);
    ctx->pc = 0x7C0F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0F44u;
    // 0x7c0f48: 0x24848580  addiu       $a0, $a0, -0x7A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3028u, 0x7C0F44u, 0x7C0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F4Cu;
label_7c0f4c:
    // 0x7c0f4c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0f50: 0xc1ecc0a  jal         func_7B3028
    ctx->pc = 0x7C0F50u;
    SET_GPR_U32(ctx, 31, 0x7C0F58u);
    ctx->pc = 0x7C0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0F50u;
    // 0x7c0f54: 0x24848598  addiu       $a0, $a0, -0x7A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3028u, 0x7C0F50u, 0x7C0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0F58u;
label_7c0f58:
    // 0x7c0f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0F5Cu;
        // 0x7c0f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0F64u;
    // 0x7c0f64: 0x0  nop
    ctx->pc = 0x7c0f64u;
    // NOP
}
