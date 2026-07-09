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

// Function: sub_006D6B18
// Address: 0x6d6b18 - 0x6d6b58
void sub_006D6B18_0x6d6b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6B18_0x6d6b18");
#endif

    switch (ctx->pc) {
        case 0x6d6b28u: goto label_6d6b28;
        case 0x6d6b34u: goto label_6d6b34;
        case 0x6d6b40u: goto label_6d6b40;
        default: break;
    }

    ctx->pc = 0x6d6b18u;

    // 0x6d6b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d6b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6b20: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D6B20u;
    SET_GPR_U32(ctx, 31, 0x6D6B28u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D6B20u, 0x6D6B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B28u;
label_6d6b28:
    // 0x6d6b28: 0x9385c180  lbu         $a1, -0x3E80($gp)
    ctx->pc = 0x6d6b28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6b2c: 0xc1b690c  jal         func_6DA430
    ctx->pc = 0x6D6B2Cu;
    SET_GPR_U32(ctx, 31, 0x6D6B34u);
    ctx->pc = 0x6D6B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6B2Cu;
    // 0x6d6b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA430u, 0x6D6B2Cu, 0x6D6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B34u;
label_6d6b34:
    // 0x6d6b34: 0x9385c180  lbu         $a1, -0x3E80($gp)
    ctx->pc = 0x6d6b34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6b38: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6D6B38u;
    SET_GPR_U32(ctx, 31, 0x6D6B40u);
    ctx->pc = 0x6D6B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6B38u;
    // 0x6d6b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6D6B38u, 0x6D6B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6B40u;
label_6d6b40:
    // 0x6d6b40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d6b40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6b48: 0xaf83c170  sw          $v1, -0x3E90($gp)
    ctx->pc = 0x6d6b48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951280), GPR_U32(ctx, 3));
    // 0x6d6b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6B4Cu;
        // 0x6d6b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6B54u;
    // 0x6d6b54: 0x0  nop
    ctx->pc = 0x6d6b54u;
    // NOP
}
