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

// Function: sub_0023A488
// Address: 0x23a488 - 0x23a5a8
void sub_0023A488_0x23a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A488_0x23a488");
#endif

    switch (ctx->pc) {
        case 0x23a4b4u: goto label_23a4b4;
        case 0x23a4b8u: goto label_23a4b8;
        case 0x23a4c0u: goto label_23a4c0;
        case 0x23a4d8u: goto label_23a4d8;
        case 0x23a4e0u: goto label_23a4e0;
        case 0x23a4ecu: goto label_23a4ec;
        case 0x23a508u: goto label_23a508;
        case 0x23a518u: goto label_23a518;
        case 0x23a524u: goto label_23a524;
        case 0x23a550u: goto label_23a550;
        default: break;
    }

    ctx->pc = 0x23a488u;

    // 0x23a488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23a488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23a48c: 0x9382dea1  lbu         $v0, -0x215F($gp)
    ctx->pc = 0x23a48cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958753)));
    // 0x23a490: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23a494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23a494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23a498: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23a498u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a49c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23a4a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a4a4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x23A4A4u;
    {
        const bool branch_taken_0x23a4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4A4u;
        // 0x23a4a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a4a4) {
            ctx->pc = 0x23A558u;
            goto label_23a558;
        }
    }
    ctx->pc = 0x23A4ACu;
    // 0x23a4ac: 0xc11c56c  jal         func_4715B0
    ctx->pc = 0x23A4ACu;
    SET_GPR_U32(ctx, 31, 0x23A4B4u);
    ctx->pc = 0x23A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A4ACu;
    // 0x23a4b0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715B0u, 0x23A4ACu, 0x23A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A4B4u;
label_23a4b4:
    // 0x23a4b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23a4b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23a4b8:
    // 0x23a4b8: 0xc11c58c  jal         func_471630
    ctx->pc = 0x23A4B8u;
    SET_GPR_U32(ctx, 31, 0x23A4C0u);
    ctx->pc = 0x23A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A4B8u;
    // 0x23a4bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471630u, 0x23A4B8u, 0x23A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A4C0u;
label_23a4c0:
    // 0x23a4c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23a4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4c4: 0x2321024  and         $v0, $s1, $s2
    ctx->pc = 0x23a4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 18));
    // 0x23a4c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23A4C8u;
    {
        const bool branch_taken_0x23a4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4C8u;
        // 0x23a4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a4c8) {
            ctx->pc = 0x23A500u;
            goto label_23a500;
        }
    }
    ctx->pc = 0x23A4D0u;
    // 0x23a4d0: 0xc11c57e  jal         func_4715F8
    ctx->pc = 0x23A4D0u;
    SET_GPR_U32(ctx, 31, 0x23A4D8u);
    ctx->pc = 0x23A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A4D0u;
    // 0x23a4d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715F8u, 0x23A4D0u, 0x23A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A4D8u;
label_23a4d8:
    // 0x23a4d8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23A4D8u;
    SET_GPR_U32(ctx, 31, 0x23A4E0u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23A4D8u, 0x23A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A4E0u;
label_23a4e0:
    // 0x23a4e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a4e4: 0xc11c56a  jal         func_4715A8
    ctx->pc = 0x23A4E4u;
    SET_GPR_U32(ctx, 31, 0x23A4ECu);
    ctx->pc = 0x23A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A4E4u;
    // 0x23a4e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715A8u, 0x23A4E4u, 0x23A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A4ECu;
label_23a4ec:
    // 0x23a4ec: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x23A4ECu;
    {
        const bool branch_taken_0x23a4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a4ec) {
            ctx->pc = 0x23A4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A4ECu;
            // 0x23a4f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A52Cu;
            goto label_23a52c;
        }
    }
    ctx->pc = 0x23A4F4u;
    // 0x23a4f4: 0x111027  nor         $v0, $zero, $s1
    ctx->pc = 0x23a4f4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x23a4f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23A4F8u;
    {
        const bool branch_taken_0x23a4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4F8u;
        // 0x23a4fc: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a4f8) {
            ctx->pc = 0x23A528u;
            goto label_23a528;
        }
    }
    ctx->pc = 0x23A500u;
label_23a500:
    // 0x23a500: 0xc11c56e  jal         func_4715B8
    ctx->pc = 0x23A500u;
    SET_GPR_U32(ctx, 31, 0x23A508u);
    ctx->pc = 0x23A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A500u;
    // 0x23a504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715B8u, 0x23A500u, 0x23A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A508u;
label_23a508:
    // 0x23a508: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A508u;
    {
        const bool branch_taken_0x23a508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a508) {
            ctx->pc = 0x23A50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A508u;
            // 0x23a50c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A52Cu;
            goto label_23a52c;
        }
    }
    ctx->pc = 0x23A510u;
    // 0x23a510: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23A510u;
    SET_GPR_U32(ctx, 31, 0x23A518u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23A510u, 0x23A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A518u;
label_23a518:
    // 0x23a518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a51c: 0xc11c56a  jal         func_4715A8
    ctx->pc = 0x23A51Cu;
    SET_GPR_U32(ctx, 31, 0x23A524u);
    ctx->pc = 0x23A520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A51Cu;
    // 0x23a520: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4715A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4715A8u, 0x23A51Cu, 0x23A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A524u;
label_23a524:
    // 0x23a524: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x23a524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_23a528:
    // 0x23a528: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23a528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23a52c:
    // 0x23a52c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x23a52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23a530: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x23A530u;
    {
        const bool branch_taken_0x23a530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a530) {
            ctx->pc = 0x23A4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23a4b8;
        }
    }
    ctx->pc = 0x23A538u;
    // 0x23a538: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A538u;
    {
        const bool branch_taken_0x23a538 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a538) {
            ctx->pc = 0x23A548u;
            goto label_23a548;
        }
    }
    ctx->pc = 0x23A540u;
    // 0x23a540: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x23A540u;
    {
        const bool branch_taken_0x23a540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a540) {
            ctx->pc = 0x23A544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A540u;
            // 0x23a544: 0xa380dea1  sb          $zero, -0x215F($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294958753), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A55Cu;
            goto label_23a55c;
        }
    }
    ctx->pc = 0x23A548u;
label_23a548:
    // 0x23a548: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x23A548u;
    SET_GPR_U32(ctx, 31, 0x23A550u);
    ctx->pc = 0x23A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A548u;
    // 0x23a54c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x23A548u, 0x23A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A550u;
label_23a550:
    // 0x23a550: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23A550u;
    {
        const bool branch_taken_0x23a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A550u;
        // 0x23a554: 0xa380dea1  sb          $zero, -0x215F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958753), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a550) {
            ctx->pc = 0x23A55Cu;
            goto label_23a55c;
        }
    }
    ctx->pc = 0x23A558u;
label_23a558:
    // 0x23a558: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23a558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23a55c:
    // 0x23a55c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23a55cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a560: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23a560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23a564: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23a564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a568: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23a568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a56c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23a56cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a574: 0x3e00008  jr          $ra
    ctx->pc = 0x23A574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A574u;
        // 0x23a578: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A57Cu;
    // 0x23a57c: 0x0  nop
    ctx->pc = 0x23a57cu;
    // NOP
    // 0x23a580: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x23a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x23a584: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x23a584u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x23a588: 0x3e00008  jr          $ra
    ctx->pc = 0x23A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A588u;
        // 0x23a58c: 0xaf80de44  sw          $zero, -0x21BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958660), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A590u;
    // 0x23a590: 0x8f83de44  lw          $v1, -0x21BC($gp)
    ctx->pc = 0x23a590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958660)));
    // 0x23a594: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a598: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23a59c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A59Cu;
        // 0x23a5a0: 0xaf83de44  sw          $v1, -0x21BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A5A4u;
    // 0x23a5a4: 0x0  nop
    ctx->pc = 0x23a5a4u;
    // NOP
}
