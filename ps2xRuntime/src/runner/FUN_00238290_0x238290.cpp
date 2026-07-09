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

// Function: FUN_00238290
// Address: 0x238290 - 0x2382c8
void FUN_00238290_0x238290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238290_0x238290");
#endif

    switch (ctx->pc) {
        case 0x2382b8u: goto label_2382b8;
        default: break;
    }

    ctx->pc = 0x238290u;

    // 0x238290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238294: 0x8f82de08  lw          $v0, -0x21F8($gp)
    ctx->pc = 0x238294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23829c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23829cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2382a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2382a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2382a4: 0x24a59b68  addiu       $a1, $a1, -0x6498
    ctx->pc = 0x2382a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941544));
    // 0x2382a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2382a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2382acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2382B0u;
    SET_GPR_U32(ctx, 31, 0x2382B8u);
    ctx->pc = 0x2382B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382B0u;
    // 0x2382b4: 0x8c4700d0  lw          $a3, 0xD0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2382B0u, 0x2382B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2382B8u;
label_2382b8:
    // 0x2382b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2382b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2382bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2382bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2382c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2382C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2382C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382C0u;
        // 0x2382c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2382C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2382C8u;
}
