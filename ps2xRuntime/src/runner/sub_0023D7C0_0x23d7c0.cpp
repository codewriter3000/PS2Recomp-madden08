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

// Function: sub_0023D7C0
// Address: 0x23d7c0 - 0x23d800
void sub_0023D7C0_0x23d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D7C0_0x23d7c0");
#endif

    switch (ctx->pc) {
        case 0x23d7e8u: goto label_23d7e8;
        case 0x23d7f0u: goto label_23d7f0;
        default: break;
    }

    ctx->pc = 0x23d7c0u;

    // 0x23d7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d7c4: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d7cc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d7d0: 0xa444001c  sh          $a0, 0x1C($v0)
    ctx->pc = 0x23d7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x23d7d4: 0x24a5c6e0  addiu       $a1, $a1, -0x3920
    ctx->pc = 0x23d7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952672));
    // 0x23d7d8: 0x2447002c  addiu       $a3, $v0, 0x2C
    ctx->pc = 0x23d7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x23d7dc: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x23d7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x23d7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D7E0u;
    SET_GPR_U32(ctx, 31, 0x23D7E8u);
    ctx->pc = 0x23D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D7E0u;
    // 0x23d7e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D7E0u, 0x23D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7E8u;
label_23d7e8:
    // 0x23d7e8: 0xc08f58c  jal         func_23D630
    ctx->pc = 0x23D7E8u;
    SET_GPR_U32(ctx, 31, 0x23D7F0u);
    ctx->pc = 0x23D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D630u, 0x23D7E8u, 0x23D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7F0u;
label_23d7f0:
    // 0x23d7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x23D7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7F4u;
        // 0x23d7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D7FCu;
    // 0x23d7fc: 0x0  nop
    ctx->pc = 0x23d7fcu;
    // NOP
}
