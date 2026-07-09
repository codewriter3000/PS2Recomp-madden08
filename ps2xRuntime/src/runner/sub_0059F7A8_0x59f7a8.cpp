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

// Function: sub_0059F7A8
// Address: 0x59f7a8 - 0x59f9a8
void sub_0059F7A8_0x59f7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059F7A8_0x59f7a8");
#endif

    switch (ctx->pc) {
        case 0x59f7c8u: goto label_59f7c8;
        case 0x59f7dcu: goto label_59f7dc;
        case 0x59f7e4u: goto label_59f7e4;
        case 0x59f7f0u: goto label_59f7f0;
        case 0x59f808u: goto label_59f808;
        case 0x59f810u: goto label_59f810;
        case 0x59f818u: goto label_59f818;
        case 0x59f828u: goto label_59f828;
        case 0x59f830u: goto label_59f830;
        case 0x59f83cu: goto label_59f83c;
        case 0x59f868u: goto label_59f868;
        case 0x59f894u: goto label_59f894;
        case 0x59f8a4u: goto label_59f8a4;
        case 0x59f8b4u: goto label_59f8b4;
        case 0x59f8bcu: goto label_59f8bc;
        case 0x59f8c4u: goto label_59f8c4;
        case 0x59f8d4u: goto label_59f8d4;
        case 0x59f8e4u: goto label_59f8e4;
        case 0x59f8f0u: goto label_59f8f0;
        case 0x59f900u: goto label_59f900;
        case 0x59f908u: goto label_59f908;
        case 0x59f910u: goto label_59f910;
        case 0x59f940u: goto label_59f940;
        case 0x59f94cu: goto label_59f94c;
        case 0x59f964u: goto label_59f964;
        case 0x59f974u: goto label_59f974;
        case 0x59f97cu: goto label_59f97c;
        case 0x59f990u: goto label_59f990;
        default: break;
    }

    ctx->pc = 0x59f7a8u;

label_59f7a8:
    // 0x59f7a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59f7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59f7ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59f7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59f7b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59f7b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59f7b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f7b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59f7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f7c0: 0xc167380  jal         func_59CE00
    ctx->pc = 0x59F7C0u;
    SET_GPR_U32(ctx, 31, 0x59F7C8u);
    ctx->pc = 0x59F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F7C0u;
    // 0x59f7c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x59F7C0u, 0x59F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F7C8u;
label_59f7c8:
    // 0x59f7c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59f7c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f7cc: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x59F7CCu;
    {
        const bool branch_taken_0x59f7cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F7CCu;
        // 0x59f7d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f7cc) {
            ctx->pc = 0x59F840u;
            goto label_59f840;
        }
    }
    ctx->pc = 0x59F7D4u;
    // 0x59f7d4: 0xc172086  jal         func_5C8218
    ctx->pc = 0x59F7D4u;
    SET_GPR_U32(ctx, 31, 0x59F7DCu);
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x59F7D4u, 0x59F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F7DCu;
label_59f7dc:
    // 0x59f7dc: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x59F7DCu;
    SET_GPR_U32(ctx, 31, 0x59F7E4u);
    ctx->pc = 0x59F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F7DCu;
    // 0x59f7e0: 0x82040002  lb          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x59F7DCu, 0x59F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F7E4u;
label_59f7e4:
    // 0x59f7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f7e8: 0xc167d30  jal         func_59F4C0
    ctx->pc = 0x59F7E8u;
    SET_GPR_U32(ctx, 31, 0x59F7F0u);
    ctx->pc = 0x59F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F7E8u;
    // 0x59f7ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59F4C0u, 0x59F7E8u, 0x59F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F7F0u;
label_59f7f0:
    // 0x59f7f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f7f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x59f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59f7f8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x59F7F8u;
    {
        const bool branch_taken_0x59f7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x59f7f8) {
            ctx->pc = 0x59F834u;
            goto label_59f834;
        }
    }
    ctx->pc = 0x59F800u;
    // 0x59f800: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x59F800u;
    SET_GPR_U32(ctx, 31, 0x59F808u);
    ctx->pc = 0x59F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F800u;
    // 0x59f804: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x59F800u, 0x59F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F808u;
label_59f808:
    // 0x59f808: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F808u;
    SET_GPR_U32(ctx, 31, 0x59F810u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F808u, 0x59F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F810u;
label_59f810:
    // 0x59f810: 0xc167408  jal         func_59D020
    ctx->pc = 0x59F810u;
    SET_GPR_U32(ctx, 31, 0x59F818u);
    ctx->pc = 0x59F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F810u;
    // 0x59f814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59F810u, 0x59F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F818u;
label_59f818:
    // 0x59f818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59F818u;
    {
        const bool branch_taken_0x59f818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F818u;
        // 0x59f81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f818) {
            ctx->pc = 0x59F830u;
            goto label_59f830;
        }
    }
    ctx->pc = 0x59F820u;
    // 0x59f820: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59F820u;
    SET_GPR_U32(ctx, 31, 0x59F828u);
    ctx->pc = 0x59F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F820u;
    // 0x59f824: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59F820u, 0x59F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F828u;
label_59f828:
    // 0x59f828: 0xc16738c  jal         func_59CE30
    ctx->pc = 0x59F828u;
    SET_GPR_U32(ctx, 31, 0x59F830u);
    ctx->pc = 0x59F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F828u;
    // 0x59f82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE30u, 0x59F828u, 0x59F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F830u;
label_59f830:
    // 0x59f830: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x59f830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59f834:
    // 0x59f834: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x59F834u;
    SET_GPR_U32(ctx, 31, 0x59F83Cu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x59F834u, 0x59F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F83Cu;
label_59f83c:
    // 0x59f83c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x59f83cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59f840:
    // 0x59f840: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59f840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59f844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f848: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59f848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f850: 0x3e00008  jr          $ra
    ctx->pc = 0x59F850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F850u;
        // 0x59f854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F858u;
    // 0x59f858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f85c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f860: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F860u;
    SET_GPR_U32(ctx, 31, 0x59F868u);
    ctx->pc = 0x59F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F860u;
    // 0x59f864: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F860u, 0x59F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F868u;
label_59f868:
    // 0x59f868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f86c: 0x3e00008  jr          $ra
    ctx->pc = 0x59F86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F86Cu;
        // 0x59f870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F874u;
    // 0x59f874: 0x0  nop
    ctx->pc = 0x59f874u;
    // NOP
    // 0x59f878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59f878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59f87c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59f880: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59f884: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59f888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f88c: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x59F88Cu;
    SET_GPR_U32(ctx, 31, 0x59F894u);
    ctx->pc = 0x59F890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F88Cu;
    // 0x59f890: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x59F88Cu, 0x59F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F894u;
label_59f894:
    // 0x59f894: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59F894u;
    {
        const bool branch_taken_0x59f894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f894) {
            ctx->pc = 0x59F8ACu;
            goto label_59f8ac;
        }
    }
    ctx->pc = 0x59F89Cu;
    // 0x59f89c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x59F89Cu;
    SET_GPR_U32(ctx, 31, 0x59F8A4u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x59F89Cu, 0x59F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8A4u;
label_59f8a4:
    // 0x59f8a4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x59F8A4u;
    {
        const bool branch_taken_0x59f8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F8A4u;
        // 0x59f8a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f8a4) {
            ctx->pc = 0x59F994u;
            goto label_59f994;
        }
    }
    ctx->pc = 0x59F8ACu;
label_59f8ac:
    // 0x59f8ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59F8ACu;
    SET_GPR_U32(ctx, 31, 0x59F8B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59F8ACu, 0x59F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8B4u;
label_59f8b4:
    // 0x59f8b4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x59F8B4u;
    SET_GPR_U32(ctx, 31, 0x59F8BCu);
    ctx->pc = 0x59F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F8B4u;
    // 0x59f8b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x59F8B4u, 0x59F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8BCu;
label_59f8bc:
    // 0x59f8bc: 0xc168890  jal         func_5A2240
    ctx->pc = 0x59F8BCu;
    SET_GPR_U32(ctx, 31, 0x59F8C4u);
    ctx->pc = 0x59F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F8BCu;
    // 0x59f8c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x59F8BCu, 0x59F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8C4u;
label_59f8c4:
    // 0x59f8c4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x59F8C4u;
    {
        const bool branch_taken_0x59f8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F8C4u;
        // 0x59f8c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f8c4) {
            ctx->pc = 0x59F994u;
            goto label_59f994;
        }
    }
    ctx->pc = 0x59F8CCu;
    // 0x59f8cc: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x59F8CCu;
    SET_GPR_U32(ctx, 31, 0x59F8D4u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x59F8CCu, 0x59F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8D4u;
label_59f8d4:
    // 0x59f8d4: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x59F8D4u;
    {
        const bool branch_taken_0x59f8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F8D4u;
        // 0x59f8d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f8d4) {
            ctx->pc = 0x59F994u;
            goto label_59f994;
        }
    }
    ctx->pc = 0x59F8DCu;
    // 0x59f8dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F8DCu;
    SET_GPR_U32(ctx, 31, 0x59F8E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F8DCu, 0x59F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8E4u;
label_59f8e4:
    // 0x59f8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59f8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f8e8: 0xc167408  jal         func_59D020
    ctx->pc = 0x59F8E8u;
    SET_GPR_U32(ctx, 31, 0x59F8F0u);
    ctx->pc = 0x59F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F8E8u;
    // 0x59f8ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59F8E8u, 0x59F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F8F0u;
label_59f8f0:
    // 0x59f8f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59F8F0u;
    {
        const bool branch_taken_0x59f8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f8f0) {
            ctx->pc = 0x59F908u;
            goto label_59f908;
        }
    }
    ctx->pc = 0x59F8F8u;
    // 0x59f8f8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x59F8F8u;
    SET_GPR_U32(ctx, 31, 0x59F900u);
    ctx->pc = 0x59F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F8F8u;
    // 0x59f8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x59F8F8u, 0x59F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F900u;
label_59f900:
    // 0x59f900: 0xc167260  jal         func_59C980
    ctx->pc = 0x59F900u;
    SET_GPR_U32(ctx, 31, 0x59F908u);
    ctx->pc = 0x59F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F900u;
    // 0x59f904: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59F900u, 0x59F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F908u;
label_59f908:
    // 0x59f908: 0xc167dea  jal         func_59F7A8
    ctx->pc = 0x59F908u;
    SET_GPR_U32(ctx, 31, 0x59F910u);
    ctx->pc = 0x59F90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F908u;
    // 0x59f90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59F7A8u;
    goto label_59f7a8;
    ctx->pc = 0x59F910u;
label_59f910:
    // 0x59f910: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x59F910u;
    {
        const bool branch_taken_0x59f910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F910u;
        // 0x59f914: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f910) {
            ctx->pc = 0x59F990u;
            goto label_59f990;
        }
    }
    ctx->pc = 0x59F918u;
    // 0x59f918: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x59f918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59f91c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F91Cu;
    {
        const bool branch_taken_0x59f91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F91Cu;
        // 0x59f920: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f91c) {
            ctx->pc = 0x59F930u;
            goto label_59f930;
        }
    }
    ctx->pc = 0x59F924u;
    // 0x59f924: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59f924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59f928: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x59f928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f92c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59f92cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59f930:
    // 0x59f930: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F930u;
    {
        const bool branch_taken_0x59f930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f930) {
            ctx->pc = 0x59F944u;
            goto label_59f944;
        }
    }
    ctx->pc = 0x59F938u;
    // 0x59f938: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59F938u;
    SET_GPR_U32(ctx, 31, 0x59F940u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59F938u, 0x59F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F940u;
label_59f940:
    // 0x59f940: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x59f940u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_59f944:
    // 0x59f944: 0xc167408  jal         func_59D020
    ctx->pc = 0x59F944u;
    SET_GPR_U32(ctx, 31, 0x59F94Cu);
    ctx->pc = 0x59F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F944u;
    // 0x59f948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59F944u, 0x59F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F94Cu;
label_59f94c:
    // 0x59f94c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59F94Cu;
    {
        const bool branch_taken_0x59f94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f94c) {
            ctx->pc = 0x59F97Cu;
            goto label_59f97c;
        }
    }
    ctx->pc = 0x59F954u;
    // 0x59f954: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F954u;
    {
        const bool branch_taken_0x59f954 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F954u;
        // 0x59f958: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f954) {
            ctx->pc = 0x59F964u;
            goto label_59f964;
        }
    }
    ctx->pc = 0x59F95Cu;
    // 0x59f95c: 0xc1677fe  jal         func_59DFF8
    ctx->pc = 0x59F95Cu;
    SET_GPR_U32(ctx, 31, 0x59F964u);
    ctx->pc = 0x59F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F95Cu;
    // 0x59f960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DFF8u, 0x59F95Cu, 0x59F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F964u;
label_59f964:
    // 0x59f964: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F964u;
    {
        const bool branch_taken_0x59f964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F964u;
        // 0x59f968: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f964) {
            ctx->pc = 0x59F974u;
            goto label_59f974;
        }
    }
    ctx->pc = 0x59F96Cu;
    // 0x59f96c: 0xc167250  jal         func_59C940
    ctx->pc = 0x59F96Cu;
    SET_GPR_U32(ctx, 31, 0x59F974u);
    ctx->pc = 0x59F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F96Cu;
    // 0x59f970: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59F96Cu, 0x59F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F974u;
label_59f974:
    // 0x59f974: 0xc167878  jal         func_59E1E0
    ctx->pc = 0x59F974u;
    SET_GPR_U32(ctx, 31, 0x59F97Cu);
    ctx->pc = 0x59F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F974u;
    // 0x59f978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E1E0u, 0x59F974u, 0x59F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F97Cu;
label_59f97c:
    // 0x59f97c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F97Cu;
    {
        const bool branch_taken_0x59f97c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F97Cu;
        // 0x59f980: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f97c) {
            ctx->pc = 0x59F990u;
            goto label_59f990;
        }
    }
    ctx->pc = 0x59F984u;
    // 0x59f984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59f984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f988: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59F988u;
    SET_GPR_U32(ctx, 31, 0x59F990u);
    ctx->pc = 0x59F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F988u;
    // 0x59f98c: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59F988u, 0x59F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F990u;
label_59f990:
    // 0x59f990: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59f990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_59f994:
    // 0x59f994: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59f994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f998: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59f998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f99c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x59F9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F9A0u;
        // 0x59f9a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F9A8u;
}
