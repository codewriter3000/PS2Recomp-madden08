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

// Function: FUN_006c1408
// Address: 0x6c1408 - 0x6c1458
void FUN_006c1408_0x6c1408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1408_0x6c1408");
#endif

    switch (ctx->pc) {
        case 0x6c1418u: goto label_6c1418;
        default: break;
    }

    ctx->pc = 0x6c1408u;

    // 0x6c1408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c140c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c140cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1410: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C1410u;
    SET_GPR_U32(ctx, 31, 0x6C1418u);
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C1410u, 0x6C1418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1418u;
label_6c1418:
    // 0x6c1418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c1418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c141c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C141Cu;
    {
        const bool branch_taken_0x6c141c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C141Cu;
        // 0x6c1420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c141c) {
            ctx->pc = 0x6C1448u;
            goto label_6c1448;
        }
    }
    ctx->pc = 0x6C1424u;
    // 0x6c1424: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x6c1424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6c1428: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C1428u;
    {
        const bool branch_taken_0x6c1428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c1428) {
            ctx->pc = 0x6C142Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C1428u;
            // 0x6c142c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C144Cu;
            goto label_6c144c;
        }
    }
    ctx->pc = 0x6C1430u;
    // 0x6c1430: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x6c1430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x6c1434: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x6c1434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6c1438: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c1438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c143c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c143cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c1440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C1440u;
    {
        const bool branch_taken_0x6c1440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1440u;
        // 0x6c1444: 0x90620003  lbu         $v0, 0x3($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1440) {
            ctx->pc = 0x6C144Cu;
            goto label_6c144c;
        }
    }
    ctx->pc = 0x6C1448u;
label_6c1448:
    // 0x6c1448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c1448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c144c:
    // 0x6c144c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c144cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1450: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1450u;
        // 0x6c1454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1458u;
}
