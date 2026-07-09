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

// Function: sub_002A9E10
// Address: 0x2a9e10 - 0x2a9e58
void sub_002A9E10_0x2a9e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9E10_0x2a9e10");
#endif

    switch (ctx->pc) {
        case 0x2a9e3cu: goto label_2a9e3c;
        case 0x2a9e44u: goto label_2a9e44;
        default: break;
    }

    ctx->pc = 0x2a9e10u;

    // 0x2a9e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a9e14: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2a9e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2a9e18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a9e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a9e1c: 0x24636128  addiu       $v1, $v1, 0x6128
    ctx->pc = 0x2a9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24872));
    // 0x2a9e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a9e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9e28: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2a9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2a9e2c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a9e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a9e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a9e34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9E34u;
    SET_GPR_U32(ctx, 31, 0x2A9E3Cu);
    ctx->pc = 0x2A9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9E34u;
    // 0x2a9e38: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9E34u, 0x2A9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9E3Cu;
label_2a9e3c:
    // 0x2a9e3c: 0xc0aa5d8  jal         func_2A9760
    ctx->pc = 0x2A9E3Cu;
    SET_GPR_U32(ctx, 31, 0x2A9E44u);
    ctx->pc = 0x2A9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9E3Cu;
    // 0x2a9e40: 0xaf90000c  sw          $s0, 0xC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9760u, 0x2A9E3Cu, 0x2A9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9E44u;
label_2a9e44:
    // 0x2a9e44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a9e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9E4Cu;
        // 0x2a9e50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9E54u;
    // 0x2a9e54: 0x0  nop
    ctx->pc = 0x2a9e54u;
    // NOP
}
