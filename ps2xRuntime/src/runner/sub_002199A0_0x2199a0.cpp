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

// Function: sub_002199A0
// Address: 0x2199a0 - 0x2199d0
void sub_002199A0_0x2199a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002199A0_0x2199a0");
#endif

    switch (ctx->pc) {
        case 0x2199c0u: goto label_2199c0;
        default: break;
    }

    ctx->pc = 0x2199a0u;

    // 0x2199a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2199a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2199a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2199a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2199a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2199a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2199ac: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x2199acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x2199b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2199b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2199b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2199b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2199b8: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x2199B8u;
    SET_GPR_U32(ctx, 31, 0x2199C0u);
    ctx->pc = 0x2199BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199B8u;
    // 0x2199bc: 0x34844f52  ori         $a0, $a0, 0x4F52 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x2199B8u, 0x2199C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199C0u;
label_2199c0:
    // 0x2199c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2199c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2199c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2199C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2199C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2199C4u;
        // 0x2199c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2199C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2199CCu;
    // 0x2199cc: 0x0  nop
    ctx->pc = 0x2199ccu;
    // NOP
}
