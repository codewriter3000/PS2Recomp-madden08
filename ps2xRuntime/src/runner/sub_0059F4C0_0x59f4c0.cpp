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

// Function: sub_0059F4C0
// Address: 0x59f4c0 - 0x59f7a8
void sub_0059F4C0_0x59f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059F4C0_0x59f4c0");
#endif

    switch (ctx->pc) {
        case 0x59f5b8u: goto label_59f5b8;
        case 0x59f5d0u: goto label_59f5d0;
        case 0x59f624u: goto label_59f624;
        case 0x59f63cu: goto label_59f63c;
        case 0x59f658u: goto label_59f658;
        case 0x59f674u: goto label_59f674;
        case 0x59f698u: goto label_59f698;
        case 0x59f6a0u: goto label_59f6a0;
        case 0x59f6b0u: goto label_59f6b0;
        case 0x59f6ccu: goto label_59f6cc;
        case 0x59f6f4u: goto label_59f6f4;
        default: break;
    }

    ctx->pc = 0x59f4c0u;

    // 0x59f4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x59f4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59f4c4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x59f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x59f4c8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x59f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59f4cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x59f4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x59f4d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x59f4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f4d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59f4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59f4d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x59f4d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f4dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59f4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x59f4e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x59f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x59f4e4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x59f4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x59f4e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F4E8u;
    {
        const bool branch_taken_0x59f4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F4E8u;
        // 0x59f4ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f4e8) {
            ctx->pc = 0x59F4F8u;
            goto label_59f4f8;
        }
    }
    ctx->pc = 0x59F4F0u;
    // 0x59f4f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59f4f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59f4f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59f4f8:
    // 0x59f4f8: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x59F4F8u;
    {
        const bool branch_taken_0x59f4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f4f8) {
            ctx->pc = 0x59F4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F4F8u;
            // 0x59f4fc: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F584u;
            goto label_59f584;
        }
    }
    ctx->pc = 0x59F500u;
    // 0x59f500: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x59F500u;
    {
        const bool branch_taken_0x59f500 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x59f500) {
            ctx->pc = 0x59F504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F500u;
            // 0x59f504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F520u;
            goto label_59f520;
        }
    }
    ctx->pc = 0x59F508u;
    // 0x59f508: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59f508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59f50c: 0x8c42ebdc  lw          $v0, -0x1424($v0)
    ctx->pc = 0x59f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBDCu));
    // 0x59f510: 0x8c4300f8  lw          $v1, 0xF8($v0)
    ctx->pc = 0x59f510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 248)));
    // 0x59f514: 0x1060009b  beqz        $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x59F514u;
    {
        const bool branch_taken_0x59f514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F514u;
        // 0x59f518: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f514) {
            ctx->pc = 0x59F784u;
            goto label_59f784;
        }
    }
    ctx->pc = 0x59F51Cu;
    // 0x59f51c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59f520:
    // 0x59f520: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59F520u;
    {
        const bool branch_taken_0x59f520 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x59f520) {
            ctx->pc = 0x59F524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F520u;
            // 0x59f524: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F540u;
            goto label_59f540;
        }
    }
    ctx->pc = 0x59F528u;
    // 0x59f528: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59f528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59f52c: 0x8c42ebdc  lw          $v0, -0x1424($v0)
    ctx->pc = 0x59f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBDCu));
    // 0x59f530: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x59f530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x59f534: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x59F534u;
    {
        const bool branch_taken_0x59f534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F534u;
        // 0x59f538: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f534) {
            ctx->pc = 0x59F784u;
            goto label_59f784;
        }
    }
    ctx->pc = 0x59F53Cu;
    // 0x59f53c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x59f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_59f540:
    // 0x59f540: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59F540u;
    {
        const bool branch_taken_0x59f540 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x59f540) {
            ctx->pc = 0x59F544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F540u;
            // 0x59f544: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F560u;
            goto label_59f560;
        }
    }
    ctx->pc = 0x59F548u;
    // 0x59f548: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59f548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59f54c: 0x8c42ebdc  lw          $v0, -0x1424($v0)
    ctx->pc = 0x59f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBDCu));
    // 0x59f550: 0x8c430100  lw          $v1, 0x100($v0)
    ctx->pc = 0x59f550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x59f554: 0x1060008b  beqz        $v1, . + 4 + (0x8B << 2)
    ctx->pc = 0x59F554u;
    {
        const bool branch_taken_0x59f554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F554u;
        // 0x59f558: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f554) {
            ctx->pc = 0x59F784u;
            goto label_59f784;
        }
    }
    ctx->pc = 0x59F55Cu;
    // 0x59f55c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x59f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_59f560:
    // 0x59f560: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59F560u;
    {
        const bool branch_taken_0x59f560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x59F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F560u;
        // 0x59f564: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f560) {
            ctx->pc = 0x59F584u;
            goto label_59f584;
        }
    }
    ctx->pc = 0x59F568u;
    // 0x59f568: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59f568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59f56c: 0x8c42ebdc  lw          $v0, -0x1424($v0)
    ctx->pc = 0x59f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBDCu));
    // 0x59f570: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x59f570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x59f574: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F574u;
    {
        const bool branch_taken_0x59f574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F574u;
        // 0x59f578: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f574) {
            ctx->pc = 0x59F584u;
            goto label_59f584;
        }
    }
    ctx->pc = 0x59F57Cu;
    // 0x59f57c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x59F57Cu;
    {
        const bool branch_taken_0x59f57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F57Cu;
        // 0x59f580: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f57c) {
            ctx->pc = 0x59F784u;
            goto label_59f784;
        }
    }
    ctx->pc = 0x59F584u;
label_59f584:
    // 0x59f584: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x59F584u;
    {
        const bool branch_taken_0x59f584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F584u;
        // 0x59f588: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f584) {
            ctx->pc = 0x59F77Cu;
            goto label_59f77c;
        }
    }
    ctx->pc = 0x59F58Cu;
    // 0x59f58c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x59f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x59f590: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x59f590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x59f594: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x59f594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
    // 0x59f598: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59f598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59f59c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f5a0: 0x800008  jr          $a0
    ctx->pc = 0x59F5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59F5A8u: goto label_59f5a8;
            case 0x59F5B0u: goto label_59f5b0;
            case 0x59F5ECu: goto label_59f5ec;
            case 0x59F774u: goto label_59f774;
            case 0x59F77Cu: goto label_59f77c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F5A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59F5A8u;
label_59f5a8:
    // 0x59f5a8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x59F5A8u;
    {
        const bool branch_taken_0x59f5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F5A8u;
        // 0x59f5ac: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f5a8) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F5B0u;
label_59f5b0:
    // 0x59f5b0: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x59F5B0u;
    SET_GPR_U32(ctx, 31, 0x59F5B8u);
    ctx->pc = 0x59F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F5B0u;
    // 0x59f5b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x59F5B0u, 0x59F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F5B8u;
label_59f5b8:
    // 0x59f5b8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x59F5B8u;
    {
        const bool branch_taken_0x59f5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F5B8u;
        // 0x59f5bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f5b8) {
            ctx->pc = 0x59F5E4u;
            goto label_59f5e4;
        }
    }
    ctx->pc = 0x59F5C0u;
    // 0x59f5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f5c4: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x59f5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x59f5c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F5C8u;
    SET_GPR_U32(ctx, 31, 0x59F5D0u);
    ctx->pc = 0x59F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F5C8u;
    // 0x59f5cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F5C8u, 0x59F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F5D0u;
label_59f5d0:
    // 0x59f5d0: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x59f5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x59f5d4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x59f5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x59f5d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x59f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x59f5dc: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x59F5DCu;
    {
        const bool branch_taken_0x59f5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F5DCu;
        // 0x59f5e0: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f5dc) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F5E4u;
label_59f5e4:
    // 0x59f5e4: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x59F5E4u;
    {
        const bool branch_taken_0x59f5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F5E4u;
        // 0x59f5e8: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f5e4) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F5ECu;
label_59f5ec:
    // 0x59f5ec: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x59f5ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x59f5f0: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x59f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x59f5f4: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x59f5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x59f5f8: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x59F5F8u;
    {
        const bool branch_taken_0x59f5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F5F8u;
        // 0x59f5fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f5f8) {
            ctx->pc = 0x59F704u;
            goto label_59f704;
        }
    }
    ctx->pc = 0x59F600u;
    // 0x59f600: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x59f600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x59f604: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59f604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x59f608: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x59f608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
    // 0x59f60c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59f60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59f610: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59f610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f614: 0x800008  jr          $a0
    ctx->pc = 0x59F614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59F61Cu: goto label_59f61c;
            case 0x59F650u: goto label_59f650;
            case 0x59F6A8u: goto label_59f6a8;
            case 0x59F704u: goto label_59f704;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F614u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59F61Cu;
label_59f61c:
    // 0x59f61c: 0xc172058  jal         func_5C8160
    ctx->pc = 0x59F61Cu;
    SET_GPR_U32(ctx, 31, 0x59F624u);
    ctx->pc = 0x59F620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F61Cu;
    // 0x59f620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x59F61Cu, 0x59F624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F624u;
label_59f624:
    // 0x59f624: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x59F624u;
    {
        const bool branch_taken_0x59f624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F624u;
        // 0x59f628: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f624) {
            ctx->pc = 0x59F6FCu;
            goto label_59f6fc;
        }
    }
    ctx->pc = 0x59F62Cu;
    // 0x59f62c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f630: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x59f630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x59f634: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F634u;
    SET_GPR_U32(ctx, 31, 0x59F63Cu);
    ctx->pc = 0x59F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F634u;
    // 0x59f638: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F634u, 0x59F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F63Cu;
label_59f63c:
    // 0x59f63c: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x59f63cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x59f640: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x59f640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x59f644: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x59f644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x59f648: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x59F648u;
    {
        const bool branch_taken_0x59f648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F648u;
        // 0x59f64c: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f648) {
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F650u;
label_59f650:
    // 0x59f650: 0xc172058  jal         func_5C8160
    ctx->pc = 0x59F650u;
    SET_GPR_U32(ctx, 31, 0x59F658u);
    ctx->pc = 0x59F654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F650u;
    // 0x59f654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x59F650u, 0x59F658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F658u;
label_59f658:
    // 0x59f658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59f658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f65c: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x59F65Cu;
    {
        const bool branch_taken_0x59f65c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F65Cu;
        // 0x59f660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f65c) {
            ctx->pc = 0x59F6FCu;
            goto label_59f6fc;
        }
    }
    ctx->pc = 0x59F664u;
    // 0x59f664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59f664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f668: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x59f668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x59f66c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F66Cu;
    SET_GPR_U32(ctx, 31, 0x59F674u);
    ctx->pc = 0x59F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F66Cu;
    // 0x59f670: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F66Cu, 0x59F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F674u;
label_59f674:
    // 0x59f674: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f678: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59f678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59f67c: 0x56420022  bnel        $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x59F67Cu;
    {
        const bool branch_taken_0x59f67c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x59f67c) {
            ctx->pc = 0x59F680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F67Cu;
            // 0x59f680: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F684u;
    // 0x59f684: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59f684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f68c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x59f68cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x59f690: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F690u;
    SET_GPR_U32(ctx, 31, 0x59F698u);
    ctx->pc = 0x59F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F690u;
    // 0x59f694: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F690u, 0x59F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F698u;
label_59f698:
    // 0x59f698: 0x5052001b  beql        $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x59F698u;
    {
        const bool branch_taken_0x59f698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x59f698) {
            ctx->pc = 0x59F69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F698u;
            // 0x59f69c: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F6A0u;
label_59f6a0:
    // 0x59f6a0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x59F6A0u;
    {
        const bool branch_taken_0x59f6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F6A0u;
        // 0x59f6a4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f6a0) {
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F6A8u;
label_59f6a8:
    // 0x59f6a8: 0xc172058  jal         func_5C8160
    ctx->pc = 0x59F6A8u;
    SET_GPR_U32(ctx, 31, 0x59F6B0u);
    ctx->pc = 0x59F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F6A8u;
    // 0x59f6ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x59F6A8u, 0x59F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F6B0u;
label_59f6b0:
    // 0x59f6b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59f6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f6b4: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59F6B4u;
    {
        const bool branch_taken_0x59f6b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F6B4u;
        // 0x59f6b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f6b4) {
            ctx->pc = 0x59F6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f6a0;
        }
    }
    ctx->pc = 0x59F6BCu;
    // 0x59f6bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59f6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f6c0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x59f6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x59f6c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F6C4u;
    SET_GPR_U32(ctx, 31, 0x59F6CCu);
    ctx->pc = 0x59F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F6C4u;
    // 0x59f6c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F6C4u, 0x59F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F6CCu;
label_59f6cc:
    // 0x59f6cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f6d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59f6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59f6d4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F6D4u;
    {
        const bool branch_taken_0x59f6d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x59F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F6D4u;
        // 0x59f6d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f6d4) {
            ctx->pc = 0x59F6E4u;
            goto label_59f6e4;
        }
    }
    ctx->pc = 0x59F6DCu;
    // 0x59f6dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x59F6DCu;
    {
        const bool branch_taken_0x59f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F6DCu;
        // 0x59f6e0: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f6dc) {
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F6E4u;
label_59f6e4:
    // 0x59f6e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f6e8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x59f6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x59f6ec: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F6ECu;
    SET_GPR_U32(ctx, 31, 0x59F6F4u);
    ctx->pc = 0x59F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F6ECu;
    // 0x59f6f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F6ECu, 0x59F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F6F4u;
label_59f6f4:
    // 0x59f6f4: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F6F4u;
    {
        const bool branch_taken_0x59f6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x59f6f4) {
            ctx->pc = 0x59F6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F6F4u;
            // 0x59f6f8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F6FCu;
label_59f6fc:
    // 0x59f6fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59F6FCu;
    {
        const bool branch_taken_0x59f6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F6FCu;
        // 0x59f700: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f6fc) {
            ctx->pc = 0x59F708u;
            goto label_59f708;
        }
    }
    ctx->pc = 0x59F704u;
label_59f704:
    // 0x59f704: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x59f704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_59f708:
    // 0x59f708: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x59F708u;
    {
        const bool branch_taken_0x59f708 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F708u;
        // 0x59f70c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f708) {
            ctx->pc = 0x59F784u;
            goto label_59f784;
        }
    }
    ctx->pc = 0x59F710u;
    // 0x59f710: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x59f710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59f714: 0x3c014155  lui         $at, 0x4155
    ctx->pc = 0x59f714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16725 << 16));
    // 0x59f718: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x59f718u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x59f71c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59f71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59f720: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x59f720u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x59f724: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x59f724u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59f728: 0x0  nop
    ctx->pc = 0x59f728u;
    // NOP
    // 0x59f72c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x59F72Cu;
    {
        const bool branch_taken_0x59f72c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59f72c) {
            ctx->pc = 0x59F754u;
            goto label_59f754;
        }
    }
    ctx->pc = 0x59F734u;
    // 0x59f734: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59f734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59f738: 0x0  nop
    ctx->pc = 0x59f738u;
    // NOP
    // 0x59f73c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x59f73cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59f740: 0x0  nop
    ctx->pc = 0x59f740u;
    // NOP
    // 0x59f744: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x59F744u;
    {
        const bool branch_taken_0x59f744 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F744u;
        // 0x59f748: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f744) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F74Cu;
    // 0x59f74c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x59F74Cu;
    {
        const bool branch_taken_0x59f74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F74Cu;
        // 0x59f750: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f74c) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F754u;
label_59f754:
    // 0x59f754: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59f754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59f758: 0x0  nop
    ctx->pc = 0x59f758u;
    // NOP
    // 0x59f75c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x59f75cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59f760: 0x0  nop
    ctx->pc = 0x59f760u;
    // NOP
    // 0x59f764: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x59F764u;
    {
        const bool branch_taken_0x59f764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F764u;
        // 0x59f768: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f764) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F76Cu;
    // 0x59f76c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59F76Cu;
    {
        const bool branch_taken_0x59f76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F76Cu;
        // 0x59f770: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f76c) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F774u;
label_59f774:
    // 0x59f774: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59F774u;
    {
        const bool branch_taken_0x59f774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F774u;
        // 0x59f778: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f774) {
            ctx->pc = 0x59F780u;
            goto label_59f780;
        }
    }
    ctx->pc = 0x59F77Cu;
label_59f77c:
    // 0x59f77c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x59f77cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_59f780:
    // 0x59f780: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59f780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59f784:
    // 0x59f784: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x59f784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59f788: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59f788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59f78c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x59f78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f790: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x59f790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f794: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x59f794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f79c: 0x3e00008  jr          $ra
    ctx->pc = 0x59F79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F79Cu;
        // 0x59f7a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F7A4u;
    // 0x59f7a4: 0x0  nop
    ctx->pc = 0x59f7a4u;
    // NOP
}
