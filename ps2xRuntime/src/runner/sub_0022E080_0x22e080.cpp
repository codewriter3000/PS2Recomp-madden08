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

// Function: sub_0022E080
// Address: 0x22e080 - 0x22e0e0
void sub_0022E080_0x22e080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E080_0x22e080");
#endif

    switch (ctx->pc) {
        case 0x22e0c8u: goto label_22e0c8;
        case 0x22e0d0u: goto label_22e0d0;
        default: break;
    }

    ctx->pc = 0x22e080u;

    // 0x22e080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e084: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e088: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x22e088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22e08c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x22e08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x22e090: 0x8f85db88  lw          $a1, -0x2478($gp)
    ctx->pc = 0x22e090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e098: 0xa783db92  sh          $v1, -0x246E($gp)
    ctx->pc = 0x22e098u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957970), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e09c: 0xa782db98  sh          $v0, -0x2468($gp)
    ctx->pc = 0x22e09cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957976), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e0a0: 0xaf83db70  sw          $v1, -0x2490($gp)
    ctx->pc = 0x22e0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957936), GPR_U32(ctx, 3));
    // 0x22e0a4: 0xaf80db78  sw          $zero, -0x2488($gp)
    ctx->pc = 0x22e0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957944), GPR_U32(ctx, 0));
    // 0x22e0a8: 0xaf84db7c  sw          $a0, -0x2484($gp)
    ctx->pc = 0x22e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957948), GPR_U32(ctx, 4));
    // 0x22e0ac: 0xaf80db80  sw          $zero, -0x2480($gp)
    ctx->pc = 0x22e0acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957952), GPR_U32(ctx, 0));
    // 0x22e0b0: 0xa780db90  sh          $zero, -0x2470($gp)
    ctx->pc = 0x22e0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957968), (uint16_t)GPR_U32(ctx, 0));
    // 0x22e0b4: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E0B4u;
    {
        const bool branch_taken_0x22e0b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x22E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0B4u;
        // 0x22e0b8: 0xaf80db94  sw          $zero, -0x246C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957972), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e0b4) {
            ctx->pc = 0x22E0C8u;
            goto label_22e0c8;
        }
    }
    ctx->pc = 0x22E0BCu;
    // 0x22e0bc: 0x2784db88  addiu       $a0, $gp, -0x2478
    ctx->pc = 0x22e0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957960));
    // 0x22e0c0: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22E0C0u;
    SET_GPR_U32(ctx, 31, 0x22E0C8u);
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22E0C0u, 0x22E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0C8u;
label_22e0c8:
    // 0x22e0c8: 0xc08ba40  jal         func_22E900
    ctx->pc = 0x22E0C8u;
    SET_GPR_U32(ctx, 31, 0x22E0D0u);
    ctx->pc = 0x22E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E900u, 0x22E0C8u, 0x22E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E0D0u;
label_22e0d0:
    // 0x22e0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x22E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E0D4u;
        // 0x22e0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E0DCu;
    // 0x22e0dc: 0x0  nop
    ctx->pc = 0x22e0dcu;
    // NOP
}
