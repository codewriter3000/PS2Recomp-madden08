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

// Function: sub_00465B20
// Address: 0x465b20 - 0x465b58
void sub_00465B20_0x465b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465B20_0x465b20");
#endif

    switch (ctx->pc) {
        case 0x465b34u: goto label_465b34;
        default: break;
    }

    ctx->pc = 0x465b20u;

    // 0x465b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x465b24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x465b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465b2c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x465B2Cu;
    SET_GPR_U32(ctx, 31, 0x465B34u);
    ctx->pc = 0x465B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465B2Cu;
    // 0x465b30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x465B2Cu, 0x465B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465B34u;
label_465b34:
    // 0x465b34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x465b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x465b38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x465b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465b3c: 0x246344c8  addiu       $v1, $v1, 0x44C8
    ctx->pc = 0x465b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17608));
    // 0x465b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465b44: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x465b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x465b48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x465B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B4Cu;
        // 0x465b50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465B54u;
    // 0x465b54: 0x0  nop
    ctx->pc = 0x465b54u;
    // NOP
}
