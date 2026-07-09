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

// Function: sub_0032D7F8
// Address: 0x32d7f8 - 0x32d8e0
void sub_0032D7F8_0x32d7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D7F8_0x32d7f8");
#endif

    switch (ctx->pc) {
        case 0x32d7f8u: goto label_32d7f8;
        case 0x32d7fcu: goto label_32d7fc;
        case 0x32d800u: goto label_32d800;
        case 0x32d804u: goto label_32d804;
        case 0x32d808u: goto label_32d808;
        case 0x32d80cu: goto label_32d80c;
        case 0x32d810u: goto label_32d810;
        case 0x32d814u: goto label_32d814;
        case 0x32d818u: goto label_32d818;
        case 0x32d81cu: goto label_32d81c;
        case 0x32d820u: goto label_32d820;
        case 0x32d824u: goto label_32d824;
        case 0x32d828u: goto label_32d828;
        case 0x32d82cu: goto label_32d82c;
        case 0x32d830u: goto label_32d830;
        case 0x32d834u: goto label_32d834;
        case 0x32d838u: goto label_32d838;
        case 0x32d83cu: goto label_32d83c;
        case 0x32d840u: goto label_32d840;
        case 0x32d844u: goto label_32d844;
        case 0x32d848u: goto label_32d848;
        case 0x32d84cu: goto label_32d84c;
        case 0x32d850u: goto label_32d850;
        case 0x32d854u: goto label_32d854;
        case 0x32d858u: goto label_32d858;
        case 0x32d85cu: goto label_32d85c;
        case 0x32d860u: goto label_32d860;
        case 0x32d864u: goto label_32d864;
        case 0x32d868u: goto label_32d868;
        case 0x32d86cu: goto label_32d86c;
        case 0x32d870u: goto label_32d870;
        case 0x32d874u: goto label_32d874;
        case 0x32d878u: goto label_32d878;
        case 0x32d87cu: goto label_32d87c;
        case 0x32d880u: goto label_32d880;
        case 0x32d884u: goto label_32d884;
        case 0x32d888u: goto label_32d888;
        case 0x32d88cu: goto label_32d88c;
        case 0x32d890u: goto label_32d890;
        case 0x32d894u: goto label_32d894;
        case 0x32d898u: goto label_32d898;
        case 0x32d89cu: goto label_32d89c;
        case 0x32d8a0u: goto label_32d8a0;
        case 0x32d8a4u: goto label_32d8a4;
        case 0x32d8a8u: goto label_32d8a8;
        case 0x32d8acu: goto label_32d8ac;
        case 0x32d8b0u: goto label_32d8b0;
        case 0x32d8b4u: goto label_32d8b4;
        case 0x32d8b8u: goto label_32d8b8;
        case 0x32d8bcu: goto label_32d8bc;
        case 0x32d8c0u: goto label_32d8c0;
        case 0x32d8c4u: goto label_32d8c4;
        case 0x32d8c8u: goto label_32d8c8;
        case 0x32d8ccu: goto label_32d8cc;
        case 0x32d8d0u: goto label_32d8d0;
        case 0x32d8d4u: goto label_32d8d4;
        case 0x32d8d8u: goto label_32d8d8;
        case 0x32d8dcu: goto label_32d8dc;
        default: break;
    }

    ctx->pc = 0x32d7f8u;

label_32d7f8:
    // 0x32d7f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_32d7fc:
    // 0x32d7fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_32d800:
    // 0x32d800: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_32d804:
    // 0x32d804: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32d804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32d808:
    // 0x32d808: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32d808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_32d80c:
    // 0x32d80c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x32d80cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_32d810:
    // 0x32d810: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32d810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_32d814:
    // 0x32d814: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32d814u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32d818:
    // 0x32d818: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32d818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_32d81c:
    // 0x32d81c: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_32d820:
    if (ctx->pc == 0x32D820u) {
        ctx->pc = 0x32D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D81Cu;
        // 0x32d820: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D824u;
        goto label_32d824;
    }
    ctx->pc = 0x32D81Cu;
    {
        const bool branch_taken_0x32d81c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D81Cu;
        // 0x32d820: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d81c) {
            ctx->pc = 0x32D884u;
            goto label_32d884;
        }
    }
    ctx->pc = 0x32D824u;
label_32d824:
    // 0x32d824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32d824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d828:
    // 0x32d828: 0xc1f878c  jal         func_7E1E30
label_32d82c:
    if (ctx->pc == 0x32D82Cu) {
        ctx->pc = 0x32D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D828u;
        // 0x32d82c: 0x1388c0  sll         $s1, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D830u;
        goto label_32d830;
    }
    ctx->pc = 0x32D828u;
    SET_GPR_U32(ctx, 31, 0x32D830u);
    ctx->pc = 0x32D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D828u;
    // 0x32d82c: 0x1388c0  sll         $s1, $s3, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x32D828u, 0x32D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D830u;
label_32d830:
    // 0x32d830: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x32d830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_32d834:
    // 0x32d834: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x32d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_32d838:
    // 0x32d838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32d838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d83c:
    // 0x32d83c: 0xc1f2012  jal         func_7C8048
label_32d840:
    if (ctx->pc == 0x32D840u) {
        ctx->pc = 0x32D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D83Cu;
        // 0x32d840: 0x2308021  addu        $s0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D844u;
        goto label_32d844;
    }
    ctx->pc = 0x32D83Cu;
    SET_GPR_U32(ctx, 31, 0x32D844u);
    ctx->pc = 0x32D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D83Cu;
    // 0x32d840: 0x2308021  addu        $s0, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32D83Cu, 0x32D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D844u;
label_32d844:
    // 0x32d844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32d844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32d848:
    // 0x32d848: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32d848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d84c:
    // 0x32d84c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32d84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d850:
    // 0x32d850: 0xc0ccb7c  jal         func_332DF0
label_32d854:
    if (ctx->pc == 0x32D854u) {
        ctx->pc = 0x32D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D850u;
        // 0x32d854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D858u;
        goto label_32d858;
    }
    ctx->pc = 0x32D850u;
    SET_GPR_U32(ctx, 31, 0x32D858u);
    ctx->pc = 0x32D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D850u;
    // 0x32d854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332DF0u, 0x32D850u, 0x32D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D858u;
label_32d858:
    // 0x32d858: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32d858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_32d85c:
    // 0x32d85c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32d85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32d860:
    // 0x32d860: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x32d860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_32d864:
    // 0x32d864: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x32d864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_32d868:
    // 0x32d868: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x32d868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_32d86c:
    // 0x32d86c: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x32d86cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_32d870:
    // 0x32d870: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x32d870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_32d874:
    // 0x32d874: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x32d874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_32d878:
    // 0x32d878: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x32d878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_32d87c:
    // 0x32d87c: 0x60f809  jalr        $v1
label_32d880:
    if (ctx->pc == 0x32D880u) {
        ctx->pc = 0x32D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D87Cu;
        // 0x32d880: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D884u;
        goto label_32d884;
    }
    ctx->pc = 0x32D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32D884u);
        ctx->pc = 0x32D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D87Cu;
        // 0x32d880: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D87Cu, 0x32D884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32D884u;
label_32d884:
    // 0x32d884: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32d884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32d888:
    // 0x32d888: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32d888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32d88c:
    // 0x32d88c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32d88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32d890:
    // 0x32d890: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32d890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32d894:
    // 0x32d894: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32d894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32d898:
    // 0x32d898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32d89c:
    // 0x32d89c: 0x3e00008  jr          $ra
label_32d8a0:
    if (ctx->pc == 0x32D8A0u) {
        ctx->pc = 0x32D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D89Cu;
        // 0x32d8a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D8A4u;
        goto label_32d8a4;
    }
    ctx->pc = 0x32D89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D89Cu;
        // 0x32d8a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D8A4u;
label_32d8a4:
    // 0x32d8a4: 0x0  nop
    ctx->pc = 0x32d8a4u;
    // NOP
label_32d8a8:
    // 0x32d8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32d8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32d8ac:
    // 0x32d8ac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x32d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_32d8b0:
    // 0x32d8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32d8b4:
    // 0x32d8b4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x32d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_32d8b8:
    // 0x32d8b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_32d8bc:
    // 0x32d8bc: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x32d8bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_32d8c0:
    // 0x32d8c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32d8c4:
    if (ctx->pc == 0x32D8C4u) {
        ctx->pc = 0x32D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8C0u;
        // 0x32d8c4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D8C8u;
        goto label_32d8c8;
    }
    ctx->pc = 0x32D8C0u;
    {
        const bool branch_taken_0x32d8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8C0u;
        // 0x32d8c4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d8c0) {
            ctx->pc = 0x32D8D0u;
            goto label_32d8d0;
        }
    }
    ctx->pc = 0x32D8C8u;
label_32d8c8:
    // 0x32d8c8: 0xc0cb5fe  jal         func_32D7F8
label_32d8cc:
    if (ctx->pc == 0x32D8CCu) {
        ctx->pc = 0x32D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8C8u;
        // 0x32d8cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D8D0u;
        goto label_32d8d0;
    }
    ctx->pc = 0x32D8C8u;
    SET_GPR_U32(ctx, 31, 0x32D8D0u);
    ctx->pc = 0x32D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8C8u;
    // 0x32d8cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D7F8u;
    goto label_32d7f8;
    ctx->pc = 0x32D8D0u;
label_32d8d0:
    // 0x32d8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32d8d4:
    // 0x32d8d4: 0x3e00008  jr          $ra
label_32d8d8:
    if (ctx->pc == 0x32D8D8u) {
        ctx->pc = 0x32D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8D4u;
        // 0x32d8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D8DCu;
        goto label_32d8dc;
    }
    ctx->pc = 0x32D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8D4u;
        // 0x32d8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D8DCu;
label_32d8dc:
    // 0x32d8dc: 0x0  nop
    ctx->pc = 0x32d8dcu;
    // NOP
}
