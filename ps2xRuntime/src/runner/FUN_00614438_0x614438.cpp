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

// Function: FUN_00614438
// Address: 0x614438 - 0x6145f0
void FUN_00614438_0x614438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614438_0x614438");
#endif

    switch (ctx->pc) {
        case 0x61446cu: goto label_61446c;
        case 0x614478u: goto label_614478;
        case 0x614488u: goto label_614488;
        case 0x6144a0u: goto label_6144a0;
        case 0x6144b4u: goto label_6144b4;
        case 0x6144c0u: goto label_6144c0;
        case 0x6144d0u: goto label_6144d0;
        case 0x6144e4u: goto label_6144e4;
        case 0x6144f4u: goto label_6144f4;
        case 0x61450cu: goto label_61450c;
        case 0x614524u: goto label_614524;
        case 0x614540u: goto label_614540;
        case 0x614554u: goto label_614554;
        case 0x614568u: goto label_614568;
        case 0x614574u: goto label_614574;
        case 0x614588u: goto label_614588;
        case 0x61459cu: goto label_61459c;
        case 0x6145b0u: goto label_6145b0;
        case 0x6145c4u: goto label_6145c4;
        default: break;
    }

    ctx->pc = 0x614438u;

    // 0x614438: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x614438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x61443c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x61443cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x614440: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x614440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x614444: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x614444u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x614448: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x614448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61444c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x61444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x614450: 0x321300ff  andi        $s3, $s0, 0xFF
    ctx->pc = 0x614450u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x614454: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x614454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x614458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x614458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x61445c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x61445cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x614460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x614464: 0xc16a51c  jal         func_5A9470
    ctx->pc = 0x614464u;
    SET_GPR_U32(ctx, 31, 0x61446Cu);
    ctx->pc = 0x614468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614464u;
    // 0x614468: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9470u, 0x614464u, 0x61446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61446Cu;
label_61446c:
    // 0x61446c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x61446cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614470: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x614470u;
    SET_GPR_U32(ctx, 31, 0x614478u);
    ctx->pc = 0x614474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614470u;
    // 0x614474: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x614470u, 0x614478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614478u;
label_614478:
    // 0x614478: 0x16020056  bne         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x614478u;
    {
        const bool branch_taken_0x614478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x61447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614478u;
        // 0x61447c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614478) {
            ctx->pc = 0x6145D4u;
            goto label_6145d4;
        }
    }
    ctx->pc = 0x614480u;
    // 0x614480: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x614480u;
    SET_GPR_U32(ctx, 31, 0x614488u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x614480u, 0x614488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614488u;
label_614488:
    // 0x614488: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x614488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61448c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x61448Cu;
    {
        const bool branch_taken_0x61448c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x614490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61448Cu;
        // 0x614490: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61448c) {
            ctx->pc = 0x6144B8u;
            goto label_6144b8;
        }
    }
    ctx->pc = 0x614494u;
    // 0x614494: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x614494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614498: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x614498u;
    SET_GPR_U32(ctx, 31, 0x6144A0u);
    ctx->pc = 0x61449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614498u;
    // 0x61449c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x614498u, 0x6144A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144A0u;
label_6144a0:
    // 0x6144a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6144A0u;
    {
        const bool branch_taken_0x6144a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6144A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6144A0u;
        // 0x6144a4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6144a0) {
            ctx->pc = 0x6144B8u;
            goto label_6144b8;
        }
    }
    ctx->pc = 0x6144A8u;
    // 0x6144a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6144a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6144ac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6144ACu;
    SET_GPR_U32(ctx, 31, 0x6144B4u);
    ctx->pc = 0x6144B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6144ACu;
    // 0x6144b0: 0x24a50e18  addiu       $a1, $a1, 0xE18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6144ACu, 0x6144B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144B4u;
label_6144b4:
    // 0x6144b4: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x6144b4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6144b8:
    // 0x6144b8: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x6144B8u;
    SET_GPR_U32(ctx, 31, 0x6144C0u);
    ctx->pc = 0x6144BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6144B8u;
    // 0x6144bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x6144B8u, 0x6144C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144C0u;
label_6144c0:
    // 0x6144c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6144C0u;
    {
        const bool branch_taken_0x6144c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6144c0) {
            ctx->pc = 0x6144ECu;
            goto label_6144ec;
        }
    }
    ctx->pc = 0x6144C8u;
    // 0x6144c8: 0xc184ea2  jal         func_613A88
    ctx->pc = 0x6144C8u;
    SET_GPR_U32(ctx, 31, 0x6144D0u);
    ctx->pc = 0x613A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613A88u, 0x6144C8u, 0x6144D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144D0u;
label_6144d0:
    // 0x6144d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6144D0u;
    {
        const bool branch_taken_0x6144d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6144D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6144D0u;
        // 0x6144d4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6144d0) {
            ctx->pc = 0x6144ECu;
            goto label_6144ec;
        }
    }
    ctx->pc = 0x6144D8u;
    // 0x6144d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6144d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6144dc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6144DCu;
    SET_GPR_U32(ctx, 31, 0x6144E4u);
    ctx->pc = 0x6144E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6144DCu;
    // 0x6144e0: 0x24a50e28  addiu       $a1, $a1, 0xE28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6144DCu, 0x6144E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144E4u;
label_6144e4:
    // 0x6144e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6144e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6144e8: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x6144e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_6144ec:
    // 0x6144ec: 0xc184fc6  jal         func_613F18
    ctx->pc = 0x6144ECu;
    SET_GPR_U32(ctx, 31, 0x6144F4u);
    ctx->pc = 0x613F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613F18u, 0x6144ECu, 0x6144F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6144F4u;
label_6144f4:
    // 0x6144f4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6144F4u;
    {
        const bool branch_taken_0x6144f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6144F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6144F4u;
        // 0x6144f8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6144f4) {
            ctx->pc = 0x61456Cu;
            goto label_61456c;
        }
    }
    ctx->pc = 0x6144FCu;
    // 0x6144fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6144fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x614500: 0x24a50e38  addiu       $a1, $a1, 0xE38
    ctx->pc = 0x614500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3640));
    // 0x614504: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x614504u;
    SET_GPR_U32(ctx, 31, 0x61450Cu);
    ctx->pc = 0x614508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614504u;
    // 0x614508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x614504u, 0x61450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61450Cu;
label_61450c:
    // 0x61450c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x61450Cu;
    {
        const bool branch_taken_0x61450c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61450c) {
            ctx->pc = 0x614510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61450Cu;
            // 0x614510: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614544u;
            goto label_614544;
        }
    }
    ctx->pc = 0x614514u;
    // 0x614514: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x614514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x614518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x614518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61451c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x61451Cu;
    SET_GPR_U32(ctx, 31, 0x614524u);
    ctx->pc = 0x614520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61451Cu;
    // 0x614520: 0x24a573e0  addiu       $a1, $a1, 0x73E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x61451Cu, 0x614524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614524u;
label_614524:
    // 0x614524: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x614524u;
    {
        const bool branch_taken_0x614524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x614524) {
            ctx->pc = 0x614528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x614524u;
            // 0x614528: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614534u;
            goto label_614534;
        }
    }
    ctx->pc = 0x61452Cu;
    // 0x61452c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61452Cu;
    {
        const bool branch_taken_0x61452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61452Cu;
        // 0x614530: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61452c) {
            ctx->pc = 0x614544u;
            goto label_614544;
        }
    }
    ctx->pc = 0x614534u;
label_614534:
    // 0x614534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x614534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614538: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x614538u;
    SET_GPR_U32(ctx, 31, 0x614540u);
    ctx->pc = 0x61453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614538u;
    // 0x61453c: 0x24a50e48  addiu       $a1, $a1, 0xE48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x614538u, 0x614540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614540u;
label_614540:
    // 0x614540: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x614540u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_614544:
    // 0x614544: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x614544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x614548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x614548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61454c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x61454Cu;
    SET_GPR_U32(ctx, 31, 0x614554u);
    ctx->pc = 0x614550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61454Cu;
    // 0x614550: 0x24a50e18  addiu       $a1, $a1, 0xE18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x61454Cu, 0x614554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614554u;
label_614554:
    // 0x614554: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x614554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x614558: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x614558u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x61455c: 0x24a50e58  addiu       $a1, $a1, 0xE58
    ctx->pc = 0x61455cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3672));
    // 0x614560: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x614560u;
    SET_GPR_U32(ctx, 31, 0x614568u);
    ctx->pc = 0x614564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614560u;
    // 0x614564: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x614560u, 0x614568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614568u;
label_614568:
    // 0x614568: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x614568u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_61456c:
    // 0x61456c: 0xc18509e  jal         func_614278
    ctx->pc = 0x61456Cu;
    SET_GPR_U32(ctx, 31, 0x614574u);
    ctx->pc = 0x614278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614278u, 0x61456Cu, 0x614574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614574u;
label_614574:
    // 0x614574: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x614574u;
    {
        const bool branch_taken_0x614574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614574u;
        // 0x614578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614574) {
            ctx->pc = 0x61458Cu;
            goto label_61458c;
        }
    }
    ctx->pc = 0x61457Cu;
    // 0x61457c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x61457cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x614580: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x614580u;
    SET_GPR_U32(ctx, 31, 0x614588u);
    ctx->pc = 0x614584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614580u;
    // 0x614584: 0x24a50e18  addiu       $a1, $a1, 0xE18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x614580u, 0x614588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614588u;
label_614588:
    // 0x614588: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x614588u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_61458c:
    // 0x61458c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x61458cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x614590: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x614590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614594: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x614594u;
    SET_GPR_U32(ctx, 31, 0x61459Cu);
    ctx->pc = 0x614598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614594u;
    // 0x614598: 0x24a50e68  addiu       $a1, $a1, 0xE68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x614594u, 0x61459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61459Cu;
label_61459c:
    // 0x61459c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61459Cu;
    {
        const bool branch_taken_0x61459c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6145A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61459Cu;
        // 0x6145a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61459c) {
            ctx->pc = 0x6145CCu;
            goto label_6145cc;
        }
    }
    ctx->pc = 0x6145A4u;
    // 0x6145a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6145a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6145a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6145A8u;
    SET_GPR_U32(ctx, 31, 0x6145B0u);
    ctx->pc = 0x6145ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6145A8u;
    // 0x6145ac: 0x24a50e78  addiu       $a1, $a1, 0xE78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6145A8u, 0x6145B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6145B0u;
label_6145b0:
    // 0x6145b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6145B0u;
    {
        const bool branch_taken_0x6145b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6145B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6145B0u;
        // 0x6145b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6145b0) {
            ctx->pc = 0x6145CCu;
            goto label_6145cc;
        }
    }
    ctx->pc = 0x6145B8u;
    // 0x6145b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6145b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6145bc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6145BCu;
    SET_GPR_U32(ctx, 31, 0x6145C4u);
    ctx->pc = 0x6145C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6145BCu;
    // 0x6145c0: 0x24a50e88  addiu       $a1, $a1, 0xE88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6145BCu, 0x6145C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6145C4u;
label_6145c4:
    // 0x6145c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6145C4u;
    {
        const bool branch_taken_0x6145c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6145C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6145C4u;
        // 0x6145c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6145c4) {
            ctx->pc = 0x6145D4u;
            goto label_6145d4;
        }
    }
    ctx->pc = 0x6145CCu;
label_6145cc:
    // 0x6145cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6145ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6145d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6145d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6145d4:
    // 0x6145d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6145d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6145d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6145d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6145dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6145dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6145e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6145e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6145e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6145e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6145e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6145E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6145E8u;
        // 0x6145ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6145E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6145F0u;
}
