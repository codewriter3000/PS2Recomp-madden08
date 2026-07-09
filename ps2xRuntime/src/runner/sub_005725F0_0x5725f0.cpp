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

// Function: sub_005725F0
// Address: 0x5725f0 - 0x5726b8
void sub_005725F0_0x5725f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005725F0_0x5725f0");
#endif

    switch (ctx->pc) {
        case 0x572600u: goto label_572600;
        case 0x572620u: goto label_572620;
        case 0x57263cu: goto label_57263c;
        case 0x572650u: goto label_572650;
        case 0x572658u: goto label_572658;
        case 0x572670u: goto label_572670;
        case 0x572678u: goto label_572678;
        case 0x572688u: goto label_572688;
        case 0x57269cu: goto label_57269c;
        default: break;
    }

    ctx->pc = 0x5725f0u;

    // 0x5725f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5725f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5725f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5725f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5725f8: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x5725F8u;
    SET_GPR_U32(ctx, 31, 0x572600u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x5725F8u, 0x572600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572600u;
label_572600:
    // 0x572600: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x572600u;
    {
        const bool branch_taken_0x572600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572600u;
        // 0x572604: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572600) {
            ctx->pc = 0x5726ACu;
            goto label_5726ac;
        }
    }
    ctx->pc = 0x572608u;
    // 0x572608: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x57260c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x57260cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x572610: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572610u;
    {
        const bool branch_taken_0x572610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572610u;
        // 0x572614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572610) {
            ctx->pc = 0x572628u;
            goto label_572628;
        }
    }
    ctx->pc = 0x572618u;
    // 0x572618: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572618u;
    SET_GPR_U32(ctx, 31, 0x572620u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572618u, 0x572620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572620u;
label_572620:
    // 0x572620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572620u;
    {
        const bool branch_taken_0x572620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572620u;
        // 0x572624: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572620) {
            ctx->pc = 0x57262Cu;
            goto label_57262c;
        }
    }
    ctx->pc = 0x572628u;
label_572628:
    // 0x572628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_57262c:
    // 0x57262c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x57262Cu;
    {
        const bool branch_taken_0x57262c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57262c) {
            ctx->pc = 0x572694u;
            goto label_572694;
        }
    }
    ctx->pc = 0x572634u;
    // 0x572634: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x572634u;
    SET_GPR_U32(ctx, 31, 0x57263Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x572634u, 0x57263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57263Cu;
label_57263c:
    // 0x57263c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57263cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572640: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572644: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x572644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x572648: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x572648u;
    SET_GPR_U32(ctx, 31, 0x572650u);
    ctx->pc = 0x57264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572648u;
    // 0x57264c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x572648u, 0x572650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572650u;
label_572650:
    // 0x572650: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x572650u;
    SET_GPR_U32(ctx, 31, 0x572658u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x572650u, 0x572658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572658u;
label_572658:
    // 0x572658: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x572658u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57265c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572660: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x572660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572664: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x572664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x572668: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x572668u;
    SET_GPR_U32(ctx, 31, 0x572670u);
    ctx->pc = 0x57266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572668u;
    // 0x57266c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x572668u, 0x572670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572670u;
label_572670:
    // 0x572670: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x572670u;
    SET_GPR_U32(ctx, 31, 0x572678u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x572670u, 0x572678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572678u;
label_572678:
    // 0x572678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57267c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x57267cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x572680: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x572680u;
    SET_GPR_U32(ctx, 31, 0x572688u);
    ctx->pc = 0x572684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572680u;
    // 0x572684: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x572680u, 0x572688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572688u;
label_572688:
    // 0x572688: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x57268c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57268Cu;
    {
        const bool branch_taken_0x57268c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57268Cu;
        // 0x572690: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57268c) {
            ctx->pc = 0x5726A4u;
            goto label_5726a4;
        }
    }
    ctx->pc = 0x572694u;
label_572694:
    // 0x572694: 0xc14d25c  jal         func_534970
    ctx->pc = 0x572694u;
    SET_GPR_U32(ctx, 31, 0x57269Cu);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x572694u, 0x57269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57269Cu;
label_57269c:
    // 0x57269c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x57269cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x5726a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5726a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5726a4:
    // 0x5726a4: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x5726a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x5726a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5726a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5726ac:
    // 0x5726ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5726ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5726B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5726ACu;
        // 0x5726b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5726ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5726B4u;
    // 0x5726b4: 0x0  nop
    ctx->pc = 0x5726b4u;
    // NOP
}
