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

// Function: FUN_00470d98
// Address: 0x470d98 - 0x470de8
void FUN_00470d98_0x470d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470d98_0x470d98");
#endif

    switch (ctx->pc) {
        case 0x470db8u: goto label_470db8;
        default: break;
    }

    ctx->pc = 0x470d98u;

    // 0x470d98: 0x93838272  lbu         $v1, -0x7D8E($gp)
    ctx->pc = 0x470d98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470d9c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x470D9Cu;
    {
        const bool branch_taken_0x470d9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x470DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470D9Cu;
        // 0x470da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470d9c) {
            ctx->pc = 0x470DE0u;
            goto label_470de0;
        }
    }
    ctx->pc = 0x470DA4u;
    // 0x470da4: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x470da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x470da8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x470da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470dac: 0x24483600  addiu       $t0, $v0, 0x3600
    ctx->pc = 0x470dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x470db0: 0x24070034  addiu       $a3, $zero, 0x34
    ctx->pc = 0x470db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470db4: 0xa71818  mult        $v1, $a1, $a3
    ctx->pc = 0x470db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_470db8:
    // 0x470db8: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x470db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x470dbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x470dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470dc0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x470DC0u;
    {
        const bool branch_taken_0x470dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x470DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470DC0u;
        // 0x470dc4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470dc0) {
            ctx->pc = 0x470DD0u;
            goto label_470dd0;
        }
    }
    ctx->pc = 0x470DC8u;
    // 0x470dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x470DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470DC8u;
        // 0x470dcc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470DD0u;
label_470dd0:
    // 0x470dd0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x470dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x470dd4: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x470dd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x470dd8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x470DD8u;
    {
        const bool branch_taken_0x470dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x470DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470DD8u;
        // 0x470ddc: 0xa71818  mult        $v1, $a1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x470dd8) {
            ctx->pc = 0x470DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470db8;
        }
    }
    ctx->pc = 0x470DE0u;
label_470de0:
    // 0x470de0: 0x3e00008  jr          $ra
    ctx->pc = 0x470DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470DE0u;
        // 0x470de4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470DE8u;
}
