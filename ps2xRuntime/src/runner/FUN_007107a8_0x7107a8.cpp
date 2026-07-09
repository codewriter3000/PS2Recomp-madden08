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

// Function: FUN_007107a8
// Address: 0x7107a8 - 0x710880
void FUN_007107a8_0x7107a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007107a8_0x7107a8");
#endif

    switch (ctx->pc) {
        case 0x710824u: goto label_710824;
        case 0x710840u: goto label_710840;
        case 0x710850u: goto label_710850;
        case 0x710868u: goto label_710868;
        default: break;
    }

    ctx->pc = 0x7107a8u;

    // 0x7107a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7107a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7107ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7107acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7107b0: 0x8c842bd4  lw          $a0, 0x2BD4($a0)
    ctx->pc = 0x7107b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BD4u));
    // 0x7107b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7107b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7107b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7107b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7107bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7107bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7107c0: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7107C0u;
    {
        const bool branch_taken_0x7107c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7107C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7107C0u;
        // 0x7107c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7107c0) {
            ctx->pc = 0x710868u;
            goto label_710868;
        }
    }
    ctx->pc = 0x7107C8u;
    // 0x7107c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7107c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7107cc: 0x8c422bd0  lw          $v0, 0x2BD0($v0)
    ctx->pc = 0x7107ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD0u));
    // 0x7107d0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7107D0u;
    {
        const bool branch_taken_0x7107d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7107D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7107D0u;
        // 0x7107d4: 0x9382cbcc  lbu         $v0, -0x3434($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7107d0) {
            ctx->pc = 0x710868u;
            goto label_710868;
        }
    }
    ctx->pc = 0x7107D8u;
    // 0x7107d8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7107D8u;
    {
        const bool branch_taken_0x7107d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7107DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7107D8u;
        // 0x7107dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7107d8) {
            ctx->pc = 0x71086Cu;
            goto label_71086c;
        }
    }
    ctx->pc = 0x7107E0u;
    // 0x7107e0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x7107e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x7107e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7107e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7107e8: 0x8e238738  lw          $v1, -0x78C8($s1)
    ctx->pc = 0x7107e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938738u));
    // 0x7107ec: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7107ECu;
    {
        const bool branch_taken_0x7107ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7107F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7107ECu;
        // 0x7107f0: 0x26328738  addiu       $s2, $s1, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7107ec) {
            ctx->pc = 0x71086Cu;
            goto label_71086c;
        }
    }
    ctx->pc = 0x7107F4u;
    // 0x7107f4: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x7107f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7107f8: 0x1070001b  beq         $v1, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7107F8u;
    {
        const bool branch_taken_0x7107f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x7107FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7107F8u;
        // 0x7107fc: 0x8f82545c  lw          $v0, 0x545C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7107f8) {
            ctx->pc = 0x710868u;
            goto label_710868;
        }
    }
    ctx->pc = 0x710800u;
    // 0x710800: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710804: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x710804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x710808: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710808u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x71080c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x71080Cu;
    {
        const bool branch_taken_0x71080c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71080Cu;
        // 0x710810: 0x9382cbd4  lbu         $v0, -0x342C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71080c) {
            ctx->pc = 0x710848u;
            goto label_710848;
        }
    }
    ctx->pc = 0x710814u;
    // 0x710814: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x710814u;
    {
        const bool branch_taken_0x710814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710814) {
            ctx->pc = 0x710818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710814u;
            // 0x710818: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71086Cu;
            goto label_71086c;
        }
    }
    ctx->pc = 0x71081Cu;
    // 0x71081c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x71081Cu;
    SET_GPR_U32(ctx, 31, 0x710824u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x71081Cu, 0x710824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710824u;
label_710824:
    // 0x710824: 0x2442ff79  addiu       $v0, $v0, -0x87
    ctx->pc = 0x710824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967161));
    // 0x710828: 0xae308738  sw          $s0, -0x78C8($s1)
    ctx->pc = 0x710828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 16));
    // 0x71082c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x71082cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x710830: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x710830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x710834: 0x240502ee  addiu       $a1, $zero, 0x2EE
    ctx->pc = 0x710834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x710838: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x710838u;
    SET_GPR_U32(ctx, 31, 0x710840u);
    ctx->pc = 0x71083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710838u;
    // 0x71083c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x710838u, 0x710840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710840u;
label_710840:
    // 0x710840: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x710840u;
    {
        const bool branch_taken_0x710840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710840u;
        // 0x710844: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710840) {
            ctx->pc = 0x71086Cu;
            goto label_71086c;
        }
    }
    ctx->pc = 0x710848u;
label_710848:
    // 0x710848: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710848u;
    SET_GPR_U32(ctx, 31, 0x710850u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710848u, 0x710850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710850u;
label_710850:
    // 0x710850: 0x2442ff79  addiu       $v0, $v0, -0x87
    ctx->pc = 0x710850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967161));
    // 0x710854: 0xae308738  sw          $s0, -0x78C8($s1)
    ctx->pc = 0x710854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294936376), GPR_U32(ctx, 16));
    // 0x710858: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x710858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x71085c: 0x240402ee  addiu       $a0, $zero, 0x2EE
    ctx->pc = 0x71085cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x710860: 0xc1d330a  jal         func_74CC28
    ctx->pc = 0x710860u;
    SET_GPR_U32(ctx, 31, 0x710868u);
    ctx->pc = 0x710864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710860u;
    // 0x710864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC28u, 0x710860u, 0x710868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710868u;
label_710868:
    // 0x710868: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x710868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71086c:
    // 0x71086c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x71086cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x710870: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x710870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710878: 0x3e00008  jr          $ra
    ctx->pc = 0x710878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710878u;
        // 0x71087c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710880u;
}
