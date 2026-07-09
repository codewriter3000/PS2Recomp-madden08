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

// Function: sub_006737D0
// Address: 0x6737d0 - 0x673be0
void sub_006737D0_0x6737d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006737D0_0x6737d0");
#endif

    switch (ctx->pc) {
        case 0x6737f4u: goto label_6737f4;
        case 0x673808u: goto label_673808;
        case 0x67384cu: goto label_67384c;
        case 0x673860u: goto label_673860;
        case 0x673868u: goto label_673868;
        case 0x67387cu: goto label_67387c;
        case 0x673884u: goto label_673884;
        case 0x673898u: goto label_673898;
        case 0x6738a0u: goto label_6738a0;
        case 0x6738b4u: goto label_6738b4;
        case 0x6738bcu: goto label_6738bc;
        case 0x6738d0u: goto label_6738d0;
        case 0x6738d8u: goto label_6738d8;
        case 0x6738e8u: goto label_6738e8;
        case 0x6738f0u: goto label_6738f0;
        case 0x673900u: goto label_673900;
        case 0x673910u: goto label_673910;
        case 0x673924u: goto label_673924;
        case 0x67392cu: goto label_67392c;
        case 0x67393cu: goto label_67393c;
        case 0x673944u: goto label_673944;
        case 0x673954u: goto label_673954;
        case 0x67395cu: goto label_67395c;
        case 0x67396cu: goto label_67396c;
        case 0x673974u: goto label_673974;
        case 0x673984u: goto label_673984;
        case 0x67398cu: goto label_67398c;
        case 0x6739c8u: goto label_6739c8;
        case 0x6739e8u: goto label_6739e8;
        case 0x673a08u: goto label_673a08;
        case 0x673a50u: goto label_673a50;
        case 0x673a68u: goto label_673a68;
        case 0x673a70u: goto label_673a70;
        case 0x673a80u: goto label_673a80;
        case 0x673a88u: goto label_673a88;
        case 0x673a98u: goto label_673a98;
        case 0x673aa0u: goto label_673aa0;
        case 0x673ab0u: goto label_673ab0;
        case 0x673ab8u: goto label_673ab8;
        case 0x673ac8u: goto label_673ac8;
        case 0x673ad8u: goto label_673ad8;
        case 0x673af8u: goto label_673af8;
        case 0x673b1cu: goto label_673b1c;
        case 0x673b24u: goto label_673b24;
        case 0x673b34u: goto label_673b34;
        case 0x673b50u: goto label_673b50;
        case 0x673b60u: goto label_673b60;
        case 0x673b70u: goto label_673b70;
        case 0x673b98u: goto label_673b98;
        case 0x673ba8u: goto label_673ba8;
        case 0x673bbcu: goto label_673bbc;
        default: break;
    }

    ctx->pc = 0x6737d0u;

label_6737d0:
    // 0x6737d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6737d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6737d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6737d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6737d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6737d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6737dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6737dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6737e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6737e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6737e4: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x6737e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x6737e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6737e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6737ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6737ECu;
    SET_GPR_U32(ctx, 31, 0x6737F4u);
    ctx->pc = 0x6737F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6737ECu;
    // 0x6737f0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6737ECu, 0x6737F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6737F4u;
label_6737f4:
    // 0x6737f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6737f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6737f8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6737F8u;
    {
        const bool branch_taken_0x6737f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6737FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6737F8u;
        // 0x6737fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6737f8) {
            ctx->pc = 0x67380Cu;
            goto label_67380c;
        }
    }
    ctx->pc = 0x673800u;
    // 0x673800: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x673800u;
    SET_GPR_U32(ctx, 31, 0x673808u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x673800u, 0x673808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673808u;
label_673808:
    // 0x673808: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67380c:
    // 0x67380c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67380cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673814: 0x3e00008  jr          $ra
    ctx->pc = 0x673814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673814u;
        // 0x673818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67381Cu;
    // 0x67381c: 0x0  nop
    ctx->pc = 0x67381cu;
    // NOP
    // 0x673820: 0x3e00008  jr          $ra
    ctx->pc = 0x673820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673820u;
        // 0x673824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673828u;
    // 0x673828: 0x3e00008  jr          $ra
    ctx->pc = 0x673828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673828u;
        // 0x67382c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673830u;
    // 0x673830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x673830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x673834: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x673834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x673838: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x673838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67383c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x673840: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x673840u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x673844: 0xc19cdf4  jal         func_6737D0
    ctx->pc = 0x673844u;
    SET_GPR_U32(ctx, 31, 0x67384Cu);
    ctx->pc = 0x673848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673844u;
    // 0x673848: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6737D0u;
    goto label_6737d0;
    ctx->pc = 0x67384Cu;
label_67384c:
    // 0x67384c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67384cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673850: 0x160000dc  bnez        $s0, . + 4 + (0xDC << 2)
    ctx->pc = 0x673850u;
    {
        const bool branch_taken_0x673850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673850u;
        // 0x673854: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673850) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673858u;
    // 0x673858: 0xc069fc0  jal         func_1A7F00
    ctx->pc = 0x673858u;
    SET_GPR_U32(ctx, 31, 0x673860u);
    ctx->pc = 0x1A7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F00u, 0x673858u, 0x673860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673860u;
label_673860:
    // 0x673860: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673860u;
    SET_GPR_U32(ctx, 31, 0x673868u);
    ctx->pc = 0x673864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673860u;
    // 0x673864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673860u, 0x673868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673868u;
label_673868:
    // 0x673868: 0x160000d6  bnez        $s0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x673868u;
    {
        const bool branch_taken_0x673868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673868u;
        // 0x67386c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673868) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673870u;
    // 0x673870: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x673870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x673874: 0xc06a044  jal         func_1A8110
    ctx->pc = 0x673874u;
    SET_GPR_U32(ctx, 31, 0x67387Cu);
    ctx->pc = 0x673878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673874u;
    // 0x673878: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8110u, 0x673874u, 0x67387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67387Cu;
label_67387c:
    // 0x67387c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67387Cu;
    SET_GPR_U32(ctx, 31, 0x673884u);
    ctx->pc = 0x673880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67387Cu;
    // 0x673880: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67387Cu, 0x673884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673884u;
label_673884:
    // 0x673884: 0x160000cf  bnez        $s0, . + 4 + (0xCF << 2)
    ctx->pc = 0x673884u;
    {
        const bool branch_taken_0x673884 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673884u;
        // 0x673888: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673884) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x67388Cu;
    // 0x67388c: 0x3c040520  lui         $a0, 0x520
    ctx->pc = 0x67388cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1312 << 16));
    // 0x673890: 0xc06a010  jal         func_1A8040
    ctx->pc = 0x673890u;
    SET_GPR_U32(ctx, 31, 0x673898u);
    ctx->pc = 0x673894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673890u;
    // 0x673894: 0x3484000f  ori         $a0, $a0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8040u, 0x673890u, 0x673898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673898u;
label_673898:
    // 0x673898: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673898u;
    SET_GPR_U32(ctx, 31, 0x6738A0u);
    ctx->pc = 0x67389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673898u;
    // 0x67389c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673898u, 0x6738A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738A0u;
label_6738a0:
    // 0x6738a0: 0x160000c8  bnez        $s0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x6738A0u;
    {
        const bool branch_taken_0x6738a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6738A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6738A0u;
        // 0x6738a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6738a0) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x6738A8u;
    // 0x6738a8: 0x3c040067  lui         $a0, 0x67
    ctx->pc = 0x6738a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)103 << 16));
    // 0x6738ac: 0xc19b5b4  jal         func_66D6D0
    ctx->pc = 0x6738ACu;
    SET_GPR_U32(ctx, 31, 0x6738B4u);
    ctx->pc = 0x6738B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6738ACu;
    // 0x6738b0: 0x248435a8  addiu       $a0, $a0, 0x35A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6D0u, 0x6738ACu, 0x6738B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738B4u;
label_6738b4:
    // 0x6738b4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6738B4u;
    SET_GPR_U32(ctx, 31, 0x6738BCu);
    ctx->pc = 0x6738B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6738B4u;
    // 0x6738b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6738B4u, 0x6738BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738BCu;
label_6738bc:
    // 0x6738bc: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6738BCu;
    {
        const bool branch_taken_0x6738bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6738C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6738BCu;
        // 0x6738c0: 0x3c040727  lui         $a0, 0x727 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1831 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6738bc) {
            ctx->pc = 0x6738F8u;
            goto label_6738f8;
        }
    }
    ctx->pc = 0x6738C4u;
    // 0x6738c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6738c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6738c8: 0xc19b5c8  jal         func_66D720
    ctx->pc = 0x6738C8u;
    SET_GPR_U32(ctx, 31, 0x6738D0u);
    ctx->pc = 0x6738CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6738C8u;
    // 0x6738cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D720u, 0x6738C8u, 0x6738D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738D0u;
label_6738d0:
    // 0x6738d0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6738D0u;
    SET_GPR_U32(ctx, 31, 0x6738D8u);
    ctx->pc = 0x6738D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6738D0u;
    // 0x6738d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6738D0u, 0x6738D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738D8u;
label_6738d8:
    // 0x6738d8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6738D8u;
    {
        const bool branch_taken_0x6738d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6738d8) {
            ctx->pc = 0x6738F8u;
            goto label_6738f8;
        }
    }
    ctx->pc = 0x6738E0u;
    // 0x6738e0: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x6738E0u;
    SET_GPR_U32(ctx, 31, 0x6738E8u);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x6738E0u, 0x6738E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738E8u;
label_6738e8:
    // 0x6738e8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6738E8u;
    SET_GPR_U32(ctx, 31, 0x6738F0u);
    ctx->pc = 0x6738ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6738E8u;
    // 0x6738ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6738E8u, 0x6738F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6738F0u;
label_6738f0:
    // 0x6738f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6738F0u;
    {
        const bool branch_taken_0x6738f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6738f0) {
            ctx->pc = 0x673900u;
            goto label_673900;
        }
    }
    ctx->pc = 0x6738F8u;
label_6738f8:
    // 0x6738f8: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x6738F8u;
    SET_GPR_U32(ctx, 31, 0x673900u);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x6738F8u, 0x673900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673900u;
label_673900:
    // 0x673900: 0x160000b0  bnez        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x673900u;
    {
        const bool branch_taken_0x673900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673900u;
        // 0x673904: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673900) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673908u;
    // 0x673908: 0xc19bf2a  jal         func_66FCA8
    ctx->pc = 0x673908u;
    SET_GPR_U32(ctx, 31, 0x673910u);
    ctx->pc = 0x66FCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCA8u, 0x673908u, 0x673910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673910u;
label_673910:
    // 0x673910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673914: 0x160000ab  bnez        $s0, . + 4 + (0xAB << 2)
    ctx->pc = 0x673914u;
    {
        const bool branch_taken_0x673914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673914u;
        // 0x673918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673914) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x67391Cu;
    // 0x67391c: 0xc067db8  jal         func_19F6E0
    ctx->pc = 0x67391Cu;
    SET_GPR_U32(ctx, 31, 0x673924u);
    ctx->pc = 0x19F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6E0u, 0x67391Cu, 0x673924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673924u;
label_673924:
    // 0x673924: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673924u;
    SET_GPR_U32(ctx, 31, 0x67392Cu);
    ctx->pc = 0x673928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673924u;
    // 0x673928: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673924u, 0x67392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67392Cu;
label_67392c:
    // 0x67392c: 0x160000a5  bnez        $s0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x67392Cu;
    {
        const bool branch_taken_0x67392c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67392Cu;
        // 0x673930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67392c) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673934u;
    // 0x673934: 0xc07e77c  jal         func_1F9DF0
    ctx->pc = 0x673934u;
    SET_GPR_U32(ctx, 31, 0x67393Cu);
    ctx->pc = 0x1F9DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9DF0u, 0x673934u, 0x67393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67393Cu;
label_67393c:
    // 0x67393c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67393Cu;
    SET_GPR_U32(ctx, 31, 0x673944u);
    ctx->pc = 0x673940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67393Cu;
    // 0x673940: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67393Cu, 0x673944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673944u;
label_673944:
    // 0x673944: 0x1600009f  bnez        $s0, . + 4 + (0x9F << 2)
    ctx->pc = 0x673944u;
    {
        const bool branch_taken_0x673944 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673944u;
        // 0x673948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673944) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x67394Cu;
    // 0x67394c: 0xc194600  jal         func_651800
    ctx->pc = 0x67394Cu;
    SET_GPR_U32(ctx, 31, 0x673954u);
    ctx->pc = 0x673950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67394Cu;
    // 0x673950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x67394Cu, 0x673954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673954u;
label_673954:
    // 0x673954: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673954u;
    SET_GPR_U32(ctx, 31, 0x67395Cu);
    ctx->pc = 0x673958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673954u;
    // 0x673958: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673954u, 0x67395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67395Cu;
label_67395c:
    // 0x67395c: 0x16000099  bnez        $s0, . + 4 + (0x99 << 2)
    ctx->pc = 0x67395Cu;
    {
        const bool branch_taken_0x67395c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67395Cu;
        // 0x673960: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67395c) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673964u;
    // 0x673964: 0xc0683dc  jal         func_1A0F70
    ctx->pc = 0x673964u;
    SET_GPR_U32(ctx, 31, 0x67396Cu);
    ctx->pc = 0x1A0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F70u, 0x673964u, 0x67396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67396Cu;
label_67396c:
    // 0x67396c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67396Cu;
    SET_GPR_U32(ctx, 31, 0x673974u);
    ctx->pc = 0x673970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67396Cu;
    // 0x673970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67396Cu, 0x673974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673974u;
label_673974:
    // 0x673974: 0x16000093  bnez        $s0, . + 4 + (0x93 << 2)
    ctx->pc = 0x673974u;
    {
        const bool branch_taken_0x673974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673974u;
        // 0x673978: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673974) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x67397Cu;
    // 0x67397c: 0xc06a07a  jal         func_1A81E8
    ctx->pc = 0x67397Cu;
    SET_GPR_U32(ctx, 31, 0x673984u);
    ctx->pc = 0x1A81E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A81E8u, 0x67397Cu, 0x673984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673984u;
label_673984:
    // 0x673984: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673984u;
    SET_GPR_U32(ctx, 31, 0x67398Cu);
    ctx->pc = 0x673988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673984u;
    // 0x673988: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673984u, 0x67398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67398Cu;
label_67398c:
    // 0x67398c: 0x1600008d  bnez        $s0, . + 4 + (0x8D << 2)
    ctx->pc = 0x67398Cu;
    {
        const bool branch_taken_0x67398c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67398Cu;
        // 0x673990: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67398c) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673994u;
    // 0x673994: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x673994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x673998: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67399c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67399cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6739a0: 0x24a569d0  addiu       $a1, $a1, 0x69D0
    ctx->pc = 0x6739a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27088));
    // 0x6739a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6739a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6739a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6739a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6739acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6739b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6739b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739b4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6739b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6739b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6739b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739bc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6739bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6739c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6739C0u;
    SET_GPR_U32(ctx, 31, 0x6739C8u);
    ctx->pc = 0x6739C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6739C0u;
    // 0x6739c4: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6739C0u, 0x6739C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6739C8u;
label_6739c8:
    // 0x6739c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6739c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739cc: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6739CCu;
    {
        const bool branch_taken_0x6739cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6739D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6739CCu;
        // 0x6739d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6739cc) {
            ctx->pc = 0x673A0Cu;
            goto label_673a0c;
        }
    }
    ctx->pc = 0x6739D4u;
    // 0x6739d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6739d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6739d8: 0x24a56a38  addiu       $a1, $a1, 0x6A38
    ctx->pc = 0x6739d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27192));
    // 0x6739dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6739dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6739E0u;
    SET_GPR_U32(ctx, 31, 0x6739E8u);
    ctx->pc = 0x6739E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6739E0u;
    // 0x6739e4: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6739E0u, 0x6739E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6739E8u;
label_6739e8:
    // 0x6739e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6739e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6739ec: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6739ECu;
    {
        const bool branch_taken_0x6739ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6739F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6739ECu;
        // 0x6739f0: 0x3c044d41  lui         $a0, 0x4D41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19777 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6739ec) {
            ctx->pc = 0x673A0Cu;
            goto label_673a0c;
        }
    }
    ctx->pc = 0x6739F4u;
    // 0x6739f4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x6739f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6739f8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6739f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6739fc: 0x34844554  ori         $a0, $a0, 0x4554
    ctx->pc = 0x6739fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    // 0x673a00: 0xc06abcc  jal         func_1AAF30
    ctx->pc = 0x673A00u;
    SET_GPR_U32(ctx, 31, 0x673A08u);
    ctx->pc = 0x673A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A00u;
    // 0x673a04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAF30u, 0x673A00u, 0x673A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A08u;
label_673a08:
    // 0x673a08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673a0c:
    // 0x673a0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x673A0Cu;
    {
        const bool branch_taken_0x673a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A0Cu;
        // 0x673a10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a0c) {
            ctx->pc = 0x673A30u;
            goto label_673a30;
        }
    }
    ctx->pc = 0x673A14u;
    // 0x673a14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x673a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x673a18: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673A18u;
    {
        const bool branch_taken_0x673a18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A18u;
        // 0x673a1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a18) {
            ctx->pc = 0x673A30u;
            goto label_673a30;
        }
    }
    ctx->pc = 0x673A20u;
    // 0x673a20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673A20u;
    {
        const bool branch_taken_0x673a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A20u;
        // 0x673a24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a20) {
            ctx->pc = 0x673A30u;
            goto label_673a30;
        }
    }
    ctx->pc = 0x673A28u;
    // 0x673a28: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673A28u;
    {
        const bool branch_taken_0x673a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x673A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A28u;
        // 0x673a2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a28) {
            ctx->pc = 0x673A38u;
            goto label_673a38;
        }
    }
    ctx->pc = 0x673A30u;
label_673a30:
    // 0x673a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x673a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x673a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_673a38:
    // 0x673a38: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x673A38u;
    {
        const bool branch_taken_0x673a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x673A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A38u;
        // 0x673a3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a38) {
            ctx->pc = 0x673A58u;
            goto label_673a58;
        }
    }
    ctx->pc = 0x673A40u;
    // 0x673a40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x673A40u;
    {
        const bool branch_taken_0x673a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x673A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A40u;
        // 0x673a44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a40) {
            ctx->pc = 0x673A68u;
            goto label_673a68;
        }
    }
    ctx->pc = 0x673A48u;
    // 0x673a48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x673A48u;
    SET_GPR_U32(ctx, 31, 0x673A50u);
    ctx->pc = 0x673A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A48u;
    // 0x673a4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x673A48u, 0x673A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A50u;
label_673a50:
    // 0x673a50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x673A50u;
    {
        const bool branch_taken_0x673a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A50u;
        // 0x673a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a50) {
            ctx->pc = 0x673A68u;
            goto label_673a68;
        }
    }
    ctx->pc = 0x673A58u;
label_673a58:
    // 0x673a58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673A58u;
    {
        const bool branch_taken_0x673a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x673a58) {
            ctx->pc = 0x673A68u;
            goto label_673a68;
        }
    }
    ctx->pc = 0x673A60u;
    // 0x673a60: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x673A60u;
    SET_GPR_U32(ctx, 31, 0x673A68u);
    ctx->pc = 0x673A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A60u;
    // 0x673a64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x673A60u, 0x673A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A68u;
label_673a68:
    // 0x673a68: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673A68u;
    SET_GPR_U32(ctx, 31, 0x673A70u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673A68u, 0x673A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A70u;
label_673a70:
    // 0x673a70: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x673A70u;
    {
        const bool branch_taken_0x673a70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A70u;
        // 0x673a74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a70) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673A78u;
    // 0x673a78: 0xc194600  jal         func_651800
    ctx->pc = 0x673A78u;
    SET_GPR_U32(ctx, 31, 0x673A80u);
    ctx->pc = 0x673A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A78u;
    // 0x673a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x673A78u, 0x673A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A80u;
label_673a80:
    // 0x673a80: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673A80u;
    SET_GPR_U32(ctx, 31, 0x673A88u);
    ctx->pc = 0x673A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A80u;
    // 0x673a84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673A80u, 0x673A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A88u;
label_673a88:
    // 0x673a88: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x673A88u;
    {
        const bool branch_taken_0x673a88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673A88u;
        // 0x673a8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673a88) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673A90u;
    // 0x673a90: 0xc0784cc  jal         func_1E1330
    ctx->pc = 0x673A90u;
    SET_GPR_U32(ctx, 31, 0x673A98u);
    ctx->pc = 0x1E1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1330u, 0x673A90u, 0x673A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673A98u;
label_673a98:
    // 0x673a98: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673A98u;
    SET_GPR_U32(ctx, 31, 0x673AA0u);
    ctx->pc = 0x673A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673A98u;
    // 0x673a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673A98u, 0x673AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AA0u;
label_673aa0:
    // 0x673aa0: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x673AA0u;
    {
        const bool branch_taken_0x673aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673AA0u;
        // 0x673aa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673aa0) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673AA8u;
    // 0x673aa8: 0xc06a2f4  jal         func_1A8BD0
    ctx->pc = 0x673AA8u;
    SET_GPR_U32(ctx, 31, 0x673AB0u);
    ctx->pc = 0x1A8BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BD0u, 0x673AA8u, 0x673AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AB0u;
label_673ab0:
    // 0x673ab0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673AB0u;
    SET_GPR_U32(ctx, 31, 0x673AB8u);
    ctx->pc = 0x673AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673AB0u;
    // 0x673ab4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673AB0u, 0x673AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AB8u;
label_673ab8:
    // 0x673ab8: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x673AB8u;
    {
        const bool branch_taken_0x673ab8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673AB8u;
        // 0x673abc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673ab8) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673AC0u;
    // 0x673ac0: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x673AC0u;
    SET_GPR_U32(ctx, 31, 0x673AC8u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x673AC0u, 0x673AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AC8u;
label_673ac8:
    // 0x673ac8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673AC8u;
    {
        const bool branch_taken_0x673ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x673ac8) {
            ctx->pc = 0x673ADCu;
            goto label_673adc;
        }
    }
    ctx->pc = 0x673AD0u;
    // 0x673ad0: 0xc19def8  jal         func_677BE0
    ctx->pc = 0x673AD0u;
    SET_GPR_U32(ctx, 31, 0x673AD8u);
    ctx->pc = 0x673AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673AD0u;
    // 0x673ad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677BE0u, 0x673AD0u, 0x673AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AD8u;
label_673ad8:
    // 0x673ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673adc:
    // 0x673adc: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x673ADCu;
    {
        const bool branch_taken_0x673adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673ADCu;
        // 0x673ae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673adc) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673AE4u;
    // 0x673ae4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673ae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673aec: 0x24a56a58  addiu       $a1, $a1, 0x6A58
    ctx->pc = 0x673aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27224));
    // 0x673af0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673AF0u;
    SET_GPR_U32(ctx, 31, 0x673AF8u);
    ctx->pc = 0x673AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673AF0u;
    // 0x673af4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673AF0u, 0x673AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673AF8u;
label_673af8:
    // 0x673af8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673afc: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x673AFCu;
    {
        const bool branch_taken_0x673afc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673AFCu;
        // 0x673b00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673afc) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673B04u;
    // 0x673b04: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x673b04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x673b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673b0c: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x673B0Cu;
    {
        const bool branch_taken_0x673b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x673b0c) {
            ctx->pc = 0x673BA0u;
            goto label_673ba0;
        }
    }
    ctx->pc = 0x673B14u;
    // 0x673b14: 0xc19cef8  jal         func_673BE0
    ctx->pc = 0x673B14u;
    SET_GPR_U32(ctx, 31, 0x673B1Cu);
    ctx->pc = 0x673B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673B14u;
    // 0x673b18: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x673BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673BE0u, 0x673B14u, 0x673B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B1Cu;
label_673b1c:
    // 0x673b1c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673B1Cu;
    SET_GPR_U32(ctx, 31, 0x673B24u);
    ctx->pc = 0x673B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673B1Cu;
    // 0x673b20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673B1Cu, 0x673B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B24u;
label_673b24:
    // 0x673b24: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x673B24u;
    {
        const bool branch_taken_0x673b24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B24u;
        // 0x673b28: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b24) {
            ctx->pc = 0x673B78u;
            goto label_673b78;
        }
    }
    ctx->pc = 0x673B2Cu;
    // 0x673b2c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x673B2Cu;
    SET_GPR_U32(ctx, 31, 0x673B34u);
    ctx->pc = 0x673B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673B2Cu;
    // 0x673b30: 0x27a40011  addiu       $a0, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x673B2Cu, 0x673B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B34u;
label_673b34:
    // 0x673b34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673b38: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x673B38u;
    {
        const bool branch_taken_0x673b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B38u;
        // 0x673b3c: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b38) {
            ctx->pc = 0x673B78u;
            goto label_673b78;
        }
    }
    ctx->pc = 0x673B40u;
    // 0x673b40: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x673B40u;
    {
        const bool branch_taken_0x673b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B40u;
        // 0x673b44: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b40) {
            ctx->pc = 0x673B80u;
            goto label_673b80;
        }
    }
    ctx->pc = 0x673B48u;
    // 0x673b48: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x673B48u;
    SET_GPR_U32(ctx, 31, 0x673B50u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x673B48u, 0x673B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B50u;
label_673b50:
    // 0x673b50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673B50u;
    {
        const bool branch_taken_0x673b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x673b50) {
            ctx->pc = 0x673B68u;
            goto label_673b68;
        }
    }
    ctx->pc = 0x673B58u;
    // 0x673b58: 0xc070620  jal         func_1C1880
    ctx->pc = 0x673B58u;
    SET_GPR_U32(ctx, 31, 0x673B60u);
    ctx->pc = 0x1C1880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1880u, 0x673B58u, 0x673B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B60u;
label_673b60:
    // 0x673b60: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x673B60u;
    {
        const bool branch_taken_0x673b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B60u;
        // 0x673b64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b60) {
            ctx->pc = 0x673BC0u;
            goto label_673bc0;
        }
    }
    ctx->pc = 0x673B68u;
label_673b68:
    // 0x673b68: 0xc06fff4  jal         func_1BFFD0
    ctx->pc = 0x673B68u;
    SET_GPR_U32(ctx, 31, 0x673B70u);
    ctx->pc = 0x1BFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFFD0u, 0x673B68u, 0x673B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B70u;
label_673b70:
    // 0x673b70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x673B70u;
    {
        const bool branch_taken_0x673b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B70u;
        // 0x673b74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b70) {
            ctx->pc = 0x673BC0u;
            goto label_673bc0;
        }
    }
    ctx->pc = 0x673B78u;
label_673b78:
    // 0x673b78: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673B78u;
    {
        const bool branch_taken_0x673b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x673B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B78u;
        // 0x673b7c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b78) {
            ctx->pc = 0x673BC0u;
            goto label_673bc0;
        }
    }
    ctx->pc = 0x673B80u;
label_673b80:
    // 0x673b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673b84: 0x24a56a80  addiu       $a1, $a1, 0x6A80
    ctx->pc = 0x673b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27264));
    // 0x673b88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x673b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673b8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x673b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673b90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673B90u;
    SET_GPR_U32(ctx, 31, 0x673B98u);
    ctx->pc = 0x673B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673B90u;
    // 0x673b94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673B90u, 0x673B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673B98u;
label_673b98:
    // 0x673b98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x673B98u;
    {
        const bool branch_taken_0x673b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673B98u;
        // 0x673b9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673b98) {
            ctx->pc = 0x673BC0u;
            goto label_673bc0;
        }
    }
    ctx->pc = 0x673BA0u;
label_673ba0:
    // 0x673ba0: 0xc06a992  jal         func_1AA648
    ctx->pc = 0x673BA0u;
    SET_GPR_U32(ctx, 31, 0x673BA8u);
    ctx->pc = 0x1AA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA648u, 0x673BA0u, 0x673BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673BA8u;
label_673ba8:
    // 0x673ba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673bac: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673BACu;
    {
        const bool branch_taken_0x673bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673BACu;
        // 0x673bb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673bac) {
            ctx->pc = 0x673BC4u;
            goto label_673bc4;
        }
    }
    ctx->pc = 0x673BB4u;
    // 0x673bb4: 0xc19cf64  jal         func_673D90
    ctx->pc = 0x673BB4u;
    SET_GPR_U32(ctx, 31, 0x673BBCu);
    ctx->pc = 0x673D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673D90u, 0x673BB4u, 0x673BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673BBCu;
label_673bbc:
    // 0x673bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673bc0:
    // 0x673bc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673bc4:
    // 0x673bc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x673bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x673bc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x673bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x673bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x673BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673BCCu;
        // 0x673bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673BD4u;
    // 0x673bd4: 0x0  nop
    ctx->pc = 0x673bd4u;
    // NOP
    // 0x673bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x673BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673BD8u;
        // 0x673bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673BE0u;
}
