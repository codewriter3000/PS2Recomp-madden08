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

// Function: FUN_008121a0
// Address: 0x8121a0 - 0x8121d8
void FUN_008121a0_0x8121a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008121a0_0x8121a0");
#endif

    switch (ctx->pc) {
        case 0x8121b8u: goto label_8121b8;
        case 0x8121c8u: goto label_8121c8;
        default: break;
    }

    ctx->pc = 0x8121a0u;

    // 0x8121a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8121a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8121a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8121a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8121a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8121a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8121ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8121acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8121b0: 0xc204722  jal         func_811C88
    ctx->pc = 0x8121B0u;
    SET_GPR_U32(ctx, 31, 0x8121B8u);
    ctx->pc = 0x8121B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8121B0u;
    // 0x8121b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C88u, 0x8121B0u, 0x8121B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8121B8u;
label_8121b8:
    // 0x8121b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8121b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8121bc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x8121bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x8121c0: 0xc20482a  jal         func_8120A8
    ctx->pc = 0x8121C0u;
    SET_GPR_U32(ctx, 31, 0x8121C8u);
    ctx->pc = 0x8121C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8121C0u;
    // 0x8121c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8120A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8120A8u, 0x8121C0u, 0x8121C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8121C8u;
label_8121c8:
    // 0x8121c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8121c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8121cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8121ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8121d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8121D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8121D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8121D0u;
        // 0x8121d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8121D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8121D8u;
}
