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

// Function: sub_004158E8
// Address: 0x4158e8 - 0x415910
void sub_004158E8_0x4158e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004158E8_0x4158e8");
#endif

    switch (ctx->pc) {
        case 0x4158f8u: goto label_4158f8;
        default: break;
    }

    ctx->pc = 0x4158e8u;

    // 0x4158e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4158e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4158ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4158ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4158f0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x4158F0u;
    SET_GPR_U32(ctx, 31, 0x4158F8u);
    ctx->pc = 0x4158F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4158F0u;
    // 0x4158f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x4158F0u, 0x4158F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4158F8u;
label_4158f8:
    // 0x4158f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4158f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4158fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4158fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x415900: 0xac222fc4  sw          $v0, 0x2FC4($at)
    ctx->pc = 0x415900u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912FC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FC4u, _value); } while (0);
    // 0x415904: 0x3e00008  jr          $ra
    ctx->pc = 0x415904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415904u;
        // 0x415908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41590Cu;
    // 0x41590c: 0x0  nop
    ctx->pc = 0x41590cu;
    // NOP
}
