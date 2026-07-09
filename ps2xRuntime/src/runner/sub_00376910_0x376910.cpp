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

// Function: sub_00376910
// Address: 0x376910 - 0x376948
void sub_00376910_0x376910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376910_0x376910");
#endif

    switch (ctx->pc) {
        case 0x376924u: goto label_376924;
        default: break;
    }

    ctx->pc = 0x376910u;

    // 0x376910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x376910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x376914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x376914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x376918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37691c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x37691Cu;
    SET_GPR_U32(ctx, 31, 0x376924u);
    ctx->pc = 0x376920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37691Cu;
    // 0x376920: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37691Cu, 0x376924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376924u;
label_376924:
    // 0x376924: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x376924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37692c: 0x2463cea8  addiu       $v1, $v1, -0x3158
    ctx->pc = 0x37692cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954664));
    // 0x376930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376934: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x376934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x376938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37693c: 0x3e00008  jr          $ra
    ctx->pc = 0x37693Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37693Cu;
        // 0x376940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37693Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376944u;
    // 0x376944: 0x0  nop
    ctx->pc = 0x376944u;
    // NOP
}
