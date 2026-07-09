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

// Function: FUN_00758a10
// Address: 0x758a10 - 0x758a50
void FUN_00758a10_0x758a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758a10_0x758a10");
#endif

    switch (ctx->pc) {
        case 0x758a34u: goto label_758a34;
        default: break;
    }

    ctx->pc = 0x758a10u;

    // 0x758a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x758a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x758a14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x758a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758a18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x758a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x758a1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758a20: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x758A20u;
    {
        const bool branch_taken_0x758a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x758A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758A20u;
        // 0x758a24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758a20) {
            ctx->pc = 0x758A34u;
            goto label_758a34;
        }
    }
    ctx->pc = 0x758A28u;
    // 0x758a28: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x758a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x758a2c: 0xc1f88d8  jal         func_7E2360
    ctx->pc = 0x758A2Cu;
    SET_GPR_U32(ctx, 31, 0x758A34u);
    ctx->pc = 0x758A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758A2Cu;
    // 0x758a30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2360u, 0x758A2Cu, 0x758A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758A34u;
label_758a34:
    // 0x758a34: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x758A34u;
    {
        const bool branch_taken_0x758a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x758a34) {
            ctx->pc = 0x758A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758A34u;
            // 0x758a38: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758A3Cu;
            goto label_758a3c;
        }
    }
    ctx->pc = 0x758A3Cu;
label_758a3c:
    // 0x758a3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x758a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758a44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x758a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758a48: 0x3e00008  jr          $ra
    ctx->pc = 0x758A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758A48u;
        // 0x758a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758A50u;
}
