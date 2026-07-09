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

// Function: sub_003E1538
// Address: 0x3e1538 - 0x3e1590
void sub_003E1538_0x3e1538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1538_0x3e1538");
#endif

    switch (ctx->pc) {
        case 0x3e1580u: goto label_3e1580;
        default: break;
    }

    ctx->pc = 0x3e1538u;

    // 0x3e1538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e1538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e153c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x3e153cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1544: 0x8c820108  lw          $v0, 0x108($a0)
    ctx->pc = 0x3e1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    // 0x3e1548: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3e1548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3e154c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E154Cu;
    {
        const bool branch_taken_0x3e154c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E154Cu;
        // 0x3e1550: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e154c) {
            ctx->pc = 0x3E1560u;
            goto label_3e1560;
        }
    }
    ctx->pc = 0x3E1554u;
    // 0x3e1554: 0x24a80050  addiu       $t0, $a1, 0x50
    ctx->pc = 0x3e1554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x3e1558: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1558u;
    {
        const bool branch_taken_0x3e1558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1558u;
        // 0x3e155c: 0x248700a8  addiu       $a3, $a0, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1558) {
            ctx->pc = 0x3E1568u;
            goto label_3e1568;
        }
    }
    ctx->pc = 0x3E1560u;
label_3e1560:
    // 0x3e1560: 0x24a70050  addiu       $a3, $a1, 0x50
    ctx->pc = 0x3e1560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x3e1564: 0x248800a8  addiu       $t0, $a0, 0xA8
    ctx->pc = 0x3e1564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
label_3e1568:
    // 0x3e1568: 0x8c8a010c  lw          $t2, 0x10C($a0)
    ctx->pc = 0x3e1568u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x3e156c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e156cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e1570: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3e1570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1574: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x3e1574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1578: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3E1578u;
    SET_GPR_U32(ctx, 31, 0x3E1580u);
    ctx->pc = 0x3E157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1578u;
    // 0x3e157c: 0x24c61088  addiu       $a2, $a2, 0x1088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E1578u, 0x3E1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1580u;
label_3e1580:
    // 0x3e1580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1584: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1584u;
        // 0x3e1588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E158Cu;
    // 0x3e158c: 0x0  nop
    ctx->pc = 0x3e158cu;
    // NOP
}
