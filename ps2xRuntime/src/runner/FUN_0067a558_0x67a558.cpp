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

// Function: FUN_0067a558
// Address: 0x67a558 - 0x67a598
void FUN_0067a558_0x67a558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a558_0x67a558");
#endif

    switch (ctx->pc) {
        case 0x67a578u: goto label_67a578;
        case 0x67a580u: goto label_67a580;
        case 0x67a58cu: goto label_67a58c;
        default: break;
    }

    ctx->pc = 0x67a558u;

    // 0x67a558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67a558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67a55c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67a560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67a560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67a564: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67a564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a568: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67a568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67a56c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67a56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a570: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67A570u;
    SET_GPR_U32(ctx, 31, 0x67A578u);
    ctx->pc = 0x67A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A570u;
    // 0x67a574: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67A570u, 0x67A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A578u;
label_67a578:
    // 0x67a578: 0xc19e92e  jal         func_67A4B8
    ctx->pc = 0x67A578u;
    SET_GPR_U32(ctx, 31, 0x67A580u);
    ctx->pc = 0x67A4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A4B8u, 0x67A578u, 0x67A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A580u;
label_67a580:
    // 0x67a580: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x67a580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a584: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x67A584u;
    SET_GPR_U32(ctx, 31, 0x67A58Cu);
    ctx->pc = 0x67A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A584u;
    // 0x67a588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x67A584u, 0x67A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A58Cu;
label_67a58c:
    // 0x67a58c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67a58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a590: 0x3e00008  jr          $ra
    ctx->pc = 0x67A590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A590u;
        // 0x67a594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A598u;
}
