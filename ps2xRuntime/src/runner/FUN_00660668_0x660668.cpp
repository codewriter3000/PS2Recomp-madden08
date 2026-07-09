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

// Function: FUN_00660668
// Address: 0x660668 - 0x660ee0
void FUN_00660668_0x660668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00660668_0x660668");
#endif

    switch (ctx->pc) {
        case 0x6606c4u: goto label_6606c4;
        case 0x6606ecu: goto label_6606ec;
        case 0x6606fcu: goto label_6606fc;
        case 0x660710u: goto label_660710;
        case 0x660718u: goto label_660718;
        case 0x66072cu: goto label_66072c;
        case 0x660748u: goto label_660748;
        case 0x6607d4u: goto label_6607d4;
        case 0x6607f4u: goto label_6607f4;
        case 0x660830u: goto label_660830;
        case 0x660864u: goto label_660864;
        case 0x6608acu: goto label_6608ac;
        case 0x6608bcu: goto label_6608bc;
        case 0x6608f4u: goto label_6608f4;
        case 0x660930u: goto label_660930;
        case 0x660944u: goto label_660944;
        case 0x660960u: goto label_660960;
        case 0x660970u: goto label_660970;
        case 0x66098cu: goto label_66098c;
        case 0x66099cu: goto label_66099c;
        case 0x6609a4u: goto label_6609a4;
        case 0x6609b4u: goto label_6609b4;
        case 0x6609f8u: goto label_6609f8;
        case 0x660a18u: goto label_660a18;
        case 0x660a40u: goto label_660a40;
        case 0x660a4cu: goto label_660a4c;
        case 0x660a6cu: goto label_660a6c;
        case 0x660a7cu: goto label_660a7c;
        case 0x660a8cu: goto label_660a8c;
        case 0x660aa0u: goto label_660aa0;
        case 0x660ab0u: goto label_660ab0;
        case 0x660b44u: goto label_660b44;
        case 0x660b64u: goto label_660b64;
        case 0x660b88u: goto label_660b88;
        case 0x660ba0u: goto label_660ba0;
        case 0x660bb8u: goto label_660bb8;
        case 0x660bc8u: goto label_660bc8;
        case 0x660be4u: goto label_660be4;
        case 0x660bf4u: goto label_660bf4;
        case 0x660bfcu: goto label_660bfc;
        case 0x660c0cu: goto label_660c0c;
        case 0x660c38u: goto label_660c38;
        case 0x660c48u: goto label_660c48;
        case 0x660c5cu: goto label_660c5c;
        case 0x660c70u: goto label_660c70;
        case 0x660c90u: goto label_660c90;
        case 0x660cacu: goto label_660cac;
        case 0x660ce4u: goto label_660ce4;
        case 0x660cf8u: goto label_660cf8;
        case 0x660d0cu: goto label_660d0c;
        case 0x660d2cu: goto label_660d2c;
        case 0x660d44u: goto label_660d44;
        case 0x660d64u: goto label_660d64;
        case 0x660d90u: goto label_660d90;
        case 0x660da4u: goto label_660da4;
        case 0x660dccu: goto label_660dcc;
        case 0x660decu: goto label_660dec;
        case 0x660e00u: goto label_660e00;
        case 0x660e20u: goto label_660e20;
        case 0x660e3cu: goto label_660e3c;
        case 0x660e5cu: goto label_660e5c;
        case 0x660e7cu: goto label_660e7c;
        case 0x660e90u: goto label_660e90;
        case 0x660eb0u: goto label_660eb0;
        default: break;
    }

    ctx->pc = 0x660668u;

    // 0x660668: 0x27bdfac0  addiu       $sp, $sp, -0x540
    ctx->pc = 0x660668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965952));
    // 0x66066c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x66066cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x660670: 0xafa50490  sw          $a1, 0x490($sp)
    ctx->pc = 0x660670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1168), GPR_U32(ctx, 5));
    // 0x660674: 0xafa4048c  sw          $a0, 0x48C($sp)
    ctx->pc = 0x660674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1164), GPR_U32(ctx, 4));
    // 0x660678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66067c: 0x7fb00530  sq          $s0, 0x530($sp)
    ctx->pc = 0x66067cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), GPR_VEC(ctx, 16));
    // 0x660680: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x660680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660684: 0x7fb10520  sq          $s1, 0x520($sp)
    ctx->pc = 0x660684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), GPR_VEC(ctx, 17));
    // 0x660688: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660688u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x66068c: 0x7fb20510  sq          $s2, 0x510($sp)
    ctx->pc = 0x66068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), GPR_VEC(ctx, 18));
    // 0x660690: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x660690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x660694: 0x7fb30500  sq          $s3, 0x500($sp)
    ctx->pc = 0x660694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), GPR_VEC(ctx, 19));
    // 0x660698: 0x24120058  addiu       $s2, $zero, 0x58
    ctx->pc = 0x660698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x66069c: 0x7fb404f0  sq          $s4, 0x4F0($sp)
    ctx->pc = 0x66069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), GPR_VEC(ctx, 20));
    // 0x6606a0: 0x7fb504e0  sq          $s5, 0x4E0($sp)
    ctx->pc = 0x6606a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 21));
    // 0x6606a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6606a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6606a8: 0x7fb604d0  sq          $s6, 0x4D0($sp)
    ctx->pc = 0x6606a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 22));
    // 0x6606ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6606acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6606b0: 0x7fb704c0  sq          $s7, 0x4C0($sp)
    ctx->pc = 0x6606b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 23));
    // 0x6606b4: 0x7fbe04b0  sq          $fp, 0x4B0($sp)
    ctx->pc = 0x6606b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 30));
    // 0x6606b8: 0xffbf04a0  sd          $ra, 0x4A0($sp)
    ctx->pc = 0x6606b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1184), GPR_U64(ctx, 31));
    // 0x6606bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6606BCu;
    SET_GPR_U32(ctx, 31, 0x6606C4u);
    ctx->pc = 0x6606C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6606BCu;
    // 0x6606c0: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6606BCu, 0x6606C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6606C4u;
label_6606c4:
    // 0x6606c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6606c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6606c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6606c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6606cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6606ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6606d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6606d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6606d4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6606d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6606d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6606d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6606dc: 0xafa00480  sw          $zero, 0x480($sp)
    ctx->pc = 0x6606dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1152), GPR_U32(ctx, 0));
    // 0x6606e0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x6606e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x6606e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6606E4u;
    SET_GPR_U32(ctx, 31, 0x6606ECu);
    ctx->pc = 0x6606E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6606E4u;
    // 0x6606e8: 0xafa00458  sw          $zero, 0x458($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6606E4u, 0x6606ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6606ECu;
label_6606ec:
    // 0x6606ec: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x6606ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x6606f0: 0x2605bad8  addiu       $a1, $s0, -0x4528
    ctx->pc = 0x6606f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949592));
    // 0x6606f4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6606F4u;
    SET_GPR_U32(ctx, 31, 0x6606FCu);
    ctx->pc = 0x6606F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6606F4u;
    // 0x6606f8: 0x8fa60490  lw          $a2, 0x490($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6606F4u, 0x6606FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6606FCu;
label_6606fc:
    // 0x6606fc: 0x8fa30490  lw          $v1, 0x490($sp)
    ctx->pc = 0x6606fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660700: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x660700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x660704: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x660704u;
    {
        const bool branch_taken_0x660704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660704u;
        // 0x660708: 0x2e900007  sltiu       $s0, $s4, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660704) {
            ctx->pc = 0x660740u;
            goto label_660740;
        }
    }
    ctx->pc = 0x66070Cu;
    // 0x66070c: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x66070cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
label_660710:
    // 0x660710: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660710u;
    SET_GPR_U32(ctx, 31, 0x660718u);
    ctx->pc = 0x660714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660710u;
    // 0x660714: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660710u, 0x660718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660718u;
label_660718:
    // 0x660718: 0x8fa30490  lw          $v1, 0x490($sp)
    ctx->pc = 0x660718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x66071c: 0x26c5bad8  addiu       $a1, $s6, -0x4528
    ctx->pc = 0x66071cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949592));
    // 0x660720: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660724: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660724u;
    SET_GPR_U32(ctx, 31, 0x66072Cu);
    ctx->pc = 0x660728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660724u;
    // 0x660728: 0x623023  subu        $a2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660724u, 0x66072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66072Cu;
label_66072c:
    // 0x66072c: 0x8fa20490  lw          $v0, 0x490($sp)
    ctx->pc = 0x66072cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660730: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x660730u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x660734: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x660734u;
    {
        const bool branch_taken_0x660734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x660738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660734u;
        // 0x660738: 0x8fa4048c  lw          $a0, 0x48C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660734) {
            ctx->pc = 0x660710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_660710;
        }
    }
    ctx->pc = 0x66073Cu;
    // 0x66073c: 0x2e900007  sltiu       $s0, $s4, 0x7
    ctx->pc = 0x66073cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_660740:
    // 0x660740: 0x12000050  beqz        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x660740u;
    {
        const bool branch_taken_0x660740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x660744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660740u;
        // 0x660744: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660740) {
            ctx->pc = 0x660884u;
            goto label_660884;
        }
    }
    ctx->pc = 0x660748u;
label_660748:
    // 0x660748: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x660748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x66074c: 0x2442eec0  addiu       $v0, $v0, -0x1140
    ctx->pc = 0x66074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962880));
    // 0x660750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x660750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x660754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x660754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x660758: 0x800008  jr          $a0
    ctx->pc = 0x660758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x660760u: goto label_660760;
            case 0x66076Cu: goto label_66076c;
            case 0x660778u: goto label_660778;
            case 0x660784u: goto label_660784;
            case 0x660790u: goto label_660790;
            case 0x66079Cu: goto label_66079c;
            case 0x6607A8u: goto label_6607a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x660758u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x660760u;
label_660760:
    // 0x660760: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x660760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x660764: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x660764u;
    {
        const bool branch_taken_0x660764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660764u;
        // 0x660768: 0xafa00480  sw          $zero, 0x480($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660764) {
            ctx->pc = 0x6607B4u;
            goto label_6607b4;
        }
    }
    ctx->pc = 0x66076Cu;
label_66076c:
    // 0x66076c: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x66076cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x660770: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x660770u;
    {
        const bool branch_taken_0x660770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660770u;
        // 0x660774: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660770) {
            ctx->pc = 0x6607B0u;
            goto label_6607b0;
        }
    }
    ctx->pc = 0x660778u;
label_660778:
    // 0x660778: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x660778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x66077c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x66077Cu;
    {
        const bool branch_taken_0x66077c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66077Cu;
        // 0x660780: 0x2412001a  addiu       $s2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66077c) {
            ctx->pc = 0x6607B0u;
            goto label_6607b0;
        }
    }
    ctx->pc = 0x660784u;
label_660784:
    // 0x660784: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x660784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x660788: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x660788u;
    {
        const bool branch_taken_0x660788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660788u;
        // 0x66078c: 0x2412002e  addiu       $s2, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660788) {
            ctx->pc = 0x6607B0u;
            goto label_6607b0;
        }
    }
    ctx->pc = 0x660790u;
label_660790:
    // 0x660790: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x660790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x660794: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x660794u;
    {
        const bool branch_taken_0x660794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660794u;
        // 0x660798: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660794) {
            ctx->pc = 0x6607B0u;
            goto label_6607b0;
        }
    }
    ctx->pc = 0x66079Cu;
label_66079c:
    // 0x66079c: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x66079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x6607a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6607A0u;
    {
        const bool branch_taken_0x6607a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6607A0u;
        // 0x6607a4: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6607a0) {
            ctx->pc = 0x6607B0u;
            goto label_6607b0;
        }
    }
    ctx->pc = 0x6607A8u;
label_6607a8:
    // 0x6607a8: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x6607a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x6607ac: 0x24120027  addiu       $s2, $zero, 0x27
    ctx->pc = 0x6607acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_6607b0:
    // 0x6607b0: 0xafa20480  sw          $v0, 0x480($sp)
    ctx->pc = 0x6607b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1152), GPR_U32(ctx, 2));
label_6607b4:
    // 0x6607b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6607b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6607b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6607b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6607bc: 0x24a5e768  addiu       $a1, $a1, -0x1898
    ctx->pc = 0x6607bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961000));
    // 0x6607c0: 0x27a60450  addiu       $a2, $sp, 0x450
    ctx->pc = 0x6607c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
    // 0x6607c4: 0x27a70454  addiu       $a3, $sp, 0x454
    ctx->pc = 0x6607c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1108));
    // 0x6607c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6607c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6607cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6607CCu;
    SET_GPR_U32(ctx, 31, 0x6607D4u);
    ctx->pc = 0x6607D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6607CCu;
    // 0x6607d0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6607CCu, 0x6607D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6607D4u;
label_6607d4:
    // 0x6607d4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6607d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6607d8: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x6607D8u;
    {
        const bool branch_taken_0x6607d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6607DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6607D8u;
        // 0x6607dc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6607d8) {
            ctx->pc = 0x66086Cu;
            goto label_66086c;
        }
    }
    ctx->pc = 0x6607E0u;
    // 0x6607e0: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x6607e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x6607e4: 0x24a5a338  addiu       $a1, $a1, -0x5CC8
    ctx->pc = 0x6607e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943544));
    // 0x6607e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6607e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6607ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6607ECu;
    SET_GPR_U32(ctx, 31, 0x6607F4u);
    ctx->pc = 0x6607F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6607ECu;
    // 0x6607f0: 0x27a60458  addiu       $a2, $sp, 0x458 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6607ECu, 0x6607F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6607F4u;
label_6607f4:
    // 0x6607f4: 0x8fa20458  lw          $v0, 0x458($sp)
    ctx->pc = 0x6607f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1112)));
    // 0x6607f8: 0x8fa30480  lw          $v1, 0x480($sp)
    ctx->pc = 0x6607f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x6607fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6607fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x660800: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x660800u;
    {
        const bool branch_taken_0x660800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x660800) {
            ctx->pc = 0x660804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660800u;
            // 0x660804: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660870u;
            goto label_660870;
        }
    }
    ctx->pc = 0x660808u;
    // 0x660808: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x660808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x66080c: 0x56420018  bnel        $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x66080Cu;
    {
        const bool branch_taken_0x66080c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x66080c) {
            ctx->pc = 0x660810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66080Cu;
            // 0x660810: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660870u;
            goto label_660870;
        }
    }
    ctx->pc = 0x660814u;
    // 0x660814: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660818: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660818u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x66081c: 0x24a5e7c0  addiu       $a1, $a1, -0x1840
    ctx->pc = 0x66081cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961088));
    // 0x660820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660824: 0x27a6045c  addiu       $a2, $sp, 0x45C
    ctx->pc = 0x660824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1116));
    // 0x660828: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660828u;
    SET_GPR_U32(ctx, 31, 0x660830u);
    ctx->pc = 0x66082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660828u;
    // 0x66082c: 0x27a70460  addiu       $a3, $sp, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660828u, 0x660830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660830u;
label_660830:
    // 0x660830: 0x8fa3045c  lw          $v1, 0x45C($sp)
    ctx->pc = 0x660830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
    // 0x660834: 0x2463ff02  addiu       $v1, $v1, -0xFE
    ctx->pc = 0x660834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967042));
    // 0x660838: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x660838u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x66083c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x66083Cu;
    {
        const bool branch_taken_0x66083c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x660840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66083Cu;
        // 0x660840: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66083c) {
            ctx->pc = 0x66084Cu;
            goto label_66084c;
        }
    }
    ctx->pc = 0x660844u;
    // 0x660844: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x660844u;
    {
        const bool branch_taken_0x660844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660844u;
        // 0x660848: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660844) {
            ctx->pc = 0x660870u;
            goto label_660870;
        }
    }
    ctx->pc = 0x66084Cu;
label_66084c:
    // 0x66084c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660850: 0x24a5e808  addiu       $a1, $a1, -0x17F8
    ctx->pc = 0x660850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961160));
    // 0x660854: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x660854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x660858: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x660858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66085c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66085Cu;
    SET_GPR_U32(ctx, 31, 0x660864u);
    ctx->pc = 0x660860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66085Cu;
    // 0x660860: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66085Cu, 0x660864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660864u;
label_660864:
    // 0x660864: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x660864u;
    {
        const bool branch_taken_0x660864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660864u;
        // 0x660868: 0x2e900007  sltiu       $s0, $s4, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660864) {
            ctx->pc = 0x660874u;
            goto label_660874;
        }
    }
    ctx->pc = 0x66086Cu;
label_66086c:
    // 0x66086c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x66086cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_660870:
    // 0x660870: 0x2e900007  sltiu       $s0, $s4, 0x7
    ctx->pc = 0x660870u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_660874:
    // 0x660874: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x660874u;
    {
        const bool branch_taken_0x660874 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x660878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660874u;
        // 0x660878: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660874) {
            ctx->pc = 0x66088Cu;
            goto label_66088c;
        }
    }
    ctx->pc = 0x66087Cu;
    // 0x66087c: 0x1600ffb2  bnez        $s0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x66087Cu;
    {
        const bool branch_taken_0x66087c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x660880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66087Cu;
        // 0x660880: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66087c) {
            ctx->pc = 0x660748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_660748;
        }
    }
    ctx->pc = 0x660884u;
label_660884:
    // 0x660884: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x660884u;
    {
        const bool branch_taken_0x660884 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x660888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660884u;
        // 0x660888: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660884) {
            ctx->pc = 0x6608B4u;
            goto label_6608b4;
        }
    }
    ctx->pc = 0x66088Cu;
label_66088c:
    // 0x66088c: 0x8fa90450  lw          $t1, 0x450($sp)
    ctx->pc = 0x66088cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660890: 0x8faa0454  lw          $t2, 0x454($sp)
    ctx->pc = 0x660890u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660894: 0x24a5e848  addiu       $a1, $a1, -0x17B8
    ctx->pc = 0x660894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
    // 0x660898: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x660898u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66089c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66089cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6608a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6608a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6608a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6608A4u;
    SET_GPR_U32(ctx, 31, 0x6608ACu);
    ctx->pc = 0x6608A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6608A4u;
    // 0x6608a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6608A4u, 0x6608ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6608ACu;
label_6608ac:
    // 0x6608ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6608ACu;
    {
        const bool branch_taken_0x6608ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6608ac) {
            ctx->pc = 0x6608BCu;
            goto label_6608bc;
        }
    }
    ctx->pc = 0x6608B4u;
label_6608b4:
    // 0x6608b4: 0xc198c18  jal         func_663060
    ctx->pc = 0x6608B4u;
    SET_GPR_U32(ctx, 31, 0x6608BCu);
    ctx->pc = 0x663060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663060u, 0x6608B4u, 0x6608BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6608BCu;
label_6608bc:
    // 0x6608bc: 0x1200017c  beqz        $s0, . + 4 + (0x17C << 2)
    ctx->pc = 0x6608BCu;
    {
        const bool branch_taken_0x6608bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6608C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6608BCu;
        // 0x6608c0: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6608bc) {
            ctx->pc = 0x660EB0u;
            goto label_660eb0;
        }
    }
    ctx->pc = 0x6608C4u;
    // 0x6608c4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x6608c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x6608c8: 0x2442eee0  addiu       $v0, $v0, -0x1120
    ctx->pc = 0x6608c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962912));
    // 0x6608cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6608ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6608d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6608d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6608d4: 0x800008  jr          $a0
    ctx->pc = 0x6608D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6608DCu: goto label_6608dc;
            case 0x660C98u: goto label_660c98;
            case 0x660D34u: goto label_660d34;
            case 0x660D6Cu: goto label_660d6c;
            case 0x660DD4u: goto label_660dd4;
            case 0x660E28u: goto label_660e28;
            case 0x660E64u: goto label_660e64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6608D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6608DCu;
label_6608dc:
    // 0x6608dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6608dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6608e0: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x6608e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x6608e4: 0x24a5e8a8  addiu       $a1, $a1, -0x1758
    ctx->pc = 0x6608e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961320));
    // 0x6608e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6608e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6608ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6608ECu;
    SET_GPR_U32(ctx, 31, 0x6608F4u);
    ctx->pc = 0x6608F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6608ECu;
    // 0x6608f0: 0x27a60464  addiu       $a2, $sp, 0x464 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6608ECu, 0x6608F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6608F4u;
label_6608f4:
    // 0x6608f4: 0x8fa30464  lw          $v1, 0x464($sp)
    ctx->pc = 0x6608f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1124)));
    // 0x6608f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6608f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6608fc: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6608FCu;
    {
        const bool branch_taken_0x6608fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6608FCu;
        // 0x660900: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6608fc) {
            ctx->pc = 0x6609D4u;
            goto label_6609d4;
        }
    }
    ctx->pc = 0x660904u;
    // 0x660904: 0x27b20410  addiu       $s2, $sp, 0x410
    ctx->pc = 0x660904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x660908: 0x8faa0450  lw          $t2, 0x450($sp)
    ctx->pc = 0x660908u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x66090c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66090cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660910: 0x27a60468  addiu       $a2, $sp, 0x468
    ctx->pc = 0x660910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1128));
    // 0x660914: 0x27a7046c  addiu       $a3, $sp, 0x46C
    ctx->pc = 0x660914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1132));
    // 0x660918: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x660918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66091c: 0x27a90470  addiu       $t1, $sp, 0x470
    ctx->pc = 0x66091cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x660920: 0x24a5e8e0  addiu       $a1, $a1, -0x1720
    ctx->pc = 0x660920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961376));
    // 0x660924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660928u;
    SET_GPR_U32(ctx, 31, 0x660930u);
    ctx->pc = 0x66092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660928u;
    // 0x66092c: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660928u, 0x660930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660930u;
label_660930:
    // 0x660930: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660934: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x660934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x660938: 0x24a5e9a0  addiu       $a1, $a1, -0x1660
    ctx->pc = 0x660938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961568));
    // 0x66093c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x66093Cu;
    SET_GPR_U32(ctx, 31, 0x660944u);
    ctx->pc = 0x660940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66093Cu;
    // 0x660940: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x66093Cu, 0x660944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660944u;
label_660944:
    // 0x660944: 0x8fb00468  lw          $s0, 0x468($sp)
    ctx->pc = 0x660944u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1128)));
    // 0x660948: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x660948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x66094c: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x66094cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x660950: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660954: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x660954u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x660958: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660958u;
    SET_GPR_U32(ctx, 31, 0x660960u);
    ctx->pc = 0x66095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660958u;
    // 0x66095c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660958u, 0x660960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660960u;
label_660960:
    // 0x660960: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x660960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x660964: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660964u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660968: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660968u;
    SET_GPR_U32(ctx, 31, 0x660970u);
    ctx->pc = 0x66096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660968u;
    // 0x66096c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660968u, 0x660970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660970u;
label_660970:
    // 0x660970: 0x8fa30470  lw          $v1, 0x470($sp)
    ctx->pc = 0x660970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x660974: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x660974u;
    {
        const bool branch_taken_0x660974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x660978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660974u;
        // 0x660978: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660974) {
            ctx->pc = 0x6609C4u;
            goto label_6609c4;
        }
    }
    ctx->pc = 0x66097Cu;
    // 0x66097c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x66097cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x660980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660984: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660984u;
    SET_GPR_U32(ctx, 31, 0x66098Cu);
    ctx->pc = 0x660988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660984u;
    // 0x660988: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660984u, 0x66098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66098Cu;
label_66098c:
    // 0x66098c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66098cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660990: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660990u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660994: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660994u;
    SET_GPR_U32(ctx, 31, 0x66099Cu);
    ctx->pc = 0x660998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660994u;
    // 0x660998: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660994u, 0x66099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66099Cu;
label_66099c:
    // 0x66099c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66099Cu;
    SET_GPR_U32(ctx, 31, 0x6609A4u);
    ctx->pc = 0x6609A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66099Cu;
    // 0x6609a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66099Cu, 0x6609A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6609A4u;
label_6609a4:
    // 0x6609a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6609a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6609a8: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x6609a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6609ac: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6609ACu;
    SET_GPR_U32(ctx, 31, 0x6609B4u);
    ctx->pc = 0x6609B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6609ACu;
    // 0x6609b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6609ACu, 0x6609B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6609B4u;
label_6609b4:
    // 0x6609b4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6609b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x6609b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6609b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6609bc: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x6609BCu;
    {
        const bool branch_taken_0x6609bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6609C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6609BCu;
        // 0x6609c0: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6609bc) {
            ctx->pc = 0x660C30u;
            goto label_660c30;
        }
    }
    ctx->pc = 0x6609C4u;
label_6609c4:
    // 0x6609c4: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x6609C4u;
    {
        const bool branch_taken_0x6609c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6609C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6609C4u;
        // 0x6609c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6609c4) {
            ctx->pc = 0x660C24u;
            goto label_660c24;
        }
    }
    ctx->pc = 0x6609CCu;
    // 0x6609cc: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x6609CCu;
    {
        const bool branch_taken_0x6609cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6609D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6609CCu;
        // 0x6609d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6609cc) {
            ctx->pc = 0x660C54u;
            goto label_660c54;
        }
    }
    ctx->pc = 0x6609D4u;
label_6609d4:
    // 0x6609d4: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x6609D4u;
    {
        const bool branch_taken_0x6609d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6609D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6609D4u;
        // 0x6609d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6609d4) {
            ctx->pc = 0x660C64u;
            goto label_660c64;
        }
    }
    ctx->pc = 0x6609DCu;
    // 0x6609dc: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x6609dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x6609e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6609e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6609e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6609e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6609e8: 0x24a5ea20  addiu       $a1, $a1, -0x15E0
    ctx->pc = 0x6609e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961696));
    // 0x6609ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6609ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6609f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6609F0u;
    SET_GPR_U32(ctx, 31, 0x6609F8u);
    ctx->pc = 0x6609F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6609F0u;
    // 0x6609f4: 0x3c10008d  lui         $s0, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6609F0u, 0x6609F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6609F8u;
label_6609f8:
    // 0x6609f8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6609f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6609fc: 0x27a80410  addiu       $t0, $sp, 0x410
    ctx->pc = 0x6609fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x660a00: 0x27a70468  addiu       $a3, $sp, 0x468
    ctx->pc = 0x660a00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1128));
    // 0x660a04: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x660a04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a0c: 0x2605ea60  addiu       $a1, $s0, -0x15A0
    ctx->pc = 0x660a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961760));
    // 0x660a10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660A10u;
    SET_GPR_U32(ctx, 31, 0x660A18u);
    ctx->pc = 0x660A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A10u;
    // 0x660a14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660A10u, 0x660A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660A18u;
label_660a18:
    // 0x660a18: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x660a18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a1c: 0x27a3046c  addiu       $v1, $sp, 0x46C
    ctx->pc = 0x660a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1132));
    // 0x660a20: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x660a20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a24: 0xafa30494  sw          $v1, 0x494($sp)
    ctx->pc = 0x660a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1172), GPR_U32(ctx, 3));
    // 0x660a28: 0x27a30470  addiu       $v1, $sp, 0x470
    ctx->pc = 0x660a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x660a2c: 0xafa30498  sw          $v1, 0x498($sp)
    ctx->pc = 0x660a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1176), GPR_U32(ctx, 3));
    // 0x660a30: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x660a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x660a34: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x660A34u;
    {
        const bool branch_taken_0x660a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x660A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660A34u;
        // 0x660a38: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660a34) {
            ctx->pc = 0x660B50u;
            goto label_660b50;
        }
    }
    ctx->pc = 0x660A3Cu;
    // 0x660a3c: 0x0  nop
    ctx->pc = 0x660a3cu;
    // NOP
label_660a40:
    // 0x660a40: 0x2785a278  addiu       $a1, $gp, -0x5D88
    ctx->pc = 0x660a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943352));
    // 0x660a44: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x660A44u;
    SET_GPR_U32(ctx, 31, 0x660A4Cu);
    ctx->pc = 0x660A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A44u;
    // 0x660a48: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x660A44u, 0x660A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660A4Cu;
label_660a4c:
    // 0x660a4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x660a4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x660a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x660A54u;
    {
        const bool branch_taken_0x660a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x660A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660A54u;
        // 0x660a58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660a54) {
            ctx->pc = 0x660A64u;
            goto label_660a64;
        }
    }
    ctx->pc = 0x660A5Cu;
    // 0x660a5c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x660A5Cu;
    {
        const bool branch_taken_0x660a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660A5Cu;
        // 0x660a60: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660a5c) {
            ctx->pc = 0x660AA8u;
            goto label_660aa8;
        }
    }
    ctx->pc = 0x660A64u;
label_660a64:
    // 0x660a64: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x660A64u;
    SET_GPR_U32(ctx, 31, 0x660A6Cu);
    ctx->pc = 0x660A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A64u;
    // 0x660a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x660A64u, 0x660A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660A6Cu;
label_660a6c:
    // 0x660a6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x660a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a70: 0x2785a278  addiu       $a1, $gp, -0x5D88
    ctx->pc = 0x660a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943352));
    // 0x660a74: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x660A74u;
    SET_GPR_U32(ctx, 31, 0x660A7Cu);
    ctx->pc = 0x660A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A74u;
    // 0x660a78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x660A74u, 0x660A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660A7Cu;
label_660a7c:
    // 0x660a7c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x660A7Cu;
    {
        const bool branch_taken_0x660a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660A7Cu;
        // 0x660a80: 0x8fa30468  lw          $v1, 0x468($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660a7c) {
            ctx->pc = 0x660AB8u;
            goto label_660ab8;
        }
    }
    ctx->pc = 0x660A84u;
    // 0x660a84: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x660A84u;
    SET_GPR_U32(ctx, 31, 0x660A8Cu);
    ctx->pc = 0x660A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A84u;
    // 0x660a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x660A84u, 0x660A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660A8Cu;
label_660a8c:
    // 0x660a8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x660a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660a94: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x660a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x660a98: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x660A98u;
    SET_GPR_U32(ctx, 31, 0x660AA0u);
    ctx->pc = 0x660A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660A98u;
    // 0x660a9c: 0x244579f0  addiu       $a1, $v0, 0x79F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x660A98u, 0x660AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660AA0u;
label_660aa0:
    // 0x660aa0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x660AA0u;
    {
        const bool branch_taken_0x660aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660AA0u;
        // 0x660aa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660aa0) {
            ctx->pc = 0x660AB4u;
            goto label_660ab4;
        }
    }
    ctx->pc = 0x660AA8u;
label_660aa8:
    // 0x660aa8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x660AA8u;
    SET_GPR_U32(ctx, 31, 0x660AB0u);
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x660AA8u, 0x660AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660AB0u;
label_660ab0:
    // 0x660ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x660ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_660ab4:
    // 0x660ab4: 0x8fa30468  lw          $v1, 0x468($sp)
    ctx->pc = 0x660ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1128)));
label_660ab8:
    // 0x660ab8: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x660ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x660abc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x660ABCu;
    {
        const bool branch_taken_0x660abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660ABCu;
        // 0x660ac0: 0x290102b  sltu        $v0, $s4, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660abc) {
            ctx->pc = 0x660B18u;
            goto label_660b18;
        }
    }
    ctx->pc = 0x660AC4u;
    // 0x660ac4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x660AC4u;
    {
        const bool branch_taken_0x660ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x660ac4) {
            ctx->pc = 0x660ADCu;
            goto label_660adc;
        }
    }
    ctx->pc = 0x660ACCu;
    // 0x660acc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x660accu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660ad0: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x660ad0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660ad4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x660AD4u;
    {
        const bool branch_taken_0x660ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660AD4u;
        // 0x660ad8: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660ad4) {
            ctx->pc = 0x660B24u;
            goto label_660b24;
        }
    }
    ctx->pc = 0x660ADCu;
label_660adc:
    // 0x660adc: 0x56900013  bnel        $s4, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x660ADCu;
    {
        const bool branch_taken_0x660adc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x660adc) {
            ctx->pc = 0x660AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660ADCu;
            // 0x660ae0: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660B2Cu;
            goto label_660b2c;
        }
    }
    ctx->pc = 0x660AE4u;
    // 0x660ae4: 0x2d1102b  sltu        $v0, $s6, $s1
    ctx->pc = 0x660ae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x660ae8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x660AE8u;
    {
        const bool branch_taken_0x660ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x660ae8) {
            ctx->pc = 0x660AFCu;
            goto label_660afc;
        }
    }
    ctx->pc = 0x660AF0u;
    // 0x660af0: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x660af0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660af4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x660AF4u;
    {
        const bool branch_taken_0x660af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660AF4u;
        // 0x660af8: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660af4) {
            ctx->pc = 0x660B24u;
            goto label_660b24;
        }
    }
    ctx->pc = 0x660AFCu;
label_660afc:
    // 0x660afc: 0x56d1000b  bnel        $s6, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x660AFCu;
    {
        const bool branch_taken_0x660afc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 17));
        if (branch_taken_0x660afc) {
            ctx->pc = 0x660B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660AFCu;
            // 0x660b00: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660B2Cu;
            goto label_660b2c;
        }
    }
    ctx->pc = 0x660B04u;
    // 0x660b04: 0x2f2102b  sltu        $v0, $s7, $s2
    ctx->pc = 0x660b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x660b08: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x660B08u;
    {
        const bool branch_taken_0x660b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x660b08) {
            ctx->pc = 0x660B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660B08u;
            // 0x660b0c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660B2Cu;
            goto label_660b2c;
        }
    }
    ctx->pc = 0x660B10u;
    // 0x660b10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x660B10u;
    {
        const bool branch_taken_0x660b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660B10u;
        // 0x660b14: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660b10) {
            ctx->pc = 0x660B24u;
            goto label_660b24;
        }
    }
    ctx->pc = 0x660B18u;
label_660b18:
    // 0x660b18: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x660B18u;
    {
        const bool branch_taken_0x660b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x660b18) {
            ctx->pc = 0x660B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660B18u;
            // 0x660b1c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660B2Cu;
            goto label_660b2c;
        }
    }
    ctx->pc = 0x660B20u;
    // 0x660b20: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x660b20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_660b24:
    // 0x660b24: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x660b24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660b28: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x660b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_660b2c:
    // 0x660b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660b30: 0x2465ea60  addiu       $a1, $v1, -0x15A0
    ctx->pc = 0x660b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961760));
    // 0x660b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x660b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660b38: 0x27a70468  addiu       $a3, $sp, 0x468
    ctx->pc = 0x660b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1128));
    // 0x660b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660B3Cu;
    SET_GPR_U32(ctx, 31, 0x660B44u);
    ctx->pc = 0x660B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660B3Cu;
    // 0x660b40: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660B3Cu, 0x660B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660B44u;
label_660b44:
    // 0x660b44: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x660b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x660b48: 0x1443ffbd  bne         $v0, $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x660B48u;
    {
        const bool branch_taken_0x660b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x660b48) {
            ctx->pc = 0x660A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_660a40;
        }
    }
    ctx->pc = 0x660B50u;
label_660b50:
    // 0x660b50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x660b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x660b54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x660B54u;
    {
        const bool branch_taken_0x660b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660B54u;
        // 0x660b58: 0x8fa60494  lw          $a2, 0x494($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660b54) {
            ctx->pc = 0x660B68u;
            goto label_660b68;
        }
    }
    ctx->pc = 0x660B5Cu;
    // 0x660b5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x660B5Cu;
    SET_GPR_U32(ctx, 31, 0x660B64u);
    ctx->pc = 0x660B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660B5Cu;
    // 0x660b60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x660B5Cu, 0x660B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660B64u;
label_660b64:
    // 0x660b64: 0x8fa60494  lw          $a2, 0x494($sp)
    ctx->pc = 0x660b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1172)));
label_660b68:
    // 0x660b68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660b6c: 0x8fa90450  lw          $t1, 0x450($sp)
    ctx->pc = 0x660b6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660b70: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x660b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660b74: 0x8fa80498  lw          $t0, 0x498($sp)
    ctx->pc = 0x660b74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1176)));
    // 0x660b78: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x660b78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660b7c: 0x24a5ea90  addiu       $a1, $a1, -0x1570
    ctx->pc = 0x660b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961808));
    // 0x660b80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660B80u;
    SET_GPR_U32(ctx, 31, 0x660B88u);
    ctx->pc = 0x660B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660B80u;
    // 0x660b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660B80u, 0x660B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660B88u;
label_660b88:
    // 0x660b88: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x660b88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x660b8c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660b90: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x660b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x660b94: 0x24a5e9a0  addiu       $a1, $a1, -0x1660
    ctx->pc = 0x660b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961568));
    // 0x660b98: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660B98u;
    SET_GPR_U32(ctx, 31, 0x660BA0u);
    ctx->pc = 0x660B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660B98u;
    // 0x660b9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660B98u, 0x660BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BA0u;
label_660ba0:
    // 0x660ba0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x660ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x660ba4: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x660ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x660ba8: 0x2463a1b0  addiu       $v1, $v1, -0x5E50
    ctx->pc = 0x660ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943152));
    // 0x660bac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660bb0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660BB0u;
    SET_GPR_U32(ctx, 31, 0x660BB8u);
    ctx->pc = 0x660BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660BB0u;
    // 0x660bb4: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660BB0u, 0x660BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BB8u;
label_660bb8:
    // 0x660bb8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x660bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x660bbc: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660bc0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660BC0u;
    SET_GPR_U32(ctx, 31, 0x660BC8u);
    ctx->pc = 0x660BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660BC0u;
    // 0x660bc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660BC0u, 0x660BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BC8u;
label_660bc8:
    // 0x660bc8: 0x8fa30470  lw          $v1, 0x470($sp)
    ctx->pc = 0x660bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x660bcc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x660BCCu;
    {
        const bool branch_taken_0x660bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x660BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660BCCu;
        // 0x660bd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660bcc) {
            ctx->pc = 0x660C1Cu;
            goto label_660c1c;
        }
    }
    ctx->pc = 0x660BD4u;
    // 0x660bd4: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x660bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x660bd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660bdc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660BDCu;
    SET_GPR_U32(ctx, 31, 0x660BE4u);
    ctx->pc = 0x660BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660BDCu;
    // 0x660be0: 0x261079e0  addiu       $s0, $s0, 0x79E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660BDCu, 0x660BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BE4u;
label_660be4:
    // 0x660be4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x660be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660be8: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660be8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660bec: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660BECu;
    SET_GPR_U32(ctx, 31, 0x660BF4u);
    ctx->pc = 0x660BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660BECu;
    // 0x660bf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660BECu, 0x660BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BF4u;
label_660bf4:
    // 0x660bf4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660BF4u;
    SET_GPR_U32(ctx, 31, 0x660BFCu);
    ctx->pc = 0x660BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660BF4u;
    // 0x660bf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660BF4u, 0x660BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660BFCu;
label_660bfc:
    // 0x660bfc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x660bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c00: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660c00u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660c04: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660C04u;
    SET_GPR_U32(ctx, 31, 0x660C0Cu);
    ctx->pc = 0x660C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660C04u;
    // 0x660c08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660C04u, 0x660C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C0Cu;
label_660c0c:
    // 0x660c0c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660c10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x660C14u;
    {
        const bool branch_taken_0x660c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660C14u;
        // 0x660c18: 0x2610e9f0  addiu       $s0, $s0, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660c14) {
            ctx->pc = 0x660C30u;
            goto label_660c30;
        }
    }
    ctx->pc = 0x660C1Cu;
label_660c1c:
    // 0x660c1c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x660C1Cu;
    {
        const bool branch_taken_0x660c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660C1Cu;
        // 0x660c20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660c1c) {
            ctx->pc = 0x660C50u;
            goto label_660c50;
        }
    }
    ctx->pc = 0x660C24u;
label_660c24:
    // 0x660c24: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660c24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660c28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c2c: 0x2610ea00  addiu       $s0, $s0, -0x1600
    ctx->pc = 0x660c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961664));
label_660c30:
    // 0x660c30: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660C30u;
    SET_GPR_U32(ctx, 31, 0x660C38u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660C30u, 0x660C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C38u;
label_660c38:
    // 0x660c38: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x660c38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x660c3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x660c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c40: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660C40u;
    SET_GPR_U32(ctx, 31, 0x660C48u);
    ctx->pc = 0x660C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660C40u;
    // 0x660c44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660C40u, 0x660C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C48u;
label_660c48:
    // 0x660c48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x660C48u;
    {
        const bool branch_taken_0x660c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660C48u;
        // 0x660c4c: 0x8fa70454  lw          $a3, 0x454($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660c48) {
            ctx->pc = 0x660C74u;
            goto label_660c74;
        }
    }
    ctx->pc = 0x660C50u;
label_660c50:
    // 0x660c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_660c54:
    // 0x660c54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660C54u;
    SET_GPR_U32(ctx, 31, 0x660C5Cu);
    ctx->pc = 0x660C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660C54u;
    // 0x660c58: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660C54u, 0x660C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C5Cu;
label_660c5c:
    // 0x660c5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x660C5Cu;
    {
        const bool branch_taken_0x660c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660C5Cu;
        // 0x660c60: 0x8fa70454  lw          $a3, 0x454($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660c5c) {
            ctx->pc = 0x660C74u;
            goto label_660c74;
        }
    }
    ctx->pc = 0x660C64u;
label_660c64:
    // 0x660c64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660C68u;
    SET_GPR_U32(ctx, 31, 0x660C70u);
    ctx->pc = 0x660C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660C68u;
    // 0x660c6c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660C68u, 0x660C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C70u;
label_660c70:
    // 0x660c70: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
label_660c74:
    // 0x660c74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c78: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660c7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x660c7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660c80: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660c80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660c84: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660c88: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660C88u;
    SET_GPR_U32(ctx, 31, 0x660C90u);
    ctx->pc = 0x660C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660C88u;
    // 0x660c8c: 0x8fa9046c  lw          $t1, 0x46C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660C88u, 0x660C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660C90u;
label_660c90:
    // 0x660c90: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x660C90u;
    {
        const bool branch_taken_0x660c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660C90u;
        // 0x660c94: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660c90) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660C98u;
label_660c98:
    // 0x660c98: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660c9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660ca0: 0x24a5eb50  addiu       $a1, $a1, -0x14B0
    ctx->pc = 0x660ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962000));
    // 0x660ca4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660CA4u;
    SET_GPR_U32(ctx, 31, 0x660CACu);
    ctx->pc = 0x660CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660CA4u;
    // 0x660ca8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660CA4u, 0x660CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660CACu;
label_660cac:
    // 0x660cac: 0x8fa3045c  lw          $v1, 0x45C($sp)
    ctx->pc = 0x660cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
    // 0x660cb0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x660cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x660cb4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x660CB4u;
    {
        const bool branch_taken_0x660cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660CB4u;
        // 0x660cb8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660cb4) {
            ctx->pc = 0x660CCCu;
            goto label_660ccc;
        }
    }
    ctx->pc = 0x660CBCu;
    // 0x660cbc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660cc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660cc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x660CC4u;
    {
        const bool branch_taken_0x660cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660CC4u;
        // 0x660cc8: 0x2610eb98  addiu       $s0, $s0, -0x1468 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660cc4) {
            ctx->pc = 0x660CDCu;
            goto label_660cdc;
        }
    }
    ctx->pc = 0x660CCCu;
label_660ccc:
    // 0x660ccc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x660CCCu;
    {
        const bool branch_taken_0x660ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660CCCu;
        // 0x660cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660ccc) {
            ctx->pc = 0x660D00u;
            goto label_660d00;
        }
    }
    ctx->pc = 0x660CD4u;
    // 0x660cd4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660cd8: 0x2610ebc8  addiu       $s0, $s0, -0x1438
    ctx->pc = 0x660cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962120));
label_660cdc:
    // 0x660cdc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660CDCu;
    SET_GPR_U32(ctx, 31, 0x660CE4u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660CDCu, 0x660CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660CE4u;
label_660ce4:
    // 0x660ce4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x660ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x660ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x660ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660cec: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x660cecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x660cf0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660CF0u;
    SET_GPR_U32(ctx, 31, 0x660CF8u);
    ctx->pc = 0x660CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660CF0u;
    // 0x660cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660CF0u, 0x660CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660CF8u;
label_660cf8:
    // 0x660cf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x660CF8u;
    {
        const bool branch_taken_0x660cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660CF8u;
        // 0x660cfc: 0x8fa70454  lw          $a3, 0x454($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660cf8) {
            ctx->pc = 0x660D10u;
            goto label_660d10;
        }
    }
    ctx->pc = 0x660D00u;
label_660d00:
    // 0x660d00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660D04u;
    SET_GPR_U32(ctx, 31, 0x660D0Cu);
    ctx->pc = 0x660D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D04u;
    // 0x660d08: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660D04u, 0x660D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660D0Cu;
label_660d0c:
    // 0x660d0c: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
label_660d10:
    // 0x660d10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d14: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660d18: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x660d18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d1c: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660d20: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660d24: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660D24u;
    SET_GPR_U32(ctx, 31, 0x660D2Cu);
    ctx->pc = 0x660D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D24u;
    // 0x660d28: 0x8fa90460  lw          $t1, 0x460($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660D24u, 0x660D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660D2Cu;
label_660d2c:
    // 0x660d2c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x660D2Cu;
    {
        const bool branch_taken_0x660d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660D2Cu;
        // 0x660d30: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660d2c) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660D34u;
label_660d34:
    // 0x660d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660D3Cu;
    SET_GPR_U32(ctx, 31, 0x660D44u);
    ctx->pc = 0x660D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D3Cu;
    // 0x660d40: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660D3Cu, 0x660D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660D44u;
label_660d44:
    // 0x660d44: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660d44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660d48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d4c: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660d50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x660d50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d54: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660d58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x660d58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d5c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660D5Cu;
    SET_GPR_U32(ctx, 31, 0x660D64u);
    ctx->pc = 0x660D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D5Cu;
    // 0x660d60: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660D5Cu, 0x660D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660D64u;
label_660d64:
    // 0x660d64: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x660D64u;
    {
        const bool branch_taken_0x660d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660D64u;
        // 0x660d68: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660d64) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660D6Cu;
label_660d6c:
    // 0x660d6c: 0x8faa0450  lw          $t2, 0x450($sp)
    ctx->pc = 0x660d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660d70: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660d74: 0x24a5ebf8  addiu       $a1, $a1, -0x1408
    ctx->pc = 0x660d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962168));
    // 0x660d78: 0x27a60474  addiu       $a2, $sp, 0x474
    ctx->pc = 0x660d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1140));
    // 0x660d7c: 0x27a70478  addiu       $a3, $sp, 0x478
    ctx->pc = 0x660d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1144));
    // 0x660d80: 0x27a8047c  addiu       $t0, $sp, 0x47C
    ctx->pc = 0x660d80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1148));
    // 0x660d84: 0x27a90480  addiu       $t1, $sp, 0x480
    ctx->pc = 0x660d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x660d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660D88u;
    SET_GPR_U32(ctx, 31, 0x660D90u);
    ctx->pc = 0x660D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D88u;
    // 0x660d8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660D88u, 0x660D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660D90u;
label_660d90:
    // 0x660d90: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660d94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660d98: 0x24a5ec68  addiu       $a1, $a1, -0x1398
    ctx->pc = 0x660d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962280));
    // 0x660d9c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660D9Cu;
    SET_GPR_U32(ctx, 31, 0x660DA4u);
    ctx->pc = 0x660DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660D9Cu;
    // 0x660da0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660D9Cu, 0x660DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660DA4u;
label_660da4:
    // 0x660da4: 0x8fa30478  lw          $v1, 0x478($sp)
    ctx->pc = 0x660da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1144)));
    // 0x660da8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660dac: 0x8faa047c  lw          $t2, 0x47C($sp)
    ctx->pc = 0x660dacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1148)));
    // 0x660db0: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660db4: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660db8: 0x6a5021  addu        $t2, $v1, $t2
    ctx->pc = 0x660db8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x660dbc: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660dc0: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660dc4: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660DC4u;
    SET_GPR_U32(ctx, 31, 0x660DCCu);
    ctx->pc = 0x660DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660DC4u;
    // 0x660dc8: 0x8fa90474  lw          $t1, 0x474($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660DC4u, 0x660DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660DCCu;
label_660dcc:
    // 0x660dcc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x660DCCu;
    {
        const bool branch_taken_0x660dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660DCCu;
        // 0x660dd0: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660dcc) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660DD4u;
label_660dd4:
    // 0x660dd4: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x660dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660dd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660ddc: 0x24a5ecf8  addiu       $a1, $a1, -0x1308
    ctx->pc = 0x660ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962424));
    // 0x660de0: 0x27a60484  addiu       $a2, $sp, 0x484
    ctx->pc = 0x660de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1156));
    // 0x660de4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660DE4u;
    SET_GPR_U32(ctx, 31, 0x660DECu);
    ctx->pc = 0x660DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660DE4u;
    // 0x660de8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660DE4u, 0x660DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660DECu;
label_660dec:
    // 0x660dec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660df0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660df4: 0x24a5ed30  addiu       $a1, $a1, -0x12D0
    ctx->pc = 0x660df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962480));
    // 0x660df8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660DF8u;
    SET_GPR_U32(ctx, 31, 0x660E00u);
    ctx->pc = 0x660DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660DF8u;
    // 0x660dfc: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660DF8u, 0x660E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E00u;
label_660e00:
    // 0x660e00: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660e00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660e04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e08: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660e0c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x660e0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e10: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660e10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660e14: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660e18: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660E18u;
    SET_GPR_U32(ctx, 31, 0x660E20u);
    ctx->pc = 0x660E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660E18u;
    // 0x660e1c: 0x8fa90484  lw          $t1, 0x484($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660E18u, 0x660E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E20u;
label_660e20:
    // 0x660e20: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x660E20u;
    {
        const bool branch_taken_0x660e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660E20u;
        // 0x660e24: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660e20) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660E28u;
label_660e28:
    // 0x660e28: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660e2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e30: 0x24a5eda8  addiu       $a1, $a1, -0x1258
    ctx->pc = 0x660e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962600));
    // 0x660e34: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660E34u;
    SET_GPR_U32(ctx, 31, 0x660E3Cu);
    ctx->pc = 0x660E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660E34u;
    // 0x660e38: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660E34u, 0x660E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E3Cu;
label_660e3c:
    // 0x660e3c: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660e40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e44: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660e48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x660e48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e4c: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660e50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x660e50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e54: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660E54u;
    SET_GPR_U32(ctx, 31, 0x660E5Cu);
    ctx->pc = 0x660E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660E54u;
    // 0x660e58: 0x8fa50490  lw          $a1, 0x490($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660E54u, 0x660E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E5Cu;
label_660e5c:
    // 0x660e5c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x660E5Cu;
    {
        const bool branch_taken_0x660e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660E5Cu;
        // 0x660e60: 0x7bb00530  lq          $s0, 0x530($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660e5c) {
            ctx->pc = 0x660EB4u;
            goto label_660eb4;
        }
    }
    ctx->pc = 0x660E64u;
label_660e64:
    // 0x660e64: 0x8fa70450  lw          $a3, 0x450($sp)
    ctx->pc = 0x660e64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660e68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660e6c: 0x24a5ee08  addiu       $a1, $a1, -0x11F8
    ctx->pc = 0x660e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962696));
    // 0x660e70: 0x27a60488  addiu       $a2, $sp, 0x488
    ctx->pc = 0x660e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1160));
    // 0x660e74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660E74u;
    SET_GPR_U32(ctx, 31, 0x660E7Cu);
    ctx->pc = 0x660E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660E74u;
    // 0x660e78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660E74u, 0x660E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E7Cu;
label_660e7c:
    // 0x660e7c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660e80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x660e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e84: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x660e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
    // 0x660e88: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x660E88u;
    SET_GPR_U32(ctx, 31, 0x660E90u);
    ctx->pc = 0x660E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660E88u;
    // 0x660e8c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x660E88u, 0x660E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660E90u;
label_660e90:
    // 0x660e90: 0x8fa70454  lw          $a3, 0x454($sp)
    ctx->pc = 0x660e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
    // 0x660e94: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x660e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660e98: 0x8fa4048c  lw          $a0, 0x48C($sp)
    ctx->pc = 0x660e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1164)));
    // 0x660e9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x660e9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660ea0: 0x8fa80450  lw          $t0, 0x450($sp)
    ctx->pc = 0x660ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x660ea4: 0x8fa50490  lw          $a1, 0x490($sp)
    ctx->pc = 0x660ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x660ea8: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660EA8u;
    SET_GPR_U32(ctx, 31, 0x660EB0u);
    ctx->pc = 0x660EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660EA8u;
    // 0x660eac: 0x8fa90488  lw          $t1, 0x488($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660EA8u, 0x660EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660EB0u;
label_660eb0:
    // 0x660eb0: 0x7bb00530  lq          $s0, 0x530($sp)
    ctx->pc = 0x660eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1328)));
label_660eb4:
    // 0x660eb4: 0x7bb10520  lq          $s1, 0x520($sp)
    ctx->pc = 0x660eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
    // 0x660eb8: 0x7bb20510  lq          $s2, 0x510($sp)
    ctx->pc = 0x660eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1296)));
    // 0x660ebc: 0x7bb30500  lq          $s3, 0x500($sp)
    ctx->pc = 0x660ebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
    // 0x660ec0: 0x7bb404f0  lq          $s4, 0x4F0($sp)
    ctx->pc = 0x660ec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
    // 0x660ec4: 0x7bb504e0  lq          $s5, 0x4E0($sp)
    ctx->pc = 0x660ec4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
    // 0x660ec8: 0x7bb604d0  lq          $s6, 0x4D0($sp)
    ctx->pc = 0x660ec8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
    // 0x660ecc: 0x7bb704c0  lq          $s7, 0x4C0($sp)
    ctx->pc = 0x660eccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
    // 0x660ed0: 0x7bbe04b0  lq          $fp, 0x4B0($sp)
    ctx->pc = 0x660ed0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x660ed4: 0xdfbf04a0  ld          $ra, 0x4A0($sp)
    ctx->pc = 0x660ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x660ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x660ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x660EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660ED8u;
        // 0x660edc: 0x27bd0540  addiu       $sp, $sp, 0x540 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x660ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x660EE0u;
}
