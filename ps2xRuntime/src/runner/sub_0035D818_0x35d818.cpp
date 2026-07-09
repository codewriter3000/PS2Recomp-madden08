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

// Function: sub_0035D818
// Address: 0x35d818 - 0x35d918
void sub_0035D818_0x35d818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D818_0x35d818");
#endif

    switch (ctx->pc) {
        case 0x35d818u: goto label_35d818;
        case 0x35d81cu: goto label_35d81c;
        case 0x35d820u: goto label_35d820;
        case 0x35d824u: goto label_35d824;
        case 0x35d828u: goto label_35d828;
        case 0x35d82cu: goto label_35d82c;
        case 0x35d830u: goto label_35d830;
        case 0x35d834u: goto label_35d834;
        case 0x35d838u: goto label_35d838;
        case 0x35d83cu: goto label_35d83c;
        case 0x35d840u: goto label_35d840;
        case 0x35d844u: goto label_35d844;
        case 0x35d848u: goto label_35d848;
        case 0x35d84cu: goto label_35d84c;
        case 0x35d850u: goto label_35d850;
        case 0x35d854u: goto label_35d854;
        case 0x35d858u: goto label_35d858;
        case 0x35d85cu: goto label_35d85c;
        case 0x35d860u: goto label_35d860;
        case 0x35d864u: goto label_35d864;
        case 0x35d868u: goto label_35d868;
        case 0x35d86cu: goto label_35d86c;
        case 0x35d870u: goto label_35d870;
        case 0x35d874u: goto label_35d874;
        case 0x35d878u: goto label_35d878;
        case 0x35d87cu: goto label_35d87c;
        case 0x35d880u: goto label_35d880;
        case 0x35d884u: goto label_35d884;
        case 0x35d888u: goto label_35d888;
        case 0x35d88cu: goto label_35d88c;
        case 0x35d890u: goto label_35d890;
        case 0x35d894u: goto label_35d894;
        case 0x35d898u: goto label_35d898;
        case 0x35d89cu: goto label_35d89c;
        case 0x35d8a0u: goto label_35d8a0;
        case 0x35d8a4u: goto label_35d8a4;
        case 0x35d8a8u: goto label_35d8a8;
        case 0x35d8acu: goto label_35d8ac;
        case 0x35d8b0u: goto label_35d8b0;
        case 0x35d8b4u: goto label_35d8b4;
        case 0x35d8b8u: goto label_35d8b8;
        case 0x35d8bcu: goto label_35d8bc;
        case 0x35d8c0u: goto label_35d8c0;
        case 0x35d8c4u: goto label_35d8c4;
        case 0x35d8c8u: goto label_35d8c8;
        case 0x35d8ccu: goto label_35d8cc;
        case 0x35d8d0u: goto label_35d8d0;
        case 0x35d8d4u: goto label_35d8d4;
        case 0x35d8d8u: goto label_35d8d8;
        case 0x35d8dcu: goto label_35d8dc;
        case 0x35d8e0u: goto label_35d8e0;
        case 0x35d8e4u: goto label_35d8e4;
        case 0x35d8e8u: goto label_35d8e8;
        case 0x35d8ecu: goto label_35d8ec;
        case 0x35d8f0u: goto label_35d8f0;
        case 0x35d8f4u: goto label_35d8f4;
        case 0x35d8f8u: goto label_35d8f8;
        case 0x35d8fcu: goto label_35d8fc;
        case 0x35d900u: goto label_35d900;
        case 0x35d904u: goto label_35d904;
        case 0x35d908u: goto label_35d908;
        case 0x35d90cu: goto label_35d90c;
        case 0x35d910u: goto label_35d910;
        case 0x35d914u: goto label_35d914;
        default: break;
    }

    ctx->pc = 0x35d818u;

label_35d818:
    // 0x35d818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35d81c:
    // 0x35d81c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35d81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35d820:
    // 0x35d820: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35d820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35d824:
    // 0x35d824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d828:
    // 0x35d828: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x35d828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_35d82c:
    // 0x35d82c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35d82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35d830:
    // 0x35d830: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x35d830u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35d834:
    // 0x35d834: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_35d838:
    if (ctx->pc == 0x35D838u) {
        ctx->pc = 0x35D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D834u;
        // 0x35d838: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D83Cu;
        goto label_35d83c;
    }
    ctx->pc = 0x35D834u;
    {
        const bool branch_taken_0x35d834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D834u;
        // 0x35d838: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d834) {
            ctx->pc = 0x35D870u;
            goto label_35d870;
        }
    }
    ctx->pc = 0x35D83Cu;
label_35d83c:
    // 0x35d83c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35d83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d840:
    // 0x35d840: 0xc117016  jal         func_45C058
label_35d844:
    if (ctx->pc == 0x35D844u) {
        ctx->pc = 0x35D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D840u;
        // 0x35d844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D848u;
        goto label_35d848;
    }
    ctx->pc = 0x35D840u;
    SET_GPR_U32(ctx, 31, 0x35D848u);
    ctx->pc = 0x35D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D840u;
    // 0x35d844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35D840u, 0x35D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D848u;
label_35d848:
    // 0x35d848: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35d848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35d84c:
    // 0x35d84c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35d850:
    // 0x35d850: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35d850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35d854:
    // 0x35d854: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35d854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35d858:
    // 0x35d858: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35d858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35d85c:
    // 0x35d85c: 0x60f809  jalr        $v1
label_35d860:
    if (ctx->pc == 0x35D860u) {
        ctx->pc = 0x35D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D85Cu;
        // 0x35d860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D864u;
        goto label_35d864;
    }
    ctx->pc = 0x35D85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35D864u);
        ctx->pc = 0x35D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D85Cu;
        // 0x35d860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D85Cu, 0x35D864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D864u;
label_35d864:
    // 0x35d864: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35d864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35d868:
    // 0x35d868: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35d86c:
    if (ctx->pc == 0x35D86Cu) {
        ctx->pc = 0x35D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D868u;
        // 0x35d86c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D870u;
        goto label_35d870;
    }
    ctx->pc = 0x35D868u;
    {
        const bool branch_taken_0x35d868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D868u;
        // 0x35d86c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d868) {
            ctx->pc = 0x35D840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d840;
        }
    }
    ctx->pc = 0x35D870u;
label_35d870:
    // 0x35d870: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35d870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d874:
    // 0x35d874: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35d874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d878:
    // 0x35d878: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35d878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d87c:
    // 0x35d87c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d880:
    // 0x35d880: 0x3e00008  jr          $ra
label_35d884:
    if (ctx->pc == 0x35D884u) {
        ctx->pc = 0x35D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D880u;
        // 0x35d884: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D888u;
        goto label_35d888;
    }
    ctx->pc = 0x35D880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D880u;
        // 0x35d884: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D888u;
label_35d888:
    // 0x35d888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35d88c:
    // 0x35d88c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x35d88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35d890:
    // 0x35d890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d894:
    // 0x35d894: 0xc0d7606  jal         func_35D818
label_35d898:
    if (ctx->pc == 0x35D898u) {
        ctx->pc = 0x35D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D894u;
        // 0x35d898: 0xace000b4  sw          $zero, 0xB4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D89Cu;
        goto label_35d89c;
    }
    ctx->pc = 0x35D894u;
    SET_GPR_U32(ctx, 31, 0x35D89Cu);
    ctx->pc = 0x35D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D894u;
    // 0x35d898: 0xace000b4  sw          $zero, 0xB4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D818u;
    goto label_35d818;
    ctx->pc = 0x35D89Cu;
label_35d89c:
    // 0x35d89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d8a0:
    // 0x35d8a0: 0x3e00008  jr          $ra
label_35d8a4:
    if (ctx->pc == 0x35D8A4u) {
        ctx->pc = 0x35D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8A0u;
        // 0x35d8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D8A8u;
        goto label_35d8a8;
    }
    ctx->pc = 0x35D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8A0u;
        // 0x35d8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D8A8u;
label_35d8a8:
    // 0x35d8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35d8ac:
    // 0x35d8ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d8b0:
    // 0x35d8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d8b4:
    // 0x35d8b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d8b8:
    // 0x35d8b8: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x35d8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35d8bc:
    // 0x35d8bc: 0xc0fa49a  jal         func_3E9268
label_35d8c0:
    if (ctx->pc == 0x35D8C0u) {
        ctx->pc = 0x35D8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8BCu;
        // 0x35d8c0: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D8C4u;
        goto label_35d8c4;
    }
    ctx->pc = 0x35D8BCu;
    SET_GPR_U32(ctx, 31, 0x35D8C4u);
    ctx->pc = 0x35D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D8BCu;
    // 0x35d8c0: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35D8BCu, 0x35D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D8C4u;
label_35d8c4:
    // 0x35d8c4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x35d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_35d8c8:
    // 0x35d8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d8cc:
    // 0x35d8cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35d8ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35d8d0:
    // 0x35d8d0: 0x3e00008  jr          $ra
label_35d8d4:
    if (ctx->pc == 0x35D8D4u) {
        ctx->pc = 0x35D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8D0u;
        // 0x35d8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D8D8u;
        goto label_35d8d8;
    }
    ctx->pc = 0x35D8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8D0u;
        // 0x35d8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D8D8u;
label_35d8d8:
    // 0x35d8d8: 0x28c60004  slti        $a2, $a2, 0x4
    ctx->pc = 0x35d8d8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
label_35d8dc:
    // 0x35d8dc: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
label_35d8e0:
    if (ctx->pc == 0x35D8E0u) {
        ctx->pc = 0x35D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8DCu;
        // 0x35d8e0: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D8E4u;
        goto label_35d8e4;
    }
    ctx->pc = 0x35D8DCu;
    {
        const bool branch_taken_0x35d8dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x35d8dc) {
            ctx->pc = 0x35D8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D8DCu;
            // 0x35d8e0: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D8E4u;
            goto label_35d8e4;
        }
    }
    ctx->pc = 0x35D8E4u;
label_35d8e4:
    // 0x35d8e4: 0x3e00008  jr          $ra
label_35d8e8:
    if (ctx->pc == 0x35D8E8u) {
        ctx->pc = 0x35D8ECu;
        goto label_35d8ec;
    }
    ctx->pc = 0x35D8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D8ECu;
label_35d8ec:
    // 0x35d8ec: 0x0  nop
    ctx->pc = 0x35d8ecu;
    // NOP
label_35d8f0:
    // 0x35d8f0: 0x28c60004  slti        $a2, $a2, 0x4
    ctx->pc = 0x35d8f0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
label_35d8f4:
    // 0x35d8f4: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
label_35d8f8:
    if (ctx->pc == 0x35D8F8u) {
        ctx->pc = 0x35D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D8F4u;
        // 0x35d8f8: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D8FCu;
        goto label_35d8fc;
    }
    ctx->pc = 0x35D8F4u;
    {
        const bool branch_taken_0x35d8f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x35d8f4) {
            ctx->pc = 0x35D8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D8F4u;
            // 0x35d8f8: 0xaf8027f0  sw          $zero, 0x27F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D8FCu;
            goto label_35d8fc;
        }
    }
    ctx->pc = 0x35D8FCu;
label_35d8fc:
    // 0x35d8fc: 0x3e00008  jr          $ra
label_35d900:
    if (ctx->pc == 0x35D900u) {
        ctx->pc = 0x35D904u;
        goto label_35d904;
    }
    ctx->pc = 0x35D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D904u;
label_35d904:
    // 0x35d904: 0x0  nop
    ctx->pc = 0x35d904u;
    // NOP
label_35d908:
    // 0x35d908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35d90c:
    // 0x35d90c: 0x3e00008  jr          $ra
label_35d910:
    if (ctx->pc == 0x35D910u) {
        ctx->pc = 0x35D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D90Cu;
        // 0x35d910: 0xac8200b8  sw          $v0, 0xB8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D914u;
        goto label_35d914;
    }
    ctx->pc = 0x35D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D90Cu;
        // 0x35d910: 0xac8200b8  sw          $v0, 0xB8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D914u;
label_35d914:
    // 0x35d914: 0x0  nop
    ctx->pc = 0x35d914u;
    // NOP
}
