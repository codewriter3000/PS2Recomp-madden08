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

// Function: sub_0054E3C0
// Address: 0x54e3c0 - 0x54e530
void sub_0054E3C0_0x54e3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054E3C0_0x54e3c0");
#endif

    switch (ctx->pc) {
        case 0x54e3ecu: goto label_54e3ec;
        case 0x54e400u: goto label_54e400;
        case 0x54e410u: goto label_54e410;
        case 0x54e420u: goto label_54e420;
        case 0x54e434u: goto label_54e434;
        case 0x54e43cu: goto label_54e43c;
        case 0x54e458u: goto label_54e458;
        case 0x54e47cu: goto label_54e47c;
        case 0x54e49cu: goto label_54e49c;
        case 0x54e4b4u: goto label_54e4b4;
        case 0x54e4c4u: goto label_54e4c4;
        case 0x54e4f4u: goto label_54e4f4;
        case 0x54e504u: goto label_54e504;
        default: break;
    }

    ctx->pc = 0x54e3c0u;

    // 0x54e3c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54e3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54e3c4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54e3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54e3c8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54e3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54e3cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54e3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54e3d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54e3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54e3d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54e3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54e3d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54e3dc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54e3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54e3e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54e3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54e3e4: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x54E3E4u;
    SET_GPR_U32(ctx, 31, 0x54E3ECu);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x54E3E4u, 0x54E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E3ECu;
label_54e3ec:
    // 0x54e3ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54e3ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e3f0: 0x12600045  beqz        $s3, . + 4 + (0x45 << 2)
    ctx->pc = 0x54E3F0u;
    {
        const bool branch_taken_0x54e3f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E3F0u;
        // 0x54e3f4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e3f0) {
            ctx->pc = 0x54E508u;
            goto label_54e508;
        }
    }
    ctx->pc = 0x54E3F8u;
    // 0x54e3f8: 0xc176cc2  jal         func_5DB308
    ctx->pc = 0x54E3F8u;
    SET_GPR_U32(ctx, 31, 0x54E400u);
    ctx->pc = 0x54E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E3F8u;
    // 0x54e3fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB308u, 0x54E3F8u, 0x54E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E400u;
label_54e400:
    // 0x54e400: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x54E400u;
    {
        const bool branch_taken_0x54e400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54e400) {
            ctx->pc = 0x54E4FCu;
            goto label_54e4fc;
        }
    }
    ctx->pc = 0x54E408u;
    // 0x54e408: 0xc15709a  jal         func_55C268
    ctx->pc = 0x54E408u;
    SET_GPR_U32(ctx, 31, 0x54E410u);
    ctx->pc = 0x54E40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E408u;
    // 0x54e40c: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x54E408u, 0x54E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E410u;
label_54e410:
    // 0x54e410: 0x1056003d  beq         $v0, $s6, . + 4 + (0x3D << 2)
    ctx->pc = 0x54E410u;
    {
        const bool branch_taken_0x54e410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x54E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E410u;
        // 0x54e414: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e410) {
            ctx->pc = 0x54E508u;
            goto label_54e508;
        }
    }
    ctx->pc = 0x54E418u;
    // 0x54e418: 0xc158662  jal         func_561988
    ctx->pc = 0x54E418u;
    SET_GPR_U32(ctx, 31, 0x54E420u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x54E418u, 0x54E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E420u;
label_54e420:
    // 0x54e420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54e420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54e424: 0x14430038  bne         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x54E424u;
    {
        const bool branch_taken_0x54e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x54E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E424u;
        // 0x54e428: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e424) {
            ctx->pc = 0x54E508u;
            goto label_54e508;
        }
    }
    ctx->pc = 0x54E42Cu;
    // 0x54e42c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x54E42Cu;
    SET_GPR_U32(ctx, 31, 0x54E434u);
    ctx->pc = 0x54E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E42Cu;
    // 0x54e430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x54E42Cu, 0x54E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E434u;
label_54e434:
    // 0x54e434: 0xc15378a  jal         func_54DE28
    ctx->pc = 0x54E434u;
    SET_GPR_U32(ctx, 31, 0x54E43Cu);
    ctx->pc = 0x54E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E434u;
    // 0x54e438: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DE28u, 0x54E434u, 0x54E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E43Cu;
label_54e43c:
    // 0x54e43c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54e43cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e440: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e444: 0x26900a78  addiu       $s0, $s4, 0xA78
    ctx->pc = 0x54e444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 2680));
    // 0x54e448: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x54e448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e44c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e450: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54E450u;
    SET_GPR_U32(ctx, 31, 0x54E458u);
    ctx->pc = 0x54E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E450u;
    // 0x54e454: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54E450u, 0x54E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E458u;
label_54e458:
    // 0x54e458: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54e458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e45c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x54e45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x54e460: 0x56420019  bnel        $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x54E460u;
    {
        const bool branch_taken_0x54e460 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x54e460) {
            ctx->pc = 0x54E464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54E460u;
            // 0x54e464: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54E4C8u;
            goto label_54e4c8;
        }
    }
    ctx->pc = 0x54E468u;
    // 0x54e468: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e46c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e470: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x54e470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x54e474: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54E474u;
    SET_GPR_U32(ctx, 31, 0x54E47Cu);
    ctx->pc = 0x54E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E474u;
    // 0x54e478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54E474u, 0x54E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E47Cu;
label_54e47c:
    // 0x54e47c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e480: 0x56320011  bnel        $s1, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x54E480u;
    {
        const bool branch_taken_0x54e480 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x54e480) {
            ctx->pc = 0x54E484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54E480u;
            // 0x54e484: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54E4C8u;
            goto label_54e4c8;
        }
    }
    ctx->pc = 0x54E488u;
    // 0x54e488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e48c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e490: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x54e490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x54e494: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54E494u;
    SET_GPR_U32(ctx, 31, 0x54E49Cu);
    ctx->pc = 0x54E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E494u;
    // 0x54e498: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54E494u, 0x54E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E49Cu;
label_54e49c:
    // 0x54e49c: 0x5451000a  bnel        $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x54E49Cu;
    {
        const bool branch_taken_0x54e49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x54e49c) {
            ctx->pc = 0x54E4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54E49Cu;
            // 0x54e4a0: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54E4C8u;
            goto label_54e4c8;
        }
    }
    ctx->pc = 0x54E4A4u;
    // 0x54e4a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54e4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E4ACu;
    SET_GPR_U32(ctx, 31, 0x54E4B4u);
    ctx->pc = 0x54E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E4ACu;
    // 0x54e4b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E4ACu, 0x54E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E4B4u;
label_54e4b4:
    // 0x54e4b4: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x54e4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x54e4b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54e4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4bc: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54E4BCu;
    SET_GPR_U32(ctx, 31, 0x54E4C4u);
    ctx->pc = 0x54E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E4BCu;
    // 0x54e4c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54E4BCu, 0x54E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E4C4u;
label_54e4c4:
    // 0x54e4c4: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x54e4c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_54e4c8:
    // 0x54e4c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54E4C8u;
    {
        const bool branch_taken_0x54e4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E4C8u;
        // 0x54e4cc: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e4c8) {
            ctx->pc = 0x54E4DCu;
            goto label_54e4dc;
        }
    }
    ctx->pc = 0x54E4D0u;
    // 0x54e4d0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x54e4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54E4D4u;
    {
        const bool branch_taken_0x54e4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E4D4u;
        // 0x54e4d8: 0x2404006b  addiu       $a0, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e4d4) {
            ctx->pc = 0x54E4E4u;
            goto label_54e4e4;
        }
    }
    ctx->pc = 0x54E4DCu;
label_54e4dc:
    // 0x54e4dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x54e4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4e0: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x54e4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_54e4e4:
    // 0x54e4e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x54e4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e4ec: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x54E4ECu;
    SET_GPR_U32(ctx, 31, 0x54E4F4u);
    ctx->pc = 0x54E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E4ECu;
    // 0x54e4f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x54E4ECu, 0x54E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E4F4u;
label_54e4f4:
    // 0x54e4f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x54E4F4u;
    {
        const bool branch_taken_0x54e4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E4F4u;
        // 0x54e4f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e4f4) {
            ctx->pc = 0x54E508u;
            goto label_54e508;
        }
    }
    ctx->pc = 0x54E4FCu;
label_54e4fc:
    // 0x54e4fc: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x54E4FCu;
    SET_GPR_U32(ctx, 31, 0x54E504u);
    ctx->pc = 0x54E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E4FCu;
    // 0x54e500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x54E4FCu, 0x54E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E504u;
label_54e504:
    // 0x54e504: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54e504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_54e508:
    // 0x54e508: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54e508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54e50c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54e50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54e510: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54e510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54e514: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54e514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54e518: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54e518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e51c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54e51cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54e520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54e520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54e524: 0x3e00008  jr          $ra
    ctx->pc = 0x54E524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E524u;
        // 0x54e528: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E52Cu;
    // 0x54e52c: 0x0  nop
    ctx->pc = 0x54e52cu;
    // NOP
}
