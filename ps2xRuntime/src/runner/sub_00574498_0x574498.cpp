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

// Function: sub_00574498
// Address: 0x574498 - 0x5745b8
void sub_00574498_0x574498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574498_0x574498");
#endif

    switch (ctx->pc) {
        case 0x5744b8u: goto label_5744b8;
        case 0x5744dcu: goto label_5744dc;
        case 0x5744e8u: goto label_5744e8;
        case 0x5744f8u: goto label_5744f8;
        case 0x57450cu: goto label_57450c;
        case 0x574558u: goto label_574558;
        case 0x57456cu: goto label_57456c;
        case 0x57457cu: goto label_57457c;
        case 0x574594u: goto label_574594;
        default: break;
    }

    ctx->pc = 0x574498u;

    // 0x574498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x574498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57449c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57449cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5744a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5744a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5744a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5744a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5744a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5744a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5744ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5744acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5744b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5744B0u;
    SET_GPR_U32(ctx, 31, 0x5744B8u);
    ctx->pc = 0x5744B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5744B0u;
    // 0x5744b4: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5744B0u, 0x5744B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5744B8u;
label_5744b8:
    // 0x5744b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5744b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5744bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5744bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5744c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5744c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5744c4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5744c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5744c8: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x5744c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5744cc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x5744ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x5744d0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x5744d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5744d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5744D4u;
    SET_GPR_U32(ctx, 31, 0x5744DCu);
    ctx->pc = 0x5744D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5744D4u;
    // 0x5744d8: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5744D4u, 0x5744DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5744DCu;
label_5744dc:
    // 0x5744dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5744dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5744e0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5744E0u;
    SET_GPR_U32(ctx, 31, 0x5744E8u);
    ctx->pc = 0x5744E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5744E0u;
    // 0x5744e4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5744E0u, 0x5744E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5744E8u;
label_5744e8:
    // 0x5744e8: 0xa2200031  sb          $zero, 0x31($s1)
    ctx->pc = 0x5744e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x5744ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5744ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5744f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5744F0u;
    SET_GPR_U32(ctx, 31, 0x5744F8u);
    ctx->pc = 0x5744F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5744F0u;
    // 0x5744f4: 0xa2220030  sb          $v0, 0x30($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5744F0u, 0x5744F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5744F8u;
label_5744f8:
    // 0x5744f8: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5744F8u;
    {
        const bool branch_taken_0x5744f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5744F8u;
        // 0x5744fc: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5744f8) {
            ctx->pc = 0x574514u;
            goto label_574514;
        }
    }
    ctx->pc = 0x574500u;
    // 0x574500: 0x3a440001  xori        $a0, $s2, 0x1
    ctx->pc = 0x574500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x574504: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x574504u;
    SET_GPR_U32(ctx, 31, 0x57450Cu);
    ctx->pc = 0x574508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574504u;
    // 0x574508: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x574504u, 0x57450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57450Cu;
label_57450c:
    // 0x57450c: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57450Cu;
    {
        const bool branch_taken_0x57450c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x574510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57450Cu;
        // 0x574510: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57450c) {
            ctx->pc = 0x57452Cu;
            goto label_57452c;
        }
    }
    ctx->pc = 0x574514u;
label_574514:
    // 0x574514: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x574514u;
    {
        const bool branch_taken_0x574514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x574518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574514u;
        // 0x574518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574514) {
            ctx->pc = 0x574524u;
            goto label_574524;
        }
    }
    ctx->pc = 0x57451Cu;
    // 0x57451c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x57451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x574520: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x574520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_574524:
    // 0x574524: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x574524u;
    {
        const bool branch_taken_0x574524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574524u;
        // 0x574528: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574524) {
            ctx->pc = 0x5745A0u;
            goto label_5745a0;
        }
    }
    ctx->pc = 0x57452Cu;
label_57452c:
    // 0x57452c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x574530: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x574530u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x574534: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x574534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x574538: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x574538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x57453c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57453Cu;
    {
        const bool branch_taken_0x57453c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57453Cu;
        // 0x574540: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57453c) {
            ctx->pc = 0x57454Cu;
            goto label_57454c;
        }
    }
    ctx->pc = 0x574544u;
    // 0x574544: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x574544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x574548: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x574548u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_57454c:
    // 0x57454c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x57454Cu;
    {
        const bool branch_taken_0x57454c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x574550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57454Cu;
        // 0x574550: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57454c) {
            ctx->pc = 0x57458Cu;
            goto label_57458c;
        }
    }
    ctx->pc = 0x574554u;
    // 0x574554: 0x0  nop
    ctx->pc = 0x574554u;
    // NOP
label_574558:
    // 0x574558: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x574558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x57455c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x57455Cu;
    {
        const bool branch_taken_0x57455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57455c) {
            ctx->pc = 0x574560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57455Cu;
            // 0x574560: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5745A0u;
            goto label_5745a0;
        }
    }
    ctx->pc = 0x574564u;
    // 0x574564: 0xc151478  jal         func_5451E0
    ctx->pc = 0x574564u;
    SET_GPR_U32(ctx, 31, 0x57456Cu);
    ctx->pc = 0x574568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574564u;
    // 0x574568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x574564u, 0x57456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57456Cu;
label_57456c:
    // 0x57456c: 0x5452fffa  bnel        $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57456Cu;
    {
        const bool branch_taken_0x57456c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x57456c) {
            ctx->pc = 0x574570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57456Cu;
            // 0x574570: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x574558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574558;
        }
    }
    ctx->pc = 0x574574u;
    // 0x574574: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x574574u;
    SET_GPR_U32(ctx, 31, 0x57457Cu);
    ctx->pc = 0x574578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574574u;
    // 0x574578: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x574574u, 0x57457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57457Cu;
label_57457c:
    // 0x57457c: 0x1050fff6  beq         $v0, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x57457Cu;
    {
        const bool branch_taken_0x57457c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x574580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57457Cu;
        // 0x574580: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57457c) {
            ctx->pc = 0x574558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574558;
        }
    }
    ctx->pc = 0x574584u;
    // 0x574584: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x574584u;
    {
        const bool branch_taken_0x574584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574584u;
        // 0x574588: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574584) {
            ctx->pc = 0x57459Cu;
            goto label_57459c;
        }
    }
    ctx->pc = 0x57458Cu;
label_57458c:
    // 0x57458c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x57458Cu;
    SET_GPR_U32(ctx, 31, 0x574594u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x57458Cu, 0x574594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574594u;
label_574594:
    // 0x574594: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x574594u;
    {
        const bool branch_taken_0x574594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x574594) {
            ctx->pc = 0x574598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574594u;
            // 0x574598: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57459Cu;
            goto label_57459c;
        }
    }
    ctx->pc = 0x57459Cu;
label_57459c:
    // 0x57459c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57459cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5745a0:
    // 0x5745a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5745a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5745a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5745a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5745a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5745a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5745ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5745ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5745B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5745ACu;
        // 0x5745b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5745ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5745B4u;
    // 0x5745b4: 0x0  nop
    ctx->pc = 0x5745b4u;
    // NOP
}
