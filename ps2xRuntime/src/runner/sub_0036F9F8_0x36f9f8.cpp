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

// Function: sub_0036F9F8
// Address: 0x36f9f8 - 0x36fa30
void sub_0036F9F8_0x36f9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F9F8_0x36f9f8");
#endif

    switch (ctx->pc) {
        case 0x36fa0cu: goto label_36fa0c;
        default: break;
    }

    ctx->pc = 0x36f9f8u;

    // 0x36f9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36f9fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36fa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36fa04: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36FA04u;
    SET_GPR_U32(ctx, 31, 0x36FA0Cu);
    ctx->pc = 0x36FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FA04u;
    // 0x36fa08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36FA04u, 0x36FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FA0Cu;
label_36fa0c:
    // 0x36fa0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36fa10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36fa10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fa14: 0x2463ba00  addiu       $v1, $v1, -0x4600
    ctx->pc = 0x36fa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949376));
    // 0x36fa18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fa18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fa1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36fa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36fa20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36fa20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36fa24: 0x3e00008  jr          $ra
    ctx->pc = 0x36FA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FA24u;
        // 0x36fa28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FA2Cu;
    // 0x36fa2c: 0x0  nop
    ctx->pc = 0x36fa2cu;
    // NOP
}
