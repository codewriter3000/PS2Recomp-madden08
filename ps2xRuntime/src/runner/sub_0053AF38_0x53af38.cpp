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

// Function: sub_0053AF38
// Address: 0x53af38 - 0x53af58
void sub_0053AF38_0x53af38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AF38_0x53af38");
#endif

    switch (ctx->pc) {
        case 0x53af48u: goto label_53af48;
        default: break;
    }

    ctx->pc = 0x53af38u;

    // 0x53af38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53af38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53af3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53af3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53af40: 0xc12ee72  jal         func_4BB9C8
    ctx->pc = 0x53AF40u;
    SET_GPR_U32(ctx, 31, 0x53AF48u);
    ctx->pc = 0x53AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AF40u;
    // 0x53af44: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB9C8u, 0x53AF40u, 0x53AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AF48u;
label_53af48:
    // 0x53af48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53af48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53af4c: 0x3e00008  jr          $ra
    ctx->pc = 0x53AF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AF4Cu;
        // 0x53af50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AF54u;
    // 0x53af54: 0x0  nop
    ctx->pc = 0x53af54u;
    // NOP
}
