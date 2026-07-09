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

// Function: FUN_007a1418
// Address: 0x7a1418 - 0x7a1468
void FUN_007a1418_0x7a1418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1418_0x7a1418");
#endif

    switch (ctx->pc) {
        case 0x7a1438u: goto label_7a1438;
        default: break;
    }

    ctx->pc = 0x7a1418u;

    // 0x7a1418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a1418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a141c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a141cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a1420: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a1420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a1424: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a1424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a1428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a142c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a142cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1430: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A1430u;
    SET_GPR_U32(ctx, 31, 0x7A1438u);
    ctx->pc = 0x7A1434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1430u;
    // 0x7a1434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A1430u, 0x7A1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1438u;
label_7a1438:
    // 0x7a1438: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1438u;
    {
        const bool branch_taken_0x7a1438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1438u;
        // 0x7a143c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1438) {
            ctx->pc = 0x7A1450u;
            goto label_7a1450;
        }
    }
    ctx->pc = 0x7A1440u;
    // 0x7a1440: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a1440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a1444: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a1444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a1448: 0x90640009  lbu         $a0, 0x9($v1)
    ctx->pc = 0x7a1448u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x7a144c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x7a144cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_7a1450:
    // 0x7a1450: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a1450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1454: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a1454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1458: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a1458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a145c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a145cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1460: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1460u;
        // 0x7a1464: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1468u;
}
