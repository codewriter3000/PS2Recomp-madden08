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

// Function: FUN_0060d3b8
// Address: 0x60d3b8 - 0x60d508
void FUN_0060d3b8_0x60d3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060d3b8_0x60d3b8");
#endif

    switch (ctx->pc) {
        case 0x60d3d8u: goto label_60d3d8;
        case 0x60d3e0u: goto label_60d3e0;
        case 0x60d3f0u: goto label_60d3f0;
        case 0x60d3f8u: goto label_60d3f8;
        case 0x60d400u: goto label_60d400;
        case 0x60d414u: goto label_60d414;
        case 0x60d41cu: goto label_60d41c;
        case 0x60d424u: goto label_60d424;
        case 0x60d42cu: goto label_60d42c;
        case 0x60d434u: goto label_60d434;
        case 0x60d44cu: goto label_60d44c;
        case 0x60d464u: goto label_60d464;
        case 0x60d478u: goto label_60d478;
        case 0x60d494u: goto label_60d494;
        case 0x60d4b0u: goto label_60d4b0;
        case 0x60d4d4u: goto label_60d4d4;
        case 0x60d4dcu: goto label_60d4dc;
        case 0x60d4e4u: goto label_60d4e4;
        case 0x60d4ecu: goto label_60d4ec;
        default: break;
    }

    ctx->pc = 0x60d3b8u;

    // 0x60d3b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x60d3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x60d3bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x60d3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x60d3c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x60d3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x60d3c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x60d3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x60d3c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x60d3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x60d3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60d3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60d3d0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60D3D0u;
    SET_GPR_U32(ctx, 31, 0x60D3D8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60D3D0u, 0x60D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D3D8u;
label_60d3d8:
    // 0x60d3d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60D3D8u;
    SET_GPR_U32(ctx, 31, 0x60D3E0u);
    ctx->pc = 0x60D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D3D8u;
    // 0x60d3dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60D3D8u, 0x60D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D3E0u;
label_60d3e0:
    // 0x60d3e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60d3e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d3e4: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x60d3e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x60d3e8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60D3E8u;
    SET_GPR_U32(ctx, 31, 0x60D3F0u);
    ctx->pc = 0x60D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D3E8u;
    // 0x60d3ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60D3E8u, 0x60D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D3F0u;
label_60d3f0:
    // 0x60d3f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60D3F0u;
    SET_GPR_U32(ctx, 31, 0x60D3F8u);
    ctx->pc = 0x60D3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D3F0u;
    // 0x60d3f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60D3F0u, 0x60D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D3F8u;
label_60d3f8:
    // 0x60d3f8: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x60D3F8u;
    SET_GPR_U32(ctx, 31, 0x60D400u);
    ctx->pc = 0x60D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D3F8u;
    // 0x60d3fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x60D3F8u, 0x60D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D400u;
label_60d400:
    // 0x60d400: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x60d400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x60d404: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D404u;
    {
        const bool branch_taken_0x60d404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d404) {
            ctx->pc = 0x60D414u;
            goto label_60d414;
        }
    }
    ctx->pc = 0x60D40Cu;
    // 0x60d40c: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x60D40Cu;
    SET_GPR_U32(ctx, 31, 0x60D414u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x60D40Cu, 0x60D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D414u;
label_60d414:
    // 0x60d414: 0xc189188  jal         func_624620
    ctx->pc = 0x60D414u;
    SET_GPR_U32(ctx, 31, 0x60D41Cu);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x60D414u, 0x60D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D41Cu;
label_60d41c:
    // 0x60d41c: 0xc1891e2  jal         func_624788
    ctx->pc = 0x60D41Cu;
    SET_GPR_U32(ctx, 31, 0x60D424u);
    ctx->pc = 0x60D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D41Cu;
    // 0x60d420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x60D41Cu, 0x60D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D424u;
label_60d424:
    // 0x60d424: 0xc189b70  jal         func_626DC0
    ctx->pc = 0x60D424u;
    SET_GPR_U32(ctx, 31, 0x60D42Cu);
    ctx->pc = 0x626DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626DC0u, 0x60D424u, 0x60D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D42Cu;
label_60d42c:
    // 0x60d42c: 0xc189e96  jal         func_627A58
    ctx->pc = 0x60D42Cu;
    SET_GPR_U32(ctx, 31, 0x60D434u);
    ctx->pc = 0x627A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627A58u, 0x60D42Cu, 0x60D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D434u;
label_60d434:
    // 0x60d434: 0x8e421560  lw          $v0, 0x1560($s2)
    ctx->pc = 0x60d434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5472)));
    // 0x60d438: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x60d438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x60d43c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x60D43Cu;
    {
        const bool branch_taken_0x60d43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d43c) {
            ctx->pc = 0x60D440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D43Cu;
            // 0x60d440: 0x92030175  lbu         $v1, 0x175($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D4BCu;
            goto label_60d4bc;
        }
    }
    ctx->pc = 0x60D444u;
    // 0x60d444: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x60D444u;
    SET_GPR_U32(ctx, 31, 0x60D44Cu);
    ctx->pc = 0x60D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D444u;
    // 0x60d448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x60D444u, 0x60D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D44Cu;
label_60d44c:
    // 0x60d44c: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x60d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x60d450: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x60d450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x60d454: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x60D454u;
    {
        const bool branch_taken_0x60d454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d454) {
            ctx->pc = 0x60D458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D454u;
            // 0x60d458: 0x92030175  lbu         $v1, 0x175($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D4BCu;
            goto label_60d4bc;
        }
    }
    ctx->pc = 0x60D45Cu;
    // 0x60d45c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60D45Cu;
    SET_GPR_U32(ctx, 31, 0x60D464u);
    ctx->pc = 0x60D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D45Cu;
    // 0x60d460: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60D45Cu, 0x60D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D464u;
label_60d464:
    // 0x60d464: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60d464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60d468: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x60D468u;
    {
        const bool branch_taken_0x60d468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60d468) {
            ctx->pc = 0x60D46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D468u;
            // 0x60d46c: 0x92030175  lbu         $v1, 0x175($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D4BCu;
            goto label_60d4bc;
        }
    }
    ctx->pc = 0x60D470u;
    // 0x60d470: 0xc182c7e  jal         func_60B1F8
    ctx->pc = 0x60D470u;
    SET_GPR_U32(ctx, 31, 0x60D478u);
    ctx->pc = 0x60D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D470u;
    // 0x60d474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B1F8u, 0x60D470u, 0x60D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D478u;
label_60d478:
    // 0x60d478: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x60D478u;
    {
        const bool branch_taken_0x60d478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d478) {
            ctx->pc = 0x60D47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D478u;
            // 0x60d47c: 0x92030175  lbu         $v1, 0x175($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D49Cu;
            goto label_60d49c;
        }
    }
    ctx->pc = 0x60D480u;
    // 0x60d480: 0x92020175  lbu         $v0, 0x175($s0)
    ctx->pc = 0x60d480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
    // 0x60d484: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60D484u;
    {
        const bool branch_taken_0x60d484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D484u;
        // 0x60d488: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d484) {
            ctx->pc = 0x60D4B4u;
            goto label_60d4b4;
        }
    }
    ctx->pc = 0x60D48Cu;
    // 0x60d48c: 0xc182c2c  jal         func_60B0B0
    ctx->pc = 0x60D48Cu;
    SET_GPR_U32(ctx, 31, 0x60D494u);
    ctx->pc = 0x60D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D48Cu;
    // 0x60d490: 0xa2020175  sb          $v0, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B0B0u, 0x60D48Cu, 0x60D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D494u;
label_60d494:
    // 0x60d494: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60D494u;
    {
        const bool branch_taken_0x60d494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D494u;
        // 0x60d498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d494) {
            ctx->pc = 0x60D4B4u;
            goto label_60d4b4;
        }
    }
    ctx->pc = 0x60D49Cu;
label_60d49c:
    // 0x60d49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60d4a0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60D4A0u;
    {
        const bool branch_taken_0x60d4a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D4A0u;
        // 0x60d4a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d4a0) {
            ctx->pc = 0x60D4B4u;
            goto label_60d4b4;
        }
    }
    ctx->pc = 0x60D4A8u;
    // 0x60d4a8: 0xc182c2c  jal         func_60B0B0
    ctx->pc = 0x60D4A8u;
    SET_GPR_U32(ctx, 31, 0x60D4B0u);
    ctx->pc = 0x60D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D4A8u;
    // 0x60d4ac: 0xa2000175  sb          $zero, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B0B0u, 0x60D4A8u, 0x60D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D4B0u;
label_60d4b0:
    // 0x60d4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60d4b4:
    // 0x60d4b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60D4B4u;
    {
        const bool branch_taken_0x60d4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D4B4u;
        // 0x60d4b8: 0xa2020176  sb          $v0, 0x176($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 374), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d4b4) {
            ctx->pc = 0x60D4D4u;
            goto label_60d4d4;
        }
    }
    ctx->pc = 0x60D4BCu;
label_60d4bc:
    // 0x60d4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60d4c0: 0xa2020175  sb          $v0, 0x175($s0)
    ctx->pc = 0x60d4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
    // 0x60d4c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D4C4u;
    {
        const bool branch_taken_0x60d4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D4C4u;
        // 0x60d4c8: 0xa2000176  sb          $zero, 0x176($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 374), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d4c4) {
            ctx->pc = 0x60D4D4u;
            goto label_60d4d4;
        }
    }
    ctx->pc = 0x60D4CCu;
    // 0x60d4cc: 0xc182c2c  jal         func_60B0B0
    ctx->pc = 0x60D4CCu;
    SET_GPR_U32(ctx, 31, 0x60D4D4u);
    ctx->pc = 0x60B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B0B0u, 0x60D4CCu, 0x60D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D4D4u;
label_60d4d4:
    // 0x60d4d4: 0xc183038  jal         func_60C0E0
    ctx->pc = 0x60D4D4u;
    SET_GPR_U32(ctx, 31, 0x60D4DCu);
    ctx->pc = 0x60C0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C0E0u, 0x60D4D4u, 0x60D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D4DCu;
label_60d4dc:
    // 0x60d4dc: 0xc1830be  jal         func_60C2F8
    ctx->pc = 0x60D4DCu;
    SET_GPR_U32(ctx, 31, 0x60D4E4u);
    ctx->pc = 0x60C2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C2F8u, 0x60D4DCu, 0x60D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D4E4u;
label_60d4e4:
    // 0x60d4e4: 0xc182e74  jal         func_60B9D0
    ctx->pc = 0x60D4E4u;
    SET_GPR_U32(ctx, 31, 0x60D4ECu);
    ctx->pc = 0x60D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D4E4u;
    // 0x60d4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B9D0u, 0x60D4E4u, 0x60D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D4ECu;
label_60d4ec:
    // 0x60d4ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x60d4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60d4f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x60d4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60d4f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x60d4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60d4f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x60d4f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60d4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60d4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60d500: 0x3e00008  jr          $ra
    ctx->pc = 0x60D500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D500u;
        // 0x60d504: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D508u;
}
