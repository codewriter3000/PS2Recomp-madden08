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

// Function: FUN_0036f388
// Address: 0x36f388 - 0x36f448
void FUN_0036f388_0x36f388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f388_0x36f388");
#endif

    switch (ctx->pc) {
        case 0x36f388u: goto label_36f388;
        case 0x36f38cu: goto label_36f38c;
        case 0x36f390u: goto label_36f390;
        case 0x36f394u: goto label_36f394;
        case 0x36f398u: goto label_36f398;
        case 0x36f39cu: goto label_36f39c;
        case 0x36f3a0u: goto label_36f3a0;
        case 0x36f3a4u: goto label_36f3a4;
        case 0x36f3a8u: goto label_36f3a8;
        case 0x36f3acu: goto label_36f3ac;
        case 0x36f3b0u: goto label_36f3b0;
        case 0x36f3b4u: goto label_36f3b4;
        case 0x36f3b8u: goto label_36f3b8;
        case 0x36f3bcu: goto label_36f3bc;
        case 0x36f3c0u: goto label_36f3c0;
        case 0x36f3c4u: goto label_36f3c4;
        case 0x36f3c8u: goto label_36f3c8;
        case 0x36f3ccu: goto label_36f3cc;
        case 0x36f3d0u: goto label_36f3d0;
        case 0x36f3d4u: goto label_36f3d4;
        case 0x36f3d8u: goto label_36f3d8;
        case 0x36f3dcu: goto label_36f3dc;
        case 0x36f3e0u: goto label_36f3e0;
        case 0x36f3e4u: goto label_36f3e4;
        case 0x36f3e8u: goto label_36f3e8;
        case 0x36f3ecu: goto label_36f3ec;
        case 0x36f3f0u: goto label_36f3f0;
        case 0x36f3f4u: goto label_36f3f4;
        case 0x36f3f8u: goto label_36f3f8;
        case 0x36f3fcu: goto label_36f3fc;
        case 0x36f400u: goto label_36f400;
        case 0x36f404u: goto label_36f404;
        case 0x36f408u: goto label_36f408;
        case 0x36f40cu: goto label_36f40c;
        case 0x36f410u: goto label_36f410;
        case 0x36f414u: goto label_36f414;
        case 0x36f418u: goto label_36f418;
        case 0x36f41cu: goto label_36f41c;
        case 0x36f420u: goto label_36f420;
        case 0x36f424u: goto label_36f424;
        case 0x36f428u: goto label_36f428;
        case 0x36f42cu: goto label_36f42c;
        case 0x36f430u: goto label_36f430;
        case 0x36f434u: goto label_36f434;
        case 0x36f438u: goto label_36f438;
        case 0x36f43cu: goto label_36f43c;
        case 0x36f440u: goto label_36f440;
        case 0x36f444u: goto label_36f444;
        default: break;
    }

    ctx->pc = 0x36f388u;

label_36f388:
    // 0x36f388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36f388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36f38c:
    // 0x36f38c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36f390:
    // 0x36f390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36f390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36f394:
    // 0x36f394: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36f398:
    // 0x36f398: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36f398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36f39c:
    // 0x36f39c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36f39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36f3a0:
    // 0x36f3a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36f3a4:
    // 0x36f3a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36f3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f3a8:
    // 0x36f3a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36f3ac:
    // 0x36f3ac: 0x24c6b808  addiu       $a2, $a2, -0x47F8
    ctx->pc = 0x36f3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948872));
label_36f3b0:
    // 0x36f3b0: 0x2463b7b0  addiu       $v1, $v1, -0x4850
    ctx->pc = 0x36f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948784));
label_36f3b4:
    // 0x36f3b4: 0x2442b7d8  addiu       $v0, $v0, -0x4828
    ctx->pc = 0x36f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948824));
label_36f3b8:
    // 0x36f3b8: 0xae460004  sw          $a2, 0x4($s2)
    ctx->pc = 0x36f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 6));
label_36f3bc:
    // 0x36f3bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36f3c0:
    // 0x36f3c0: 0xae430058  sw          $v1, 0x58($s2)
    ctx->pc = 0x36f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 3));
label_36f3c4:
    // 0x36f3c4: 0x26510054  addiu       $s1, $s2, 0x54
    ctx->pc = 0x36f3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_36f3c8:
    // 0x36f3c8: 0xc115ad6  jal         func_456B58
label_36f3cc:
    if (ctx->pc == 0x36F3CCu) {
        ctx->pc = 0x36F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3C8u;
        // 0x36f3cc: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3D0u;
        goto label_36f3d0;
    }
    ctx->pc = 0x36F3C8u;
    SET_GPR_U32(ctx, 31, 0x36F3D0u);
    ctx->pc = 0x36F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3C8u;
    // 0x36f3cc: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F3C8u, 0x36F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F3D0u;
label_36f3d0:
    // 0x36f3d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f3d4:
    // 0x36f3d4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36f3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36f3d8:
    // 0x36f3d8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36f3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36f3dc:
    // 0x36f3dc: 0xa0f809  jalr        $a1
label_36f3e0:
    if (ctx->pc == 0x36F3E0u) {
        ctx->pc = 0x36F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3DCu;
        // 0x36f3e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3E4u;
        goto label_36f3e4;
    }
    ctx->pc = 0x36F3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F3E4u);
        ctx->pc = 0x36F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3DCu;
        // 0x36f3e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F3DCu, 0x36F3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F3E4u;
label_36f3e4:
    // 0x36f3e4: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x36f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_36f3e8:
    // 0x36f3e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36f3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36f3ec:
    // 0x36f3ec: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x36f3ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_36f3f0:
    // 0x36f3f0: 0xc11703a  jal         func_45C0E8
label_36f3f4:
    if (ctx->pc == 0x36F3F4u) {
        ctx->pc = 0x36F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3F0u;
        // 0x36f3f4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3F8u;
        goto label_36f3f8;
    }
    ctx->pc = 0x36F3F0u;
    SET_GPR_U32(ctx, 31, 0x36F3F8u);
    ctx->pc = 0x36F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3F0u;
    // 0x36f3f4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36F3F0u, 0x36F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F3F8u;
label_36f3f8:
    // 0x36f3f8: 0x26440058  addiu       $a0, $s2, 0x58
    ctx->pc = 0x36f3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
label_36f3fc:
    // 0x36f3fc: 0xc0dceac  jal         func_373AB0
label_36f400:
    if (ctx->pc == 0x36F400u) {
        ctx->pc = 0x36F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3FCu;
        // 0x36f400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F404u;
        goto label_36f404;
    }
    ctx->pc = 0x36F3FCu;
    SET_GPR_U32(ctx, 31, 0x36F404u);
    ctx->pc = 0x36F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3FCu;
    // 0x36f400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373AB0u, 0x36F3FCu, 0x36F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F404u;
label_36f404:
    // 0x36f404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f408:
    // 0x36f408: 0xc0dce9a  jal         func_373A68
label_36f40c:
    if (ctx->pc == 0x36F40Cu) {
        ctx->pc = 0x36F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F408u;
        // 0x36f40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F410u;
        goto label_36f410;
    }
    ctx->pc = 0x36F408u;
    SET_GPR_U32(ctx, 31, 0x36F410u);
    ctx->pc = 0x36F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F408u;
    // 0x36f40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A68u, 0x36F408u, 0x36F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F410u;
label_36f410:
    // 0x36f410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f414:
    // 0x36f414: 0xc0ddbba  jal         func_376EE8
label_36f418:
    if (ctx->pc == 0x36F418u) {
        ctx->pc = 0x36F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F414u;
        // 0x36f418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F41Cu;
        goto label_36f41c;
    }
    ctx->pc = 0x36F414u;
    SET_GPR_U32(ctx, 31, 0x36F41Cu);
    ctx->pc = 0x36F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F414u;
    // 0x36f418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376EE8u, 0x36F414u, 0x36F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F41Cu;
label_36f41c:
    // 0x36f41c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_36f420:
    // 0x36f420: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_36f424:
    if (ctx->pc == 0x36F424u) {
        ctx->pc = 0x36F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F420u;
        // 0x36f424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F428u;
        goto label_36f428;
    }
    ctx->pc = 0x36F420u;
    {
        const bool branch_taken_0x36f420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F420u;
        // 0x36f424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f420) {
            ctx->pc = 0x36F434u;
            goto label_36f434;
        }
    }
    ctx->pc = 0x36F428u;
label_36f428:
    // 0x36f428: 0xc115cfa  jal         func_4573E8
label_36f42c:
    if (ctx->pc == 0x36F42Cu) {
        ctx->pc = 0x36F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F428u;
        // 0x36f42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F430u;
        goto label_36f430;
    }
    ctx->pc = 0x36F428u;
    SET_GPR_U32(ctx, 31, 0x36F430u);
    ctx->pc = 0x36F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F428u;
    // 0x36f42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F428u, 0x36F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F430u;
label_36f430:
    // 0x36f430: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36f430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f434:
    // 0x36f434: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36f434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f438:
    // 0x36f438: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36f438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f43c:
    // 0x36f43c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36f43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36f440:
    // 0x36f440: 0x3e00008  jr          $ra
label_36f444:
    if (ctx->pc == 0x36F444u) {
        ctx->pc = 0x36F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F440u;
        // 0x36f444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F448u;
        goto label_fallthrough_0x36f440;
    }
    ctx->pc = 0x36F440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F440u;
        // 0x36f444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f440:
    ctx->pc = 0x36F448u;
}
