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

// Function: sub_0036CAF0
// Address: 0x36caf0 - 0x36cb28
void sub_0036CAF0_0x36caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036CAF0_0x36caf0");
#endif

    switch (ctx->pc) {
        case 0x36cb04u: goto label_36cb04;
        default: break;
    }

    ctx->pc = 0x36caf0u;

    // 0x36caf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36caf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36caf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36cafc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36CAFCu;
    SET_GPR_U32(ctx, 31, 0x36CB04u);
    ctx->pc = 0x36CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CAFCu;
    // 0x36cb00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36CAFCu, 0x36CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CB04u;
label_36cb04:
    // 0x36cb04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36cb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36cb08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36cb08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36cb0c: 0x2463b328  addiu       $v1, $v1, -0x4CD8
    ctx->pc = 0x36cb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947624));
    // 0x36cb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36cb14: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36cb18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36cb18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36cb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x36CB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CB1Cu;
        // 0x36cb20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CB24u;
    // 0x36cb24: 0x0  nop
    ctx->pc = 0x36cb24u;
    // NOP
}
