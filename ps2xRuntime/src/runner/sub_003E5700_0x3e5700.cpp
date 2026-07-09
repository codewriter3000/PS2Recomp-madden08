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

// Function: sub_003E5700
// Address: 0x3e5700 - 0x3e5738
void sub_003E5700_0x3e5700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5700_0x3e5700");
#endif

    switch (ctx->pc) {
        case 0x3e571cu: goto label_3e571c;
        default: break;
    }

    ctx->pc = 0x3e5700u;

    // 0x3e5700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e5700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e5704: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3e5704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e570c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E570Cu;
    {
        const bool branch_taken_0x3e570c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E570Cu;
        // 0x3e5710: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e570c) {
            ctx->pc = 0x3E5724u;
            goto label_3e5724;
        }
    }
    ctx->pc = 0x3E5714u;
    // 0x3e5714: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3E5714u;
    SET_GPR_U32(ctx, 31, 0x3E571Cu);
    ctx->pc = 0x3E5718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5714u;
    // 0x3e5718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3E5714u, 0x3E571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E571Cu;
label_3e571c:
    // 0x3e571c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E571Cu;
    {
        const bool branch_taken_0x3e571c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E571Cu;
        // 0x3e5720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e571c) {
            ctx->pc = 0x3E572Cu;
            goto label_3e572c;
        }
    }
    ctx->pc = 0x3E5724u;
label_3e5724:
    // 0x3e5724: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x3e5724u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e5728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e5728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e572c:
    // 0x3e572c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E572Cu;
        // 0x3e5730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5734u;
    // 0x3e5734: 0x0  nop
    ctx->pc = 0x3e5734u;
    // NOP
}
