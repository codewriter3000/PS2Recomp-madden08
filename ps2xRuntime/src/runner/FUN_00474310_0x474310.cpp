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

// Function: FUN_00474310
// Address: 0x474310 - 0x4744b0
void FUN_00474310_0x474310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00474310_0x474310");
#endif

    switch (ctx->pc) {
        case 0x474344u: goto label_474344;
        case 0x474398u: goto label_474398;
        case 0x4743a8u: goto label_4743a8;
        case 0x4743b4u: goto label_4743b4;
        case 0x4743d4u: goto label_4743d4;
        case 0x4743e4u: goto label_4743e4;
        case 0x4743f0u: goto label_4743f0;
        case 0x474400u: goto label_474400;
        case 0x474438u: goto label_474438;
        case 0x47445cu: goto label_47445c;
        case 0x47446cu: goto label_47446c;
        case 0x474488u: goto label_474488;
        case 0x474494u: goto label_474494;
        default: break;
    }

    ctx->pc = 0x474310u;

    // 0x474310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x474310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x474314: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x474314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x474318: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x474318u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x47431c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x47431cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x474320: 0x92625a18  lbu         $v0, 0x5A18($s3)
    ctx->pc = 0x474320u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x905A18u));
    // 0x474324: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x474324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474328: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x474328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x47432c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x47432cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x474330: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x474330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474334: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x474334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x474338: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x474338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47433c: 0xc11cf64  jal         func_473D90
    ctx->pc = 0x47433Cu;
    SET_GPR_U32(ctx, 31, 0x474344u);
    ctx->pc = 0x474340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47433Cu;
    // 0x474340: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D90u, 0x47433Cu, 0x474344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474344u;
label_474344:
    // 0x474344: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x474344u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x474348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47434c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x47434Cu;
    {
        const bool branch_taken_0x47434c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x474350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47434Cu;
        // 0x474350: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47434c) {
            ctx->pc = 0x474408u;
            goto label_474408;
        }
    }
    ctx->pc = 0x474354u;
    // 0x474354: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x474354u;
    {
        const bool branch_taken_0x474354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474354) {
            ctx->pc = 0x474358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474354u;
            // 0x474358: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47436Cu;
            goto label_47436c;
        }
    }
    ctx->pc = 0x47435Cu;
    // 0x47435c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x47435Cu;
    {
        const bool branch_taken_0x47435c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x474360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47435Cu;
        // 0x474360: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47435c) {
            ctx->pc = 0x474378u;
            goto label_474378;
        }
    }
    ctx->pc = 0x474364u;
    // 0x474364: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x474364u;
    {
        const bool branch_taken_0x474364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474364u;
        // 0x474368: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474364) {
            ctx->pc = 0x474498u;
            goto label_474498;
        }
    }
    ctx->pc = 0x47436Cu;
label_47436c:
    // 0x47436c: 0x5462004a  bnel        $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x47436Cu;
    {
        const bool branch_taken_0x47436c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47436c) {
            ctx->pc = 0x474370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47436Cu;
            // 0x474370: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x474498u;
            goto label_474498;
        }
    }
    ctx->pc = 0x474374u;
    // 0x474374: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x474374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_474378:
    // 0x474378: 0x12020046  beq         $s0, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x474378u;
    {
        const bool branch_taken_0x474378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474378u;
        // 0x47437c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474378) {
            ctx->pc = 0x474494u;
            goto label_474494;
        }
    }
    ctx->pc = 0x474380u;
    // 0x474380: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474384: 0x24a56de8  addiu       $a1, $a1, 0x6DE8
    ctx->pc = 0x474384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28136));
    // 0x474388: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x474388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47438c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x47438cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474390u;
    SET_GPR_U32(ctx, 31, 0x474398u);
    ctx->pc = 0x474394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474390u;
    // 0x474394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474390u, 0x474398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474398u;
label_474398:
    // 0x474398: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x474398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x47439c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743a0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x4743A0u;
    SET_GPR_U32(ctx, 31, 0x4743A8u);
    ctx->pc = 0x4743A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743A0u;
    // 0x4743a4: 0x24a55a58  addiu       $a1, $a1, 0x5A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x4743A0u, 0x4743A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4743A8u;
label_4743a8:
    // 0x4743a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4743a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743ac: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x4743ACu;
    SET_GPR_U32(ctx, 31, 0x4743B4u);
    ctx->pc = 0x4743B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743ACu;
    // 0x4743b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x4743ACu, 0x4743B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4743B4u;
label_4743b4:
    // 0x4743b4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4743b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4743b8: 0x12430036  beq         $s2, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4743B8u;
    {
        const bool branch_taken_0x4743b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x4743BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4743B8u;
        // 0x4743bc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4743b8) {
            ctx->pc = 0x474494u;
            goto label_474494;
        }
    }
    ctx->pc = 0x4743C0u;
    // 0x4743c0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4743c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4743c4: 0x24a56e30  addiu       $a1, $a1, 0x6E30
    ctx->pc = 0x4743c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28208));
    // 0x4743c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4743c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4743CCu;
    SET_GPR_U32(ctx, 31, 0x4743D4u);
    ctx->pc = 0x4743D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743CCu;
    // 0x4743d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4743CCu, 0x4743D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4743D4u;
label_4743d4:
    // 0x4743d4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4743d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4743d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4743d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743dc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x4743DCu;
    SET_GPR_U32(ctx, 31, 0x4743E4u);
    ctx->pc = 0x4743E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743DCu;
    // 0x4743e0: 0x24a55a60  addiu       $a1, $a1, 0x5A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x4743DCu, 0x4743E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4743E4u;
label_4743e4:
    // 0x4743e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4743e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743e8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x4743E8u;
    SET_GPR_U32(ctx, 31, 0x4743F0u);
    ctx->pc = 0x4743ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743E8u;
    // 0x4743ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x4743E8u, 0x4743F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4743F0u;
label_4743f0:
    // 0x4743f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4743f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4743f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4743f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4743f8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x4743F8u;
    SET_GPR_U32(ctx, 31, 0x474400u);
    ctx->pc = 0x4743FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4743F8u;
    // 0x4743fc: 0x24a55a68  addiu       $a1, $a1, 0x5A68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x4743F8u, 0x474400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474400u;
label_474400:
    // 0x474400: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x474400u;
    {
        const bool branch_taken_0x474400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474400u;
        // 0x474404: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474400) {
            ctx->pc = 0x474498u;
            goto label_474498;
        }
    }
    ctx->pc = 0x474408u;
label_474408:
    // 0x474408: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x474408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x47440c: 0x12420021  beq         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x47440Cu;
    {
        const bool branch_taken_0x47440c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x474410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47440Cu;
        // 0x474410: 0x92635a18  lbu         $v1, 0x5A18($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47440c) {
            ctx->pc = 0x474494u;
            goto label_474494;
        }
    }
    ctx->pc = 0x474414u;
    // 0x474414: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x474414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x474418: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x474418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x47441c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47441cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474420: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x474420u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x474424: 0x24a56a50  addiu       $a1, $a1, 0x6A50
    ctx->pc = 0x474424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27216));
    // 0x474428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47442c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x47442cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x474430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474430u;
    SET_GPR_U32(ctx, 31, 0x474438u);
    ctx->pc = 0x474434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474430u;
    // 0x474434: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474430u, 0x474438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474438u;
label_474438:
    // 0x474438: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x474438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47443c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x47443Cu;
    {
        const bool branch_taken_0x47443c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x474440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47443Cu;
        // 0x474440: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47443c) {
            ctx->pc = 0x474470u;
            goto label_474470;
        }
    }
    ctx->pc = 0x474444u;
    // 0x474444: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47444c: 0x24a56e68  addiu       $a1, $a1, 0x6E68
    ctx->pc = 0x47444cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28264));
    // 0x474450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x474450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474454u;
    SET_GPR_U32(ctx, 31, 0x47445Cu);
    ctx->pc = 0x474458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474454u;
    // 0x474458: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474454u, 0x47445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47445Cu;
label_47445c:
    // 0x47445c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x47445cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x474460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x474460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474464: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x474464u;
    SET_GPR_U32(ctx, 31, 0x47446Cu);
    ctx->pc = 0x474468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474464u;
    // 0x474468: 0x24a55a58  addiu       $a1, $a1, 0x5A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x474464u, 0x47446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47446Cu;
label_47446c:
    // 0x47446c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x47446cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_474470:
    // 0x474470: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474474: 0x24a56ea0  addiu       $a1, $a1, 0x6EA0
    ctx->pc = 0x474474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28320));
    // 0x474478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47447c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x47447cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474480: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474480u;
    SET_GPR_U32(ctx, 31, 0x474488u);
    ctx->pc = 0x474484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474480u;
    // 0x474484: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474480u, 0x474488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474488u;
label_474488:
    // 0x474488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x474488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47448c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x47448Cu;
    SET_GPR_U32(ctx, 31, 0x474494u);
    ctx->pc = 0x474490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47448Cu;
    // 0x474490: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x47448Cu, 0x474494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474494u;
label_474494:
    // 0x474494: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x474494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_474498:
    // 0x474498: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x474498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47449c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x47449cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4744a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4744a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4744a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4744a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4744a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4744A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4744ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744A8u;
        // 0x4744ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4744A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4744B0u;
}
