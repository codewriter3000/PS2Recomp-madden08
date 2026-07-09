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

// Function: FUN_0027c260
// Address: 0x27c260 - 0x27c2a8
void FUN_0027c260_0x27c260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027c260_0x27c260");
#endif

    switch (ctx->pc) {
        case 0x27c298u: goto label_27c298;
        default: break;
    }

    ctx->pc = 0x27c260u;

    // 0x27c260: 0x8f83f188  lw          $v1, -0xE78($gp)
    ctx->pc = 0x27c260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963592)));
    // 0x27c264: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27c264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27c268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27c268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27c26c: 0x8c44136c  lw          $a0, 0x136C($v0)
    ctx->pc = 0x27c26cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x94136Cu));
    // 0x27c270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27c270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27c274: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27c274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27c278: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27c278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27c27c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27c280: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c288: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x27c288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27c28c: 0x24a50e30  addiu       $a1, $a1, 0xE30
    ctx->pc = 0x27c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3632));
    // 0x27c290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C290u;
    SET_GPR_U32(ctx, 31, 0x27C298u);
    ctx->pc = 0x27C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C290u;
    // 0x27c294: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C290u, 0x27C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C298u;
label_27c298:
    // 0x27c298: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27c298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c29c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27c29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x27C2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C2A0u;
        // 0x27c2a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C2A8u;
}
