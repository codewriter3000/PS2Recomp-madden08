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

// Function: FUN_00366930
// Address: 0x366930 - 0x36696c
void FUN_00366930_0x366930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366930_0x366930");
#endif

    switch (ctx->pc) {
        case 0x366954u: goto label_366954;
        case 0x36695cu: goto label_36695c;
        default: break;
    }

    ctx->pc = 0x366930u;

    // 0x366930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x366934: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x366938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36693c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36693cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366944: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x366948: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x36694c: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x36694Cu;
    SET_GPR_U32(ctx, 31, 0x366954u);
    ctx->pc = 0x366950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36694Cu;
    // 0x366950: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x36694Cu, 0x366954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366954u;
label_366954:
    // 0x366954: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366954u;
    SET_GPR_U32(ctx, 31, 0x36695Cu);
    ctx->pc = 0x366958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366954u;
    // 0x366958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366954u, 0x36695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36695Cu;
label_36695c:
    // 0x36695c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36695cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366964: 0x3e00008  jr          $ra
    ctx->pc = 0x366964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366964u;
        // 0x366968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36696Cu;
}
