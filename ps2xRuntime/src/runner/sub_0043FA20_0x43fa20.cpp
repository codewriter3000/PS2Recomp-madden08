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

// Function: sub_0043FA20
// Address: 0x43fa20 - 0x43fa58
void sub_0043FA20_0x43fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FA20_0x43fa20");
#endif

    switch (ctx->pc) {
        case 0x43fa48u: goto label_43fa48;
        default: break;
    }

    ctx->pc = 0x43fa20u;

    // 0x43fa20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43fa24: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x43fa24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43fa28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43fa2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43fa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43fa30: 0x2442a0e0  addiu       $v0, $v0, -0x5F20
    ctx->pc = 0x43fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942944));
    // 0x43fa34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43fa38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43fa3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43fa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fa40: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43FA40u;
    SET_GPR_U32(ctx, 31, 0x43FA48u);
    ctx->pc = 0x43FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FA40u;
    // 0x43fa44: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43FA40u, 0x43FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FA48u;
label_43fa48:
    // 0x43fa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43fa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x43FA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FA4Cu;
        // 0x43fa50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FA54u;
    // 0x43fa54: 0x0  nop
    ctx->pc = 0x43fa54u;
    // NOP
}
