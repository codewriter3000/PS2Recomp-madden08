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

// Function: FUN_003757c0
// Address: 0x3757c0 - 0x37592c
void FUN_003757c0_0x3757c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003757c0_0x3757c0");
#endif

    switch (ctx->pc) {
        case 0x3757c0u: goto label_3757c0;
        case 0x3757c4u: goto label_3757c4;
        case 0x3757c8u: goto label_3757c8;
        case 0x3757ccu: goto label_3757cc;
        case 0x3757d0u: goto label_3757d0;
        case 0x3757d4u: goto label_3757d4;
        case 0x3757d8u: goto label_3757d8;
        case 0x3757dcu: goto label_3757dc;
        case 0x3757e0u: goto label_3757e0;
        case 0x3757e4u: goto label_3757e4;
        case 0x3757e8u: goto label_3757e8;
        case 0x3757ecu: goto label_3757ec;
        case 0x3757f0u: goto label_3757f0;
        case 0x3757f4u: goto label_3757f4;
        case 0x3757f8u: goto label_3757f8;
        case 0x3757fcu: goto label_3757fc;
        case 0x375800u: goto label_375800;
        case 0x375804u: goto label_375804;
        case 0x375808u: goto label_375808;
        case 0x37580cu: goto label_37580c;
        case 0x375810u: goto label_375810;
        case 0x375814u: goto label_375814;
        case 0x375818u: goto label_375818;
        case 0x37581cu: goto label_37581c;
        case 0x375820u: goto label_375820;
        case 0x375824u: goto label_375824;
        case 0x375828u: goto label_375828;
        case 0x37582cu: goto label_37582c;
        case 0x375830u: goto label_375830;
        case 0x375834u: goto label_375834;
        case 0x375838u: goto label_375838;
        case 0x37583cu: goto label_37583c;
        case 0x375840u: goto label_375840;
        case 0x375844u: goto label_375844;
        case 0x375848u: goto label_375848;
        case 0x37584cu: goto label_37584c;
        case 0x375850u: goto label_375850;
        case 0x375854u: goto label_375854;
        case 0x375858u: goto label_375858;
        case 0x37585cu: goto label_37585c;
        case 0x375860u: goto label_375860;
        case 0x375864u: goto label_375864;
        case 0x375868u: goto label_375868;
        case 0x37586cu: goto label_37586c;
        case 0x375870u: goto label_375870;
        case 0x375874u: goto label_375874;
        case 0x375878u: goto label_375878;
        case 0x37587cu: goto label_37587c;
        case 0x375880u: goto label_375880;
        case 0x375884u: goto label_375884;
        case 0x375888u: goto label_375888;
        case 0x37588cu: goto label_37588c;
        case 0x375890u: goto label_375890;
        case 0x375894u: goto label_375894;
        case 0x375898u: goto label_375898;
        case 0x37589cu: goto label_37589c;
        case 0x3758a0u: goto label_3758a0;
        case 0x3758a4u: goto label_3758a4;
        case 0x3758a8u: goto label_3758a8;
        case 0x3758acu: goto label_3758ac;
        case 0x3758b0u: goto label_3758b0;
        case 0x3758b4u: goto label_3758b4;
        case 0x3758b8u: goto label_3758b8;
        case 0x3758bcu: goto label_3758bc;
        case 0x3758c0u: goto label_3758c0;
        case 0x3758c4u: goto label_3758c4;
        case 0x3758c8u: goto label_3758c8;
        case 0x3758ccu: goto label_3758cc;
        case 0x3758d0u: goto label_3758d0;
        case 0x3758d4u: goto label_3758d4;
        case 0x3758d8u: goto label_3758d8;
        case 0x3758dcu: goto label_3758dc;
        case 0x3758e0u: goto label_3758e0;
        case 0x3758e4u: goto label_3758e4;
        case 0x3758e8u: goto label_3758e8;
        case 0x3758ecu: goto label_3758ec;
        case 0x3758f0u: goto label_3758f0;
        case 0x3758f4u: goto label_3758f4;
        case 0x3758f8u: goto label_3758f8;
        case 0x3758fcu: goto label_3758fc;
        case 0x375900u: goto label_375900;
        case 0x375904u: goto label_375904;
        case 0x375908u: goto label_375908;
        case 0x37590cu: goto label_37590c;
        case 0x375910u: goto label_375910;
        case 0x375914u: goto label_375914;
        case 0x375918u: goto label_375918;
        case 0x37591cu: goto label_37591c;
        case 0x375920u: goto label_375920;
        case 0x375924u: goto label_375924;
        case 0x375928u: goto label_375928;
        default: break;
    }

    ctx->pc = 0x3757c0u;

label_3757c0:
    // 0x3757c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3757c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3757c4:
    // 0x3757c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3757c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3757c8:
    // 0x3757c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3757c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3757cc:
    // 0x3757cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3757ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3757d0:
    // 0x3757d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3757d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3757d4:
    // 0x3757d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3757d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3757d8:
    // 0x3757d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3757d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3757dc:
    // 0x3757dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3757dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3757e0:
    // 0x3757e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3757e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3757e4:
    // 0x3757e4: 0x8eb4004c  lw          $s4, 0x4C($s5)
    ctx->pc = 0x3757e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_3757e8:
    // 0x3757e8: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
label_3757ec:
    if (ctx->pc == 0x3757ECu) {
        ctx->pc = 0x3757ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757E8u;
        // 0x3757ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3757F0u;
        goto label_3757f0;
    }
    ctx->pc = 0x3757E8u;
    {
        const bool branch_taken_0x3757e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3757ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757E8u;
        // 0x3757ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3757e8) {
            ctx->pc = 0x375908u;
            goto label_375908;
        }
    }
    ctx->pc = 0x3757F0u;
label_3757f0:
    // 0x3757f0: 0x26a40040  addiu       $a0, $s5, 0x40
    ctx->pc = 0x3757f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
label_3757f4:
    // 0x3757f4: 0x0  nop
    ctx->pc = 0x3757f4u;
    // NOP
label_3757f8:
    // 0x3757f8: 0xc116efa  jal         func_45BBE8
label_3757fc:
    if (ctx->pc == 0x3757FCu) {
        ctx->pc = 0x3757FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757F8u;
        // 0x3757fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375800u;
        goto label_375800;
    }
    ctx->pc = 0x3757F8u;
    SET_GPR_U32(ctx, 31, 0x375800u);
    ctx->pc = 0x3757FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3757F8u;
    // 0x3757fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3757F8u, 0x375800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375800u;
label_375800:
    // 0x375800: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375804:
    // 0x375804: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375808:
    // 0x375808: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37580c:
    // 0x37580c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37580cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375810:
    // 0x375810: 0x40f809  jalr        $v0
label_375814:
    if (ctx->pc == 0x375814u) {
        ctx->pc = 0x375814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375810u;
        // 0x375814: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375818u;
        goto label_375818;
    }
    ctx->pc = 0x375810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375818u);
        ctx->pc = 0x375814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375810u;
        // 0x375814: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375810u, 0x375818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375818u;
label_375818:
    // 0x375818: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375818u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37581c:
    // 0x37581c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37581cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375820:
    // 0x375820: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_375824:
    if (ctx->pc == 0x375824u) {
        ctx->pc = 0x375824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375820u;
        // 0x375824: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375828u;
        goto label_375828;
    }
    ctx->pc = 0x375820u;
    {
        const bool branch_taken_0x375820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375820u;
        // 0x375824: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375820) {
            ctx->pc = 0x375850u;
            goto label_375850;
        }
    }
    ctx->pc = 0x375828u;
label_375828:
    // 0x375828: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_37582c:
    if (ctx->pc == 0x37582Cu) {
        ctx->pc = 0x37582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375828u;
        // 0x37582c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375830u;
        goto label_375830;
    }
    ctx->pc = 0x375828u;
    {
        const bool branch_taken_0x375828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375828u;
        // 0x37582c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375828) {
            ctx->pc = 0x375840u;
            goto label_375840;
        }
    }
    ctx->pc = 0x375830u;
label_375830:
    // 0x375830: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
label_375834:
    if (ctx->pc == 0x375834u) {
        ctx->pc = 0x375834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375830u;
        // 0x375834: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375838u;
        goto label_375838;
    }
    ctx->pc = 0x375830u;
    {
        const bool branch_taken_0x375830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375830) {
            ctx->pc = 0x375834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375830u;
            // 0x375834: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3758D0u;
            goto label_3758d0;
        }
    }
    ctx->pc = 0x375838u;
label_375838:
    // 0x375838: 0x10000030  b           . + 4 + (0x30 << 2)
label_37583c:
    if (ctx->pc == 0x37583Cu) {
        ctx->pc = 0x37583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375838u;
        // 0x37583c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375840u;
        goto label_375840;
    }
    ctx->pc = 0x375838u;
    {
        const bool branch_taken_0x375838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375838u;
        // 0x37583c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375838) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375840u;
label_375840:
    // 0x375840: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_375844:
    if (ctx->pc == 0x375844u) {
        ctx->pc = 0x375844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375840u;
        // 0x375844: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375848u;
        goto label_375848;
    }
    ctx->pc = 0x375840u;
    {
        const bool branch_taken_0x375840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x375840) {
            ctx->pc = 0x375844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375840u;
            // 0x375844: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375888u;
            goto label_375888;
        }
    }
    ctx->pc = 0x375848u;
label_375848:
    // 0x375848: 0x1000002c  b           . + 4 + (0x2C << 2)
label_37584c:
    if (ctx->pc == 0x37584Cu) {
        ctx->pc = 0x37584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375848u;
        // 0x37584c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375850u;
        goto label_375850;
    }
    ctx->pc = 0x375848u;
    {
        const bool branch_taken_0x375848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375848u;
        // 0x37584c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375848) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375850u;
label_375850:
    // 0x375850: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375854:
    // 0x375854: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x375854u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375858:
    // 0x375858: 0x24710050  addiu       $s1, $v1, 0x50
    ctx->pc = 0x375858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_37585c:
    // 0x37585c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x37585cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_375860:
    // 0x375860: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x375860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_375864:
    // 0x375864: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375868:
    // 0x375868: 0x40f809  jalr        $v0
label_37586c:
    if (ctx->pc == 0x37586Cu) {
        ctx->pc = 0x37586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375868u;
        // 0x37586c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375870u;
        goto label_375870;
    }
    ctx->pc = 0x375868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375870u);
        ctx->pc = 0x37586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375868u;
        // 0x37586c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375868u, 0x375870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375870u;
label_375870:
    // 0x375870: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375874:
    // 0x375874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375878:
    // 0x375878: 0x60f809  jalr        $v1
label_37587c:
    if (ctx->pc == 0x37587Cu) {
        ctx->pc = 0x37587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375878u;
        // 0x37587c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375880u;
        goto label_375880;
    }
    ctx->pc = 0x375878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375880u);
        ctx->pc = 0x37587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375878u;
        // 0x37587c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375878u, 0x375880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375880u;
label_375880:
    // 0x375880: 0x1000001e  b           . + 4 + (0x1E << 2)
label_375884:
    if (ctx->pc == 0x375884u) {
        ctx->pc = 0x375884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375880u;
        // 0x375884: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375888u;
        goto label_375888;
    }
    ctx->pc = 0x375880u;
    {
        const bool branch_taken_0x375880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375880u;
        // 0x375884: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375880) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375888u;
label_375888:
    // 0x375888: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x375888u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37588c:
    // 0x37588c: 0x24710050  addiu       $s1, $v1, 0x50
    ctx->pc = 0x37588cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_375890:
    // 0x375890: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x375890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_375894:
    // 0x375894: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x375894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_375898:
    // 0x375898: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_37589c:
    // 0x37589c: 0x40f809  jalr        $v0
label_3758a0:
    if (ctx->pc == 0x3758A0u) {
        ctx->pc = 0x3758A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37589Cu;
        // 0x3758a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758A4u;
        goto label_3758a4;
    }
    ctx->pc = 0x37589Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758A4u);
        ctx->pc = 0x3758A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37589Cu;
        // 0x3758a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37589Cu, 0x3758A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758A4u;
label_3758a4:
    // 0x3758a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3758a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3758a8:
    // 0x3758a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3758a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3758ac:
    // 0x3758ac: 0x60f809  jalr        $v1
label_3758b0:
    if (ctx->pc == 0x3758B0u) {
        ctx->pc = 0x3758B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758ACu;
        // 0x3758b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758B4u;
        goto label_3758b4;
    }
    ctx->pc = 0x3758ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3758B4u);
        ctx->pc = 0x3758B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758ACu;
        // 0x3758b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758ACu, 0x3758B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758B4u;
label_3758b4:
    // 0x3758b4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3758b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3758b8:
    // 0x3758b8: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x3758b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_3758bc:
    // 0x3758bc: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x3758bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_3758c0:
    // 0x3758c0: 0x60f809  jalr        $v1
label_3758c4:
    if (ctx->pc == 0x3758C4u) {
        ctx->pc = 0x3758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C0u;
        // 0x3758c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758C8u;
        goto label_3758c8;
    }
    ctx->pc = 0x3758C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3758C8u);
        ctx->pc = 0x3758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C0u;
        // 0x3758c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758C0u, 0x3758C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758C8u;
label_3758c8:
    // 0x3758c8: 0x1000000c  b           . + 4 + (0xC << 2)
label_3758cc:
    if (ctx->pc == 0x3758CCu) {
        ctx->pc = 0x3758CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C8u;
        // 0x3758cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758D0u;
        goto label_3758d0;
    }
    ctx->pc = 0x3758C8u;
    {
        const bool branch_taken_0x3758c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3758CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C8u;
        // 0x3758cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3758c8) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x3758D0u;
label_3758d0:
    // 0x3758d0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3758d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3758d4:
    // 0x3758d4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x3758d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3758d8:
    // 0x3758d8: 0x40f809  jalr        $v0
label_3758dc:
    if (ctx->pc == 0x3758DCu) {
        ctx->pc = 0x3758DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758D8u;
        // 0x3758dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758E0u;
        goto label_3758e0;
    }
    ctx->pc = 0x3758D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758E0u);
        ctx->pc = 0x3758DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758D8u;
        // 0x3758dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758D8u, 0x3758E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758E0u;
label_3758e0:
    // 0x3758e0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3758e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3758e4:
    // 0x3758e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3758e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3758e8:
    // 0x3758e8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3758e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3758ec:
    // 0x3758ec: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3758ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3758f0:
    // 0x3758f0: 0x40f809  jalr        $v0
label_3758f4:
    if (ctx->pc == 0x3758F4u) {
        ctx->pc = 0x3758F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758F0u;
        // 0x3758f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758F8u;
        goto label_3758f8;
    }
    ctx->pc = 0x3758F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758F8u);
        ctx->pc = 0x3758F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758F0u;
        // 0x3758f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758F0u, 0x3758F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758F8u;
label_3758f8:
    // 0x3758f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3758f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3758fc:
    // 0x3758fc: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3758fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375900:
    // 0x375900: 0x5440ffbd  bnel        $v0, $zero, . + 4 + (-0x43 << 2)
label_375904:
    if (ctx->pc == 0x375904u) {
        ctx->pc = 0x375904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375900u;
        // 0x375904: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375908u;
        goto label_375908;
    }
    ctx->pc = 0x375900u;
    {
        const bool branch_taken_0x375900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375900) {
            ctx->pc = 0x375904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375900u;
            // 0x375904: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3757F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3757f8;
        }
    }
    ctx->pc = 0x375908u;
label_375908:
    // 0x375908: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x375908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37590c:
    // 0x37590c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37590cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375910:
    // 0x375910: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x375910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375914:
    // 0x375914: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x375914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375918:
    // 0x375918: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x375918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37591c:
    // 0x37591c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37591cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375920:
    // 0x375920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375924:
    // 0x375924: 0x3e00008  jr          $ra
label_375928:
    if (ctx->pc == 0x375928u) {
        ctx->pc = 0x375928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375924u;
        // 0x375928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37592Cu;
        goto label_fallthrough_0x375924;
    }
    ctx->pc = 0x375924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375924u;
        // 0x375928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375924:
    ctx->pc = 0x37592Cu;
}
