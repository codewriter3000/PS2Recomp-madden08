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

// Function: FUN_002558a0
// Address: 0x2558a0 - 0x2558d0
void FUN_002558a0_0x2558a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002558a0_0x2558a0");
#endif

    switch (ctx->pc) {
        case 0x2558b4u: goto label_2558b4;
        default: break;
    }

    ctx->pc = 0x2558a0u;

    // 0x2558a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2558a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2558a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2558a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2558a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2558a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2558ac: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x2558ACu;
    SET_GPR_U32(ctx, 31, 0x2558B4u);
    ctx->pc = 0x2558B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2558ACu;
    // 0x2558b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x2558ACu, 0x2558B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2558B4u;
label_2558b4:
    // 0x2558b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2558b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2558b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2558b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2558bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2558bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2558c0: 0x2442ff82  addiu       $v0, $v0, -0x7E
    ctx->pc = 0x2558c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967170));
    // 0x2558c4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x2558c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2558c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2558C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2558CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558C8u;
        // 0x2558cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2558C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2558D0u;
}
