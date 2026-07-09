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

// Function: sub_0022C518
// Address: 0x22c518 - 0x22c5a0
void sub_0022C518_0x22c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C518_0x22c518");
#endif

    switch (ctx->pc) {
        case 0x22c588u: goto label_22c588;
        default: break;
    }

    ctx->pc = 0x22c518u;

    // 0x22c518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c51c: 0x8f82db24  lw          $v0, -0x24DC($gp)
    ctx->pc = 0x22c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957860)));
    // 0x22c520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22c524: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x22c524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c528: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22C528u;
    {
        const bool branch_taken_0x22c528 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x22C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C528u;
        // 0x22c52c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c528) {
            ctx->pc = 0x22C548u;
            goto label_22c548;
        }
    }
    ctx->pc = 0x22C530u;
    // 0x22c530: 0x8f82db28  lw          $v0, -0x24D8($gp)
    ctx->pc = 0x22c530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957864)));
    // 0x22c534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c538: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22C538u;
    {
        const bool branch_taken_0x22c538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x22C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C538u;
        // 0x22c53c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c538) {
            ctx->pc = 0x22C56Cu;
            goto label_22c56c;
        }
    }
    ctx->pc = 0x22C540u;
    // 0x22c540: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22C540u;
    {
        const bool branch_taken_0x22c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C540u;
        // 0x22c544: 0xaf83db28  sw          $v1, -0x24D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957864), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c540) {
            ctx->pc = 0x22C580u;
            goto label_22c580;
        }
    }
    ctx->pc = 0x22C548u;
label_22c548:
    // 0x22c548: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22c548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22c54c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x22c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22c550: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x22c550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
    // 0x22c554: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x22c554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x22c558: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22c558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c55c: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x22c55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x22c560: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x22c560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22c564: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C564u;
    {
        const bool branch_taken_0x22c564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x22C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C564u;
        // 0x22c568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c564) {
            ctx->pc = 0x22C578u;
            goto label_22c578;
        }
    }
    ctx->pc = 0x22C56Cu;
label_22c56c:
    // 0x22c56c: 0xaf80db28  sw          $zero, -0x24D8($gp)
    ctx->pc = 0x22c56cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957864), GPR_U32(ctx, 0));
    // 0x22c570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22C570u;
    {
        const bool branch_taken_0x22c570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C570u;
        // 0x22c574: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c570) {
            ctx->pc = 0x22C580u;
            goto label_22c580;
        }
    }
    ctx->pc = 0x22C578u;
label_22c578:
    // 0x22c578: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x22c578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c57c: 0xaf82db28  sw          $v0, -0x24D8($gp)
    ctx->pc = 0x22c57cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957864), GPR_U32(ctx, 2));
label_22c580:
    // 0x22c580: 0xc08b234  jal         func_22C8D0
    ctx->pc = 0x22C580u;
    SET_GPR_U32(ctx, 31, 0x22C588u);
    ctx->pc = 0x22C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C580u;
    // 0x22c584: 0xaf85db24  sw          $a1, -0x24DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957860), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8D0u, 0x22C580u, 0x22C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C588u;
label_22c588:
    // 0x22c588: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22c588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c590: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22c590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c594: 0x3e00008  jr          $ra
    ctx->pc = 0x22C594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C594u;
        // 0x22c598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C59Cu;
    // 0x22c59c: 0x0  nop
    ctx->pc = 0x22c59cu;
    // NOP
}
