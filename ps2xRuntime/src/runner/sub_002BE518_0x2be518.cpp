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

// Function: sub_002BE518
// Address: 0x2be518 - 0x2be658
void sub_002BE518_0x2be518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE518_0x2be518");
#endif

    switch (ctx->pc) {
        case 0x2be558u: goto label_2be558;
        case 0x2be5a0u: goto label_2be5a0;
        case 0x2be5dcu: goto label_2be5dc;
        case 0x2be5f8u: goto label_2be5f8;
        case 0x2be614u: goto label_2be614;
        case 0x2be630u: goto label_2be630;
        default: break;
    }

    ctx->pc = 0x2be518u;

    // 0x2be518: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2be518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2be51c: 0xa3850458  sb          $a1, 0x458($gp)
    ctx->pc = 0x2be51cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1112), (uint8_t)GPR_U32(ctx, 5));
    // 0x2be520: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2be520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2be524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2be524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be528: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2be528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2be52c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2be52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2be530: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2be530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be534: 0x8f840444  lw          $a0, 0x444($gp)
    ctx->pc = 0x2be534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1092)));
    // 0x2be538: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2be538u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be53c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2be53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2be540: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2be540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2be544: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2be544u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2be548: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2be548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2be54c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2be54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2be550: 0xc0b0030  jal         func_2C00C0
    ctx->pc = 0x2BE550u;
    SET_GPR_U32(ctx, 31, 0x2BE558u);
    ctx->pc = 0x2BE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE550u;
    // 0x2be554: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C00C0u, 0x2BE550u, 0x2BE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE558u;
label_2be558:
    // 0x2be558: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x2be558u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2be55c: 0x26106440  addiu       $s0, $s0, 0x6440
    ctx->pc = 0x2be55cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25664));
    // 0x2be560: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2be560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2be564: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2be564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be568: 0x9e220000  lwu         $v0, 0x0($s1)
    ctx->pc = 0x2be568u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2be56c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2be56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2be570: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2be570u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2be574: 0x24a55180  addiu       $a1, $a1, 0x5180
    ctx->pc = 0x2be574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20864));
    // 0x2be578: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x2be578u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2be57c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x2be57cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x2be580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2be580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be584: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2be584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be588: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2be588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be58c: 0x2789044c  addiu       $t1, $gp, 0x44C
    ctx->pc = 0x2be58cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 1100));
    // 0x2be590: 0x278a0450  addiu       $t2, $gp, 0x450
    ctx->pc = 0x2be590u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 1104));
    // 0x2be594: 0x278b0454  addiu       $t3, $gp, 0x454
    ctx->pc = 0x2be594u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 1108));
    // 0x2be598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE598u;
    SET_GPR_U32(ctx, 31, 0x2BE5A0u);
    ctx->pc = 0x2BE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE598u;
    // 0x2be59c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE598u, 0x2BE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE5A0u;
label_2be5a0:
    // 0x2be5a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2be5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be5a4: 0x8f820444  lw          $v0, 0x444($gp)
    ctx->pc = 0x2be5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1092)));
    // 0x2be5a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BE5A8u;
    {
        const bool branch_taken_0x2be5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5A8u;
        // 0x2be5ac: 0x3c027952  lui         $v0, 0x7952 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31058 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5a8) {
            ctx->pc = 0x2BE5E4u;
            goto label_2be5e4;
        }
    }
    ctx->pc = 0x2BE5B0u;
    // 0x2be5b0: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x2be5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x2be5b4: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BE5B4u;
    {
        const bool branch_taken_0x2be5b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5B4u;
        // 0x2be5b8: 0x8f860450  lw          $a2, 0x450($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5b4) {
            ctx->pc = 0x2BE5E4u;
            goto label_2be5e4;
        }
    }
    ctx->pc = 0x2BE5BCu;
    // 0x2be5bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2be5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2be5c0: 0x8f830454  lw          $v1, 0x454($gp)
    ctx->pc = 0x2be5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1108)));
    // 0x2be5c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2be5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be5c8: 0x8f82044c  lw          $v0, 0x44C($gp)
    ctx->pc = 0x2be5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1100)));
    // 0x2be5cc: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x2be5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x2be5d0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2be5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2be5d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BE5D4u;
    SET_GPR_U32(ctx, 31, 0x2BE5DCu);
    ctx->pc = 0x2BE5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE5D4u;
    // 0x2be5d8: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BE5D4u, 0x2BE5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE5DCu;
label_2be5dc:
    // 0x2be5dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BE5DCu;
    {
        const bool branch_taken_0x2be5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5DCu;
        // 0x2be5e0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5dc) {
            ctx->pc = 0x2BE634u;
            goto label_2be634;
        }
    }
    ctx->pc = 0x2BE5E4u;
label_2be5e4:
    // 0x2be5e4: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2BE5E4u;
    {
        const bool branch_taken_0x2be5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE5E4u;
        // 0x2be5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be5e4) {
            ctx->pc = 0x2BE620u;
            goto label_2be620;
        }
    }
    ctx->pc = 0x2BE5ECu;
    // 0x2be5ec: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x2be5ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x2be5f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2be5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be5f4: 0x0  nop
    ctx->pc = 0x2be5f4u;
    // NOP
label_2be5f8:
    // 0x2be5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2be5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be5fc: 0x264551d0  addiu       $a1, $s2, 0x51D0
    ctx->pc = 0x2be5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20944));
    // 0x2be600: 0x26a66440  addiu       $a2, $s5, 0x6440
    ctx->pc = 0x2be600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 25664));
    // 0x2be604: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2be604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2be608: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2be608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be60c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE60Cu;
    SET_GPR_U32(ctx, 31, 0x2BE614u);
    ctx->pc = 0x2BE610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE60Cu;
    // 0x2be610: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE60Cu, 0x2BE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE614u;
label_2be614:
    // 0x2be614: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BE614u;
    {
        const bool branch_taken_0x2be614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE614u;
        // 0x2be618: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be614) {
            ctx->pc = 0x2BE5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2be5f8;
        }
    }
    ctx->pc = 0x2BE61Cu;
    // 0x2be61c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2be620:
    // 0x2be620: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2be620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be624: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2be624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be628: 0xc0af8c6  jal         func_2BE318
    ctx->pc = 0x2BE628u;
    SET_GPR_U32(ctx, 31, 0x2BE630u);
    ctx->pc = 0x2BE62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE628u;
    // 0x2be62c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE318u, 0x2BE628u, 0x2BE630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE630u;
label_2be630:
    // 0x2be630: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2be630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2be634:
    // 0x2be634: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2be634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2be638: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2be638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2be63c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2be63cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2be640: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2be640u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2be644: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2be644u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2be648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be64c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE64Cu;
        // 0x2be650: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE654u;
    // 0x2be654: 0x0  nop
    ctx->pc = 0x2be654u;
    // NOP
}
