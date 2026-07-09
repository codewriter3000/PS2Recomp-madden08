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

// Function: FUN_0023a170
// Address: 0x23a170 - 0x23a1a8
void FUN_0023a170_0x23a170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a170_0x23a170");
#endif

    switch (ctx->pc) {
        case 0x23a184u: goto label_23a184;
        case 0x23a190u: goto label_23a190;
        default: break;
    }

    ctx->pc = 0x23a170u;

    // 0x23a170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23a170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23a174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23a174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23a178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a17c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x23A17Cu;
    SET_GPR_U32(ctx, 31, 0x23A184u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x23A17Cu, 0x23A184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A184u;
label_23a184:
    // 0x23a184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23a184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a188: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23A188u;
    SET_GPR_U32(ctx, 31, 0x23A190u);
    ctx->pc = 0x23A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A188u;
    // 0x23a18c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23A188u, 0x23A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A190u;
label_23a190:
    // 0x23a190: 0xaf90de9c  sw          $s0, -0x2164($gp)
    ctx->pc = 0x23a190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 16));
    // 0x23a194: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23a198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1A0u;
        // 0x23a1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A1A8u;
}
