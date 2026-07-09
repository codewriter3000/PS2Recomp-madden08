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

// Function: sub_0072E7A0
// Address: 0x72e7a0 - 0x72e8c0
void sub_0072E7A0_0x72e7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072E7A0_0x72e7a0");
#endif

    switch (ctx->pc) {
        case 0x72e7bcu: goto label_72e7bc;
        default: break;
    }

    ctx->pc = 0x72e7a0u;

    // 0x72e7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72e7a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72e7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72e7a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72e7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e7ac: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x72E7ACu;
    {
        const bool branch_taken_0x72e7ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E7ACu;
        // 0x72e7b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e7ac) {
            ctx->pc = 0x72E8ACu;
            goto label_72e8ac;
        }
    }
    ctx->pc = 0x72E7B4u;
    // 0x72e7b4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72E7B4u;
    SET_GPR_U32(ctx, 31, 0x72E7BCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72E7B4u, 0x72E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E7BCu;
label_72e7bc:
    // 0x72e7bc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x72e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x72e7c0: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x72e7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x72e7c4: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x72E7C4u;
    {
        const bool branch_taken_0x72e7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E7C4u;
        // 0x72e7c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e7c4) {
            ctx->pc = 0x72E8A0u;
            goto label_72e8a0;
        }
    }
    ctx->pc = 0x72E7CCu;
    // 0x72e7cc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x72e7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x72e7d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72e7d4: 0x244293c0  addiu       $v0, $v0, -0x6C40
    ctx->pc = 0x72e7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939584));
    // 0x72e7d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72e7dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72e7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72e7e0: 0x800008  jr          $a0
    ctx->pc = 0x72E7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72E7E8u: goto label_72e7e8;
            case 0x72E7F0u: goto label_72e7f0;
            case 0x72E7F8u: goto label_72e7f8;
            case 0x72E800u: goto label_72e800;
            case 0x72E808u: goto label_72e808;
            case 0x72E810u: goto label_72e810;
            case 0x72E818u: goto label_72e818;
            case 0x72E820u: goto label_72e820;
            case 0x72E828u: goto label_72e828;
            case 0x72E830u: goto label_72e830;
            case 0x72E838u: goto label_72e838;
            case 0x72E840u: goto label_72e840;
            case 0x72E848u: goto label_72e848;
            case 0x72E850u: goto label_72e850;
            case 0x72E858u: goto label_72e858;
            case 0x72E860u: goto label_72e860;
            case 0x72E868u: goto label_72e868;
            case 0x72E870u: goto label_72e870;
            case 0x72E878u: goto label_72e878;
            case 0x72E880u: goto label_72e880;
            case 0x72E888u: goto label_72e888;
            case 0x72E890u: goto label_72e890;
            case 0x72E898u: goto label_72e898;
            case 0x72E8A0u: goto label_72e8a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E7E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72E7E8u;
label_72e7e8:
    // 0x72e7e8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x72E7E8u;
    {
        const bool branch_taken_0x72e7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E7E8u;
        // 0x72e7ec: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e7e8) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E7F0u;
label_72e7f0:
    // 0x72e7f0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x72E7F0u;
    {
        const bool branch_taken_0x72e7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E7F0u;
        // 0x72e7f4: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e7f0) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E7F8u;
label_72e7f8:
    // 0x72e7f8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x72E7F8u;
    {
        const bool branch_taken_0x72e7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E7F8u;
        // 0x72e7fc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e7f8) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E800u;
label_72e800:
    // 0x72e800: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x72E800u;
    {
        const bool branch_taken_0x72e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E800u;
        // 0x72e804: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e800) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E808u;
label_72e808:
    // 0x72e808: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x72E808u;
    {
        const bool branch_taken_0x72e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E808u;
        // 0x72e80c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e808) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E810u;
label_72e810:
    // 0x72e810: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x72E810u;
    {
        const bool branch_taken_0x72e810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E810u;
        // 0x72e814: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e810) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E818u;
label_72e818:
    // 0x72e818: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x72E818u;
    {
        const bool branch_taken_0x72e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E818u;
        // 0x72e81c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e818) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E820u;
label_72e820:
    // 0x72e820: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x72E820u;
    {
        const bool branch_taken_0x72e820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E820u;
        // 0x72e824: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e820) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E828u;
label_72e828:
    // 0x72e828: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x72E828u;
    {
        const bool branch_taken_0x72e828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E828u;
        // 0x72e82c: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e828) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E830u;
label_72e830:
    // 0x72e830: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x72E830u;
    {
        const bool branch_taken_0x72e830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E830u;
        // 0x72e834: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e830) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E838u;
label_72e838:
    // 0x72e838: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x72E838u;
    {
        const bool branch_taken_0x72e838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E838u;
        // 0x72e83c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e838) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E840u;
label_72e840:
    // 0x72e840: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72E840u;
    {
        const bool branch_taken_0x72e840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E840u;
        // 0x72e844: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e840) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E848u;
label_72e848:
    // 0x72e848: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x72E848u;
    {
        const bool branch_taken_0x72e848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E848u;
        // 0x72e84c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e848) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E850u;
label_72e850:
    // 0x72e850: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72E850u;
    {
        const bool branch_taken_0x72e850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E850u;
        // 0x72e854: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e850) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E858u;
label_72e858:
    // 0x72e858: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72E858u;
    {
        const bool branch_taken_0x72e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E858u;
        // 0x72e85c: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e858) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E860u;
label_72e860:
    // 0x72e860: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72E860u;
    {
        const bool branch_taken_0x72e860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E860u;
        // 0x72e864: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e860) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E868u;
label_72e868:
    // 0x72e868: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72E868u;
    {
        const bool branch_taken_0x72e868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E868u;
        // 0x72e86c: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e868) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E870u;
label_72e870:
    // 0x72e870: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72E870u;
    {
        const bool branch_taken_0x72e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E870u;
        // 0x72e874: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e870) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E878u;
label_72e878:
    // 0x72e878: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72E878u;
    {
        const bool branch_taken_0x72e878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E878u;
        // 0x72e87c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e878) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E880u;
label_72e880:
    // 0x72e880: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72E880u;
    {
        const bool branch_taken_0x72e880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E880u;
        // 0x72e884: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e880) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E888u;
label_72e888:
    // 0x72e888: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72E888u;
    {
        const bool branch_taken_0x72e888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E888u;
        // 0x72e88c: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e888) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E890u;
label_72e890:
    // 0x72e890: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E890u;
    {
        const bool branch_taken_0x72e890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E890u;
        // 0x72e894: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e890) {
            ctx->pc = 0x72E89Cu;
            goto label_72e89c;
        }
    }
    ctx->pc = 0x72E898u;
label_72e898:
    // 0x72e898: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x72e898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_72e89c:
    // 0x72e89c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72e8a0:
    // 0x72e8a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72e8a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x72e8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x72e8a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72e8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72e8ac:
    // 0x72e8ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72e8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72e8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72e8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72e8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x72E8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E8B4u;
        // 0x72e8b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E8BCu;
    // 0x72e8bc: 0x0  nop
    ctx->pc = 0x72e8bcu;
    // NOP
}
