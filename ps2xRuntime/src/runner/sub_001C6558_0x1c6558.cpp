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

// Function: sub_001C6558
// Address: 0x1c6558 - 0x1c6640
void sub_001C6558_0x1c6558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6558_0x1c6558");
#endif

    switch (ctx->pc) {
        case 0x1c6574u: goto label_1c6574;
        case 0x1c658cu: goto label_1c658c;
        case 0x1c65a0u: goto label_1c65a0;
        case 0x1c65b4u: goto label_1c65b4;
        case 0x1c65c8u: goto label_1c65c8;
        case 0x1c65e0u: goto label_1c65e0;
        case 0x1c65f8u: goto label_1c65f8;
        case 0x1c6608u: goto label_1c6608;
        case 0x1c6618u: goto label_1c6618;
        case 0x1c6620u: goto label_1c6620;
        default: break;
    }

    ctx->pc = 0x1c6558u;

    // 0x1c6558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c6558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c655c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c655cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6560: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c6560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c6564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c6568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c656c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C656Cu;
    SET_GPR_U32(ctx, 31, 0x1C6574u);
    ctx->pc = 0x1C6570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C656Cu;
    // 0x1c6570: 0x24a52570  addiu       $a1, $a1, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C656Cu, 0x1C6574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6574u;
label_1c6574:
    // 0x1c6574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6578: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6578u;
    {
        const bool branch_taken_0x1c6578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6578u;
        // 0x1c657c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6578) {
            ctx->pc = 0x1C6594u;
            goto label_1c6594;
        }
    }
    ctx->pc = 0x1C6580u;
    // 0x1c6580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6584u;
    SET_GPR_U32(ctx, 31, 0x1C658Cu);
    ctx->pc = 0x1C6588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6584u;
    // 0x1c6588: 0x24a52558  addiu       $a1, $a1, 0x2558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6584u, 0x1C658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C658Cu;
label_1c658c:
    // 0x1c658c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C658Cu;
    {
        const bool branch_taken_0x1c658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C658Cu;
        // 0x1c6590: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c658c) {
            ctx->pc = 0x1C65A0u;
            goto label_1c65a0;
        }
    }
    ctx->pc = 0x1C6594u;
label_1c6594:
    // 0x1c6594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6598u;
    SET_GPR_U32(ctx, 31, 0x1C65A0u);
    ctx->pc = 0x1C659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6598u;
    // 0x1c659c: 0x24a52558  addiu       $a1, $a1, 0x2558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6598u, 0x1C65A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65A0u;
label_1c65a0:
    // 0x1c65a0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C65A0u;
    {
        const bool branch_taken_0x1c65a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65A0u;
        // 0x1c65a4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65a0) {
            ctx->pc = 0x1C65BCu;
            goto label_1c65bc;
        }
    }
    ctx->pc = 0x1C65A8u;
    // 0x1c65a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c65a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c65ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C65ACu;
    SET_GPR_U32(ctx, 31, 0x1C65B4u);
    ctx->pc = 0x1C65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C65ACu;
    // 0x1c65b0: 0x24a525c0  addiu       $a1, $a1, 0x25C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C65ACu, 0x1C65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65B4u;
label_1c65b4:
    // 0x1c65b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C65B4u;
    {
        const bool branch_taken_0x1c65b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65B4u;
        // 0x1c65b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65b4) {
            ctx->pc = 0x1C65C8u;
            goto label_1c65c8;
        }
    }
    ctx->pc = 0x1C65BCu;
label_1c65bc:
    // 0x1c65bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c65bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c65c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C65C0u;
    SET_GPR_U32(ctx, 31, 0x1C65C8u);
    ctx->pc = 0x1C65C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C65C0u;
    // 0x1c65c4: 0x24a525c0  addiu       $a1, $a1, 0x25C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C65C0u, 0x1C65C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65C8u;
label_1c65c8:
    // 0x1c65c8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C65C8u;
    {
        const bool branch_taken_0x1c65c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65C8u;
        // 0x1c65cc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65c8) {
            ctx->pc = 0x1C65E8u;
            goto label_1c65e8;
        }
    }
    ctx->pc = 0x1C65D0u;
    // 0x1c65d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c65d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c65d4: 0x24a525d8  addiu       $a1, $a1, 0x25D8
    ctx->pc = 0x1c65d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9688));
    // 0x1c65d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C65D8u;
    SET_GPR_U32(ctx, 31, 0x1C65E0u);
    ctx->pc = 0x1C65DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C65D8u;
    // 0x1c65dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C65D8u, 0x1C65E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65E0u;
label_1c65e0:
    // 0x1c65e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C65E0u;
    {
        const bool branch_taken_0x1c65e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65E0u;
        // 0x1c65e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65e0) {
            ctx->pc = 0x1C65F8u;
            goto label_1c65f8;
        }
    }
    ctx->pc = 0x1C65E8u;
label_1c65e8:
    // 0x1c65e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c65e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c65ec: 0x24a525d8  addiu       $a1, $a1, 0x25D8
    ctx->pc = 0x1c65ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9688));
    // 0x1c65f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C65F0u;
    SET_GPR_U32(ctx, 31, 0x1C65F8u);
    ctx->pc = 0x1C65F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C65F0u;
    // 0x1c65f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C65F0u, 0x1C65F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65F8u;
label_1c65f8:
    // 0x1c65f8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C65F8u;
    {
        const bool branch_taken_0x1c65f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c65f8) {
            ctx->pc = 0x1C6610u;
            goto label_1c6610;
        }
    }
    ctx->pc = 0x1C6600u;
    // 0x1c6600: 0xc071884  jal         func_1C6210
    ctx->pc = 0x1C6600u;
    SET_GPR_U32(ctx, 31, 0x1C6608u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x1C6600u, 0x1C6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6608u;
label_1c6608:
    // 0x1c6608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6608u;
    {
        const bool branch_taken_0x1c6608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6608u;
        // 0x1c660c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6608) {
            ctx->pc = 0x1C6618u;
            goto label_1c6618;
        }
    }
    ctx->pc = 0x1C6610u;
label_1c6610:
    // 0x1c6610: 0xc071884  jal         func_1C6210
    ctx->pc = 0x1C6610u;
    SET_GPR_U32(ctx, 31, 0x1C6618u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x1C6610u, 0x1C6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6618u;
label_1c6618:
    // 0x1c6618: 0xc0853ec  jal         func_214FB0
    ctx->pc = 0x1C6618u;
    SET_GPR_U32(ctx, 31, 0x1C6620u);
    ctx->pc = 0x1C661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6618u;
    // 0x1c661c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214FB0u, 0x1C6618u, 0x1C6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6620u;
label_1c6620:
    // 0x1c6620: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c6620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6624: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1c6624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c6628: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c6628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c662c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6630: 0xaf83d7c0  sw          $v1, -0x2840($gp)
    ctx->pc = 0x1c6630u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956992), GPR_U32(ctx, 3));
    // 0x1c6634: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6634u;
        // 0x1c6638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C663Cu;
    // 0x1c663c: 0x0  nop
    ctx->pc = 0x1c663cu;
    // NOP
}
