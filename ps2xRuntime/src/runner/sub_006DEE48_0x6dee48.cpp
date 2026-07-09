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

// Function: sub_006DEE48
// Address: 0x6dee48 - 0x6dee80
void sub_006DEE48_0x6dee48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DEE48_0x6dee48");
#endif

    switch (ctx->pc) {
        case 0x6dee64u: goto label_6dee64;
        default: break;
    }

    ctx->pc = 0x6dee48u;

    // 0x6dee48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dee48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dee4c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6dee4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6dee50: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6dee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6dee54: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DEE54u;
    {
        const bool branch_taken_0x6dee54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEE54u;
        // 0x6dee58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dee54) {
            ctx->pc = 0x6DEE6Cu;
            goto label_6dee6c;
        }
    }
    ctx->pc = 0x6DEE5Cu;
    // 0x6dee5c: 0xc1b7b34  jal         func_6DECD0
    ctx->pc = 0x6DEE5Cu;
    SET_GPR_U32(ctx, 31, 0x6DEE64u);
    ctx->pc = 0x6DECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DECD0u, 0x6DEE5Cu, 0x6DEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEE64u;
label_6dee64:
    // 0x6dee64: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6dee64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6dee68: 0x9443d4d6  lhu         $v1, -0x2B2A($v0)
    ctx->pc = 0x6dee68u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86D4D6u));
label_6dee6c:
    // 0x6dee6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dee70: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6dee70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dee74: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEE74u;
        // 0x6dee78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEE7Cu;
    // 0x6dee7c: 0x0  nop
    ctx->pc = 0x6dee7cu;
    // NOP
}
