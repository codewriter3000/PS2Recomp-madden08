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

// Function: sub_0076E7C8
// Address: 0x76e7c8 - 0x76e9f0
void sub_0076E7C8_0x76e7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076E7C8_0x76e7c8");
#endif

    switch (ctx->pc) {
        case 0x76e7dcu: goto label_76e7dc;
        case 0x76e7f4u: goto label_76e7f4;
        case 0x76e7fcu: goto label_76e7fc;
        case 0x76e804u: goto label_76e804;
        case 0x76e818u: goto label_76e818;
        case 0x76e85cu: goto label_76e85c;
        case 0x76e86cu: goto label_76e86c;
        case 0x76e884u: goto label_76e884;
        case 0x76e8a8u: goto label_76e8a8;
        case 0x76e8ccu: goto label_76e8cc;
        case 0x76e900u: goto label_76e900;
        case 0x76e918u: goto label_76e918;
        case 0x76e944u: goto label_76e944;
        case 0x76e960u: goto label_76e960;
        case 0x76e9a0u: goto label_76e9a0;
        default: break;
    }

    ctx->pc = 0x76e7c8u;

    // 0x76e7c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76e7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76e7cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76e7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76e7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76e7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76e7d4: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x76E7D4u;
    SET_GPR_U32(ctx, 31, 0x76E7DCu);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x76E7D4u, 0x76E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E7DCu;
label_76e7dc:
    // 0x76e7dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76e7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e7e0: 0x9382d2a0  lbu         $v0, -0x2D60($gp)
    ctx->pc = 0x76e7e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955680)));
    // 0x76e7e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76E7E4u;
    {
        const bool branch_taken_0x76e7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E7E4u;
        // 0x76e7e8: 0x8f82d2a4  lw          $v0, -0x2D5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e7e4) {
            ctx->pc = 0x76E808u;
            goto label_76e808;
        }
    }
    ctx->pc = 0x76E7ECu;
    // 0x76e7ec: 0xc1db97e  jal         func_76E5F8
    ctx->pc = 0x76E7ECu;
    SET_GPR_U32(ctx, 31, 0x76E7F4u);
    ctx->pc = 0x76E5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E5F8u, 0x76E7ECu, 0x76E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E7F4u;
label_76e7f4:
    // 0x76e7f4: 0xc157bb4  jal         func_55EED0
    ctx->pc = 0x76E7F4u;
    SET_GPR_U32(ctx, 31, 0x76E7FCu);
    ctx->pc = 0x55EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EED0u, 0x76E7F4u, 0x76E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E7FCu;
label_76e7fc:
    // 0x76e7fc: 0xc20493c  jal         func_8124F0
    ctx->pc = 0x76E7FCu;
    SET_GPR_U32(ctx, 31, 0x76E804u);
    ctx->pc = 0x76E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E7FCu;
    // 0x76e800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8124F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8124F0u, 0x76E7FCu, 0x76E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E804u;
label_76e804:
    // 0x76e804: 0x8f82d2a4  lw          $v0, -0x2D5C($gp)
    ctx->pc = 0x76e804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955684)));
label_76e808:
    // 0x76e808: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E808u;
    {
        const bool branch_taken_0x76e808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x76e808) {
            ctx->pc = 0x76E80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E808u;
            // 0x76e80c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E820u;
            goto label_76e820;
        }
    }
    ctx->pc = 0x76E810u;
    // 0x76e810: 0xc1db99e  jal         func_76E678
    ctx->pc = 0x76E810u;
    SET_GPR_U32(ctx, 31, 0x76E818u);
    ctx->pc = 0x76E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E810u;
    // 0x76e814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76E678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E678u, 0x76E810u, 0x76E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E818u;
label_76e818:
    // 0x76e818: 0xaf90d2a4  sw          $s0, -0x2D5C($gp)
    ctx->pc = 0x76e818u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955684), GPR_U32(ctx, 16));
    // 0x76e81c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76e81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_76e820:
    // 0x76e820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76e820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76e824: 0x3e00008  jr          $ra
    ctx->pc = 0x76E824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E824u;
        // 0x76e828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E82Cu;
    // 0x76e82c: 0x0  nop
    ctx->pc = 0x76e82cu;
    // NOP
    // 0x76e830: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76e834: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76e834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76e838: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76e83c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76e83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76e840: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76e840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76e844: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76e848: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76e848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76e84c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x76e84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x76e850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76e850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76e854: 0xc162a92  jal         func_58AA48
    ctx->pc = 0x76E854u;
    SET_GPR_U32(ctx, 31, 0x76E85Cu);
    ctx->pc = 0x58AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA48u, 0x76E854u, 0x76E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E85Cu;
label_76e85c:
    // 0x76e85c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x76E85Cu;
    {
        const bool branch_taken_0x76e85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E85Cu;
        // 0x76e860: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e85c) {
            ctx->pc = 0x76E9CCu;
            goto label_76e9cc;
        }
    }
    ctx->pc = 0x76E864u;
    // 0x76e864: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x76E864u;
    SET_GPR_U32(ctx, 31, 0x76E86Cu);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x76E864u, 0x76E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E86Cu;
label_76e86c:
    // 0x76e86c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x76e86cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e870: 0x9382d27b  lbu         $v0, -0x2D85($gp)
    ctx->pc = 0x76e870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955643)));
    // 0x76e874: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E874u;
    {
        const bool branch_taken_0x76e874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E874u;
        // 0x76e878: 0x8f82d298  lw          $v0, -0x2D68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e874) {
            ctx->pc = 0x76E88Cu;
            goto label_76e88c;
        }
    }
    ctx->pc = 0x76E87Cu;
    // 0x76e87c: 0xc1db274  jal         func_76C9D0
    ctx->pc = 0x76E87Cu;
    SET_GPR_U32(ctx, 31, 0x76E884u);
    ctx->pc = 0x76C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C9D0u, 0x76E87Cu, 0x76E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E884u;
label_76e884:
    // 0x76e884: 0xa380d27b  sb          $zero, -0x2D85($gp)
    ctx->pc = 0x76e884u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955643), (uint8_t)GPR_U32(ctx, 0));
    // 0x76e888: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76e888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
label_76e88c:
    // 0x76e88c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x76e88cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e890: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x76E890u;
    {
        const bool branch_taken_0x76e890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E890u;
        // 0x76e894: 0x3c160094  lui         $s6, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e890) {
            ctx->pc = 0x76E930u;
            goto label_76e930;
        }
    }
    ctx->pc = 0x76E898u;
    // 0x76e898: 0x26c2d5c8  addiu       $v0, $s6, -0x2A38
    ctx->pc = 0x76e898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956488));
    // 0x76e89c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76e89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e8a0: 0x2455000c  addiu       $s5, $v0, 0xC
    ctx->pc = 0x76e8a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x76e8a4: 0x0  nop
    ctx->pc = 0x76e8a4u;
    // NOP
label_76e8a8:
    // 0x76e8a8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x76e8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x76e8ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x76e8acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e8b0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x76e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76e8b4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x76e8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x76e8b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76e8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e8bc: 0x92280031  lbu         $t0, 0x31($s1)
    ctx->pc = 0x76e8bcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    // 0x76e8c0: 0x92290030  lbu         $t1, 0x30($s1)
    ctx->pc = 0x76e8c0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x76e8c4: 0xc1db6cc  jal         func_76DB30
    ctx->pc = 0x76E8C4u;
    SET_GPR_U32(ctx, 31, 0x76E8CCu);
    ctx->pc = 0x76E8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E8C4u;
    // 0x76e8c8: 0x8e120da0  lw          $s2, 0xDA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76DB30u, 0x76E8C4u, 0x76E8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E8CCu;
label_76e8cc:
    // 0x76e8cc: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x76e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x76e8d0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e8d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E8D4u;
    {
        const bool branch_taken_0x76e8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E8D4u;
        // 0x76e8d8: 0x260601e4  addiu       $a2, $s0, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e8d4) {
            ctx->pc = 0x76E8F0u;
            goto label_76e8f0;
        }
    }
    ctx->pc = 0x76E8DCu;
    // 0x76e8dc: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x76e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x76e8e0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e8e4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x76E8E4u;
    {
        const bool branch_taken_0x76e8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E8E4u;
        // 0x76e8e8: 0x8f82d298  lw          $v0, -0x2D68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e8e4) {
            ctx->pc = 0x76E91Cu;
            goto label_76e91c;
        }
    }
    ctx->pc = 0x76E8ECu;
    // 0x76e8ec: 0x260601e4  addiu       $a2, $s0, 0x1E4
    ctx->pc = 0x76e8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
label_76e8f0:
    // 0x76e8f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76e8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e8f4: 0x260501c8  addiu       $a1, $s0, 0x1C8
    ctx->pc = 0x76e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x76e8f8: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E8F8u;
    SET_GPR_U32(ctx, 31, 0x76E900u);
    ctx->pc = 0x76E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E8F8u;
    // 0x76e8fc: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E8F8u, 0x76E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E900u;
label_76e900:
    // 0x76e900: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E900u;
    {
        const bool branch_taken_0x76e900 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E900u;
        // 0x76e904: 0x26460014  addiu       $a2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e900) {
            ctx->pc = 0x76E918u;
            goto label_76e918;
        }
    }
    ctx->pc = 0x76E908u;
    // 0x76e908: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76e908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76e90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e910: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E910u;
    SET_GPR_U32(ctx, 31, 0x76E918u);
    ctx->pc = 0x76E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E910u;
    // 0x76e914: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E910u, 0x76E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E918u;
label_76e918:
    // 0x76e918: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76e918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
label_76e91c:
    // 0x76e91c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x76e91cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x76e920: 0x26b50034  addiu       $s5, $s5, 0x34
    ctx->pc = 0x76e920u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x76e924: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x76e924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76e928: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x76E928u;
    {
        const bool branch_taken_0x76e928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E928u;
        // 0x76e92c: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e928) {
            ctx->pc = 0x76E8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e8a8;
        }
    }
    ctx->pc = 0x76E930u;
label_76e930:
    // 0x76e930: 0x26d3d5c8  addiu       $s3, $s6, -0x2A38
    ctx->pc = 0x76e930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956488));
    // 0x76e934: 0x8f86d298  lw          $a2, -0x2D68($gp)
    ctx->pc = 0x76e934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76e938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e93c: 0xc1db8ca  jal         func_76E328
    ctx->pc = 0x76E93Cu;
    SET_GPR_U32(ctx, 31, 0x76E944u);
    ctx->pc = 0x76E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E93Cu;
    // 0x76e940: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76E328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E328u, 0x76E93Cu, 0x76E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E944u;
label_76e944:
    // 0x76e944: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76e944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76e948: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x76E948u;
    {
        const bool branch_taken_0x76e948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E948u;
        // 0x76e94c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e948) {
            ctx->pc = 0x76E9C8u;
            goto label_76e9c8;
        }
    }
    ctx->pc = 0x76E950u;
    // 0x76e950: 0x3c12fffe  lui         $s2, 0xFFFE
    ctx->pc = 0x76e950u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65534 << 16));
    // 0x76e954: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x76e954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e958: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x76e958u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x76e95c: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x76e95cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_76e960:
    // 0x76e960: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x76e960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e964: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e968: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E968u;
    {
        const bool branch_taken_0x76e968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76e968) {
            ctx->pc = 0x76E96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E968u;
            // 0x76e96c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E984u;
            goto label_76e984;
        }
    }
    ctx->pc = 0x76E970u;
    // 0x76e970: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x76e970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x76e974: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e978: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76E978u;
    {
        const bool branch_taken_0x76e978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E978u;
        // 0x76e97c: 0x8f82d298  lw          $v0, -0x2D68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e978) {
            ctx->pc = 0x76E9B4u;
            goto label_76e9b4;
        }
    }
    ctx->pc = 0x76E980u;
    // 0x76e980: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x76e980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_76e984:
    // 0x76e984: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76e984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e988: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x76e988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76e98c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x76e98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e990: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x76e990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x76e994: 0x92090031  lbu         $t1, 0x31($s0)
    ctx->pc = 0x76e994u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x76e998: 0xc1db342  jal         func_76CD08
    ctx->pc = 0x76E998u;
    SET_GPR_U32(ctx, 31, 0x76E9A0u);
    ctx->pc = 0x76E99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E998u;
    // 0x76e99c: 0x920a0030  lbu         $t2, 0x30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CD08u, 0x76E998u, 0x76E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E9A0u;
label_76e9a0:
    // 0x76e9a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x76e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76e9a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x76e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x76e9a8: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x76e9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x76e9ac: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x76e9acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x76e9b0: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
label_76e9b4:
    // 0x76e9b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x76e9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x76e9b8: 0x26730034  addiu       $s3, $s3, 0x34
    ctx->pc = 0x76e9b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x76e9bc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x76e9bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76e9c0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x76E9C0u;
    {
        const bool branch_taken_0x76e9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E9C0u;
        // 0x76e9c4: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e9c0) {
            ctx->pc = 0x76E960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e960;
        }
    }
    ctx->pc = 0x76E9C8u;
label_76e9c8:
    // 0x76e9c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76e9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_76e9cc:
    // 0x76e9cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76e9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76e9d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76e9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76e9d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76e9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76e9d8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76e9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76e9dc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76e9dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76e9e0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x76e9e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76e9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76e9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76e9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x76E9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E9E8u;
        // 0x76e9ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E9F0u;
}
