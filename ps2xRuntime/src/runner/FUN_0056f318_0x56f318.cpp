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

// Function: FUN_0056f318
// Address: 0x56f318 - 0x56f620
void FUN_0056f318_0x56f318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056f318_0x56f318");
#endif

    switch (ctx->pc) {
        case 0x56f398u: goto label_56f398;
        case 0x56f3a8u: goto label_56f3a8;
        case 0x56f3b8u: goto label_56f3b8;
        case 0x56f3c4u: goto label_56f3c4;
        case 0x56f3d8u: goto label_56f3d8;
        case 0x56f3e0u: goto label_56f3e0;
        case 0x56f3e8u: goto label_56f3e8;
        case 0x56f3f0u: goto label_56f3f0;
        case 0x56f408u: goto label_56f408;
        case 0x56f410u: goto label_56f410;
        case 0x56f430u: goto label_56f430;
        case 0x56f440u: goto label_56f440;
        case 0x56f448u: goto label_56f448;
        case 0x56f464u: goto label_56f464;
        case 0x56f480u: goto label_56f480;
        case 0x56f4a0u: goto label_56f4a0;
        case 0x56f4b8u: goto label_56f4b8;
        case 0x56f4d4u: goto label_56f4d4;
        case 0x56f4e4u: goto label_56f4e4;
        case 0x56f4f0u: goto label_56f4f0;
        case 0x56f528u: goto label_56f528;
        case 0x56f540u: goto label_56f540;
        case 0x56f558u: goto label_56f558;
        case 0x56f58cu: goto label_56f58c;
        case 0x56f598u: goto label_56f598;
        case 0x56f5a4u: goto label_56f5a4;
        case 0x56f5c4u: goto label_56f5c4;
        case 0x56f5e8u: goto label_56f5e8;
        case 0x56f608u: goto label_56f608;
        default: break;
    }

    ctx->pc = 0x56f318u;

    // 0x56f318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x56f318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56f31c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f320: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56f320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56f324: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56f324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56f328: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x56f328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f32c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x56f32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56f330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x56f330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x56f334: 0x8c630264  lw          $v1, 0x264($v1)
    ctx->pc = 0x56f334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x56f338: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x56f338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x56f33c: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x56F33Cu;
    {
        const bool branch_taken_0x56f33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F33Cu;
        // 0x56f340: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f33c) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F344u;
    // 0x56f344: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56f344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56f348: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56f348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56f34c: 0x24426df0  addiu       $v0, $v0, 0x6DF0
    ctx->pc = 0x56f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
    // 0x56f350: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56f350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56f354: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56f354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56f358: 0x800008  jr          $a0
    ctx->pc = 0x56F358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56F360u: goto label_56f360;
            case 0x56F390u: goto label_56f390;
            case 0x56F400u: goto label_56f400;
            case 0x56F428u: goto label_56f428;
            case 0x56F490u: goto label_56f490;
            case 0x56F560u: goto label_56f560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F358u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56F360u;
label_56f360:
    // 0x56f360: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56f360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f364: 0x24a4010c  addiu       $a0, $a1, 0x10C
    ctx->pc = 0x56f364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 268));
    // 0x56f368: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x56f368u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x56f36c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x56f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x56f370: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x56f370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x56f374: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x56f374u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f378: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x56f378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56f37c: 0x1c6000a2  bgtz        $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x56F37Cu;
    {
        const bool branch_taken_0x56f37c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x56F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F37Cu;
        // 0x56f380: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f37c) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F384u;
    // 0x56f384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f388: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x56F388u;
    {
        const bool branch_taken_0x56f388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F388u;
        // 0x56f38c: 0xaca20264  sw          $v0, 0x264($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f388) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F390u;
label_56f390:
    // 0x56f390: 0xc1c8b12  jal         func_722C48
    ctx->pc = 0x56F390u;
    SET_GPR_U32(ctx, 31, 0x56F398u);
    ctx->pc = 0x722C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C48u, 0x56F390u, 0x56F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F398u;
label_56f398:
    // 0x56f398: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x56F398u;
    {
        const bool branch_taken_0x56f398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F398u;
        // 0x56f39c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f398) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F3A0u;
    // 0x56f3a0: 0xc173778  jal         func_5CDDE0
    ctx->pc = 0x56F3A0u;
    SET_GPR_U32(ctx, 31, 0x56F3A8u);
    ctx->pc = 0x5CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDDE0u, 0x56F3A0u, 0x56F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3A8u;
label_56f3a8:
    // 0x56f3a8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56F3A8u;
    {
        const bool branch_taken_0x56f3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f3a8) {
            ctx->pc = 0x56F3E8u;
            goto label_56f3e8;
        }
    }
    ctx->pc = 0x56F3B0u;
    // 0x56f3b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56F3B0u;
    SET_GPR_U32(ctx, 31, 0x56F3B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56F3B0u, 0x56F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3B8u;
label_56f3b8:
    // 0x56f3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56f3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f3bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56F3BCu;
    SET_GPR_U32(ctx, 31, 0x56F3C4u);
    ctx->pc = 0x56F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F3BCu;
    // 0x56f3c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56F3BCu, 0x56F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3C4u;
label_56f3c4:
    // 0x56f3c4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x56f3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x56f3c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f3cc: 0x24c66f30  addiu       $a2, $a2, 0x6F30
    ctx->pc = 0x56f3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    // 0x56f3d0: 0xc168374  jal         func_5A0DD0
    ctx->pc = 0x56F3D0u;
    SET_GPR_U32(ctx, 31, 0x56F3D8u);
    ctx->pc = 0x56F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F3D0u;
    // 0x56f3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0DD0u, 0x56F3D0u, 0x56F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3D8u;
label_56f3d8:
    // 0x56f3d8: 0xc173110  jal         func_5CC440
    ctx->pc = 0x56F3D8u;
    SET_GPR_U32(ctx, 31, 0x56F3E0u);
    ctx->pc = 0x56F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F3D8u;
    // 0x56f3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC440u, 0x56F3D8u, 0x56F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3E0u;
label_56f3e0:
    // 0x56f3e0: 0xc15a09c  jal         func_568270
    ctx->pc = 0x56F3E0u;
    SET_GPR_U32(ctx, 31, 0x56F3E8u);
    ctx->pc = 0x568270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568270u, 0x56F3E0u, 0x56F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3E8u;
label_56f3e8:
    // 0x56f3e8: 0xc103aca  jal         func_40EB28
    ctx->pc = 0x56F3E8u;
    SET_GPR_U32(ctx, 31, 0x56F3F0u);
    ctx->pc = 0x40EB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EB28u, 0x56F3E8u, 0x56F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F3F0u;
label_56f3f0:
    // 0x56f3f0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f3f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56f3f8: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x56F3F8u;
    {
        const bool branch_taken_0x56f3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F3F8u;
        // 0x56f3fc: 0xac620264  sw          $v0, 0x264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f3f8) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F400u;
label_56f400:
    // 0x56f400: 0xc103b1a  jal         func_40EC68
    ctx->pc = 0x56F400u;
    SET_GPR_U32(ctx, 31, 0x56F408u);
    ctx->pc = 0x40EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EC68u, 0x56F400u, 0x56F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F408u;
label_56f408:
    // 0x56f408: 0xc103b84  jal         func_40EE10
    ctx->pc = 0x56F408u;
    SET_GPR_U32(ctx, 31, 0x56F410u);
    ctx->pc = 0x40EE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EE10u, 0x56F408u, 0x56F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F410u;
label_56f410:
    // 0x56f410: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x56F410u;
    {
        const bool branch_taken_0x56f410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F410u;
        // 0x56f414: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f410) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F418u;
    // 0x56f418: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f41c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x56f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56f420: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x56F420u;
    {
        const bool branch_taken_0x56f420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F420u;
        // 0x56f424: 0xac620264  sw          $v0, 0x264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f420) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F428u;
label_56f428:
    // 0x56f428: 0xc1b7016  jal         func_6DC058
    ctx->pc = 0x56F428u;
    SET_GPR_U32(ctx, 31, 0x56F430u);
    ctx->pc = 0x6DC058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC058u, 0x56F428u, 0x56F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F430u;
label_56f430:
    // 0x56f430: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x56F430u;
    {
        const bool branch_taken_0x56f430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F430u;
        // 0x56f434: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f430) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F438u;
    // 0x56f438: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x56f438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f43c: 0x0  nop
    ctx->pc = 0x56f43cu;
    // NOP
label_56f440:
    // 0x56f440: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x56F440u;
    SET_GPR_U32(ctx, 31, 0x56F448u);
    ctx->pc = 0x56F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F440u;
    // 0x56f444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x56F440u, 0x56F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F448u;
label_56f448:
    // 0x56f448: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x56f448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56f44c: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x56f44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x56f450: 0x0  nop
    ctx->pc = 0x56f450u;
    // NOP
    // 0x56f454: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x56F454u;
    {
        const bool branch_taken_0x56f454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f454) {
            ctx->pc = 0x56F440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56f440;
        }
    }
    ctx->pc = 0x56F45Cu;
    // 0x56f45c: 0xc103b2e  jal         func_40ECB8
    ctx->pc = 0x56F45Cu;
    SET_GPR_U32(ctx, 31, 0x56F464u);
    ctx->pc = 0x40ECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40ECB8u, 0x56F45Cu, 0x56F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F464u;
label_56f464:
    // 0x56f464: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56f464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56f468: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x56f468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x56f46c: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x56f46cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x56f470: 0x24846990  addiu       $a0, $a0, 0x6990
    ctx->pc = 0x56f470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27024));
    // 0x56f474: 0x24a56d98  addiu       $a1, $a1, 0x6D98
    ctx->pc = 0x56f474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28056));
    // 0x56f478: 0xc1b6fe8  jal         func_6DBFA0
    ctx->pc = 0x56F478u;
    SET_GPR_U32(ctx, 31, 0x56F480u);
    ctx->pc = 0x56F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F478u;
    // 0x56f47c: 0x24c66db8  addiu       $a2, $a2, 0x6DB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBFA0u, 0x56F478u, 0x56F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F480u;
label_56f480:
    // 0x56f480: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x56f484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56f488: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x56F488u;
    {
        const bool branch_taken_0x56f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F488u;
        // 0x56f48c: 0xac620264  sw          $v0, 0x264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f488) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F490u;
label_56f490:
    // 0x56f490: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x56f490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x56f494: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x56f494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f498: 0xc1b700e  jal         func_6DC038
    ctx->pc = 0x56F498u;
    SET_GPR_U32(ctx, 31, 0x56F4A0u);
    ctx->pc = 0x56F49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F498u;
    // 0x56f49c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC038u, 0x56F498u, 0x56F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F4A0u;
label_56f4a0:
    // 0x56f4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56f4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f4a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f4a8: 0x56020058  bnel        $s0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x56F4A8u;
    {
        const bool branch_taken_0x56f4a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56f4a8) {
            ctx->pc = 0x56F4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F4A8u;
            // 0x56f4ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F4B0u;
    // 0x56f4b0: 0xc1b7006  jal         func_6DC018
    ctx->pc = 0x56F4B0u;
    SET_GPR_U32(ctx, 31, 0x56F4B8u);
    ctx->pc = 0x6DC018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC018u, 0x56F4B0u, 0x56F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F4B8u;
label_56f4b8:
    // 0x56f4b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x56f4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f4bc: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F4BCu;
    {
        const bool branch_taken_0x56f4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x56F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F4BCu;
        // 0x56f4c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f4bc) {
            ctx->pc = 0x56F4CCu;
            goto label_56f4cc;
        }
    }
    ctx->pc = 0x56F4C4u;
    // 0x56f4c4: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x56F4C4u;
    {
        const bool branch_taken_0x56f4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F4C4u;
        // 0x56f4c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f4c4) {
            ctx->pc = 0x56F548u;
            goto label_56f548;
        }
    }
    ctx->pc = 0x56F4CCu;
label_56f4cc:
    // 0x56f4cc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56F4CCu;
    SET_GPR_U32(ctx, 31, 0x56F4D4u);
    ctx->pc = 0x56F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F4CCu;
    // 0x56f4d0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56F4CCu, 0x56F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F4D4u;
label_56f4d4:
    // 0x56f4d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f4d8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x56f4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56f4dc: 0xc148c42  jal         func_523108
    ctx->pc = 0x56F4DCu;
    SET_GPR_U32(ctx, 31, 0x56F4E4u);
    ctx->pc = 0x56F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F4DCu;
    // 0x56f4e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x56F4DCu, 0x56F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F4E4u;
label_56f4e4:
    // 0x56f4e4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f4e8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x56F4E8u;
    SET_GPR_U32(ctx, 31, 0x56F4F0u);
    ctx->pc = 0x56F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F4E8u;
    // 0x56f4ec: 0x8c440168  lw          $a0, 0x168($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x56F4E8u, 0x56F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F4F0u;
label_56f4f0:
    // 0x56f4f0: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f4f4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f4f8: 0x2433018  mult        $a2, $s2, $v1
    ctx->pc = 0x56f4f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x56f4fc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x56f4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x56f500: 0xac510168  sw          $s1, 0x168($v0)
    ctx->pc = 0x56f500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 17));
    // 0x56f504: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x56f504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x56f508: 0xac440264  sw          $a0, 0x264($v0)
    ctx->pc = 0x56f508u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 612), GPR_U32(ctx, 4));
    // 0x56f50c: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x56f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x56f510: 0xac65010c  sw          $a1, 0x10C($v1)
    ctx->pc = 0x56f510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 5));
    // 0x56f514: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x56f514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f518: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F518u;
    {
        const bool branch_taken_0x56f518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x56F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F518u;
        // 0x56f51c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f518) {
            ctx->pc = 0x56F530u;
            goto label_56f530;
        }
    }
    ctx->pc = 0x56F520u;
    // 0x56f520: 0xc15c698  jal         func_571A60
    ctx->pc = 0x56F520u;
    SET_GPR_U32(ctx, 31, 0x56F528u);
    ctx->pc = 0x571A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571A60u, 0x56F520u, 0x56F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F528u;
label_56f528:
    // 0x56f528: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x56F528u;
    {
        const bool branch_taken_0x56f528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F528u;
        // 0x56f52c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f528) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F530u;
label_56f530:
    // 0x56f530: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x56F530u;
    {
        const bool branch_taken_0x56f530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F530u;
        // 0x56f534: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f530) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F538u;
    // 0x56f538: 0xc103878  jal         func_40E1E0
    ctx->pc = 0x56F538u;
    SET_GPR_U32(ctx, 31, 0x56F540u);
    ctx->pc = 0x40E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E1E0u, 0x56F538u, 0x56F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F540u;
label_56f540:
    // 0x56f540: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x56F540u;
    {
        const bool branch_taken_0x56f540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F540u;
        // 0x56f544: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f540) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F548u;
label_56f548:
    // 0x56f548: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x56F548u;
    {
        const bool branch_taken_0x56f548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F548u;
        // 0x56f54c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f548) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F550u;
    // 0x56f550: 0xc15bc8c  jal         func_56F230
    ctx->pc = 0x56F550u;
    SET_GPR_U32(ctx, 31, 0x56F558u);
    ctx->pc = 0x56F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F550u;
    // 0x56f554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F230u, 0x56F550u, 0x56F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F558u;
label_56f558:
    // 0x56f558: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x56F558u;
    {
        const bool branch_taken_0x56f558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F558u;
        // 0x56f55c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f558) {
            ctx->pc = 0x56F60Cu;
            goto label_56f60c;
        }
    }
    ctx->pc = 0x56F560u;
label_56f560:
    // 0x56f560: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f564: 0x24a3010c  addiu       $v1, $a1, 0x10C
    ctx->pc = 0x56f564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 268));
    // 0x56f568: 0x2428818  mult        $s1, $s2, $v0
    ctx->pc = 0x56f568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x56f56c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x56f56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x56f570: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x56f570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56f574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f578: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x56f578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56f57c: 0x1c800022  bgtz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x56F57Cu;
    {
        const bool branch_taken_0x56f57c = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x56F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F57Cu;
        // 0x56f580: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f57c) {
            ctx->pc = 0x56F608u;
            goto label_56f608;
        }
    }
    ctx->pc = 0x56F584u;
    // 0x56f584: 0xc103b7a  jal         func_40EDE8
    ctx->pc = 0x56F584u;
    SET_GPR_U32(ctx, 31, 0x56F58Cu);
    ctx->pc = 0x40EDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EDE8u, 0x56F584u, 0x56F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F58Cu;
label_56f58c:
    // 0x56f58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56f58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f590: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56F590u;
    SET_GPR_U32(ctx, 31, 0x56F598u);
    ctx->pc = 0x56F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F590u;
    // 0x56f594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56F590u, 0x56F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F598u;
label_56f598:
    // 0x56f598: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x56f598u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56f59c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56F59Cu;
    SET_GPR_U32(ctx, 31, 0x56F5A4u);
    ctx->pc = 0x56F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F59Cu;
    // 0x56f5a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56F59Cu, 0x56F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F5A4u;
label_56f5a4:
    // 0x56f5a4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56f5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56f5a8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x56f5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x56f5ac: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56f5b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f5b4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x56f5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x56f5b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56f5bc: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56F5BCu;
    SET_GPR_U32(ctx, 31, 0x56F5C4u);
    ctx->pc = 0x56F5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F5BCu;
    // 0x56f5c0: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56F5BCu, 0x56F5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F5C4u;
label_56f5c4:
    // 0x56f5c4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f5c8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x56f5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x56f5cc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x56f5ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f5d0: 0x8c820104  lw          $v0, 0x104($a0)
    ctx->pc = 0x56f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x56f5d4: 0x8c700108  lw          $s0, 0x108($v1)
    ctx->pc = 0x56f5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x56f5d8: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F5D8u;
    {
        const bool branch_taken_0x56f5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x56F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F5D8u;
        // 0x56f5dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f5d8) {
            ctx->pc = 0x56F5E8u;
            goto label_56f5e8;
        }
    }
    ctx->pc = 0x56F5E0u;
    // 0x56f5e0: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F5E0u;
    SET_GPR_U32(ctx, 31, 0x56F5E8u);
    ctx->pc = 0x56F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F5E0u;
    // 0x56f5e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F5E0u, 0x56F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F5E8u;
label_56f5e8:
    // 0x56f5e8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f5ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x56f5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f5f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f5f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56f5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f5f8: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x56f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56f5fc: 0xac700104  sw          $s0, 0x104($v1)
    ctx->pc = 0x56f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 16));
    // 0x56f600: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x56F600u;
    SET_GPR_U32(ctx, 31, 0x56F608u);
    ctx->pc = 0x56F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F600u;
    // 0x56f604: 0xa046028d  sb          $a2, 0x28D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 653), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x56F600u, 0x56F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F608u;
label_56f608:
    // 0x56f608: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56f608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56f60c:
    // 0x56f60c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56f60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56f610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56f610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f614: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x56f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f618: 0x3e00008  jr          $ra
    ctx->pc = 0x56F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F618u;
        // 0x56f61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F620u;
}
