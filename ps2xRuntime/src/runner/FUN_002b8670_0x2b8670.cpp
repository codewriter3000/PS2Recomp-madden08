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

// Function: FUN_002b8670
// Address: 0x2b8670 - 0x2b88b0
void FUN_002b8670_0x2b8670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b8670_0x2b8670");
#endif

    switch (ctx->pc) {
        case 0x2b86b8u: goto label_2b86b8;
        case 0x2b8728u: goto label_2b8728;
        case 0x2b8738u: goto label_2b8738;
        case 0x2b8768u: goto label_2b8768;
        case 0x2b8784u: goto label_2b8784;
        case 0x2b87e4u: goto label_2b87e4;
        case 0x2b8810u: goto label_2b8810;
        case 0x2b882cu: goto label_2b882c;
        case 0x2b8854u: goto label_2b8854;
        case 0x2b8878u: goto label_2b8878;
        case 0x2b8890u: goto label_2b8890;
        default: break;
    }

    ctx->pc = 0x2b8670u;

    // 0x2b8670: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2b8670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2b8674: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b8674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8678: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x2b8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x2b867c: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x2b867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x2b8680: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b8680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8684: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x2b8684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x2b8688: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b8688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b868c: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x2b868cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x2b8690: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2b8690u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8694: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x2b8694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x2b8698: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8698u;
    {
        const bool branch_taken_0x2b8698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8698u;
        // 0x2b869c: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8698) {
            ctx->pc = 0x2B86C0u;
            goto label_2b86c0;
        }
    }
    ctx->pc = 0x2B86A0u;
    // 0x2b86a0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b86a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b86a4: 0x8f870368  lw          $a3, 0x368($gp)
    ctx->pc = 0x2b86a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b86a8: 0x24a53c40  addiu       $a1, $a1, 0x3C40
    ctx->pc = 0x2b86a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15424));
    // 0x2b86ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b86acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b86b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B86B0u;
    SET_GPR_U32(ctx, 31, 0x2B86B8u);
    ctx->pc = 0x2B86B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B86B0u;
    // 0x2b86b4: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B86B0u, 0x2B86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B86B8u;
label_2b86b8:
    // 0x2b86b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B86B8u;
    {
        const bool branch_taken_0x2b86b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B86BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B86B8u;
        // 0x2b86bc: 0x2e020007  sltiu       $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b86b8) {
            ctx->pc = 0x2B86F0u;
            goto label_2b86f0;
        }
    }
    ctx->pc = 0x2B86C0u;
label_2b86c0:
    // 0x2b86c0: 0x18800008  blez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B86C0u;
    {
        const bool branch_taken_0x2b86c0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2B86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B86C0u;
        // 0x2b86c4: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b86c0) {
            ctx->pc = 0x2B86E4u;
            goto label_2b86e4;
        }
    }
    ctx->pc = 0x2B86C8u;
    // 0x2b86c8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b86c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b86cc: 0x246363c8  addiu       $v1, $v1, 0x63C8
    ctx->pc = 0x2b86ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25544));
    // 0x2b86d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b86d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b86d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b86d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2b86d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b86dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B86DCu;
    {
        const bool branch_taken_0x2b86dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B86DCu;
        // 0x2b86e0: 0xafa400d0  sw          $a0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b86dc) {
            ctx->pc = 0x2B86ECu;
            goto label_2b86ec;
        }
    }
    ctx->pc = 0x2B86E4u;
label_2b86e4:
    // 0x2b86e4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b86e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b86e8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2b86e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_2b86ec:
    // 0x2b86ec: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x2b86ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_2b86f0:
    // 0x2b86f0: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2B86F0u;
    {
        const bool branch_taken_0x2b86f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B86F0u;
        // 0x2b86f4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b86f0) {
            ctx->pc = 0x2B8890u;
            goto label_2b8890;
        }
    }
    ctx->pc = 0x2B86F8u;
    // 0x2b86f8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2b86f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b86fc: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x2b86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x2b8700: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b8700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b8704: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8708: 0x800008  jr          $a0
    ctx->pc = 0x2B8708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B8710u: goto label_2b8710;
            case 0x2B8740u: goto label_2b8740;
            case 0x2B8790u: goto label_2b8790;
            case 0x2B87A4u: goto label_2b87a4;
            case 0x2B87B8u: goto label_2b87b8;
            case 0x2B87CCu: goto label_2b87cc;
            case 0x2B87ECu: goto label_2b87ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8708u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B8710u;
label_2b8710:
    // 0x2b8710: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8714: 0x8f870368  lw          $a3, 0x368($gp)
    ctx->pc = 0x2b8714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b8718: 0x24a53910  addiu       $a1, $a1, 0x3910
    ctx->pc = 0x2b8718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14608));
    // 0x2b871c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b871cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8720: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8720u;
    SET_GPR_U32(ctx, 31, 0x2B8728u);
    ctx->pc = 0x2B8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8720u;
    // 0x2b8724: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8720u, 0x2B8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8728u;
label_2b8728:
    // 0x2b8728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b872c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2b872cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8730: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8730u;
    SET_GPR_U32(ctx, 31, 0x2B8738u);
    ctx->pc = 0x2B8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8730u;
    // 0x2b8734: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8730u, 0x2B8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8738u;
label_2b8738:
    // 0x2b8738: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2B8738u;
    {
        const bool branch_taken_0x2b8738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8738u;
        // 0x2b873c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8738) {
            ctx->pc = 0x2B8894u;
            goto label_2b8894;
        }
    }
    ctx->pc = 0x2B8740u;
label_2b8740:
    // 0x2b8740: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2b8740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b8744: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x2b8744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2b8748: 0x8f880368  lw          $t0, 0x368($gp)
    ctx->pc = 0x2b8748u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b874c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b874cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8750: 0x24a53c78  addiu       $a1, $a1, 0x3C78
    ctx->pc = 0x2b8750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15480));
    // 0x2b8754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8758: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b8758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b875c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b875cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8760u;
    SET_GPR_U32(ctx, 31, 0x2B8768u);
    ctx->pc = 0x2B8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8760u;
    // 0x2b8764: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8760u, 0x2B8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8768u;
label_2b8768:
    // 0x2b8768: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x2b8768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b876c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b876cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b8770: 0x24a5dac8  addiu       $a1, $a1, -0x2538
    ctx->pc = 0x2b8770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957768));
    // 0x2b8774: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b8774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b8778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b877c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B877Cu;
    SET_GPR_U32(ctx, 31, 0x2B8784u);
    ctx->pc = 0x2B8780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B877Cu;
    // 0x2b8780: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B877Cu, 0x2B8784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8784u;
label_2b8784:
    // 0x2b8784: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8788: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B8788u;
    {
        const bool branch_taken_0x2b8788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8788u;
        // 0x2b878c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8788) {
            ctx->pc = 0x2B8808u;
            goto label_2b8808;
        }
    }
    ctx->pc = 0x2B8790u;
label_2b8790:
    // 0x2b8790: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2b8790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b8794: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b8794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8798: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2b8798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b879c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B879Cu;
    {
        const bool branch_taken_0x2b879c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B879Cu;
        // 0x2b87a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b879c) {
            ctx->pc = 0x2B87DCu;
            goto label_2b87dc;
        }
    }
    ctx->pc = 0x2B87A4u;
label_2b87a4:
    // 0x2b87a4: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2b87a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b87a8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b87a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2b87acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B87B0u;
    {
        const bool branch_taken_0x2b87b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B87B0u;
        // 0x2b87b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b87b0) {
            ctx->pc = 0x2B87DCu;
            goto label_2b87dc;
        }
    }
    ctx->pc = 0x2B87B8u;
label_2b87b8:
    // 0x2b87b8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2b87b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b87bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b87bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87c0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2b87c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B87C4u;
    {
        const bool branch_taken_0x2b87c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B87C4u;
        // 0x2b87c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b87c4) {
            ctx->pc = 0x2B87DCu;
            goto label_2b87dc;
        }
    }
    ctx->pc = 0x2B87CCu;
label_2b87cc:
    // 0x2b87cc: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2b87ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b87d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b87d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87d4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2b87d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b87d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2b87d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2b87dc:
    // 0x2b87dc: 0xc0ae066  jal         func_2B8198
    ctx->pc = 0x2B87DCu;
    SET_GPR_U32(ctx, 31, 0x2B87E4u);
    ctx->pc = 0x2B87E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B87DCu;
    // 0x2b87e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8198u, 0x2B87DCu, 0x2B87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B87E4u;
label_2b87e4:
    // 0x2b87e4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2B87E4u;
    {
        const bool branch_taken_0x2b87e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B87E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B87E4u;
        // 0x2b87e8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b87e4) {
            ctx->pc = 0x2B8894u;
            goto label_2b8894;
        }
    }
    ctx->pc = 0x2B87ECu;
label_2b87ec:
    // 0x2b87ec: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x2b87ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b87f0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b87f4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B87F4u;
    {
        const bool branch_taken_0x2b87f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B87F4u;
        // 0x2b87f8: 0x8f870368  lw          $a3, 0x368($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b87f4) {
            ctx->pc = 0x2B8818u;
            goto label_2b8818;
        }
    }
    ctx->pc = 0x2B87FCu;
    // 0x2b87fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b87fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b8800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8804: 0x24a5dae8  addiu       $a1, $a1, -0x2518
    ctx->pc = 0x2b8804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957800));
label_2b8808:
    // 0x2b8808: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8808u;
    SET_GPR_U32(ctx, 31, 0x2B8810u);
    ctx->pc = 0x2B880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8808u;
    // 0x2b880c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8808u, 0x2B8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8810u;
label_2b8810:
    // 0x2b8810: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B8810u;
    {
        const bool branch_taken_0x2b8810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8810u;
        // 0x2b8814: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8810) {
            ctx->pc = 0x2B8894u;
            goto label_2b8894;
        }
    }
    ctx->pc = 0x2B8818u;
label_2b8818:
    // 0x2b8818: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b881c: 0x24a53d20  addiu       $a1, $a1, 0x3D20
    ctx->pc = 0x2b881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15648));
    // 0x2b8820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8824u;
    SET_GPR_U32(ctx, 31, 0x2B882Cu);
    ctx->pc = 0x2B8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8824u;
    // 0x2b8828: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8824u, 0x2B882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B882Cu;
label_2b882c:
    // 0x2b882c: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x2b882cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2b8830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8834: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8834u;
    {
        const bool branch_taken_0x2b8834 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8834u;
        // 0x2b8838: 0x2ce20002  sltiu       $v0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8834) {
            ctx->pc = 0x2B885Cu;
            goto label_2b885c;
        }
    }
    ctx->pc = 0x2B883Cu;
    // 0x2b883c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2b883cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2b8840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8844: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b8844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8848: 0x24c6daf8  addiu       $a2, $a2, -0x2508
    ctx->pc = 0x2b8848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957816));
    // 0x2b884c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B884Cu;
    SET_GPR_U32(ctx, 31, 0x2B8854u);
    ctx->pc = 0x2B8850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B884Cu;
    // 0x2b8850: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B884Cu, 0x2B8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8854u;
label_2b8854:
    // 0x2b8854: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B8854u;
    {
        const bool branch_taken_0x2b8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8854u;
        // 0x2b8858: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8854) {
            ctx->pc = 0x2B8894u;
            goto label_2b8894;
        }
    }
    ctx->pc = 0x2B885Cu;
label_2b885c:
    // 0x2b885c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B885Cu;
    {
        const bool branch_taken_0x2b885c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B885Cu;
        // 0x2b8860: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b885c) {
            ctx->pc = 0x2B8880u;
            goto label_2b8880;
        }
    }
    ctx->pc = 0x2B8864u;
    // 0x2b8864: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2b8864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2b8868: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b886c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b886cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8870: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B8870u;
    SET_GPR_U32(ctx, 31, 0x2B8878u);
    ctx->pc = 0x2B8874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8870u;
    // 0x2b8874: 0x24c63d58  addiu       $a2, $a2, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B8870u, 0x2B8878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8878u;
label_2b8878:
    // 0x2b8878: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8878u;
    {
        const bool branch_taken_0x2b8878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8878u;
        // 0x2b887c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8878) {
            ctx->pc = 0x2B8894u;
            goto label_2b8894;
        }
    }
    ctx->pc = 0x2B8880u;
label_2b8880:
    // 0x2b8880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b8880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8884: 0x24a5dae8  addiu       $a1, $a1, -0x2518
    ctx->pc = 0x2b8884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957800));
    // 0x2b8888: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8888u;
    SET_GPR_U32(ctx, 31, 0x2B8890u);
    ctx->pc = 0x2B888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8888u;
    // 0x2b888c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8888u, 0x2B8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8890u;
label_2b8890:
    // 0x2b8890: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2b8890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2b8894:
    // 0x2b8894: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2b8894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2b8898: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2b8898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2b889c: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x2b889cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2b88a0: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x2b88a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2b88a4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2b88a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b88a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B88A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B88A8u;
        // 0x2b88ac: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B88A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B88B0u;
}
