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

// Function: FUN_00207820
// Address: 0x207820 - 0x207858
void FUN_00207820_0x207820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207820_0x207820");
#endif

    switch (ctx->pc) {
        case 0x207830u: goto label_207830;
        case 0x207838u: goto label_207838;
        default: break;
    }

    ctx->pc = 0x207820u;

    // 0x207820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x207824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x207824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x207828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20782c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20782cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207830:
    // 0x207830: 0xc081dc6  jal         func_207718
    ctx->pc = 0x207830u;
    SET_GPR_U32(ctx, 31, 0x207838u);
    ctx->pc = 0x207834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207830u;
    // 0x207834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207718u, 0x207830u, 0x207838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207838u;
label_207838:
    // 0x207838: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x207838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20783c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x20783cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207840: 0x2e030012  sltiu       $v1, $s0, 0x12
    ctx->pc = 0x207840u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x207844: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x207844u;
    {
        const bool branch_taken_0x207844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x207848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207844u;
        // 0x207848: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207844) {
            ctx->pc = 0x207830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207830;
        }
    }
    ctx->pc = 0x20784Cu;
    // 0x20784c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20784cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207850: 0x3e00008  jr          $ra
    ctx->pc = 0x207850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207850u;
        // 0x207854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207858u;
}
