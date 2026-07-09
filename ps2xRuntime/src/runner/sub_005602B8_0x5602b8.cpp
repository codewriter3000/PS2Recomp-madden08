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

// Function: sub_005602B8
// Address: 0x5602b8 - 0x560498
void sub_005602B8_0x5602b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005602B8_0x5602b8");
#endif

    switch (ctx->pc) {
        case 0x5602f0u: goto label_5602f0;
        case 0x5602fcu: goto label_5602fc;
        case 0x560304u: goto label_560304;
        case 0x56030cu: goto label_56030c;
        case 0x560314u: goto label_560314;
        case 0x56031cu: goto label_56031c;
        case 0x560324u: goto label_560324;
        case 0x56032cu: goto label_56032c;
        case 0x560360u: goto label_560360;
        case 0x560368u: goto label_560368;
        case 0x560388u: goto label_560388;
        case 0x5603ccu: goto label_5603cc;
        case 0x560438u: goto label_560438;
        case 0x560450u: goto label_560450;
        case 0x560458u: goto label_560458;
        case 0x560468u: goto label_560468;
        default: break;
    }

    ctx->pc = 0x5602b8u;

    // 0x5602b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5602b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5602bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5602bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5602c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5602c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5602c4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5602c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5602c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5602c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5602cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5602ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5602d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5602d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5602d4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5602d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5602d8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5602d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5602dc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5602dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5602e0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x5602e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5602e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5602e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5602e8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5602E8u;
    SET_GPR_U32(ctx, 31, 0x5602F0u);
    ctx->pc = 0x5602ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5602E8u;
    // 0x5602ec: 0x24170004  addiu       $s7, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5602E8u, 0x5602F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5602F0u;
label_5602f0:
    // 0x5602f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5602f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5602f4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5602F4u;
    SET_GPR_U32(ctx, 31, 0x5602FCu);
    ctx->pc = 0x5602F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5602F4u;
    // 0x5602f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5602F4u, 0x5602FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5602FCu;
label_5602fc:
    // 0x5602fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5602FCu;
    SET_GPR_U32(ctx, 31, 0x560304u);
    ctx->pc = 0x560300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5602FCu;
    // 0x560300: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5602FCu, 0x560304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560304u;
label_560304:
    // 0x560304: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x560304u;
    SET_GPR_U32(ctx, 31, 0x56030Cu);
    ctx->pc = 0x560308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560304u;
    // 0x560308: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x560304u, 0x56030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56030Cu;
label_56030c:
    // 0x56030c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56030Cu;
    SET_GPR_U32(ctx, 31, 0x560314u);
    ctx->pc = 0x560310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56030Cu;
    // 0x560310: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56030Cu, 0x560314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560314u;
label_560314:
    // 0x560314: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x560314u;
    SET_GPR_U32(ctx, 31, 0x56031Cu);
    ctx->pc = 0x560318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560314u;
    // 0x560318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x560314u, 0x56031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56031Cu;
label_56031c:
    // 0x56031c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56031Cu;
    SET_GPR_U32(ctx, 31, 0x560324u);
    ctx->pc = 0x560320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56031Cu;
    // 0x560320: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56031Cu, 0x560324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560324u;
label_560324:
    // 0x560324: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x560324u;
    SET_GPR_U32(ctx, 31, 0x56032Cu);
    ctx->pc = 0x560328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560324u;
    // 0x560328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x560324u, 0x56032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56032Cu;
label_56032c:
    // 0x56032c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x56032cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x560330: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x560330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x560334: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x560334u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x560338: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x560338u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x56033c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56033Cu;
    {
        const bool branch_taken_0x56033c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x560340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56033Cu;
        // 0x560340: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56033c) {
            ctx->pc = 0x560350u;
            goto label_560350;
        }
    }
    ctx->pc = 0x560344u;
    // 0x560344: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x560344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x560348: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x560348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56034c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56034cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_560350:
    // 0x560350: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x560350u;
    {
        const bool branch_taken_0x560350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x560350) {
            ctx->pc = 0x560370u;
            goto label_560370;
        }
    }
    ctx->pc = 0x560358u;
    // 0x560358: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x560358u;
    SET_GPR_U32(ctx, 31, 0x560360u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x560358u, 0x560360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560360u;
label_560360:
    // 0x560360: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x560360u;
    SET_GPR_U32(ctx, 31, 0x560368u);
    ctx->pc = 0x560364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560360u;
    // 0x560364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x560360u, 0x560368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560368u;
label_560368:
    // 0x560368: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x560368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56036c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x56036cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_560370:
    // 0x560370: 0x5220003e  beql        $s1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x560370u;
    {
        const bool branch_taken_0x560370 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x560370) {
            ctx->pc = 0x560374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560370u;
            // 0x560374: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x560378u;
    // 0x560378: 0x5240003c  beql        $s2, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x560378u;
    {
        const bool branch_taken_0x560378 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x560378) {
            ctx->pc = 0x56037Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560378u;
            // 0x56037c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x560380u;
    // 0x560380: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x560380u;
    SET_GPR_U32(ctx, 31, 0x560388u);
    ctx->pc = 0x560384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560380u;
    // 0x560384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x560380u, 0x560388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560388u;
label_560388:
    // 0x560388: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x560388u;
    {
        const bool branch_taken_0x560388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560388) {
            ctx->pc = 0x56038Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560388u;
            // 0x56038c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x560390u;
    // 0x560390: 0x12160004  beq         $s0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x560390u;
    {
        const bool branch_taken_0x560390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x560394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560390u;
        // 0x560394: 0x2e620078  sltiu       $v0, $s3, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560390) {
            ctx->pc = 0x5603A4u;
            goto label_5603a4;
        }
    }
    ctx->pc = 0x560398u;
    // 0x560398: 0x56170034  bnel        $s0, $s7, . + 4 + (0x34 << 2)
    ctx->pc = 0x560398u;
    {
        const bool branch_taken_0x560398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x560398) {
            ctx->pc = 0x56039Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560398u;
            // 0x56039c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x5603A0u;
    // 0x5603a0: 0x2e620078  sltiu       $v0, $s3, 0x78
    ctx->pc = 0x5603a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_5603a4:
    // 0x5603a4: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x5603A4u;
    {
        const bool branch_taken_0x5603a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5603a4) {
            ctx->pc = 0x5603A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5603A4u;
            // 0x5603a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x5603ACu;
    // 0x5603ac: 0x1260002e  beqz        $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x5603ACu;
    {
        const bool branch_taken_0x5603ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5603B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603ACu;
        // 0x5603b0: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603ac) {
            ctx->pc = 0x560468u;
            goto label_560468;
        }
    }
    ctx->pc = 0x5603B4u;
    // 0x5603b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5603B4u;
    {
        const bool branch_taken_0x5603b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5603b4) {
            ctx->pc = 0x5603C4u;
            goto label_5603c4;
        }
    }
    ctx->pc = 0x5603BCu;
    // 0x5603bc: 0x1616002b  bne         $s0, $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x5603BCu;
    {
        const bool branch_taken_0x5603bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x5603C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603BCu;
        // 0x5603c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603bc) {
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x5603C4u;
label_5603c4:
    // 0x5603c4: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x5603C4u;
    SET_GPR_U32(ctx, 31, 0x5603CCu);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x5603C4u, 0x5603CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5603CCu;
label_5603cc:
    // 0x5603cc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5603CCu;
    {
        const bool branch_taken_0x5603cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603CCu;
        // 0x5603d0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603cc) {
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x5603D4u;
    // 0x5603d4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5603d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5603d8: 0x8062011e  lb          $v0, 0x11E($v1)
    ctx->pc = 0x5603d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 286)));
    // 0x5603dc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5603DCu;
    {
        const bool branch_taken_0x5603dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5603E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603DCu;
        // 0x5603e0: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603dc) {
            ctx->pc = 0x560470u;
            goto label_560470;
        }
    }
    ctx->pc = 0x5603E4u;
    // 0x5603e4: 0x8c630118  lw          $v1, 0x118($v1)
    ctx->pc = 0x5603e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x5603e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5603e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5603ec: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5603ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5603f0: 0x1045001f  beq         $v0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5603F0u;
    {
        const bool branch_taken_0x5603f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x5603F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603F0u;
        // 0x5603f4: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603f0) {
            ctx->pc = 0x560470u;
            goto label_560470;
        }
    }
    ctx->pc = 0x5603F8u;
    // 0x5603f8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5603F8u;
    {
        const bool branch_taken_0x5603f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5603FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5603F8u;
        // 0x5603fc: 0x7bb20060  lq          $s2, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5603f8) {
            ctx->pc = 0x560474u;
            goto label_560474;
        }
    }
    ctx->pc = 0x560400u;
    // 0x560400: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x560400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x560404: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x560404u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x560408: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x560408u;
    {
        const bool branch_taken_0x560408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560408u;
        // 0x56040c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560408) {
            ctx->pc = 0x560428u;
            goto label_560428;
        }
    }
    ctx->pc = 0x560410u;
    // 0x560410: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x560410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x560414: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x560414u;
    {
        const bool branch_taken_0x560414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560414) {
            ctx->pc = 0x560428u;
            goto label_560428;
        }
    }
    ctx->pc = 0x56041Cu;
    // 0x56041c: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56041cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x560420: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x560420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560424: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x560424u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_560428:
    // 0x560428: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x560428u;
    {
        const bool branch_taken_0x560428 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560428u;
        // 0x56042c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560428) {
            ctx->pc = 0x56046Cu;
            goto label_56046c;
        }
    }
    ctx->pc = 0x560430u;
    // 0x560430: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560430u;
    SET_GPR_U32(ctx, 31, 0x560438u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560430u, 0x560438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560438u;
label_560438:
    // 0x560438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56043c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x56043cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560440: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x560440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x560444: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x560444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560448: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x560448u;
    SET_GPR_U32(ctx, 31, 0x560450u);
    ctx->pc = 0x56044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560448u;
    // 0x56044c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x560448u, 0x560450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560450u;
label_560450:
    // 0x560450: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560450u;
    SET_GPR_U32(ctx, 31, 0x560458u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560450u, 0x560458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560458u;
label_560458:
    // 0x560458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56045c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x56045cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560460: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x560460u;
    SET_GPR_U32(ctx, 31, 0x560468u);
    ctx->pc = 0x560464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560460u;
    // 0x560464: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x560460u, 0x560468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560468u;
label_560468:
    // 0x560468: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x560468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_56046c:
    // 0x56046c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x56046cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_560470:
    // 0x560470: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x560470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_560474:
    // 0x560474: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x560474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x560478: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x560478u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56047c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x56047cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x560480: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x560480u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x560484: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x560484u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x560488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x560488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56048c: 0x3e00008  jr          $ra
    ctx->pc = 0x56048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x560490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56048Cu;
        // 0x560490: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x560494u;
    // 0x560494: 0x0  nop
    ctx->pc = 0x560494u;
    // NOP
}
