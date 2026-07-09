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

// Function: FUN_002b1450
// Address: 0x2b1450 - 0x2b14c0
void FUN_002b1450_0x2b1450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1450_0x2b1450");
#endif

    switch (ctx->pc) {
        case 0x2b14a0u: goto label_2b14a0;
        case 0x2b14b4u: goto label_2b14b4;
        default: break;
    }

    ctx->pc = 0x2b1450u;

    // 0x2b1450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b1450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b1454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b1454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1458: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B1458u;
    {
        const bool branch_taken_0x2b1458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1458u;
        // 0x2b145c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1458) {
            ctx->pc = 0x2B14A8u;
            goto label_2b14a8;
        }
    }
    ctx->pc = 0x2B1460u;
    // 0x2b1460: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2b1460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b1464: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1464u;
    {
        const bool branch_taken_0x2b1464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1464) {
            ctx->pc = 0x2B1468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1464u;
            // 0x2b1468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B147Cu;
            goto label_2b147c;
        }
    }
    ctx->pc = 0x2B146Cu;
    // 0x2b146c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B146Cu;
    {
        const bool branch_taken_0x2b146c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B146Cu;
        // 0x2b1470: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b146c) {
            ctx->pc = 0x2B1494u;
            goto label_2b1494;
        }
    }
    ctx->pc = 0x2B1474u;
    // 0x2b1474: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B1474u;
    {
        const bool branch_taken_0x2b1474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1474) {
            ctx->pc = 0x2B14B8u;
            goto label_2b14b8;
        }
    }
    ctx->pc = 0x2B147Cu;
label_2b147c:
    // 0x2b147c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B147Cu;
    {
        const bool branch_taken_0x2b147c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B147Cu;
        // 0x2b1480: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b147c) {
            ctx->pc = 0x2B1494u;
            goto label_2b1494;
        }
    }
    ctx->pc = 0x2B1484u;
    // 0x2b1484: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B1484u;
    {
        const bool branch_taken_0x2b1484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1484u;
        // 0x2b1488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1484) {
            ctx->pc = 0x2B14A8u;
            goto label_2b14a8;
        }
    }
    ctx->pc = 0x2B148Cu;
    // 0x2b148c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B148Cu;
    {
        const bool branch_taken_0x2b148c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b148c) {
            ctx->pc = 0x2B14B8u;
            goto label_2b14b8;
        }
    }
    ctx->pc = 0x2B1494u;
label_2b1494:
    // 0x2b1494: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b1494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1498: 0xc0ac482  jal         func_2B1208
    ctx->pc = 0x2B1498u;
    SET_GPR_U32(ctx, 31, 0x2B14A0u);
    ctx->pc = 0x2B149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1498u;
    // 0x2b149c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1208u, 0x2B1498u, 0x2B14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B14A0u;
label_2b14a0:
    // 0x2b14a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B14A0u;
    {
        const bool branch_taken_0x2b14a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B14A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14A0u;
        // 0x2b14a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b14a0) {
            ctx->pc = 0x2B14B8u;
            goto label_2b14b8;
        }
    }
    ctx->pc = 0x2B14A8u;
label_2b14a8:
    // 0x2b14a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b14a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14ac: 0xc0ac4aa  jal         func_2B12A8
    ctx->pc = 0x2B14ACu;
    SET_GPR_U32(ctx, 31, 0x2B14B4u);
    ctx->pc = 0x2B14B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B14ACu;
    // 0x2b14b0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B12A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B12A8u, 0x2B14ACu, 0x2B14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B14B4u;
label_2b14b4:
    // 0x2b14b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b14b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b14b8:
    // 0x2b14b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B14B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14B8u;
        // 0x2b14bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B14B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B14C0u;
}
