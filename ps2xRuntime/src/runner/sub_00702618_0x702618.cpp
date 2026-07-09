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

// Function: sub_00702618
// Address: 0x702618 - 0x7026b0
void sub_00702618_0x702618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00702618_0x702618");
#endif

    switch (ctx->pc) {
        case 0x702628u: goto label_702628;
        case 0x702630u: goto label_702630;
        case 0x70263cu: goto label_70263c;
        case 0x702644u: goto label_702644;
        case 0x70264cu: goto label_70264c;
        case 0x702660u: goto label_702660;
        case 0x702668u: goto label_702668;
        case 0x702670u: goto label_702670;
        case 0x702688u: goto label_702688;
        case 0x7026a0u: goto label_7026a0;
        default: break;
    }

    ctx->pc = 0x702618u;

    // 0x702618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x702618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70261c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70261cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x702620: 0xc1a005e  jal         func_680178
    ctx->pc = 0x702620u;
    SET_GPR_U32(ctx, 31, 0x702628u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x702620u, 0x702628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702628u;
label_702628:
    // 0x702628: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x702628u;
    SET_GPR_U32(ctx, 31, 0x702630u);
    ctx->pc = 0x70262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702628u;
    // 0x70262c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x702628u, 0x702630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702630u;
label_702630:
    // 0x702630: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x702630u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x702634: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x702634u;
    SET_GPR_U32(ctx, 31, 0x70263Cu);
    ctx->pc = 0x702638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702634u;
    // 0x702638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x702634u, 0x70263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70263Cu;
label_70263c:
    // 0x70263c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x70263Cu;
    SET_GPR_U32(ctx, 31, 0x702644u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x70263Cu, 0x702644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702644u;
label_702644:
    // 0x702644: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x702644u;
    SET_GPR_U32(ctx, 31, 0x70264Cu);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x702644u, 0x70264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70264Cu;
label_70264c:
    // 0x70264c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70264cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702650: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x702650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x702654: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x702654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702658: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x702658u;
    SET_GPR_U32(ctx, 31, 0x702660u);
    ctx->pc = 0x70265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702658u;
    // 0x70265c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x702658u, 0x702660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702660u;
label_702660:
    // 0x702660: 0xc1c6150  jal         func_718540
    ctx->pc = 0x702660u;
    SET_GPR_U32(ctx, 31, 0x702668u);
    ctx->pc = 0x718540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718540u, 0x702660u, 0x702668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702668u;
label_702668:
    // 0x702668: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702668u;
    SET_GPR_U32(ctx, 31, 0x702670u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702668u, 0x702670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702670u;
label_702670:
    // 0x702670: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x702670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702674: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x702674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70267c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x70267cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x702680: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x702680u;
    SET_GPR_U32(ctx, 31, 0x702688u);
    ctx->pc = 0x702684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702680u;
    // 0x702684: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x702680u, 0x702688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702688u;
label_702688:
    // 0x702688: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x702688u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x70268c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x70268cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x702690: 0x24c6aef0  addiu       $a2, $a2, -0x5110
    ctx->pc = 0x702690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946544));
    // 0x702694: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x702694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x702698: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x702698u;
    SET_GPR_U32(ctx, 31, 0x7026A0u);
    ctx->pc = 0x70269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702698u;
    // 0x70269c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x702698u, 0x7026A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7026A0u;
label_7026a0:
    // 0x7026a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7026a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7026a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7026A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7026A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7026A4u;
        // 0x7026a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7026A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7026ACu;
    // 0x7026ac: 0x0  nop
    ctx->pc = 0x7026acu;
    // NOP
}
