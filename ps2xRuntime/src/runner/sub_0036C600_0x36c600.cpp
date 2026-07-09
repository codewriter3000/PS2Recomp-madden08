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

// Function: sub_0036C600
// Address: 0x36c600 - 0x36c708
void sub_0036C600_0x36c600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036C600_0x36c600");
#endif

    switch (ctx->pc) {
        case 0x36c61cu: goto label_36c61c;
        case 0x36c624u: goto label_36c624;
        case 0x36c638u: goto label_36c638;
        case 0x36c640u: goto label_36c640;
        case 0x36c650u: goto label_36c650;
        case 0x36c65cu: goto label_36c65c;
        case 0x36c670u: goto label_36c670;
        case 0x36c680u: goto label_36c680;
        case 0x36c69cu: goto label_36c69c;
        case 0x36c6a8u: goto label_36c6a8;
        case 0x36c6e4u: goto label_36c6e4;
        case 0x36c6f4u: goto label_36c6f4;
        default: break;
    }

    ctx->pc = 0x36c600u;

    // 0x36c600: 0x27bdfac0  addiu       $sp, $sp, -0x540
    ctx->pc = 0x36c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965952));
    // 0x36c604: 0x7fb10520  sq          $s1, 0x520($sp)
    ctx->pc = 0x36c604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), GPR_VEC(ctx, 17));
    // 0x36c608: 0x7fb00530  sq          $s0, 0x530($sp)
    ctx->pc = 0x36c608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 16));
    // 0x36c60c: 0x7fb20510  sq          $s2, 0x510($sp)
    ctx->pc = 0x36c60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), GPR_VEC(ctx, 18));
    // 0x36c610: 0xffbf0500  sd          $ra, 0x500($sp)
    ctx->pc = 0x36c610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1280), GPR_U64(ctx, 31));
    // 0x36c614: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36C614u;
    SET_GPR_U32(ctx, 31, 0x36C61Cu);
    ctx->pc = 0x36C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C614u;
    // 0x36c618: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36C614u, 0x36C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C61Cu;
label_36c61c:
    // 0x36c61c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36C61Cu;
    SET_GPR_U32(ctx, 31, 0x36C624u);
    ctx->pc = 0x36C620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C61Cu;
    // 0x36c620: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36C61Cu, 0x36C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C624u;
label_36c624:
    // 0x36c624: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c628: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x36c628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x36c62c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36c62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c630: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36C630u;
    SET_GPR_U32(ctx, 31, 0x36C638u);
    ctx->pc = 0x36C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C630u;
    // 0x36c634: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36C630u, 0x36C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C638u;
label_36c638:
    // 0x36c638: 0xc117194  jal         func_45C650
    ctx->pc = 0x36C638u;
    SET_GPR_U32(ctx, 31, 0x36C640u);
    ctx->pc = 0x36C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C638u;
    // 0x36c63c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36C638u, 0x36C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C640u;
label_36c640:
    // 0x36c640: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36c640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36c644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c648: 0xc117aa0  jal         func_45EA80
    ctx->pc = 0x36C648u;
    SET_GPR_U32(ctx, 31, 0x36C650u);
    ctx->pc = 0x36C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C648u;
    // 0x36c64c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x36C648u, 0x36C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C650u;
label_36c650:
    // 0x36c650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c654: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36C654u;
    SET_GPR_U32(ctx, 31, 0x36C65Cu);
    ctx->pc = 0x36C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C654u;
    // 0x36c658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36C654u, 0x36C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C65Cu;
label_36c65c:
    // 0x36c65c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36c65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c660: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36c660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36c664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c668: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x36C668u;
    SET_GPR_U32(ctx, 31, 0x36C670u);
    ctx->pc = 0x36C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C668u;
    // 0x36c66c: 0x24060500  addiu       $a2, $zero, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x36C668u, 0x36C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C670u;
label_36c670:
    // 0x36c670: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36c670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c678: 0xc0db044  jal         func_36C110
    ctx->pc = 0x36C678u;
    SET_GPR_U32(ctx, 31, 0x36C680u);
    ctx->pc = 0x36C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C678u;
    // 0x36c67c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C110u, 0x36C678u, 0x36C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C680u;
label_36c680:
    // 0x36c680: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x36c680u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x36c684: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36c684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c688: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x36c688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x36c68c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36c68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c690: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x36c690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x36c694: 0xc0db018  jal         func_36C060
    ctx->pc = 0x36C694u;
    SET_GPR_U32(ctx, 31, 0x36C69Cu);
    ctx->pc = 0x36C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C694u;
    // 0x36c698: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C060u, 0x36C694u, 0x36C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C69Cu;
label_36c69c:
    // 0x36c69c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x36c69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x36c6a0: 0xc0db14e  jal         func_36C538
    ctx->pc = 0x36C6A0u;
    SET_GPR_U32(ctx, 31, 0x36C6A8u);
    ctx->pc = 0x36C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C6A0u;
    // 0x36c6a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C538u, 0x36C6A0u, 0x36C6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C6A8u;
label_36c6a8:
    // 0x36c6a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36c6a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c6ac: 0x7bb10520  lq          $s1, 0x520($sp)
    ctx->pc = 0x36c6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
    // 0x36c6b0: 0x7bb00530  lq          $s0, 0x530($sp)
    ctx->pc = 0x36c6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
    // 0x36c6b4: 0x7bb20510  lq          $s2, 0x510($sp)
    ctx->pc = 0x36c6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1296)));
    // 0x36c6b8: 0xdfbf0500  ld          $ra, 0x500($sp)
    ctx->pc = 0x36c6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1280)));
    // 0x36c6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x36C6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C6BCu;
        // 0x36c6c0: 0x27bd0540  addiu       $sp, $sp, 0x540 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C6C4u;
    // 0x36c6c4: 0x0  nop
    ctx->pc = 0x36c6c4u;
    // NOP
    // 0x36c6c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36c6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36c6cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36c6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36c6d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c6d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36c6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x36c6d8: 0x26020044  addiu       $v0, $s0, 0x44
    ctx->pc = 0x36c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x36c6dc: 0xc0f4a36  jal         func_3D28D8
    ctx->pc = 0x36C6DCu;
    SET_GPR_U32(ctx, 31, 0x36C6E4u);
    ctx->pc = 0x36C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C6DCu;
    // 0x36c6e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D28D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D28D8u, 0x36C6DCu, 0x36C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C6E4u;
label_36c6e4:
    // 0x36c6e4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x36c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x36c6e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36c6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36c6ec: 0xc209450  jal         func_825140
    ctx->pc = 0x36C6ECu;
    SET_GPR_U32(ctx, 31, 0x36C6F4u);
    ctx->pc = 0x36C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C6ECu;
    // 0x36c6f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825140u, 0x36C6ECu, 0x36C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C6F4u;
label_36c6f4:
    // 0x36c6f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36c6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36c6f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36c6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x36C6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C6FCu;
        // 0x36c700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C704u;
    // 0x36c704: 0x0  nop
    ctx->pc = 0x36c704u;
    // NOP
}
