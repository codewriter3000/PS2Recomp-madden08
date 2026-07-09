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

// Function: sub_0041E7A0
// Address: 0x41e7a0 - 0x41e880
void sub_0041E7A0_0x41e7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E7A0_0x41e7a0");
#endif

    switch (ctx->pc) {
        case 0x41e7c8u: goto label_41e7c8;
        case 0x41e7d0u: goto label_41e7d0;
        case 0x41e7d8u: goto label_41e7d8;
        case 0x41e7e4u: goto label_41e7e4;
        case 0x41e7f0u: goto label_41e7f0;
        case 0x41e800u: goto label_41e800;
        case 0x41e820u: goto label_41e820;
        case 0x41e828u: goto label_41e828;
        case 0x41e830u: goto label_41e830;
        case 0x41e838u: goto label_41e838;
        case 0x41e848u: goto label_41e848;
        case 0x41e864u: goto label_41e864;
        default: break;
    }

    ctx->pc = 0x41e7a0u;

    // 0x41e7a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x41e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41e7a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e7a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41e7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41e7ac: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41e7acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41e7b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41e7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41e7b4: 0x96053900  lhu         $a1, 0x3900($s0)
    ctx->pc = 0x41e7b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x943900u));
    // 0x41e7b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41e7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41e7bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41e7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41e7c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41E7C0u;
    SET_GPR_U32(ctx, 31, 0x41E7C8u);
    ctx->pc = 0x41E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E7C0u;
    // 0x41e7c4: 0x26123900  addiu       $s2, $s0, 0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41E7C0u, 0x41E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E7C8u;
label_41e7c8:
    // 0x41e7c8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41E7C8u;
    SET_GPR_U32(ctx, 31, 0x41E7D0u);
    ctx->pc = 0x41E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E7C8u;
    // 0x41e7cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41E7C8u, 0x41E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E7D0u;
label_41e7d0:
    // 0x41e7d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41E7D0u;
    SET_GPR_U32(ctx, 31, 0x41E7D8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41E7D0u, 0x41E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E7D8u;
label_41e7d8:
    // 0x41e7d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41e7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e7dc: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x41E7DCu;
    SET_GPR_U32(ctx, 31, 0x41E7E4u);
    ctx->pc = 0x41E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E7DCu;
    // 0x41e7e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x41E7DCu, 0x41E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E7E4u;
label_41e7e4:
    // 0x41e7e4: 0x92053900  lbu         $a1, 0x3900($s0)
    ctx->pc = 0x41e7e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14592)));
    // 0x41e7e8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41E7E8u;
    SET_GPR_U32(ctx, 31, 0x41E7F0u);
    ctx->pc = 0x41E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E7E8u;
    // 0x41e7ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41E7E8u, 0x41E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E7F0u;
label_41e7f0:
    // 0x41e7f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41e7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e7f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41e7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e7f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41E7F8u;
    SET_GPR_U32(ctx, 31, 0x41E800u);
    ctx->pc = 0x41E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E7F8u;
    // 0x41e7fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41E7F8u, 0x41E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E800u;
label_41e800:
    // 0x41e800: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x41e800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x41e804: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41e804u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41e808: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x41e808u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x41e80c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41e80cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41e814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e818: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41E818u;
    SET_GPR_U32(ctx, 31, 0x41E820u);
    ctx->pc = 0x41E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E818u;
    // 0x41e81c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41E818u, 0x41E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E820u;
label_41e820:
    // 0x41e820: 0xc107970  jal         func_41E5C0
    ctx->pc = 0x41E820u;
    SET_GPR_U32(ctx, 31, 0x41E828u);
    ctx->pc = 0x41E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E5C0u, 0x41E820u, 0x41E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E828u;
label_41e828:
    // 0x41e828: 0xc154994  jal         func_552650
    ctx->pc = 0x41E828u;
    SET_GPR_U32(ctx, 31, 0x41E830u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41E828u, 0x41E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E830u;
label_41e830:
    // 0x41e830: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41E830u;
    SET_GPR_U32(ctx, 31, 0x41E838u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41E830u, 0x41E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E838u;
label_41e838:
    // 0x41e838: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41E838u;
    {
        const bool branch_taken_0x41e838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E838u;
        // 0x41e83c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e838) {
            ctx->pc = 0x41E850u;
            goto label_41e850;
        }
    }
    ctx->pc = 0x41E840u;
    // 0x41e840: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x41E840u;
    SET_GPR_U32(ctx, 31, 0x41E848u);
    ctx->pc = 0x41E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E840u;
    // 0x41e844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x41E840u, 0x41E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E848u;
label_41e848:
    // 0x41e848: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41e848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41e84c: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x41e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
label_41e850:
    // 0x41e850: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x41e850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e854: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x41e854u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x41e858: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41e858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e85c: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x41E85Cu;
    SET_GPR_U32(ctx, 31, 0x41E864u);
    ctx->pc = 0x41E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E85Cu;
    // 0x41e860: 0xa2400030  sb          $zero, 0x30($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x41E85Cu, 0x41E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E864u;
label_41e864:
    // 0x41e864: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41e864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41e868: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41e868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41e86c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41e86cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41e870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e874: 0x3e00008  jr          $ra
    ctx->pc = 0x41E874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E874u;
        // 0x41e878: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E87Cu;
    // 0x41e87c: 0x0  nop
    ctx->pc = 0x41e87cu;
    // NOP
}
