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

// Function: FUN_00820568
// Address: 0x820568 - 0x820630
void FUN_00820568_0x820568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00820568_0x820568");
#endif

    switch (ctx->pc) {
        case 0x8205b8u: goto label_8205b8;
        case 0x8205d8u: goto label_8205d8;
        case 0x8205ecu: goto label_8205ec;
        case 0x820600u: goto label_820600;
        case 0x820610u: goto label_820610;
        case 0x820618u: goto label_820618;
        default: break;
    }

    ctx->pc = 0x820568u;

    // 0x820568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x820568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x82056c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x82056cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x820570: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x820570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x820574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x820574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820578: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x820578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82057c: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x82057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x820580: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x820580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x820584: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x820584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x820588: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x820588u;
    {
        const bool branch_taken_0x820588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x820588) {
            ctx->pc = 0x82058Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x820588u;
            // 0x82058c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82059Cu;
            goto label_82059c;
        }
    }
    ctx->pc = 0x820590u;
    // 0x820590: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x820590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x820594: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x820594u;
    {
        const bool branch_taken_0x820594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820594u;
        // 0x820598: 0x34428008  ori         $v0, $v0, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x820594) {
            ctx->pc = 0x82061Cu;
            goto label_82061c;
        }
    }
    ctx->pc = 0x82059Cu;
label_82059c:
    // 0x82059c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82059cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8205a0: 0x24422640  addiu       $v0, $v0, 0x2640
    ctx->pc = 0x8205a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9792));
    // 0x8205a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8205a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8205a8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x8205a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x8205ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8205acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8205b0: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x8205B0u;
    SET_GPR_U32(ctx, 31, 0x8205B8u);
    ctx->pc = 0x8205B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8205B0u;
    // 0x8205b4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x8205B0u, 0x8205B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8205B8u;
label_8205b8:
    // 0x8205b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8205b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8205bc: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8205BCu;
    {
        const bool branch_taken_0x8205bc = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x8205C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8205BCu;
        // 0x8205c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8205bc) {
            ctx->pc = 0x8205D0u;
            goto label_8205d0;
        }
    }
    ctx->pc = 0x8205C4u;
    // 0x8205c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8205c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8205c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x8205C8u;
    {
        const bool branch_taken_0x8205c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8205CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8205C8u;
        // 0x8205cc: 0x34428003  ori         $v0, $v0, 0x8003 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32771);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8205c8) {
            ctx->pc = 0x82061Cu;
            goto label_82061c;
        }
    }
    ctx->pc = 0x8205D0u;
label_8205d0:
    // 0x8205d0: 0xc2097ce  jal         func_825F38
    ctx->pc = 0x8205D0u;
    SET_GPR_U32(ctx, 31, 0x8205D8u);
    ctx->pc = 0x8205D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8205D0u;
    // 0x8205d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825F38u, 0x8205D0u, 0x8205D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8205D8u;
label_8205d8:
    // 0x8205d8: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x8205d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x8205dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8205dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8205e0: 0x24a507a8  addiu       $a1, $a1, 0x7A8
    ctx->pc = 0x8205e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1960));
    // 0x8205e4: 0xc20981a  jal         func_826068
    ctx->pc = 0x8205E4u;
    SET_GPR_U32(ctx, 31, 0x8205ECu);
    ctx->pc = 0x8205E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8205E4u;
    // 0x8205e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826068u, 0x8205E4u, 0x8205ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8205ECu;
label_8205ec:
    // 0x8205ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8205ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8205f0: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8205F0u;
    {
        const bool branch_taken_0x8205f0 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x8205f0) {
            ctx->pc = 0x820608u;
            goto label_820608;
        }
    }
    ctx->pc = 0x8205F8u;
    // 0x8205f8: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x8205F8u;
    SET_GPR_U32(ctx, 31, 0x820600u);
    ctx->pc = 0x8205FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8205F8u;
    // 0x8205fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x8205F8u, 0x820600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820600u;
label_820600:
    // 0x820600: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x820600u;
    {
        const bool branch_taken_0x820600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820600u;
        // 0x820604: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820600) {
            ctx->pc = 0x82061Cu;
            goto label_82061c;
        }
    }
    ctx->pc = 0x820608u;
label_820608:
    // 0x820608: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x820608u;
    SET_GPR_U32(ctx, 31, 0x820610u);
    ctx->pc = 0x82060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820608u;
    // 0x82060c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x820608u, 0x820610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820610u;
label_820610:
    // 0x820610: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x820610u;
    SET_GPR_U32(ctx, 31, 0x820618u);
    ctx->pc = 0x820614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820610u;
    // 0x820614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x820610u, 0x820618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820618u;
label_820618:
    // 0x820618: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x820618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82061c:
    // 0x82061c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x82061cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x820620: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x820620u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x820624: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x820624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x820628: 0x3e00008  jr          $ra
    ctx->pc = 0x820628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820628u;
        // 0x82062c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820630u;
}
