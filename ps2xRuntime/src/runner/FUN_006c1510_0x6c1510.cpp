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

// Function: FUN_006c1510
// Address: 0x6c1510 - 0x6c15a8
void FUN_006c1510_0x6c1510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1510_0x6c1510");
#endif

    switch (ctx->pc) {
        case 0x6c152cu: goto label_6c152c;
        case 0x6c1588u: goto label_6c1588;
        default: break;
    }

    ctx->pc = 0x6c1510u;

    // 0x6c1510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c1514: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c1518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c1518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c151c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c151cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1524: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C1524u;
    SET_GPR_U32(ctx, 31, 0x6C152Cu);
    ctx->pc = 0x6C1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1524u;
    // 0x6c1528: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C1524u, 0x6C152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C152Cu;
label_6c152c:
    // 0x6c152c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c152cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1530: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C1530u;
    {
        const bool branch_taken_0x6c1530 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1530u;
        // 0x6c1534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1530) {
            ctx->pc = 0x6C1590u;
            goto label_6c1590;
        }
    }
    ctx->pc = 0x6C1538u;
    // 0x6c1538: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x6c1538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6c153c: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C153Cu;
    {
        const bool branch_taken_0x6c153c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c153c) {
            ctx->pc = 0x6C1540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C153Cu;
            // 0x6c1540: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C1594u;
            goto label_6c1594;
        }
    }
    ctx->pc = 0x6C1544u;
    // 0x6c1544: 0x94e20006  lhu         $v0, 0x6($a3)
    ctx->pc = 0x6c1544u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x6c1548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c1548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c154c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6c154cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6c1550: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c1550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c1554: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x6c1554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x6c1558: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6c1558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6c155c: 0x8ce70014  lw          $a3, 0x14($a3)
    ctx->pc = 0x6c155cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x6c1560: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x6c1560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x6c1564: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6c1564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6c1568: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c1568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c156c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6c156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6c1570: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x6c1570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x6c1574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c1574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c1578: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6c1578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6c157c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6c157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c1580: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C1580u;
    SET_GPR_U32(ctx, 31, 0x6C1588u);
    ctx->pc = 0x6C1584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1580u;
    // 0x6c1584: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C1580u, 0x6C1588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1588u;
label_6c1588:
    // 0x6c1588: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C1588u;
    {
        const bool branch_taken_0x6c1588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1588u;
        // 0x6c158c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1588) {
            ctx->pc = 0x6C1598u;
            goto label_6c1598;
        }
    }
    ctx->pc = 0x6C1590u;
label_6c1590:
    // 0x6c1590: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x6c1590u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_6c1594:
    // 0x6c1594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c1594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6c1598:
    // 0x6c1598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c1598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c159c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c159cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c15a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C15A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C15A0u;
        // 0x6c15a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C15A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C15A8u;
}
