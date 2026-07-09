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

// Function: sub_0032B738
// Address: 0x32b738 - 0x32b840
void sub_0032B738_0x32b738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B738_0x32b738");
#endif

    switch (ctx->pc) {
        case 0x32b778u: goto label_32b778;
        case 0x32b794u: goto label_32b794;
        case 0x32b7a8u: goto label_32b7a8;
        case 0x32b7bcu: goto label_32b7bc;
        case 0x32b7c4u: goto label_32b7c4;
        case 0x32b7d0u: goto label_32b7d0;
        case 0x32b7e4u: goto label_32b7e4;
        case 0x32b7f4u: goto label_32b7f4;
        case 0x32b808u: goto label_32b808;
        case 0x32b818u: goto label_32b818;
        default: break;
    }

    ctx->pc = 0x32b738u;

    // 0x32b738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32b738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32b73c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x32b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x32b740: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32b740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32b744: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32b744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x32b748: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32b748u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b74c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32b74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x32b750: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x32b750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b754: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32b754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x32b758: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32b758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b75c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32b75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x32b760: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x32b760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b764: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32b764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x32b768: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x32b768u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b76c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32b76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32b770: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x32B770u;
    SET_GPR_U32(ctx, 31, 0x32B778u);
    ctx->pc = 0x32B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B770u;
    // 0x32b774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32B770u, 0x32B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B778u;
label_32b778:
    // 0x32b778: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x32b778u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    // 0x32b77c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32b77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b780: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x32b780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b788: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32b788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b78c: 0xc0caf48  jal         func_32BD20
    ctx->pc = 0x32B78Cu;
    SET_GPR_U32(ctx, 31, 0x32B794u);
    ctx->pc = 0x32B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B78Cu;
    // 0x32b790: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BD20u, 0x32B78Cu, 0x32B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B794u;
label_32b794:
    // 0x32b794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32b794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b798: 0x8ea22f50  lw          $v0, 0x2F50($s5)
    ctx->pc = 0x32b798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12112)));
    // 0x32b79c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32b79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7a0: 0xc0cba72  jal         func_32E9C8
    ctx->pc = 0x32B7A0u;
    SET_GPR_U32(ctx, 31, 0x32B7A8u);
    ctx->pc = 0x32B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7A0u;
    // 0x32b7a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C8u, 0x32B7A0u, 0x32B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7A8u;
label_32b7a8:
    // 0x32b7a8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x32b7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32b7ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B7ACu;
    {
        const bool branch_taken_0x32b7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B7ACu;
        // 0x32b7b0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b7ac) {
            ctx->pc = 0x32B7BCu;
            goto label_32b7bc;
        }
    }
    ctx->pc = 0x32B7B4u;
    // 0x32b7b4: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x32B7B4u;
    SET_GPR_U32(ctx, 31, 0x32B7BCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32B7B4u, 0x32B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7BCu;
label_32b7bc:
    // 0x32b7bc: 0xc0cafa2  jal         func_32BE88
    ctx->pc = 0x32B7BCu;
    SET_GPR_U32(ctx, 31, 0x32B7C4u);
    ctx->pc = 0x32B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7BCu;
    // 0x32b7c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE88u, 0x32B7BCu, 0x32B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7C4u;
label_32b7c4:
    // 0x32b7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32b7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7c8: 0xc0cafa4  jal         func_32BE90
    ctx->pc = 0x32B7C8u;
    SET_GPR_U32(ctx, 31, 0x32B7D0u);
    ctx->pc = 0x32B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7C8u;
    // 0x32b7cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE90u, 0x32B7C8u, 0x32B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7D0u;
label_32b7d0:
    // 0x32b7d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32b7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32b7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32b7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7dc: 0xc0b5924  jal         func_2D6490
    ctx->pc = 0x32B7DCu;
    SET_GPR_U32(ctx, 31, 0x32B7E4u);
    ctx->pc = 0x32B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7DCu;
    // 0x32b7e0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6490u, 0x32B7DCu, 0x32B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7E4u;
label_32b7e4:
    // 0x32b7e4: 0x8ea22f50  lw          $v0, 0x2F50($s5)
    ctx->pc = 0x32b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12112)));
    // 0x32b7e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32b7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b7ec: 0xc0cba72  jal         func_32E9C8
    ctx->pc = 0x32B7ECu;
    SET_GPR_U32(ctx, 31, 0x32B7F4u);
    ctx->pc = 0x32B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7ECu;
    // 0x32b7f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C8u, 0x32B7ECu, 0x32B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7F4u;
label_32b7f4:
    // 0x32b7f4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x32b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32b7f8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32B7F8u;
    {
        const bool branch_taken_0x32b7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B7F8u;
        // 0x32b7fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b7f8) {
            ctx->pc = 0x32B81Cu;
            goto label_32b81c;
        }
    }
    ctx->pc = 0x32B800u;
    // 0x32b800: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x32B800u;
    SET_GPR_U32(ctx, 31, 0x32B808u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32B800u, 0x32B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B808u;
label_32b808:
    // 0x32b808: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B808u;
    {
        const bool branch_taken_0x32b808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B808u;
        // 0x32b80c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b808) {
            ctx->pc = 0x32B81Cu;
            goto label_32b81c;
        }
    }
    ctx->pc = 0x32B810u;
    // 0x32b810: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x32B810u;
    SET_GPR_U32(ctx, 31, 0x32B818u);
    ctx->pc = 0x32B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B810u;
    // 0x32b814: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32B810u, 0x32B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B818u;
label_32b818:
    // 0x32b818: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32b818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32b81c:
    // 0x32b81c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32b81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32b820: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32b820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32b824: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32b824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32b828: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32b828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32b82c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x32b82cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32b830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b834: 0x3e00008  jr          $ra
    ctx->pc = 0x32B834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B834u;
        // 0x32b838: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B83Cu;
    // 0x32b83c: 0x0  nop
    ctx->pc = 0x32b83cu;
    // NOP
}
