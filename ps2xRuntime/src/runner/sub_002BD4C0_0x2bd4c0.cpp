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

// Function: sub_002BD4C0
// Address: 0x2bd4c0 - 0x2bd760
void sub_002BD4C0_0x2bd4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD4C0_0x2bd4c0");
#endif

    switch (ctx->pc) {
        case 0x2bd4e4u: goto label_2bd4e4;
        case 0x2bd504u: goto label_2bd504;
        case 0x2bd52cu: goto label_2bd52c;
        case 0x2bd534u: goto label_2bd534;
        case 0x2bd53cu: goto label_2bd53c;
        case 0x2bd564u: goto label_2bd564;
        case 0x2bd574u: goto label_2bd574;
        case 0x2bd57cu: goto label_2bd57c;
        case 0x2bd584u: goto label_2bd584;
        case 0x2bd5c4u: goto label_2bd5c4;
        case 0x2bd5e0u: goto label_2bd5e0;
        case 0x2bd5e8u: goto label_2bd5e8;
        case 0x2bd5f0u: goto label_2bd5f0;
        case 0x2bd618u: goto label_2bd618;
        case 0x2bd628u: goto label_2bd628;
        case 0x2bd630u: goto label_2bd630;
        case 0x2bd638u: goto label_2bd638;
        case 0x2bd678u: goto label_2bd678;
        case 0x2bd680u: goto label_2bd680;
        case 0x2bd688u: goto label_2bd688;
        case 0x2bd690u: goto label_2bd690;
        case 0x2bd6b0u: goto label_2bd6b0;
        case 0x2bd6c8u: goto label_2bd6c8;
        case 0x2bd6e4u: goto label_2bd6e4;
        case 0x2bd6ecu: goto label_2bd6ec;
        case 0x2bd6f4u: goto label_2bd6f4;
        case 0x2bd724u: goto label_2bd724;
        case 0x2bd73cu: goto label_2bd73c;
        default: break;
    }

    ctx->pc = 0x2bd4c0u;

    // 0x2bd4c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bd4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bd4c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2bd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2bd4c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2bd4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2bd4cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2bd4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2bd4d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd4d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2bd4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2bd4d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bd4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bd4dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2BD4DCu;
    SET_GPR_U32(ctx, 31, 0x2BD4E4u);
    ctx->pc = 0x2BD4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD4DCu;
    // 0x2bd4e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2BD4DCu, 0x2BD4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD4E4u;
label_2bd4e4:
    // 0x2bd4e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BD4E4u;
    {
        const bool branch_taken_0x2bd4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD4E4u;
        // 0x2bd4e8: 0x8f8303e0  lw          $v1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd4e4) {
            ctx->pc = 0x2BD508u;
            goto label_2bd508;
        }
    }
    ctx->pc = 0x2BD4ECu;
    // 0x2bd4ec: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd4f0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2bd4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2bd4f4: 0x34a57be4  ori         $a1, $a1, 0x7BE4
    ctx->pc = 0x2bd4f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)31716);
    // 0x2bd4f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bd4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd4fc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2BD4FCu;
    SET_GPR_U32(ctx, 31, 0x2BD504u);
    ctx->pc = 0x2BD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD4FCu;
    // 0x2bd500: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2BD4FCu, 0x2BD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD504u;
label_2bd504:
    // 0x2bd504: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bd508:
    // 0x2bd508: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x2bd508u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x2bd50c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2bd50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bd510: 0x90627d2e  lbu         $v0, 0x7D2E($v1)
    ctx->pc = 0x2bd510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32046)));
    // 0x2bd514: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2BD514u;
    {
        const bool branch_taken_0x2bd514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD514u;
        // 0x2bd518: 0x90627d2c  lbu         $v0, 0x7D2C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd514) {
            ctx->pc = 0x2BD5CCu;
            goto label_2bd5cc;
        }
    }
    ctx->pc = 0x2BD51Cu;
    // 0x2bd51c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BD51Cu;
    {
        const bool branch_taken_0x2bd51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD51Cu;
        // 0x2bd520: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd51c) {
            ctx->pc = 0x2BD56Cu;
            goto label_2bd56c;
        }
    }
    ctx->pc = 0x2BD524u;
    // 0x2bd524: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD524u;
    SET_GPR_U32(ctx, 31, 0x2BD52Cu);
    ctx->pc = 0x2BD528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD524u;
    // 0x2bd528: 0x26104cc0  addiu       $s0, $s0, 0x4CC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD524u, 0x2BD52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD52Cu;
label_2bd52c:
    // 0x2bd52c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD52Cu;
    SET_GPR_U32(ctx, 31, 0x2BD534u);
    ctx->pc = 0x2BD530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD52Cu;
    // 0x2bd530: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD52Cu, 0x2BD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD534u;
label_2bd534:
    // 0x2bd534: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD534u;
    SET_GPR_U32(ctx, 31, 0x2BD53Cu);
    ctx->pc = 0x2BD538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD534u;
    // 0x2bd538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD534u, 0x2BD53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD53Cu;
label_2bd53c:
    // 0x2bd53c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd544: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd548: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2bd548u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd54c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2bd54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bd550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd554: 0x906a7d2d  lbu         $t2, 0x7D2D($v1)
    ctx->pc = 0x2bd554u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    // 0x2bd558: 0x90677bf2  lbu         $a3, 0x7BF2($v1)
    ctx->pc = 0x2bd558u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31730)));
    // 0x2bd55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD55Cu;
    SET_GPR_U32(ctx, 31, 0x2BD564u);
    ctx->pc = 0x2BD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD55Cu;
    // 0x2bd560: 0x90687d2c  lbu         $t0, 0x7D2C($v1) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD55Cu, 0x2BD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD564u;
label_2bd564:
    // 0x2bd564: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2BD564u;
    {
        const bool branch_taken_0x2bd564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD564u;
        // 0x2bd568: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd564) {
            ctx->pc = 0x2BD6B4u;
            goto label_2bd6b4;
        }
    }
    ctx->pc = 0x2BD56Cu;
label_2bd56c:
    // 0x2bd56c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD56Cu;
    SET_GPR_U32(ctx, 31, 0x2BD574u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD56Cu, 0x2BD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD574u;
label_2bd574:
    // 0x2bd574: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD574u;
    SET_GPR_U32(ctx, 31, 0x2BD57Cu);
    ctx->pc = 0x2BD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD574u;
    // 0x2bd578: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD574u, 0x2BD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD57Cu;
label_2bd57c:
    // 0x2bd57c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD57Cu;
    SET_GPR_U32(ctx, 31, 0x2BD584u);
    ctx->pc = 0x2BD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD57Cu;
    // 0x2bd580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD57Cu, 0x2BD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD584u;
label_2bd584:
    // 0x2bd584: 0x8f8c03e0  lw          $t4, 0x3E0($gp)
    ctx->pc = 0x2bd584u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd588: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd58c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bd58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bd590: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x2bd590u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd594: 0x1921021  addu        $v0, $t4, $s2
    ctx->pc = 0x2bd594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x2bd598: 0x24a54d18  addiu       $a1, $a1, 0x4D18
    ctx->pc = 0x2bd598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19736));
    // 0x2bd59c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bd59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bd5a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5a4: 0x90477bf2  lbu         $a3, 0x7BF2($v0)
    ctx->pc = 0x2bd5a4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31730)));
    // 0x2bd5a8: 0x90487d2c  lbu         $t0, 0x7D2C($v0)
    ctx->pc = 0x2bd5a8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bd5ac: 0x94497bde  lhu         $t1, 0x7BDE($v0)
    ctx->pc = 0x2bd5acu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31710)));
    // 0x2bd5b0: 0x944a7be0  lhu         $t2, 0x7BE0($v0)
    ctx->pc = 0x2bd5b0u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31712)));
    // 0x2bd5b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2bd5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2bd5b8: 0x8d822b1c  lw          $v0, 0x2B1C($t4)
    ctx->pc = 0x2bd5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 11036)));
    // 0x2bd5bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD5BCu;
    SET_GPR_U32(ctx, 31, 0x2BD5C4u);
    ctx->pc = 0x2BD5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5BCu;
    // 0x2bd5c0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD5BCu, 0x2BD5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5C4u;
label_2bd5c4:
    // 0x2bd5c4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2BD5C4u;
    {
        const bool branch_taken_0x2bd5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD5C4u;
        // 0x2bd5c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd5c4) {
            ctx->pc = 0x2BD6B4u;
            goto label_2bd6b4;
        }
    }
    ctx->pc = 0x2BD5CCu;
label_2bd5cc:
    // 0x2bd5cc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2BD5CCu;
    {
        const bool branch_taken_0x2bd5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd5cc) {
            ctx->pc = 0x2BD620u;
            goto label_2bd620;
        }
    }
    ctx->pc = 0x2BD5D4u;
    // 0x2bd5d4: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bd5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bd5d8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD5D8u;
    SET_GPR_U32(ctx, 31, 0x2BD5E0u);
    ctx->pc = 0x2BD5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5D8u;
    // 0x2bd5dc: 0x26104da0  addiu       $s0, $s0, 0x4DA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD5D8u, 0x2BD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5E0u;
label_2bd5e0:
    // 0x2bd5e0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD5E0u;
    SET_GPR_U32(ctx, 31, 0x2BD5E8u);
    ctx->pc = 0x2BD5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5E0u;
    // 0x2bd5e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD5E0u, 0x2BD5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5E8u;
label_2bd5e8:
    // 0x2bd5e8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD5E8u;
    SET_GPR_U32(ctx, 31, 0x2BD5F0u);
    ctx->pc = 0x2BD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD5E8u;
    // 0x2bd5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD5E8u, 0x2BD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD5F0u;
label_2bd5f0:
    // 0x2bd5f0: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd5f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd5fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2bd5fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd600: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2bd600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bd604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd608: 0x906a7bf2  lbu         $t2, 0x7BF2($v1)
    ctx->pc = 0x2bd608u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31730)));
    // 0x2bd60c: 0x90677d2c  lbu         $a3, 0x7D2C($v1)
    ctx->pc = 0x2bd60cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bd610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD610u;
    SET_GPR_U32(ctx, 31, 0x2BD618u);
    ctx->pc = 0x2BD614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD610u;
    // 0x2bd614: 0x90697d2d  lbu         $t1, 0x7D2D($v1) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD610u, 0x2BD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD618u;
label_2bd618:
    // 0x2bd618: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BD618u;
    {
        const bool branch_taken_0x2bd618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD618u;
        // 0x2bd61c: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd618) {
            ctx->pc = 0x2BD678u;
            goto label_2bd678;
        }
    }
    ctx->pc = 0x2BD620u;
label_2bd620:
    // 0x2bd620: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD620u;
    SET_GPR_U32(ctx, 31, 0x2BD628u);
    ctx->pc = 0x2BD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD620u;
    // 0x2bd624: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD620u, 0x2BD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD628u;
label_2bd628:
    // 0x2bd628: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD628u;
    SET_GPR_U32(ctx, 31, 0x2BD630u);
    ctx->pc = 0x2BD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD628u;
    // 0x2bd62c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD628u, 0x2BD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD630u;
label_2bd630:
    // 0x2bd630: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD630u;
    SET_GPR_U32(ctx, 31, 0x2BD638u);
    ctx->pc = 0x2BD634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD630u;
    // 0x2bd634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD630u, 0x2BD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD638u;
label_2bd638:
    // 0x2bd638: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bd638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd63c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd640: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bd640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bd644: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2bd644u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd648: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x2bd648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2bd64c: 0x8c822b1c  lw          $v0, 0x2B1C($a0)
    ctx->pc = 0x2bd64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11036)));
    // 0x2bd650: 0x90677d2c  lbu         $a3, 0x7D2C($v1)
    ctx->pc = 0x2bd650u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bd654: 0x24a54df8  addiu       $a1, $a1, 0x4DF8
    ctx->pc = 0x2bd654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19960));
    // 0x2bd658: 0x94687bde  lhu         $t0, 0x7BDE($v1)
    ctx->pc = 0x2bd658u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31710)));
    // 0x2bd65c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd660: 0x94697be0  lhu         $t1, 0x7BE0($v1)
    ctx->pc = 0x2bd660u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31712)));
    // 0x2bd664: 0x906b7d2d  lbu         $t3, 0x7D2D($v1)
    ctx->pc = 0x2bd664u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    // 0x2bd668: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2bd668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2bd66c: 0x90627bf2  lbu         $v0, 0x7BF2($v1)
    ctx->pc = 0x2bd66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31730)));
    // 0x2bd670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD670u;
    SET_GPR_U32(ctx, 31, 0x2BD678u);
    ctx->pc = 0x2BD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD670u;
    // 0x2bd674: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD670u, 0x2BD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD678u;
label_2bd678:
    // 0x2bd678: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD678u;
    SET_GPR_U32(ctx, 31, 0x2BD680u);
    ctx->pc = 0x2BD67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD678u;
    // 0x2bd67c: 0x26104e78  addiu       $s0, $s0, 0x4E78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD678u, 0x2BD680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD680u;
label_2bd680:
    // 0x2bd680: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD680u;
    SET_GPR_U32(ctx, 31, 0x2BD688u);
    ctx->pc = 0x2BD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD680u;
    // 0x2bd684: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD680u, 0x2BD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD688u;
label_2bd688:
    // 0x2bd688: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD688u;
    SET_GPR_U32(ctx, 31, 0x2BD690u);
    ctx->pc = 0x2BD68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD688u;
    // 0x2bd68c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD688u, 0x2BD690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD690u;
label_2bd690:
    // 0x2bd690: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd694: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bd694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bd698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd69c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd6a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bd6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bd6a4: 0x90677bf2  lbu         $a3, 0x7BF2($v1)
    ctx->pc = 0x2bd6a4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31730)));
    // 0x2bd6a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD6A8u;
    SET_GPR_U32(ctx, 31, 0x2BD6B0u);
    ctx->pc = 0x2BD6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6A8u;
    // 0x2bd6ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD6A8u, 0x2BD6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6B0u;
label_2bd6b0:
    // 0x2bd6b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bd6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bd6b4:
    // 0x2bd6b4: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2bd6b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2bd6b8: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2bd6b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2bd6bc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x2bd6bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x2bd6c0: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd6c4: 0x0  nop
    ctx->pc = 0x2bd6c4u;
    // NOP
label_2bd6c8:
    // 0x2bd6c8: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x2bd6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2bd6cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bd6d0: 0x8c432b50  lw          $v1, 0x2B50($v0)
    ctx->pc = 0x2bd6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11088)));
    // 0x2bd6d4: 0x50740014  beql        $v1, $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x2BD6D4u;
    {
        const bool branch_taken_0x2bd6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x2bd6d4) {
            ctx->pc = 0x2BD6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD6D4u;
            // 0x2bd6d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD728u;
            goto label_2bd728;
        }
    }
    ctx->pc = 0x2BD6DCu;
    // 0x2bd6dc: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD6DCu;
    SET_GPR_U32(ctx, 31, 0x2BD6E4u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD6DCu, 0x2BD6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6E4u;
label_2bd6e4:
    // 0x2bd6e4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD6E4u;
    SET_GPR_U32(ctx, 31, 0x2BD6ECu);
    ctx->pc = 0x2BD6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6E4u;
    // 0x2bd6e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD6E4u, 0x2BD6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6ECu;
label_2bd6ec:
    // 0x2bd6ec: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD6ECu;
    SET_GPR_U32(ctx, 31, 0x2BD6F4u);
    ctx->pc = 0x2BD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD6ECu;
    // 0x2bd6f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD6ECu, 0x2BD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD6F4u;
label_2bd6f4:
    // 0x2bd6f4: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd6f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd700: 0x26654ea8  addiu       $a1, $s3, 0x4EA8
    ctx->pc = 0x2bd700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20136));
    // 0x2bd704: 0x705821  addu        $t3, $v1, $s0
    ctx->pc = 0x2bd704u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bd708: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x2bd708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bd70c: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x2bd70cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd710: 0x90477bf2  lbu         $a3, 0x7BF2($v0)
    ctx->pc = 0x2bd710u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31730)));
    // 0x2bd714: 0x8c682b50  lw          $t0, 0x2B50($v1)
    ctx->pc = 0x2bd714u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11088)));
    // 0x2bd718: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2bd718u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd71c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD71Cu;
    SET_GPR_U32(ctx, 31, 0x2BD724u);
    ctx->pc = 0x2BD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD71Cu;
    // 0x2bd720: 0x8d692b54  lw          $t1, 0x2B54($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 11092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD71Cu, 0x2BD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD724u;
label_2bd724:
    // 0x2bd724: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2bd724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2bd728:
    // 0x2bd728: 0x2e22009c  sltiu       $v0, $s1, 0x9C
    ctx->pc = 0x2bd728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bd72c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2BD72Cu;
    {
        const bool branch_taken_0x2bd72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD72Cu;
        // 0x2bd730: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd72c) {
            ctx->pc = 0x2BD6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bd6c8;
        }
    }
    ctx->pc = 0x2BD734u;
    // 0x2bd734: 0xc0af4de  jal         func_2BD378
    ctx->pc = 0x2BD734u;
    SET_GPR_U32(ctx, 31, 0x2BD73Cu);
    ctx->pc = 0x2BD378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD378u, 0x2BD734u, 0x2BD73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD73Cu;
label_2bd73c:
    // 0x2bd73c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2bd73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bd740: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2bd740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bd744: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2bd744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bd748: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd74c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2bd74cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bd750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd754: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD754u;
        // 0x2bd758: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD75Cu;
    // 0x2bd75c: 0x0  nop
    ctx->pc = 0x2bd75cu;
    // NOP
}
