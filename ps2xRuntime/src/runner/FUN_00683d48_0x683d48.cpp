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

// Function: FUN_00683d48
// Address: 0x683d48 - 0x683d88
void FUN_00683d48_0x683d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683d48_0x683d48");
#endif

    switch (ctx->pc) {
        case 0x683d6cu: goto label_683d6c;
        case 0x683d7cu: goto label_683d7c;
        default: break;
    }

    ctx->pc = 0x683d48u;

    // 0x683d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x683d4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x683d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d50: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x683d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x683d58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x683d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d5c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x683d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x683d60: 0x24a59f10  addiu       $a1, $a1, -0x60F0
    ctx->pc = 0x683d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942480));
    // 0x683d64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683D64u;
    SET_GPR_U32(ctx, 31, 0x683D6Cu);
    ctx->pc = 0x683D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683D64u;
    // 0x683d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683D64u, 0x683D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683D6Cu;
label_683d6c:
    // 0x683d6c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x683d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683d70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d74: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x683D74u;
    SET_GPR_U32(ctx, 31, 0x683D7Cu);
    ctx->pc = 0x683D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683D74u;
    // 0x683d78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x683D74u, 0x683D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683D7Cu;
label_683d7c:
    // 0x683d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x683d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x683d80: 0x3e00008  jr          $ra
    ctx->pc = 0x683D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683D80u;
        // 0x683d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683D88u;
}
