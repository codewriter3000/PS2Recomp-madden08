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

// Function: sub_008254F8
// Address: 0x8254f8 - 0x825590
void sub_008254F8_0x8254f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008254F8_0x8254f8");
#endif

    switch (ctx->pc) {
        case 0x82550cu: goto label_82550c;
        case 0x825538u: goto label_825538;
        case 0x825554u: goto label_825554;
        case 0x82555cu: goto label_82555c;
        case 0x825564u: goto label_825564;
        case 0x825574u: goto label_825574;
        default: break;
    }

    ctx->pc = 0x8254f8u;

    // 0x8254f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8254f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8254fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8254fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x825500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x825504: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825504u;
    SET_GPR_U32(ctx, 31, 0x82550Cu);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825504u, 0x82550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82550Cu;
label_82550c:
    // 0x82550c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x82550cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825510: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x825510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x825514: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x825514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x825518: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x825518u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82551c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x82551cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x825520: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x825520u;
    {
        const bool branch_taken_0x825520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x825520) {
            ctx->pc = 0x825540u;
            goto label_825540;
        }
    }
    ctx->pc = 0x825528u;
    // 0x825528: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x825528u;
    {
        const bool branch_taken_0x825528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x82552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825528u;
        // 0x82552c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825528) {
            ctx->pc = 0x825578u;
            goto label_825578;
        }
    }
    ctx->pc = 0x825530u;
    // 0x825530: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x825530u;
    SET_GPR_U32(ctx, 31, 0x825538u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x825530u, 0x825538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825538u;
label_825538:
    // 0x825538: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x825538u;
    {
        const bool branch_taken_0x825538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825538u;
        // 0x82553c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825538) {
            ctx->pc = 0x825578u;
            goto label_825578;
        }
    }
    ctx->pc = 0x825540u;
label_825540:
    // 0x825540: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x825540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x825544: 0x3484f3ff  ori         $a0, $a0, 0xF3FF
    ctx->pc = 0x825544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)62463);
    // 0x825548: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x825548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x82554c: 0xc2094de  jal         func_825378
    ctx->pc = 0x82554Cu;
    SET_GPR_U32(ctx, 31, 0x825554u);
    ctx->pc = 0x825550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82554Cu;
    // 0x825550: 0x34840080  ori         $a0, $a0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x825378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825378u, 0x82554Cu, 0x825554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825554u;
label_825554:
    // 0x825554: 0xc2096a2  jal         func_825A88
    ctx->pc = 0x825554u;
    SET_GPR_U32(ctx, 31, 0x82555Cu);
    ctx->pc = 0x825A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825A88u, 0x825554u, 0x82555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82555Cu;
label_82555c:
    // 0x82555c: 0xc209564  jal         func_825590
    ctx->pc = 0x82555Cu;
    SET_GPR_U32(ctx, 31, 0x825564u);
    ctx->pc = 0x825560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82555Cu;
    // 0x825560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825590u, 0x82555Cu, 0x825564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825564u;
label_825564:
    // 0x825564: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x825564u;
    {
        const bool branch_taken_0x825564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x825568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825564u;
        // 0x825568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825564) {
            ctx->pc = 0x825578u;
            goto label_825578;
        }
    }
    ctx->pc = 0x82556Cu;
    // 0x82556c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82556Cu;
    SET_GPR_U32(ctx, 31, 0x825574u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82556Cu, 0x825574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825574u;
label_825574:
    // 0x825574: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x825574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_825578:
    // 0x825578: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x825578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82557c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82557cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825580: 0x3e00008  jr          $ra
    ctx->pc = 0x825580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825580u;
        // 0x825584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825588u;
    // 0x825588: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x825588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x82558c: 0x0  nop
    ctx->pc = 0x82558cu;
    // NOP
}
