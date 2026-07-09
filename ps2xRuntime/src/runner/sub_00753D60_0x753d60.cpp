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

// Function: sub_00753D60
// Address: 0x753d60 - 0x753d98
void sub_00753D60_0x753d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753D60_0x753d60");
#endif

    switch (ctx->pc) {
        case 0x753d80u: goto label_753d80;
        case 0x753d88u: goto label_753d88;
        default: break;
    }

    ctx->pc = 0x753d60u;

    // 0x753d60: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x753d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753d64: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x753d64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x753d68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x753d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753d6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x753d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x753d70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x753d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753d74: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x753d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x753d78: 0xc1d4f44  jal         func_753D10
    ctx->pc = 0x753D78u;
    SET_GPR_U32(ctx, 31, 0x753D80u);
    ctx->pc = 0x753D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753D78u;
    // 0x753d7c: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D10u, 0x753D78u, 0x753D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753D80u;
label_753d80:
    // 0x753d80: 0xc1fda06  jal         func_7F6818
    ctx->pc = 0x753D80u;
    SET_GPR_U32(ctx, 31, 0x753D88u);
    ctx->pc = 0x753D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753D80u;
    // 0x753d84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6818u, 0x753D80u, 0x753D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753D88u;
label_753d88:
    // 0x753d88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x753d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x753d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x753D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753D8Cu;
        // 0x753d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753D94u;
    // 0x753d94: 0x0  nop
    ctx->pc = 0x753d94u;
    // NOP
}
