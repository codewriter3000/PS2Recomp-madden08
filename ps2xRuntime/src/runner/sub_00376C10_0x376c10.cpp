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

// Function: sub_00376C10
// Address: 0x376c10 - 0x376c48
void sub_00376C10_0x376c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376C10_0x376c10");
#endif

    switch (ctx->pc) {
        case 0x376c24u: goto label_376c24;
        default: break;
    }

    ctx->pc = 0x376c10u;

    // 0x376c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x376c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x376c14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x376c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x376c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376c1c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x376C1Cu;
    SET_GPR_U32(ctx, 31, 0x376C24u);
    ctx->pc = 0x376C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376C1Cu;
    // 0x376c20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x376C1Cu, 0x376C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376C24u;
label_376c24:
    // 0x376c24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x376c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376c28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376c2c: 0x2463d050  addiu       $v1, $v1, -0x2FB0
    ctx->pc = 0x376c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955088));
    // 0x376c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376c34: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x376c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376c38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x376c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x376C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376C3Cu;
        // 0x376c40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376C44u;
    // 0x376c44: 0x0  nop
    ctx->pc = 0x376c44u;
    // NOP
}
