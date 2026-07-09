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

// Function: FUN_006644b0
// Address: 0x6644b0 - 0x664578
void FUN_006644b0_0x6644b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006644b0_0x6644b0");
#endif

    switch (ctx->pc) {
        case 0x6644b0u: goto label_6644b0;
        case 0x6644b4u: goto label_6644b4;
        case 0x6644b8u: goto label_6644b8;
        case 0x6644bcu: goto label_6644bc;
        case 0x6644c0u: goto label_6644c0;
        case 0x6644c4u: goto label_6644c4;
        case 0x6644c8u: goto label_6644c8;
        case 0x6644ccu: goto label_6644cc;
        case 0x6644d0u: goto label_6644d0;
        case 0x6644d4u: goto label_6644d4;
        case 0x6644d8u: goto label_6644d8;
        case 0x6644dcu: goto label_6644dc;
        case 0x6644e0u: goto label_6644e0;
        case 0x6644e4u: goto label_6644e4;
        case 0x6644e8u: goto label_6644e8;
        case 0x6644ecu: goto label_6644ec;
        case 0x6644f0u: goto label_6644f0;
        case 0x6644f4u: goto label_6644f4;
        case 0x6644f8u: goto label_6644f8;
        case 0x6644fcu: goto label_6644fc;
        case 0x664500u: goto label_664500;
        case 0x664504u: goto label_664504;
        case 0x664508u: goto label_664508;
        case 0x66450cu: goto label_66450c;
        case 0x664510u: goto label_664510;
        case 0x664514u: goto label_664514;
        case 0x664518u: goto label_664518;
        case 0x66451cu: goto label_66451c;
        case 0x664520u: goto label_664520;
        case 0x664524u: goto label_664524;
        case 0x664528u: goto label_664528;
        case 0x66452cu: goto label_66452c;
        case 0x664530u: goto label_664530;
        case 0x664534u: goto label_664534;
        case 0x664538u: goto label_664538;
        case 0x66453cu: goto label_66453c;
        case 0x664540u: goto label_664540;
        case 0x664544u: goto label_664544;
        case 0x664548u: goto label_664548;
        case 0x66454cu: goto label_66454c;
        case 0x664550u: goto label_664550;
        case 0x664554u: goto label_664554;
        case 0x664558u: goto label_664558;
        case 0x66455cu: goto label_66455c;
        case 0x664560u: goto label_664560;
        case 0x664564u: goto label_664564;
        case 0x664568u: goto label_664568;
        case 0x66456cu: goto label_66456c;
        case 0x664570u: goto label_664570;
        case 0x664574u: goto label_664574;
        default: break;
    }

    ctx->pc = 0x6644b0u;

label_6644b0:
    // 0x6644b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6644b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6644b4:
    // 0x6644b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6644b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6644b8:
    // 0x6644b8: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6644b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6644bc:
    // 0x6644bc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_6644c0:
    if (ctx->pc == 0x6644C0u) {
        ctx->pc = 0x6644C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644BCu;
        // 0x6644c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6644C4u;
        goto label_6644c4;
    }
    ctx->pc = 0x6644BCu;
    {
        const bool branch_taken_0x6644bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6644C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644BCu;
        // 0x6644c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6644bc) {
            ctx->pc = 0x664568u;
            goto label_664568;
        }
    }
    ctx->pc = 0x6644C4u;
label_6644c4:
    // 0x6644c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6644c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_6644c8:
    // 0x6644c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6644c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6644cc:
    // 0x6644cc: 0x24420f50  addiu       $v0, $v0, 0xF50
    ctx->pc = 0x6644ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
label_6644d0:
    // 0x6644d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6644d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6644d4:
    // 0x6644d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6644d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6644d8:
    // 0x6644d8: 0x800008  jr          $a0
label_6644dc:
    if (ctx->pc == 0x6644DCu) {
        ctx->pc = 0x6644E0u;
        goto label_6644e0;
    }
    ctx->pc = 0x6644D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6644E0u: goto label_6644e0;
            case 0x6644FCu: goto label_6644fc;
            case 0x664518u: goto label_664518;
            case 0x664520u: goto label_664520;
            case 0x664528u: goto label_664528;
            case 0x664530u: goto label_664530;
            case 0x66454Cu: goto label_66454c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6644D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6644E0u;
label_6644e0:
    // 0x6644e0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6644e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6644e4:
    // 0x6644e4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x6644e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_6644e8:
    // 0x6644e8: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x6644e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_6644ec:
    // 0x6644ec: 0x40f809  jalr        $v0
label_6644f0:
    if (ctx->pc == 0x6644F0u) {
        ctx->pc = 0x6644F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644ECu;
        // 0x6644f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6644F4u;
        goto label_6644f4;
    }
    ctx->pc = 0x6644ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6644F4u);
        ctx->pc = 0x6644F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644ECu;
        // 0x6644f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6644ECu, 0x6644F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6644F4u;
label_6644f4:
    // 0x6644f4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_6644f8:
    if (ctx->pc == 0x6644F8u) {
        ctx->pc = 0x6644F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644F4u;
        // 0x6644f8: 0x2442000b  addiu       $v0, $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6644FCu;
        goto label_6644fc;
    }
    ctx->pc = 0x6644F4u;
    {
        const bool branch_taken_0x6644f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6644F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644F4u;
        // 0x6644f8: 0x2442000b  addiu       $v0, $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6644f4) {
            ctx->pc = 0x664564u;
            goto label_664564;
        }
    }
    ctx->pc = 0x6644FCu;
label_6644fc:
    // 0x6644fc: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6644fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_664500:
    // 0x664500: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x664500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_664504:
    // 0x664504: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x664504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_664508:
    // 0x664508: 0x40f809  jalr        $v0
label_66450c:
    if (ctx->pc == 0x66450Cu) {
        ctx->pc = 0x66450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664508u;
        // 0x66450c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664510u;
        goto label_664510;
    }
    ctx->pc = 0x664508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x664510u);
        ctx->pc = 0x66450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664508u;
        // 0x66450c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664508u, 0x664510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664510u;
label_664510:
    // 0x664510: 0x10000014  b           . + 4 + (0x14 << 2)
label_664514:
    if (ctx->pc == 0x664514u) {
        ctx->pc = 0x664514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664510u;
        // 0x664514: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664518u;
        goto label_664518;
    }
    ctx->pc = 0x664510u;
    {
        const bool branch_taken_0x664510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664510u;
        // 0x664514: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664510) {
            ctx->pc = 0x664564u;
            goto label_664564;
        }
    }
    ctx->pc = 0x664518u;
label_664518:
    // 0x664518: 0x10000013  b           . + 4 + (0x13 << 2)
label_66451c:
    if (ctx->pc == 0x66451Cu) {
        ctx->pc = 0x66451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664518u;
        // 0x66451c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664520u;
        goto label_664520;
    }
    ctx->pc = 0x664518u;
    {
        const bool branch_taken_0x664518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664518u;
        // 0x66451c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664518) {
            ctx->pc = 0x664568u;
            goto label_664568;
        }
    }
    ctx->pc = 0x664520u;
label_664520:
    // 0x664520: 0x10000011  b           . + 4 + (0x11 << 2)
label_664524:
    if (ctx->pc == 0x664524u) {
        ctx->pc = 0x664524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664520u;
        // 0x664524: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664528u;
        goto label_664528;
    }
    ctx->pc = 0x664520u;
    {
        const bool branch_taken_0x664520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664520u;
        // 0x664524: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664520) {
            ctx->pc = 0x664568u;
            goto label_664568;
        }
    }
    ctx->pc = 0x664528u;
label_664528:
    // 0x664528: 0x1000000f  b           . + 4 + (0xF << 2)
label_66452c:
    if (ctx->pc == 0x66452Cu) {
        ctx->pc = 0x66452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664528u;
        // 0x66452c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664530u;
        goto label_664530;
    }
    ctx->pc = 0x664528u;
    {
        const bool branch_taken_0x664528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664528u;
        // 0x66452c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664528) {
            ctx->pc = 0x664568u;
            goto label_664568;
        }
    }
    ctx->pc = 0x664530u;
label_664530:
    // 0x664530: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x664530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_664534:
    // 0x664534: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x664534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_664538:
    // 0x664538: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x664538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_66453c:
    // 0x66453c: 0x40f809  jalr        $v0
label_664540:
    if (ctx->pc == 0x664540u) {
        ctx->pc = 0x664540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66453Cu;
        // 0x664540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664544u;
        goto label_664544;
    }
    ctx->pc = 0x66453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x664544u);
        ctx->pc = 0x664540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66453Cu;
        // 0x664540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66453Cu, 0x664544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664544u;
label_664544:
    // 0x664544: 0x10000007  b           . + 4 + (0x7 << 2)
label_664548:
    if (ctx->pc == 0x664548u) {
        ctx->pc = 0x664548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664544u;
        // 0x664548: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66454Cu;
        goto label_66454c;
    }
    ctx->pc = 0x664544u;
    {
        const bool branch_taken_0x664544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664544u;
        // 0x664548: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664544) {
            ctx->pc = 0x664564u;
            goto label_664564;
        }
    }
    ctx->pc = 0x66454Cu;
label_66454c:
    // 0x66454c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x66454cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_664550:
    // 0x664550: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x664550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_664554:
    // 0x664554: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x664554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_664558:
    // 0x664558: 0x40f809  jalr        $v0
label_66455c:
    if (ctx->pc == 0x66455Cu) {
        ctx->pc = 0x66455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664558u;
        // 0x66455c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664560u;
        goto label_664560;
    }
    ctx->pc = 0x664558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x664560u);
        ctx->pc = 0x66455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664558u;
        // 0x66455c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664558u, 0x664560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x664560u;
label_664560:
    // 0x664560: 0x24420068  addiu       $v0, $v0, 0x68
    ctx->pc = 0x664560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
label_664564:
    // 0x664564: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x664564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_664568:
    // 0x664568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66456c:
    // 0x66456c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x66456cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_664570:
    // 0x664570: 0x3e00008  jr          $ra
label_664574:
    if (ctx->pc == 0x664574u) {
        ctx->pc = 0x664574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664570u;
        // 0x664574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664578u;
        goto label_fallthrough_0x664570;
    }
    ctx->pc = 0x664570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664570u;
        // 0x664574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x664570:
    ctx->pc = 0x664578u;
}
