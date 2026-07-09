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

// Function: sub_00531518
// Address: 0x531518 - 0x5316a0
void sub_00531518_0x531518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00531518_0x531518");
#endif

    switch (ctx->pc) {
        case 0x531548u: goto label_531548;
        case 0x531558u: goto label_531558;
        case 0x53156cu: goto label_53156c;
        case 0x53158cu: goto label_53158c;
        case 0x5315a4u: goto label_5315a4;
        case 0x5315b4u: goto label_5315b4;
        case 0x5315d8u: goto label_5315d8;
        case 0x5315ecu: goto label_5315ec;
        case 0x531610u: goto label_531610;
        case 0x531624u: goto label_531624;
        case 0x531644u: goto label_531644;
        case 0x53165cu: goto label_53165c;
        case 0x531670u: goto label_531670;
        default: break;
    }

    ctx->pc = 0x531518u;

    // 0x531518: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x531518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53151c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x531520: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x531520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x531524: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x531524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x531528: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53152c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x531530: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x531530u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x531534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x531534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x531538: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x531538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53153c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x53153cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x531540: 0xc14c496  jal         func_531258
    ctx->pc = 0x531540u;
    SET_GPR_U32(ctx, 31, 0x531548u);
    ctx->pc = 0x531544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531540u;
    // 0x531544: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531258u, 0x531540u, 0x531548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531548u;
label_531548:
    // 0x531548: 0x26240f58  addiu       $a0, $s1, 0xF58
    ctx->pc = 0x531548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
    // 0x53154c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53154cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531550: 0xc14d372  jal         func_534DC8
    ctx->pc = 0x531550u;
    SET_GPR_U32(ctx, 31, 0x531558u);
    ctx->pc = 0x531554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531550u;
    // 0x531554: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534DC8u, 0x531550u, 0x531558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531558u;
label_531558:
    // 0x531558: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x531558u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x53155c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x53155Cu;
    {
        const bool branch_taken_0x53155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53155Cu;
        // 0x531560: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53155c) {
            ctx->pc = 0x531594u;
            goto label_531594;
        }
    }
    ctx->pc = 0x531564u;
    // 0x531564: 0xc14d210  jal         func_534840
    ctx->pc = 0x531564u;
    SET_GPR_U32(ctx, 31, 0x53156Cu);
    ctx->pc = 0x534840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534840u, 0x531564u, 0x53156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53156Cu;
label_53156c:
    // 0x53156c: 0x94430060  lhu         $v1, 0x60($v0)
    ctx->pc = 0x53156cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x531570: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x531570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x531574: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x531574u;
    {
        const bool branch_taken_0x531574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x531578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531574u;
        // 0x531578: 0xc62c0f70  lwc1        $f12, 0xF70($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x531574) {
            ctx->pc = 0x531598u;
            goto label_531598;
        }
    }
    ctx->pc = 0x53157Cu;
    // 0x53157c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53157cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531580: 0xc62d0f78  lwc1        $f13, 0xF78($s1)
    ctx->pc = 0x531580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x531584: 0xc14c43a  jal         func_5310E8
    ctx->pc = 0x531584u;
    SET_GPR_U32(ctx, 31, 0x53158Cu);
    ctx->pc = 0x531588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531584u;
    // 0x531588: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5310E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5310E8u, 0x531584u, 0x53158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53158Cu;
label_53158c:
    // 0x53158c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x53158Cu;
    {
        const bool branch_taken_0x53158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53158Cu;
        // 0x531590: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53158c) {
            ctx->pc = 0x5315A8u;
            goto label_5315a8;
        }
    }
    ctx->pc = 0x531594u;
label_531594:
    // 0x531594: 0xc62c0f70  lwc1        $f12, 0xF70($s1)
    ctx->pc = 0x531594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_531598:
    // 0x531598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x531598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53159c: 0xc14c426  jal         func_531098
    ctx->pc = 0x53159Cu;
    SET_GPR_U32(ctx, 31, 0x5315A4u);
    ctx->pc = 0x5315A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53159Cu;
    // 0x5315a0: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x531098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531098u, 0x53159Cu, 0x5315A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5315A4u;
label_5315a4:
    // 0x5315a4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5315a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5315a8:
    // 0x5315a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5315a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5315ac: 0xc14c406  jal         func_531018
    ctx->pc = 0x5315ACu;
    SET_GPR_U32(ctx, 31, 0x5315B4u);
    ctx->pc = 0x5315B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5315ACu;
    // 0x5315b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531018u, 0x5315ACu, 0x5315B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5315B4u;
label_5315b4:
    // 0x5315b4: 0x8e230fa4  lw          $v1, 0xFA4($s1)
    ctx->pc = 0x5315b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4004)));
    // 0x5315b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5315b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5315bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5315bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5315c0: 0x26250f58  addiu       $a1, $s1, 0xF58
    ctx->pc = 0x5315c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
    // 0x5315c4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x5315c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5315c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5315c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5315cc: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x5315ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x5315d0: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x5315D0u;
    SET_GPR_U32(ctx, 31, 0x5315D8u);
    ctx->pc = 0x5315D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5315D0u;
    // 0x5315d4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x5315D0u, 0x5315D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5315D8u;
label_5315d8:
    // 0x5315d8: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x5315d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x5315dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5315DCu;
    {
        const bool branch_taken_0x5315dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5315E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5315DCu;
        // 0x5315e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5315dc) {
            ctx->pc = 0x531604u;
            goto label_531604;
        }
    }
    ctx->pc = 0x5315E4u;
    // 0x5315e4: 0xc14d210  jal         func_534840
    ctx->pc = 0x5315E4u;
    SET_GPR_U32(ctx, 31, 0x5315ECu);
    ctx->pc = 0x534840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534840u, 0x5315E4u, 0x5315ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5315ECu;
label_5315ec:
    // 0x5315ec: 0x94430060  lhu         $v1, 0x60($v0)
    ctx->pc = 0x5315ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x5315f0: 0x3193a  dsrl        $v1, $v1, 4
    ctx->pc = 0x5315f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 4);
    // 0x5315f4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x5315f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5315f8: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5315F8u;
    {
        const bool branch_taken_0x5315f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5315f8) {
            ctx->pc = 0x5315FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5315F8u;
            // 0x5315fc: 0x96220fa8  lhu         $v0, 0xFA8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531614u;
            goto label_531614;
        }
    }
    ctx->pc = 0x531600u;
    // 0x531600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x531600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_531604:
    // 0x531604: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x531604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531608: 0xc148b44  jal         func_522D10
    ctx->pc = 0x531608u;
    SET_GPR_U32(ctx, 31, 0x531610u);
    ctx->pc = 0x53160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531608u;
    // 0x53160c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x531608u, 0x531610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531610u;
label_531610:
    // 0x531610: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x531610u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
label_531614:
    // 0x531614: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x531614u;
    {
        const bool branch_taken_0x531614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x531614) {
            ctx->pc = 0x531618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531614u;
            // 0x531618: 0xc62d0024  lwc1        $f13, 0x24($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x531638u;
            goto label_531638;
        }
    }
    ctx->pc = 0x53161Cu;
    // 0x53161c: 0xc14d210  jal         func_534840
    ctx->pc = 0x53161Cu;
    SET_GPR_U32(ctx, 31, 0x531624u);
    ctx->pc = 0x534840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534840u, 0x53161Cu, 0x531624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531624u;
label_531624:
    // 0x531624: 0x90430061  lbu         $v1, 0x61($v0)
    ctx->pc = 0x531624u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 97)));
    // 0x531628: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x531628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x53162c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x53162Cu;
    {
        const bool branch_taken_0x53162c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x53162c) {
            ctx->pc = 0x531630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53162Cu;
            // 0x531630: 0xc62d0f70  lwc1        $f13, 0xF70($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x531648u;
            goto label_531648;
        }
    }
    ctx->pc = 0x531634u;
    // 0x531634: 0xc62d0024  lwc1        $f13, 0x24($s1)
    ctx->pc = 0x531634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_531638:
    // 0x531638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x531638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53163c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x53163Cu;
    SET_GPR_U32(ctx, 31, 0x531644u);
    ctx->pc = 0x531640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53163Cu;
    // 0x531640: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x53163Cu, 0x531644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531644u;
label_531644:
    // 0x531644: 0xc62d0f70  lwc1        $f13, 0xF70($s1)
    ctx->pc = 0x531644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_531648:
    // 0x531648: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x531648u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53164c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x53164cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x531650: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x531650u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x531654: 0xc14c506  jal         func_531418
    ctx->pc = 0x531654u;
    SET_GPR_U32(ctx, 31, 0x53165Cu);
    ctx->pc = 0x531658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531654u;
    // 0x531658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531418u, 0x531654u, 0x53165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53165Cu;
label_53165c:
    // 0x53165c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x531660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x531664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531668: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x531668u;
    SET_GPR_U32(ctx, 31, 0x531670u);
    ctx->pc = 0x53166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531668u;
    // 0x53166c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x531668u, 0x531670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531670u;
label_531670:
    // 0x531670: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x531670u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x531674: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x531674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x531678: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x531678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x53167c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53167cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531680: 0xa6220fa8  sh          $v0, 0xFA8($s1)
    ctx->pc = 0x531680u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4008), (uint16_t)GPR_U32(ctx, 2));
    // 0x531684: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x531684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x531688: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x531688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53168c: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x53168cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x531690: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x531690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531694: 0x3e00008  jr          $ra
    ctx->pc = 0x531694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531694u;
        // 0x531698: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53169Cu;
    // 0x53169c: 0x0  nop
    ctx->pc = 0x53169cu;
    // NOP
}
