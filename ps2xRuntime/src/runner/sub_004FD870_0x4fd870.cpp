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

// Function: sub_004FD870
// Address: 0x4fd870 - 0x4ff608
void sub_004FD870_0x4fd870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FD870_0x4fd870");
#endif

    switch (ctx->pc) {
        case 0x4fd890u: goto label_4fd890;
        case 0x4fd8a4u: goto label_4fd8a4;
        case 0x4fd8c8u: goto label_4fd8c8;
        case 0x4fd8d8u: goto label_4fd8d8;
        case 0x4fd948u: goto label_4fd948;
        case 0x4fd98cu: goto label_4fd98c;
        case 0x4fd9b4u: goto label_4fd9b4;
        case 0x4fd9c0u: goto label_4fd9c0;
        case 0x4fd9d0u: goto label_4fd9d0;
        case 0x4fd9e0u: goto label_4fd9e0;
        case 0x4fd9f0u: goto label_4fd9f0;
        case 0x4fd9f8u: goto label_4fd9f8;
        case 0x4fda10u: goto label_4fda10;
        case 0x4fda24u: goto label_4fda24;
        case 0x4fdad0u: goto label_4fdad0;
        case 0x4fdae0u: goto label_4fdae0;
        case 0x4fdaf4u: goto label_4fdaf4;
        case 0x4fdb50u: goto label_4fdb50;
        case 0x4fdb60u: goto label_4fdb60;
        case 0x4fdb88u: goto label_4fdb88;
        case 0x4fdb90u: goto label_4fdb90;
        case 0x4fdc40u: goto label_4fdc40;
        case 0x4fdc50u: goto label_4fdc50;
        case 0x4fdc60u: goto label_4fdc60;
        case 0x4fdc74u: goto label_4fdc74;
        case 0x4fdc84u: goto label_4fdc84;
        case 0x4fdc98u: goto label_4fdc98;
        case 0x4fdca8u: goto label_4fdca8;
        case 0x4fdcb8u: goto label_4fdcb8;
        case 0x4fdcc8u: goto label_4fdcc8;
        case 0x4fdcd8u: goto label_4fdcd8;
        case 0x4fdce8u: goto label_4fdce8;
        case 0x4fdcf8u: goto label_4fdcf8;
        case 0x4fdd0cu: goto label_4fdd0c;
        case 0x4fdd1cu: goto label_4fdd1c;
        case 0x4fdd24u: goto label_4fdd24;
        case 0x4fdd2cu: goto label_4fdd2c;
        case 0x4fdd34u: goto label_4fdd34;
        case 0x4fdd3cu: goto label_4fdd3c;
        case 0x4fdd58u: goto label_4fdd58;
        case 0x4fdde4u: goto label_4fdde4;
        case 0x4fde04u: goto label_4fde04;
        case 0x4fde2cu: goto label_4fde2c;
        case 0x4fde3cu: goto label_4fde3c;
        case 0x4fde5cu: goto label_4fde5c;
        case 0x4fdeacu: goto label_4fdeac;
        case 0x4fdeccu: goto label_4fdecc;
        case 0x4fdf20u: goto label_4fdf20;
        case 0x4fdf40u: goto label_4fdf40;
        case 0x4fdf58u: goto label_4fdf58;
        case 0x4fdf68u: goto label_4fdf68;
        case 0x4fdf94u: goto label_4fdf94;
        case 0x4fdfc0u: goto label_4fdfc0;
        case 0x4fe040u: goto label_4fe040;
        case 0x4fe084u: goto label_4fe084;
        case 0x4fe098u: goto label_4fe098;
        case 0x4fe1e0u: goto label_4fe1e0;
        case 0x4fe1f0u: goto label_4fe1f0;
        case 0x4fe200u: goto label_4fe200;
        case 0x4fe248u: goto label_4fe248;
        case 0x4fe294u: goto label_4fe294;
        case 0x4fe2b8u: goto label_4fe2b8;
        case 0x4fe2c0u: goto label_4fe2c0;
        case 0x4fe2f0u: goto label_4fe2f0;
        case 0x4fe308u: goto label_4fe308;
        case 0x4fe318u: goto label_4fe318;
        case 0x4fe330u: goto label_4fe330;
        case 0x4fe344u: goto label_4fe344;
        case 0x4fe358u: goto label_4fe358;
        case 0x4fe370u: goto label_4fe370;
        case 0x4fe380u: goto label_4fe380;
        case 0x4fe394u: goto label_4fe394;
        case 0x4fe3a8u: goto label_4fe3a8;
        case 0x4fe3c4u: goto label_4fe3c4;
        case 0x4fe434u: goto label_4fe434;
        case 0x4fe488u: goto label_4fe488;
        case 0x4fe490u: goto label_4fe490;
        case 0x4fe594u: goto label_4fe594;
        case 0x4fe59cu: goto label_4fe59c;
        case 0x4fe614u: goto label_4fe614;
        case 0x4fe61cu: goto label_4fe61c;
        case 0x4fe688u: goto label_4fe688;
        case 0x4fe6f0u: goto label_4fe6f0;
        case 0x4fe7b4u: goto label_4fe7b4;
        case 0x4fe7c4u: goto label_4fe7c4;
        case 0x4fe810u: goto label_4fe810;
        case 0x4fe830u: goto label_4fe830;
        case 0x4fe850u: goto label_4fe850;
        case 0x4fe864u: goto label_4fe864;
        case 0x4fe89cu: goto label_4fe89c;
        case 0x4fe8c0u: goto label_4fe8c0;
        case 0x4fe918u: goto label_4fe918;
        case 0x4fe948u: goto label_4fe948;
        case 0x4fe960u: goto label_4fe960;
        case 0x4fe974u: goto label_4fe974;
        case 0x4fe9a8u: goto label_4fe9a8;
        case 0x4fe9e8u: goto label_4fe9e8;
        case 0x4fe9f8u: goto label_4fe9f8;
        case 0x4fea0cu: goto label_4fea0c;
        case 0x4fea40u: goto label_4fea40;
        case 0x4fea70u: goto label_4fea70;
        case 0x4fea7cu: goto label_4fea7c;
        case 0x4feaf8u: goto label_4feaf8;
        case 0x4feb0cu: goto label_4feb0c;
        case 0x4feb20u: goto label_4feb20;
        case 0x4feb68u: goto label_4feb68;
        case 0x4feb70u: goto label_4feb70;
        case 0x4feb84u: goto label_4feb84;
        case 0x4febb0u: goto label_4febb0;
        case 0x4febd0u: goto label_4febd0;
        case 0x4febe4u: goto label_4febe4;
        case 0x4febf8u: goto label_4febf8;
        case 0x4fec14u: goto label_4fec14;
        case 0x4fec54u: goto label_4fec54;
        case 0x4fec64u: goto label_4fec64;
        case 0x4fec78u: goto label_4fec78;
        case 0x4fecccu: goto label_4feccc;
        case 0x4fecd8u: goto label_4fecd8;
        case 0x4fecf4u: goto label_4fecf4;
        case 0x4fed14u: goto label_4fed14;
        case 0x4fed24u: goto label_4fed24;
        case 0x4fed30u: goto label_4fed30;
        case 0x4fed3cu: goto label_4fed3c;
        case 0x4fed74u: goto label_4fed74;
        case 0x4fed94u: goto label_4fed94;
        case 0x4fedfcu: goto label_4fedfc;
        case 0x4fee2cu: goto label_4fee2c;
        case 0x4fee4cu: goto label_4fee4c;
        case 0x4fee5cu: goto label_4fee5c;
        case 0x4fee70u: goto label_4fee70;
        case 0x4feeecu: goto label_4feeec;
        case 0x4fef20u: goto label_4fef20;
        case 0x4fef2cu: goto label_4fef2c;
        case 0x4fef48u: goto label_4fef48;
        case 0x4fef94u: goto label_4fef94;
        case 0x4fefd0u: goto label_4fefd0;
        case 0x4fefe8u: goto label_4fefe8;
        case 0x4ff004u: goto label_4ff004;
        case 0x4ff014u: goto label_4ff014;
        case 0x4ff020u: goto label_4ff020;
        case 0x4ff030u: goto label_4ff030;
        case 0x4ff048u: goto label_4ff048;
        case 0x4ff05cu: goto label_4ff05c;
        case 0x4ff068u: goto label_4ff068;
        case 0x4ff088u: goto label_4ff088;
        case 0x4ff090u: goto label_4ff090;
        case 0x4ff094u: goto label_4ff094;
        case 0x4ff0a4u: goto label_4ff0a4;
        case 0x4ff0bcu: goto label_4ff0bc;
        case 0x4ff0dcu: goto label_4ff0dc;
        case 0x4ff0ecu: goto label_4ff0ec;
        case 0x4ff100u: goto label_4ff100;
        case 0x4ff114u: goto label_4ff114;
        case 0x4ff128u: goto label_4ff128;
        case 0x4ff138u: goto label_4ff138;
        case 0x4ff1a4u: goto label_4ff1a4;
        case 0x4ff1b4u: goto label_4ff1b4;
        case 0x4ff1c4u: goto label_4ff1c4;
        case 0x4ff1d4u: goto label_4ff1d4;
        case 0x4ff1ecu: goto label_4ff1ec;
        case 0x4ff204u: goto label_4ff204;
        case 0x4ff220u: goto label_4ff220;
        case 0x4ff238u: goto label_4ff238;
        case 0x4ff248u: goto label_4ff248;
        case 0x4ff25cu: goto label_4ff25c;
        case 0x4ff270u: goto label_4ff270;
        case 0x4ff284u: goto label_4ff284;
        case 0x4ff294u: goto label_4ff294;
        case 0x4ff2b8u: goto label_4ff2b8;
        case 0x4ff2c0u: goto label_4ff2c0;
        case 0x4ff2d0u: goto label_4ff2d0;
        case 0x4ff2dcu: goto label_4ff2dc;
        case 0x4ff2fcu: goto label_4ff2fc;
        case 0x4ff318u: goto label_4ff318;
        case 0x4ff344u: goto label_4ff344;
        case 0x4ff38cu: goto label_4ff38c;
        case 0x4ff3ccu: goto label_4ff3cc;
        case 0x4ff3e0u: goto label_4ff3e0;
        case 0x4ff3e8u: goto label_4ff3e8;
        case 0x4ff3f8u: goto label_4ff3f8;
        case 0x4ff414u: goto label_4ff414;
        case 0x4ff420u: goto label_4ff420;
        case 0x4ff428u: goto label_4ff428;
        case 0x4ff434u: goto label_4ff434;
        case 0x4ff480u: goto label_4ff480;
        case 0x4ff494u: goto label_4ff494;
        case 0x4ff4a4u: goto label_4ff4a4;
        case 0x4ff518u: goto label_4ff518;
        case 0x4ff52cu: goto label_4ff52c;
        case 0x4ff538u: goto label_4ff538;
        case 0x4ff540u: goto label_4ff540;
        case 0x4ff550u: goto label_4ff550;
        case 0x4ff584u: goto label_4ff584;
        case 0x4ff598u: goto label_4ff598;
        case 0x4ff5b0u: goto label_4ff5b0;
        case 0x4ff5c4u: goto label_4ff5c4;
        default: break;
    }

    ctx->pc = 0x4fd870u;

label_4fd870:
    // 0x4fd870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fd870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fd874: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fd874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fd878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fd878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fd87c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4fd87cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd884: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fd884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd888: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4FD888u;
    SET_GPR_U32(ctx, 31, 0x4FD890u);
    ctx->pc = 0x4FD88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD888u;
    // 0x4fd88c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4FD888u, 0x4FD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD890u;
label_4fd890:
    // 0x4fd890: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4fd890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fd894: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FD894u;
    {
        const bool branch_taken_0x4fd894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fd894) {
            ctx->pc = 0x4FD898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD894u;
            // 0x4fd898: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD8F0u;
            goto label_4fd8f0;
        }
    }
    ctx->pc = 0x4FD89Cu;
    // 0x4fd89c: 0xc1521a0  jal         func_548680
    ctx->pc = 0x4FD89Cu;
    SET_GPR_U32(ctx, 31, 0x4FD8A4u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x4FD89Cu, 0x4FD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD8A4u;
label_4fd8a4:
    // 0x4fd8a4: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FD8A4u;
    {
        const bool branch_taken_0x4fd8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd8a4) {
            ctx->pc = 0x4FD8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD8A4u;
            // 0x4fd8a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD8F0u;
            goto label_4fd8f0;
        }
    }
    ctx->pc = 0x4FD8ACu;
    // 0x4fd8ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4fd8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4fd8b0: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4fd8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4fd8b4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4fd8b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4fd8b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FD8B8u;
    {
        const bool branch_taken_0x4fd8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD8B8u;
        // 0x4fd8bc: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd8b8) {
            ctx->pc = 0x4FD8E8u;
            goto label_4fd8e8;
        }
    }
    ctx->pc = 0x4FD8C0u;
    // 0x4fd8c0: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4FD8C0u;
    SET_GPR_U32(ctx, 31, 0x4FD8C8u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4FD8C0u, 0x4FD8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD8C8u;
label_4fd8c8:
    // 0x4fd8c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FD8C8u;
    {
        const bool branch_taken_0x4fd8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD8C8u;
        // 0x4fd8cc: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd8c8) {
            ctx->pc = 0x4FD8E8u;
            goto label_4fd8e8;
        }
    }
    ctx->pc = 0x4FD8D0u;
    // 0x4fd8d0: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4FD8D0u;
    SET_GPR_U32(ctx, 31, 0x4FD8D8u);
    ctx->pc = 0x4FD8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD8D0u;
    // 0x4fd8d4: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4FD8D0u, 0x4FD8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD8D8u;
label_4fd8d8:
    // 0x4fd8d8: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x4fd8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x4fd8dc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4fd8dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4fd8e0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4fd8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4fd8e4: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x4fd8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
label_4fd8e8:
    // 0x4fd8e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4fd8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fd8ec: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x4fd8ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4fd8f0:
    // 0x4fd8f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4fd8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd8f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fd8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd8f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fd8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd900: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD900u;
        // 0x4fd904: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD908u;
    // 0x4fd908: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4fd908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4fd90c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4fd90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4fd910: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4fd910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd914: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4fd914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4fd918: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4fd918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4fd91c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4fd91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4fd920: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4fd920u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd924: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4fd924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4fd928: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x4fd928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4fd92c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4fd92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4fd930: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4fd930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4fd934: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4fd934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4fd938: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4fd938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4fd93c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fd93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fd940: 0xc13f1ac  jal         func_4FC6B0
    ctx->pc = 0x4FD940u;
    SET_GPR_U32(ctx, 31, 0x4FD948u);
    ctx->pc = 0x4FD944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD940u;
    // 0x4fd944: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FC6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FC6B0u, 0x4FD940u, 0x4FD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD948u;
label_4fd948:
    // 0x4fd948: 0xaf808cac  sw          $zero, -0x7354($gp)
    ctx->pc = 0x4fd948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937772), GPR_U32(ctx, 0));
    // 0x4fd94c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fd950: 0xaf808cb0  sw          $zero, -0x7350($gp)
    ctx->pc = 0x4fd950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 0));
    // 0x4fd954: 0xa3808cb4  sb          $zero, -0x734C($gp)
    ctx->pc = 0x4fd954u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937780), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fd958: 0xa3808cb5  sb          $zero, -0x734B($gp)
    ctx->pc = 0x4fd958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937781), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fd95c: 0xaf808cb8  sw          $zero, -0x7348($gp)
    ctx->pc = 0x4fd95cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937784), GPR_U32(ctx, 0));
    // 0x4fd960: 0xaf808cbc  sw          $zero, -0x7344($gp)
    ctx->pc = 0x4fd960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 0));
    // 0x4fd964: 0xaf808cc0  sw          $zero, -0x7340($gp)
    ctx->pc = 0x4fd964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
    // 0x4fd968: 0x92620318  lbu         $v0, 0x318($s3)
    ctx->pc = 0x4fd968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x4fd96c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FD96Cu;
    {
        const bool branch_taken_0x4fd96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FD970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD96Cu;
        // 0x4fd970: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd96c) {
            ctx->pc = 0x4FD994u;
            goto label_4fd994;
        }
    }
    ctx->pc = 0x4FD974u;
    // 0x4fd974: 0x92620b2f  lbu         $v0, 0xB2F($s3)
    ctx->pc = 0x4fd974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2863)));
    // 0x4fd978: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FD978u;
    {
        const bool branch_taken_0x4fd978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd978) {
            ctx->pc = 0x4FD97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD978u;
            // 0x4fd97c: 0x92620318  lbu         $v0, 0x318($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD994u;
            goto label_4fd994;
        }
    }
    ctx->pc = 0x4FD980u;
    // 0x4fd980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fd980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd984: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4FD984u;
    SET_GPR_U32(ctx, 31, 0x4FD98Cu);
    ctx->pc = 0x4FD988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD984u;
    // 0x4fd988: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4FD984u, 0x4FD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD98Cu;
label_4fd98c:
    // 0x4fd98c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FD98Cu;
    {
        const bool branch_taken_0x4fd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD98Cu;
        // 0x4fd990: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd98c) {
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD994u;
label_4fd994:
    // 0x4fd994: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD994u;
    {
        const bool branch_taken_0x4fd994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fd994) {
            ctx->pc = 0x4FD998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD994u;
            // 0x4fd998: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD99Cu;
    // 0x4fd99c: 0x92620b2f  lbu         $v0, 0xB2F($s3)
    ctx->pc = 0x4fd99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2863)));
    // 0x4fd9a0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FD9A0u;
    {
        const bool branch_taken_0x4fd9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fd9a0) {
            ctx->pc = 0x4FD9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9A0u;
            // 0x4fd9a4: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD9A8u;
    // 0x4fd9a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fd9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd9ac: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4FD9ACu;
    SET_GPR_U32(ctx, 31, 0x4FD9B4u);
    ctx->pc = 0x4FD9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9ACu;
    // 0x4fd9b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4FD9ACu, 0x4FD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9B4u;
label_4fd9b4:
    // 0x4fd9b4: 0xa2400057  sb          $zero, 0x57($s2)
    ctx->pc = 0x4fd9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
label_4fd9b8:
    // 0x4fd9b8: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FD9B8u;
    SET_GPR_U32(ctx, 31, 0x4FD9C0u);
    ctx->pc = 0x4FD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9B8u;
    // 0x4fd9bc: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FD9B8u, 0x4FD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9C0u;
label_4fd9c0:
    // 0x4fd9c0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4FD9C0u;
    {
        const bool branch_taken_0x4fd9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd9c0) {
            ctx->pc = 0x4FD9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9C0u;
            // 0x4fd9c4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9FCu;
            goto label_4fd9fc;
        }
    }
    ctx->pc = 0x4FD9C8u;
    // 0x4fd9c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FD9C8u;
    SET_GPR_U32(ctx, 31, 0x4FD9D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FD9C8u, 0x4FD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9D0u;
label_4fd9d0:
    // 0x4fd9d0: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FD9D0u;
    {
        const bool branch_taken_0x4fd9d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fd9d0) {
            ctx->pc = 0x4FD9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9D0u;
            // 0x4fd9d4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9FCu;
            goto label_4fd9fc;
        }
    }
    ctx->pc = 0x4FD9D8u;
    // 0x4fd9d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FD9D8u;
    SET_GPR_U32(ctx, 31, 0x4FD9E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FD9D8u, 0x4FD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9E0u;
label_4fd9e0:
    // 0x4fd9e0: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4fd9e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4fd9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fd9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd9e8: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FD9E8u;
    SET_GPR_U32(ctx, 31, 0x4FD9F0u);
    ctx->pc = 0x4FD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9E8u;
    // 0x4fd9ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FD9E8u, 0x4FD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9F0u;
label_4fd9f0:
    // 0x4fd9f0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4FD9F0u;
    SET_GPR_U32(ctx, 31, 0x4FD9F8u);
    ctx->pc = 0x4FD9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9F0u;
    // 0x4fd9f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4FD9F0u, 0x4FD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9F8u;
label_4fd9f8:
    // 0x4fd9f8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4fd9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4fd9fc:
    // 0x4fd9fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4fd9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4fda00: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FDA00u;
    {
        const bool branch_taken_0x4fda00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDA00u;
        // 0x4fda04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fda00) {
            ctx->pc = 0x4FDA54u;
            goto label_4fda54;
        }
    }
    ctx->pc = 0x4FDA08u;
    // 0x4fda08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fda08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fda0c: 0x2651003f  addiu       $s1, $s2, 0x3F
    ctx->pc = 0x4fda0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
label_4fda10:
    // 0x4fda10: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fda10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fda14: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4fda14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4fda18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fda18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fda1c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FDA1Cu;
    SET_GPR_U32(ctx, 31, 0x4FDA24u);
    ctx->pc = 0x4FDA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDA1Cu;
    // 0x4fda20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FDA1Cu, 0x4FDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDA24u;
label_4fda24:
    // 0x4fda24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fda24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fda28: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4fda28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fda2c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FDA2Cu;
    {
        const bool branch_taken_0x4fda2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDA2Cu;
        // 0x4fda30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fda2c) {
            ctx->pc = 0x4FDA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fda10;
        }
    }
    ctx->pc = 0x4FDA34u;
    // 0x4fda34: 0x8a420042  lwl         $v0, 0x42($s2)
    ctx->pc = 0x4fda34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4fda38: 0x9a42003f  lwr         $v0, 0x3F($s2)
    ctx->pc = 0x4fda38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4fda3c: 0x82430043  lb          $v1, 0x43($s2)
    ctx->pc = 0x4fda3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x4fda40: 0xaa420047  swl         $v0, 0x47($s2)
    ctx->pc = 0x4fda40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 71); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fda44: 0xba420044  swr         $v0, 0x44($s2)
    ctx->pc = 0x4fda44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 68); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fda48: 0xa2430048  sb          $v1, 0x48($s2)
    ctx->pc = 0x4fda48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fda4c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4FDA4Cu;
    {
        const bool branch_taken_0x4fda4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fda4c) {
            ctx->pc = 0x4FDC38u;
            goto label_4fdc38;
        }
    }
    ctx->pc = 0x4FDA54u;
label_4fda54:
    // 0x4fda54: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x4fda54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x4fda58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fda58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fda5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4fda5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fda60: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x4fda60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fda64: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x4fda64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x4fda68: 0xa2400053  sb          $zero, 0x53($s2)
    ctx->pc = 0x4fda68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda6c: 0xa243004e  sb          $v1, 0x4E($s2)
    ctx->pc = 0x4fda6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fda70: 0xa6400038  sh          $zero, 0x38($s2)
    ctx->pc = 0x4fda70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x4fda74: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x4fda74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x4fda78: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x4fda78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x4fda7c: 0xa2400055  sb          $zero, 0x55($s2)
    ctx->pc = 0x4fda7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda80: 0xa2400051  sb          $zero, 0x51($s2)
    ctx->pc = 0x4fda80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda84: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x4fda84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x4fda88: 0xa2400058  sb          $zero, 0x58($s2)
    ctx->pc = 0x4fda88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda8c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4fda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fda90: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x4fda90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4fda94: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDA94u;
    {
        const bool branch_taken_0x4fda94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fda94) {
            ctx->pc = 0x4FDA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDA94u;
            // 0x4fda98: 0xa2420058  sb          $v0, 0x58($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDA9Cu;
            goto label_4fda9c;
        }
    }
    ctx->pc = 0x4FDA9Cu;
label_4fda9c:
    // 0x4fda9c: 0x92420058  lbu         $v0, 0x58($s2)
    ctx->pc = 0x4fda9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x4fdaa0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FDAA0u;
    {
        const bool branch_taken_0x4fdaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDAA0u;
        // 0x4fdaa4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdaa0) {
            ctx->pc = 0x4FDAD8u;
            goto label_4fdad8;
        }
    }
    ctx->pc = 0x4FDAA8u;
    // 0x4fdaa8: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdaac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fdaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdab0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x4fdab0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4fdab4: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x4fdab4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4fdab8: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x4fdab8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x4fdabc: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4fdabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdac0: 0xa0460002  sb          $a2, 0x2($v0)
    ctx->pc = 0x4fdac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x4fdac4: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdac8: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x4FDAC8u;
    SET_GPR_U32(ctx, 31, 0x4FDAD0u);
    ctx->pc = 0x4FDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDAC8u;
    // 0x4fdacc: 0xa0670003  sb          $a3, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x4FDAC8u, 0x4FDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDAD0u;
label_4fdad0:
    // 0x4fdad0: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdad4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x4fdad4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
label_4fdad8:
    // 0x4fdad8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fdad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdadc: 0x2651003f  addiu       $s1, $s2, 0x3F
    ctx->pc = 0x4fdadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
label_4fdae0:
    // 0x4fdae0: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fdae0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fdae4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4fdae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4fdae8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fdae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdaec: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FDAECu;
    SET_GPR_U32(ctx, 31, 0x4FDAF4u);
    ctx->pc = 0x4FDAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDAECu;
    // 0x4fdaf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FDAECu, 0x4FDAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDAF4u;
label_4fdaf4:
    // 0x4fdaf4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fdaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fdaf8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4fdaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fdafc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FDAFCu;
    {
        const bool branch_taken_0x4fdafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDAFCu;
        // 0x4fdb00: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdafc) {
            ctx->pc = 0x4FDAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fdae0;
        }
    }
    ctx->pc = 0x4FDB04u;
    // 0x4fdb04: 0x8a420042  lwl         $v0, 0x42($s2)
    ctx->pc = 0x4fdb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4fdb08: 0x9a42003f  lwr         $v0, 0x3F($s2)
    ctx->pc = 0x4fdb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4fdb0c: 0x82430043  lb          $v1, 0x43($s2)
    ctx->pc = 0x4fdb0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x4fdb10: 0xaa420047  swl         $v0, 0x47($s2)
    ctx->pc = 0x4fdb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 71); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fdb14: 0xba420044  swr         $v0, 0x44($s2)
    ctx->pc = 0x4fdb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 68); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fdb18: 0xa2430048  sb          $v1, 0x48($s2)
    ctx->pc = 0x4fdb18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fdb1c: 0x92620b32  lbu         $v0, 0xB32($s3)
    ctx->pc = 0x4fdb1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2866)));
    // 0x4fdb20: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FDB20u;
    {
        const bool branch_taken_0x4fdb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDB20u;
        // 0x4fdb24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdb20) {
            ctx->pc = 0x4FDB2Cu;
            goto label_4fdb2c;
        }
    }
    ctx->pc = 0x4FDB28u;
    // 0x4fdb28: 0x92620b33  lbu         $v0, 0xB33($s3)
    ctx->pc = 0x4fdb28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2867)));
label_4fdb2c:
    // 0x4fdb2c: 0xa242004f  sb          $v0, 0x4F($s2)
    ctx->pc = 0x4fdb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdb30: 0x9242004f  lbu         $v0, 0x4F($s2)
    ctx->pc = 0x4fdb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 79)));
    // 0x4fdb34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fdb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb38: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fdb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fdb3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fdb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fdb40: 0x241e0020  addiu       $fp, $zero, 0x20
    ctx->pc = 0x4fdb40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4fdb44: 0xa2420050  sb          $v0, 0x50($s2)
    ctx->pc = 0x4fdb44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdb48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FDB48u;
    SET_GPR_U32(ctx, 31, 0x4FDB50u);
    ctx->pc = 0x4FDB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB48u;
    // 0x4fdb4c: 0x2416000c  addiu       $s6, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FDB48u, 0x4FDB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB50u;
label_4fdb50:
    // 0x4fdb50: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x4fdb50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fdb54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4fdb54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb58: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FDB58u;
    SET_GPR_U32(ctx, 31, 0x4FDB60u);
    ctx->pc = 0x4FDB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB58u;
    // 0x4fdb5c: 0x2414003c  addiu       $s4, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FDB58u, 0x4FDB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB60u;
label_4fdb60:
    // 0x4fdb60: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fdb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fdb64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fdb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fdb68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fdb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fdb6c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4fdb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4fdb70: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4fdb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4fdb74: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fdb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fdb78: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fdb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fdb7c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4fdb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fdb80: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4fdb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fdb84: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x4fdb84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_4fdb88:
    // 0x4fdb88: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FDB88u;
    SET_GPR_U32(ctx, 31, 0x4FDB90u);
    ctx->pc = 0x4FDB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB88u;
    // 0x4fdb8c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FDB88u, 0x4FDB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB90u;
label_4fdb90:
    // 0x4fdb90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fdb90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4fdb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fdb98: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x4fdb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4fdb9c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4fdb9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fdba0: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FDBA0u;
    {
        const bool branch_taken_0x4fdba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDBA0u;
        // 0x4fdba4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdba0) {
            ctx->pc = 0x4FDBE4u;
            goto label_4fdbe4;
        }
    }
    ctx->pc = 0x4FDBA8u;
    // 0x4fdba8: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x4FDBA8u;
    {
        const bool branch_taken_0x4fdba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4FDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDBA8u;
        // 0x4fdbac: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdba8) {
            ctx->pc = 0x4FDBE8u;
            goto label_4fdbe8;
        }
    }
    ctx->pc = 0x4FDBB0u;
    // 0x4fdbb0: 0x505e000e  beql        $v0, $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x4FDBB0u;
    {
        const bool branch_taken_0x4fdbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x4fdbb0) {
            ctx->pc = 0x4FDBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBB0u;
            // 0x4fdbb4: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBB8u;
    // 0x4fdbb8: 0x5056000c  beql        $v0, $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x4FDBB8u;
    {
        const bool branch_taken_0x4fdbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x4fdbb8) {
            ctx->pc = 0x4FDBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBB8u;
            // 0x4fdbbc: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBC0u;
    // 0x4fdbc0: 0x5055000a  beql        $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x4FDBC0u;
    {
        const bool branch_taken_0x4fdbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x4fdbc0) {
            ctx->pc = 0x4FDBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBC0u;
            // 0x4fdbc4: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBC8u;
    // 0x4fdbc8: 0x50540008  beql        $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDBC8u;
    {
        const bool branch_taken_0x4fdbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x4fdbc8) {
            ctx->pc = 0x4FDBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBC8u;
            // 0x4fdbcc: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBD0u;
    // 0x4fdbd0: 0x90620225  lbu         $v0, 0x225($v1)
    ctx->pc = 0x4fdbd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 549)));
    // 0x4fdbd4: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4fdbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4fdbd8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fdbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fdbdc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDBDCu;
    {
        const bool branch_taken_0x4fdbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdbdc) {
            ctx->pc = 0x4FDBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBDCu;
            // 0x4fdbe0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC04u;
            goto label_4fdc04;
        }
    }
    ctx->pc = 0x4FDBE4u;
label_4fdbe4:
    // 0x4fdbe4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4fdbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4fdbe8:
    // 0x4fdbe8: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x4fdbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4fdbec:
    // 0x4fdbec: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4fdbecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4fdbf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fdbf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fdbf4: 0x0  nop
    ctx->pc = 0x4fdbf4u;
    // NOP
    // 0x4fdbf8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDBF8u;
    {
        const bool branch_taken_0x4fdbf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fdbf8) {
            ctx->pc = 0x4FDBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBF8u;
            // 0x4fdbfc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC00u;
            goto label_4fdc00;
        }
    }
    ctx->pc = 0x4FDC00u;
label_4fdc00:
    // 0x4fdc00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fdc00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4fdc04:
    // 0x4fdc04: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4fdc04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fdc08: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x4FDC08u;
    {
        const bool branch_taken_0x4fdc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDC08u;
        // 0x4fdc0c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdc08) {
            ctx->pc = 0x4FDB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fdb88;
        }
    }
    ctx->pc = 0x4FDC10u;
    // 0x4fdc10: 0x2ee2000a  sltiu       $v0, $s7, 0xA
    ctx->pc = 0x4fdc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4fdc14: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDC14u;
    {
        const bool branch_taken_0x4fdc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc14) {
            ctx->pc = 0x4FDC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDC14u;
            // 0x4fdc18: 0xa2400056  sb          $zero, 0x56($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC38u;
            goto label_4fdc38;
        }
    }
    ctx->pc = 0x4FDC1Cu;
    // 0x4fdc1c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fdc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fdc20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fdc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fdc24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4fdc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fdc28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fdc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fdc2c: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x4fdc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdc30: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x4fdc30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x4fdc34: 0xa2430056  sb          $v1, 0x56($s2)
    ctx->pc = 0x4fdc34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
label_4fdc38:
    // 0x4fdc38: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4FDC38u;
    SET_GPR_U32(ctx, 31, 0x4FDC40u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4FDC38u, 0x4FDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC40u;
label_4fdc40:
    // 0x4fdc40: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4FDC40u;
    {
        const bool branch_taken_0x4fdc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc40) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC48u;
    // 0x4fdc48: 0xc15499e  jal         func_552678
    ctx->pc = 0x4FDC48u;
    SET_GPR_U32(ctx, 31, 0x4FDC50u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4FDC48u, 0x4FDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC50u;
label_4fdc50:
    // 0x4fdc50: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4FDC50u;
    {
        const bool branch_taken_0x4fdc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDC50u;
        // 0x4fdc54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdc50) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC58u;
    // 0x4fdc58: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FDC58u;
    SET_GPR_U32(ctx, 31, 0x4FDC60u);
    ctx->pc = 0x4FDC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDC58u;
    // 0x4fdc5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    goto label_4fd870;
    ctx->pc = 0x4FDC60u;
label_4fdc60:
    // 0x4fdc60: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4FDC60u;
    {
        const bool branch_taken_0x4fdc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc60) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC68u;
    // 0x4fdc68: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fdc68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fdc6c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4FDC6Cu;
    SET_GPR_U32(ctx, 31, 0x4FDC74u);
    ctx->pc = 0x4FDC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDC6Cu;
    // 0x4fdc70: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4FDC6Cu, 0x4FDC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC74u;
label_4fdc74:
    // 0x4fdc74: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4FDC74u;
    {
        const bool branch_taken_0x4fdc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc74) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC7Cu;
    // 0x4fdc7c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FDC7Cu;
    SET_GPR_U32(ctx, 31, 0x4FDC84u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FDC7Cu, 0x4FDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC84u;
label_4fdc84:
    // 0x4fdc84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fdc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fdc88: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4FDC88u;
    {
        const bool branch_taken_0x4fdc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fdc88) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC90u;
    // 0x4fdc90: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FDC90u;
    SET_GPR_U32(ctx, 31, 0x4FDC98u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FDC90u, 0x4FDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC98u;
label_4fdc98:
    // 0x4fdc98: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4FDC98u;
    {
        const bool branch_taken_0x4fdc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc98) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCA0u;
    // 0x4fdca0: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4FDCA0u;
    SET_GPR_U32(ctx, 31, 0x4FDCA8u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4FDCA0u, 0x4FDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCA8u;
label_4fdca8:
    // 0x4fdca8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FDCA8u;
    {
        const bool branch_taken_0x4fdca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdca8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCB0u;
    // 0x4fdcb0: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FDCB0u;
    SET_GPR_U32(ctx, 31, 0x4FDCB8u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FDCB0u, 0x4FDCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCB8u;
label_4fdcb8:
    // 0x4fdcb8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4FDCB8u;
    {
        const bool branch_taken_0x4fdcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcb8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCC0u;
    // 0x4fdcc0: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x4FDCC0u;
    SET_GPR_U32(ctx, 31, 0x4FDCC8u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x4FDCC0u, 0x4FDCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCC8u;
label_4fdcc8:
    // 0x4fdcc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDCC8u;
    {
        const bool branch_taken_0x4fdcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcc8) {
            ctx->pc = 0x4FDCF0u;
            goto label_4fdcf0;
        }
    }
    ctx->pc = 0x4FDCD0u;
    // 0x4fdcd0: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4FDCD0u;
    SET_GPR_U32(ctx, 31, 0x4FDCD8u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4FDCD0u, 0x4FDCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCD8u;
label_4fdcd8:
    // 0x4fdcd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FDCD8u;
    {
        const bool branch_taken_0x4fdcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcd8) {
            ctx->pc = 0x4FDCF0u;
            goto label_4fdcf0;
        }
    }
    ctx->pc = 0x4FDCE0u;
    // 0x4fdce0: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x4FDCE0u;
    SET_GPR_U32(ctx, 31, 0x4FDCE8u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x4FDCE0u, 0x4FDCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCE8u;
label_4fdce8:
    // 0x4fdce8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FDCE8u;
    {
        const bool branch_taken_0x4fdce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdce8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCF0u;
label_4fdcf0:
    // 0x4fdcf0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FDCF0u;
    SET_GPR_U32(ctx, 31, 0x4FDCF8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FDCF0u, 0x4FDCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCF8u;
label_4fdcf8:
    // 0x4fdcf8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fdcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fdcfc: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FDCFCu;
    {
        const bool branch_taken_0x4fdcfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fdcfc) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDD04u;
    // 0x4fdd04: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4FDD04u;
    SET_GPR_U32(ctx, 31, 0x4FDD0Cu);
    ctx->pc = 0x4FDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD04u;
    // 0x4fdd08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4FDD04u, 0x4FDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD0Cu;
label_4fdd0c:
    // 0x4fdd0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDD0Cu;
    {
        const bool branch_taken_0x4fdd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdd0c) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDD14u;
    // 0x4fdd14: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4FDD14u;
    SET_GPR_U32(ctx, 31, 0x4FDD1Cu);
    ctx->pc = 0x4FDD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD14u;
    // 0x4fdd18: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4FDD14u, 0x4FDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD1Cu;
label_4fdd1c:
    // 0x4fdd1c: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x4FDD1Cu;
    SET_GPR_U32(ctx, 31, 0x4FDD24u);
    ctx->pc = 0x4FDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD1Cu;
    // 0x4fdd20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x4FDD1Cu, 0x4FDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD24u;
label_4fdd24:
    // 0x4fdd24: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4FDD24u;
    SET_GPR_U32(ctx, 31, 0x4FDD2Cu);
    ctx->pc = 0x4FDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD24u;
    // 0x4fdd28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4FDD24u, 0x4FDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD2Cu;
label_4fdd2c:
    // 0x4fdd2c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4FDD2Cu;
    SET_GPR_U32(ctx, 31, 0x4FDD34u);
    ctx->pc = 0x4FDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD2Cu;
    // 0x4fdd30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4FDD2Cu, 0x4FDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD34u;
label_4fdd34:
    // 0x4fdd34: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FDD34u;
    SET_GPR_U32(ctx, 31, 0x4FDD3Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FDD34u, 0x4FDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD3Cu;
label_4fdd3c:
    // 0x4fdd3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fdd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fdd40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FDD40u;
    {
        const bool branch_taken_0x4fdd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD40u;
        // 0x4fdd44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdd40) {
            ctx->pc = 0x4FDD50u;
            goto label_4fdd50;
        }
    }
    ctx->pc = 0x4FDD48u;
    // 0x4fdd48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FDD48u;
    {
        const bool branch_taken_0x4fdd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD48u;
        // 0x4fdd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdd48) {
            ctx->pc = 0x4FDD5Cu;
            goto label_4fdd5c;
        }
    }
    ctx->pc = 0x4FDD50u;
label_4fdd50:
    // 0x4fdd50: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FDD50u;
    SET_GPR_U32(ctx, 31, 0x4FDD58u);
    ctx->pc = 0x4FDD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD50u;
    // 0x4fdd54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FDD50u, 0x4FDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD58u;
label_4fdd58:
    // 0x4fdd58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fdd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fdd5c:
    // 0x4fdd5c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4fdd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fdd60: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4fdd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fdd64: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4fdd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fdd68: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4fdd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fdd6c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4fdd6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fdd70: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4fdd70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fdd74: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4fdd74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fdd78: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4fdd78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fdd7c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4fdd7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fdd80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fdd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fdd84: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4fdd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fdd88: 0x3e00008  jr          $ra
    ctx->pc = 0x4FDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD88u;
        // 0x4fdd8c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FDD90u;
    // 0x4fdd90: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x4fdd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x4fdd94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4fdd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4fdd98: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4fdd98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4fdd9c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x4fdd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x4fdda0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x4fdda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x4fdda4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4fdda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdda8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x4fdda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x4fddac: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x4fddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x4fddb0: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x4fddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x4fddb4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x4fddb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x4fddb8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x4fddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x4fddbc: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x4fddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x4fddc0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x4fddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x4fddc4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x4fddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x4fddc8: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x4fddc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x4fddcc: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x4fddccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x4fddd0: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x4fddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x4fddd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FDDD4u;
    {
        const bool branch_taken_0x4fddd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDDD4u;
        // 0x4fddd8: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fddd4) {
            ctx->pc = 0x4FDDECu;
            goto label_4fddec;
        }
    }
    ctx->pc = 0x4FDDDCu;
    // 0x4fdddc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4FDDDCu;
    SET_GPR_U32(ctx, 31, 0x4FDDE4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4FDDDCu, 0x4FDDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDDE4u;
label_4fdde4:
    // 0x4fdde4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4FDDE4u;
    {
        const bool branch_taken_0x4fdde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDDE4u;
        // 0x4fdde8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdde4) {
            ctx->pc = 0x4FDDF4u;
            goto label_4fddf4;
        }
    }
    ctx->pc = 0x4FDDECu;
label_4fddec:
    // 0x4fddec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4fddecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fddf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4fddf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4fddf4:
    // 0x4fddf4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FDDF4u;
    {
        const bool branch_taken_0x4fddf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fddf4) {
            ctx->pc = 0x4FDDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDDF4u;
            // 0x4fddf8: 0x8e84031c  lw          $a0, 0x31C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDE14u;
            goto label_4fde14;
        }
    }
    ctx->pc = 0x4FDDFCu;
    // 0x4fddfc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FDDFCu;
    SET_GPR_U32(ctx, 31, 0x4FDE04u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FDDFCu, 0x4FDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDE04u;
label_4fde04:
    // 0x4fde04: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4fde04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fde08: 0x104305ac  beq         $v0, $v1, . + 4 + (0x5AC << 2)
    ctx->pc = 0x4FDE08u;
    {
        const bool branch_taken_0x4fde08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDE08u;
        // 0x4fde0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fde08) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FDE10u;
    // 0x4fde10: 0x8e84031c  lw          $a0, 0x31C($s4)
    ctx->pc = 0x4fde10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
label_4fde14:
    // 0x4fde14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fde14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fde18: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x4fde18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4fde1c: 0x10430531  beq         $v0, $v1, . + 4 + (0x531 << 2)
    ctx->pc = 0x4FDE1Cu;
    {
        const bool branch_taken_0x4fde1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDE1Cu;
        // 0x4fde20: 0x26960150  addiu       $s6, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fde1c) {
            ctx->pc = 0x4FF2E4u;
            goto label_4ff2e4;
        }
    }
    ctx->pc = 0x4FDE24u;
    // 0x4fde24: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FDE24u;
    SET_GPR_U32(ctx, 31, 0x4FDE2Cu);
    ctx->pc = 0x4FDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDE24u;
    // 0x4fde28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FDE24u, 0x4FDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDE2Cu;
label_4fde2c:
    // 0x4fde2c: 0x1050052f  beq         $v0, $s0, . + 4 + (0x52F << 2)
    ctx->pc = 0x4FDE2Cu;
    {
        const bool branch_taken_0x4fde2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDE2Cu;
        // 0x4fde30: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fde2c) {
            ctx->pc = 0x4FF2ECu;
            goto label_4ff2ec;
        }
    }
    ctx->pc = 0x4FDE34u;
    // 0x4fde34: 0xc13fd82  jal         func_4FF608
    ctx->pc = 0x4FDE34u;
    SET_GPR_U32(ctx, 31, 0x4FDE3Cu);
    ctx->pc = 0x4FDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDE34u;
    // 0x4fde38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF608u, 0x4FDE34u, 0x4FDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDE3Cu;
label_4fde3c:
    // 0x4fde3c: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x4fde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x4fde40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4fde40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4fde44: 0xaec20034  sw          $v0, 0x34($s6)
    ctx->pc = 0x4fde44u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 52), GPR_U32(ctx, 2));
    // 0x4fde48: 0x93838cb4  lbu         $v1, -0x734C($gp)
    ctx->pc = 0x4fde48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
    // 0x4fde4c: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FDE4Cu;
    {
        const bool branch_taken_0x4fde4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fde4c) {
            ctx->pc = 0x4FDE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDE4Cu;
            // 0x4fde50: 0x92c20058  lbu         $v0, 0x58($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDE9Cu;
            goto label_4fde9c;
        }
    }
    ctx->pc = 0x4FDE54u;
    // 0x4fde54: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FDE54u;
    SET_GPR_U32(ctx, 31, 0x4FDE5Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FDE54u, 0x4FDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDE5Cu;
label_4fde5c:
    // 0x4fde5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fde5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fde60: 0x268401b0  addiu       $a0, $s4, 0x1B0
    ctx->pc = 0x4fde60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4fde64: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x4fde64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fde68: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fde68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fde6c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4fde6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4fde70: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fde70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fde74: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4fde74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4fde78: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x4fde78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x4fde7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fde7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fde80: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4fde80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fde84: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4fde84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4fde88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fde88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fde8c: 0x0  nop
    ctx->pc = 0x4fde8cu;
    // NOP
    // 0x4fde90: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDE90u;
    {
        const bool branch_taken_0x4fde90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fde90) {
            ctx->pc = 0x4FDE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDE90u;
            // 0x4fde94: 0xa3908cb4  sb          $s0, -0x734C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937780), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDE98u;
            goto label_4fde98;
        }
    }
    ctx->pc = 0x4FDE98u;
label_4fde98:
    // 0x4fde98: 0x92c20058  lbu         $v0, 0x58($s6)
    ctx->pc = 0x4fde98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 88)));
label_4fde9c:
    // 0x4fde9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FDE9Cu;
    {
        const bool branch_taken_0x4fde9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDE9Cu;
        // 0x4fdea0: 0x93828cb4  lbu         $v0, -0x734C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fde9c) {
            ctx->pc = 0x4FDEBCu;
            goto label_4fdebc;
        }
    }
    ctx->pc = 0x4FDEA4u;
    // 0x4fdea4: 0xc13995a  jal         func_4E6568
    ctx->pc = 0x4FDEA4u;
    SET_GPR_U32(ctx, 31, 0x4FDEACu);
    ctx->pc = 0x4FDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDEA4u;
    // 0x4fdea8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6568u, 0x4FDEA4u, 0x4FDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDEACu;
label_4fdeac:
    // 0x4fdeac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fdeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fdeb0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDEB0u;
    {
        const bool branch_taken_0x4fdeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fdeb0) {
            ctx->pc = 0x4FDEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDEB0u;
            // 0x4fdeb4: 0xa2c00058  sb          $zero, 0x58($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 88), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDEB8u;
            goto label_4fdeb8;
        }
    }
    ctx->pc = 0x4FDEB8u;
label_4fdeb8:
    // 0x4fdeb8: 0x93828cb4  lbu         $v0, -0x734C($gp)
    ctx->pc = 0x4fdeb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
label_4fdebc:
    // 0x4fdebc: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x4FDEBCu;
    {
        const bool branch_taken_0x4fdebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDEBCu;
        // 0x4fdec0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdebc) {
            ctx->pc = 0x4FE090u;
            goto label_4fe090;
        }
    }
    ctx->pc = 0x4FDEC4u;
    // 0x4fdec4: 0xc18be3c  jal         func_62F8F0
    ctx->pc = 0x4FDEC4u;
    SET_GPR_U32(ctx, 31, 0x4FDECCu);
    ctx->pc = 0x4FDEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDEC4u;
    // 0x4fdec8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F8F0u, 0x4FDEC4u, 0x4FDECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDECCu;
label_4fdecc:
    // 0x4fdecc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4fdeccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4fded0: 0x8f838cac  lw          $v1, -0x7354($gp)
    ctx->pc = 0x4fded0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937772)));
    // 0x4fded4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4fded4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4fded8: 0x10700016  beq         $v1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FDED8u;
    {
        const bool branch_taken_0x4fded8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDED8u;
        // 0x4fdedc: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fded8) {
            ctx->pc = 0x4FDF34u;
            goto label_4fdf34;
        }
    }
    ctx->pc = 0x4FDEE0u;
    // 0x4fdee0: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x4fdee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x4fdee4: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4fdee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4fdee8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4FDEE8u;
    {
        const bool branch_taken_0x4fdee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdee8) {
            ctx->pc = 0x4FDF28u;
            goto label_4fdf28;
        }
    }
    ctx->pc = 0x4FDEF0u;
    // 0x4fdef0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4fdef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4fdef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fdef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fdef8: 0x0  nop
    ctx->pc = 0x4fdef8u;
    // NOP
    // 0x4fdefc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fdefcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fdf00: 0x0  nop
    ctx->pc = 0x4fdf00u;
    // NOP
    // 0x4fdf04: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDF04u;
    {
        const bool branch_taken_0x4fdf04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FDF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF04u;
        // 0x4fdf08: 0x2c6200b4  sltiu       $v0, $v1, 0xB4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)180) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf04) {
            ctx->pc = 0x4FDF28u;
            goto label_4fdf28;
        }
    }
    ctx->pc = 0x4FDF0Cu;
    // 0x4fdf0c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDF0Cu;
    {
        const bool branch_taken_0x4fdf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF0Cu;
        // 0x4fdf10: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf0c) {
            ctx->pc = 0x4FDF30u;
            goto label_4fdf30;
        }
    }
    ctx->pc = 0x4FDF14u;
    // 0x4fdf14: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x4fdf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4fdf18: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4FDF18u;
    SET_GPR_U32(ctx, 31, 0x4FDF20u);
    ctx->pc = 0x4FDF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDF18u;
    // 0x4fdf1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4FDF18u, 0x4FDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDF20u;
label_4fdf20:
    // 0x4fdf20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FDF20u;
    {
        const bool branch_taken_0x4fdf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF20u;
        // 0x4fdf24: 0xaf908cac  sw          $s0, -0x7354($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937772), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf20) {
            ctx->pc = 0x4FDF34u;
            goto label_4fdf34;
        }
    }
    ctx->pc = 0x4FDF28u;
label_4fdf28:
    // 0x4fdf28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4fdf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4fdf2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fdf2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_4fdf30:
    // 0x4fdf30: 0xaf828cac  sw          $v0, -0x7354($gp)
    ctx->pc = 0x4fdf30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937772), GPR_U32(ctx, 2));
label_4fdf34:
    // 0x4fdf34: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4fdf34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4fdf38: 0xc13f582  jal         func_4FD608
    ctx->pc = 0x4FDF38u;
    SET_GPR_U32(ctx, 31, 0x4FDF40u);
    ctx->pc = 0x4FDF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDF38u;
    // 0x4fdf3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD608u, 0x4FDF38u, 0x4FDF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDF40u;
label_4fdf40:
    // 0x4fdf40: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4fdf40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4fdf44: 0x8f828cb0  lw          $v0, -0x7350($gp)
    ctx->pc = 0x4fdf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937776)));
    // 0x4fdf48: 0x10500020  beq         $v0, $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4FDF48u;
    {
        const bool branch_taken_0x4fdf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF48u;
        // 0x4fdf4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf48) {
            ctx->pc = 0x4FDFCCu;
            goto label_4fdfcc;
        }
    }
    ctx->pc = 0x4FDF50u;
    // 0x4fdf50: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FDF50u;
    SET_GPR_U32(ctx, 31, 0x4FDF58u);
    ctx->pc = 0x4FDF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDF50u;
    // 0x4fdf54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    goto label_4fd870;
    ctx->pc = 0x4FDF58u;
label_4fdf58:
    // 0x4fdf58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FDF58u;
    {
        const bool branch_taken_0x4fdf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdf58) {
            ctx->pc = 0x4FDF8Cu;
            goto label_4fdf8c;
        }
    }
    ctx->pc = 0x4FDF60u;
    // 0x4fdf60: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4FDF60u;
    SET_GPR_U32(ctx, 31, 0x4FDF68u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4FDF60u, 0x4FDF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDF68u;
label_4fdf68:
    // 0x4fdf68: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FDF68u;
    {
        const bool branch_taken_0x4fdf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF68u;
        // 0x4fdf6c: 0x8f838cb0  lw          $v1, -0x7350($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf68) {
            ctx->pc = 0x4FDF84u;
            goto label_4fdf84;
        }
    }
    ctx->pc = 0x4FDF70u;
    // 0x4fdf70: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x4fdf70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4fdf74: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FDF74u;
    {
        const bool branch_taken_0x4fdf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF74u;
        // 0x4fdf78: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf74) {
            ctx->pc = 0x4FDFA8u;
            goto label_4fdfa8;
        }
    }
    ctx->pc = 0x4FDF7Cu;
    // 0x4fdf7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4FDF7Cu;
    {
        const bool branch_taken_0x4fdf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF7Cu;
        // 0x4fdf80: 0xaf828cb0  sw          $v0, -0x7350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf7c) {
            ctx->pc = 0x4FDFCCu;
            goto label_4fdfcc;
        }
    }
    ctx->pc = 0x4FDF84u;
label_4fdf84:
    // 0x4fdf84: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4FDF84u;
    {
        const bool branch_taken_0x4fdf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF84u;
        // 0x4fdf88: 0xaf808cb0  sw          $zero, -0x7350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf84) {
            ctx->pc = 0x4FDFCCu;
            goto label_4fdfcc;
        }
    }
    ctx->pc = 0x4FDF8Cu;
label_4fdf8c:
    // 0x4fdf8c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FDF8Cu;
    SET_GPR_U32(ctx, 31, 0x4FDF94u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FDF8Cu, 0x4FDF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDF94u;
label_4fdf94:
    // 0x4fdf94: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FDF94u;
    {
        const bool branch_taken_0x4fdf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDF94u;
        // 0x4fdf98: 0x8f838cb0  lw          $v1, -0x7350($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdf94) {
            ctx->pc = 0x4FDFCCu;
            goto label_4fdfcc;
        }
    }
    ctx->pc = 0x4FDF9Cu;
    // 0x4fdf9c: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x4fdf9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4fdfa0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDFA0u;
    {
        const bool branch_taken_0x4fdfa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDFA0u;
        // 0x4fdfa4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdfa0) {
            ctx->pc = 0x4FDFC8u;
            goto label_4fdfc8;
        }
    }
    ctx->pc = 0x4FDFA8u;
label_4fdfa8:
    // 0x4fdfa8: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x4fdfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4fdfac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fdfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdfb0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4fdfb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdfb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4fdfb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdfb8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4FDFB8u;
    SET_GPR_U32(ctx, 31, 0x4FDFC0u);
    ctx->pc = 0x4FDFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDFB8u;
    // 0x4fdfbc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4FDFB8u, 0x4FDFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDFC0u;
label_4fdfc0:
    // 0x4fdfc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FDFC0u;
    {
        const bool branch_taken_0x4fdfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDFC0u;
        // 0x4fdfc4: 0xaf908cb0  sw          $s0, -0x7350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdfc0) {
            ctx->pc = 0x4FDFCCu;
            goto label_4fdfcc;
        }
    }
    ctx->pc = 0x4FDFC8u;
label_4fdfc8:
    // 0x4fdfc8: 0xaf828cb0  sw          $v0, -0x7350($gp)
    ctx->pc = 0x4fdfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 2));
label_4fdfcc:
    // 0x4fdfcc: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4fdfccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4fdfd0: 0x3c03ffca  lui         $v1, 0xFFCA
    ctx->pc = 0x4fdfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65482 << 16));
    // 0x4fdfd4: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4fdfd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4fdfd8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x4fdfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x4fdfdc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4fdfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4fdfe0: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4fdfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4fdfe4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4fdfe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4fdfe8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FDFE8u;
    {
        const bool branch_taken_0x4fdfe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDFE8u;
        // 0x4fdfec: 0x93828cb5  lbu         $v0, -0x734B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937781)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdfe8) {
            ctx->pc = 0x4FE048u;
            goto label_4fe048;
        }
    }
    ctx->pc = 0x4FDFF0u;
    // 0x4fdff0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FDFF0u;
    {
        const bool branch_taken_0x4fdff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdff0) {
            ctx->pc = 0x4FE048u;
            goto label_4fe048;
        }
    }
    ctx->pc = 0x4FDFF8u;
    // 0x4fdff8: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x4fdff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fdffc: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x4fdffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x4fe000: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x4fe000u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x4fe004: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe008: 0x0  nop
    ctx->pc = 0x4fe008u;
    // NOP
    // 0x4fe00c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fe00cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe010: 0x0  nop
    ctx->pc = 0x4fe010u;
    // NOP
    // 0x4fe014: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4FE014u;
    {
        const bool branch_taken_0x4fe014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe014) {
            ctx->pc = 0x4FE048u;
            goto label_4fe048;
        }
    }
    ctx->pc = 0x4FE01Cu;
    // 0x4fe01c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x4fe01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4fe020: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x4fe020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x4fe024: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FE024u;
    {
        const bool branch_taken_0x4fe024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE024u;
        // 0x4fe028: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe024) {
            ctx->pc = 0x4FE048u;
            goto label_4fe048;
        }
    }
    ctx->pc = 0x4FE02Cu;
    // 0x4fe02c: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4fe02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4fe030: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FE030u;
    {
        const bool branch_taken_0x4fe030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE030u;
        // 0x4fe034: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe030) {
            ctx->pc = 0x4FE048u;
            goto label_4fe048;
        }
    }
    ctx->pc = 0x4FE038u;
    // 0x4fe038: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4FE038u;
    SET_GPR_U32(ctx, 31, 0x4FE040u);
    ctx->pc = 0x4FE03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE038u;
    // 0x4fe03c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4FE038u, 0x4FE040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE040u;
label_4fe040:
    // 0x4fe040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe044: 0xa3828cb5  sb          $v0, -0x734B($gp)
    ctx->pc = 0x4fe044u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937781), (uint8_t)GPR_U32(ctx, 2));
label_4fe048:
    // 0x4fe048: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4fe048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4fe04c: 0x8f848cb8  lw          $a0, -0x7348($gp)
    ctx->pc = 0x4fe04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937784)));
    // 0x4fe050: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4fe050u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4fe054: 0x1090000e  beq         $a0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FE054u;
    {
        const bool branch_taken_0x4fe054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE054u;
        // 0x4fe058: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe054) {
            ctx->pc = 0x4FE090u;
            goto label_4fe090;
        }
    }
    ctx->pc = 0x4FE05Cu;
    // 0x4fe05c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4fe05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4fe060: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4fe060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4fe064: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4FE064u;
    {
        const bool branch_taken_0x4fe064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fe064) {
            ctx->pc = 0x4FE068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE064u;
            // 0x4fe068: 0xaf808cb8  sw          $zero, -0x7348($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294937784), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE090u;
            goto label_4fe090;
        }
    }
    ctx->pc = 0x4FE06Cu;
    // 0x4fe06c: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x4fe06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x4fe070: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE070u;
    {
        const bool branch_taken_0x4fe070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE070u;
        // 0x4fe074: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe070) {
            ctx->pc = 0x4FE08Cu;
            goto label_4fe08c;
        }
    }
    ctx->pc = 0x4FE078u;
    // 0x4fe078: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x4fe078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4fe07c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4FE07Cu;
    SET_GPR_U32(ctx, 31, 0x4FE084u);
    ctx->pc = 0x4FE080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE07Cu;
    // 0x4fe080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4FE07Cu, 0x4FE084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE084u;
label_4fe084:
    // 0x4fe084: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FE084u;
    {
        const bool branch_taken_0x4fe084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE084u;
        // 0x4fe088: 0xaf908cb8  sw          $s0, -0x7348($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937784), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe084) {
            ctx->pc = 0x4FE090u;
            goto label_4fe090;
        }
    }
    ctx->pc = 0x4FE08Cu;
label_4fe08c:
    // 0x4fe08c: 0xaf828cb8  sw          $v0, -0x7348($gp)
    ctx->pc = 0x4fe08cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937784), GPR_U32(ctx, 2));
label_4fe090:
    // 0x4fe090: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FE090u;
    SET_GPR_U32(ctx, 31, 0x4FE098u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FE090u, 0x4FE098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE098u;
label_4fe098:
    // 0x4fe098: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fe098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fe09c: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4fe09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe0a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fe0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fe0a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fe0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fe0a8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4fe0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4fe0ac: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4fe0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4fe0b0: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4fe0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fe0b4: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4fe0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fe0b8: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4fe0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fe0bc: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4fe0bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fe0c0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4fe0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4fe0c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fe0c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fe0c8: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4fe0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe0cc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4fe0ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4fe0d0: 0x46000d05  abs.s       $f20, $f1
    ctx->pc = 0x4fe0d0u;
    ctx->f[20] = FPU_ABS_S(ctx->f[1]);
    // 0x4fe0d4: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x4fe0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe0d8: 0x0  nop
    ctx->pc = 0x4fe0d8u;
    // NOP
    // 0x4fe0dc: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x4FE0DCu;
    {
        const bool branch_taken_0x4fe0dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE0DCu;
        // 0x4fe0e0: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe0dc) {
            ctx->pc = 0x4FE1B4u;
            goto label_4fe1b4;
        }
    }
    ctx->pc = 0x4FE0E4u;
    // 0x4fe0e4: 0x8e8301d0  lw          $v1, 0x1D0($s4)
    ctx->pc = 0x4fe0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4fe0e8: 0x3c02ff0a  lui         $v0, 0xFF0A
    ctx->pc = 0x4fe0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65290 << 16));
    // 0x4fe0ec: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x4fe0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x4fe0f0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4fe0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe0f4: 0x3484aaa9  ori         $a0, $a0, 0xAAA9
    ctx->pc = 0x4fe0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43689);
    // 0x4fe0f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4fe0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fe0fc: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x4fe0fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4fe100: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FE100u;
    {
        const bool branch_taken_0x4fe100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE100u;
        // 0x4fe104: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe100) {
            ctx->pc = 0x4FE110u;
            goto label_4fe110;
        }
    }
    ctx->pc = 0x4FE108u;
    // 0x4fe108: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FE108u;
    {
        const bool branch_taken_0x4fe108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe108) {
            ctx->pc = 0x4FE140u;
            goto label_4fe140;
        }
    }
    ctx->pc = 0x4FE110u;
label_4fe110:
    // 0x4fe110: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x4fe110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe114: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fe114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe118: 0x0  nop
    ctx->pc = 0x4fe118u;
    // NOP
    // 0x4fe11c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fe11cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe120: 0x0  nop
    ctx->pc = 0x4fe120u;
    // NOP
    // 0x4fe124: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE124u;
    {
        const bool branch_taken_0x4fe124 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE124u;
        // 0x4fe128: 0x8f838cc0  lw          $v1, -0x7340($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe124) {
            ctx->pc = 0x4FE140u;
            goto label_4fe140;
        }
    }
    ctx->pc = 0x4FE12Cu;
    // 0x4fe12c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FE12Cu;
    {
        const bool branch_taken_0x4fe12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE12Cu;
        // 0x4fe130: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe12c) {
            ctx->pc = 0x4FE190u;
            goto label_4fe190;
        }
    }
    ctx->pc = 0x4FE134u;
    // 0x4fe134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe138: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4FE138u;
    {
        const bool branch_taken_0x4fe138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE138u;
        // 0x4fe13c: 0xaf828cc0  sw          $v0, -0x7340($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe138) {
            ctx->pc = 0x4FE1B4u;
            goto label_4fe1b4;
        }
    }
    ctx->pc = 0x4FE140u;
label_4fe140:
    // 0x4fe140: 0x3c02ff8a  lui         $v0, 0xFF8A
    ctx->pc = 0x4fe140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65418 << 16));
    // 0x4fe144: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4fe144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4fe148: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4fe148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4fe14c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4fe14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4fe150: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4fe150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4fe154: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4fe154u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4fe158: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FE158u;
    {
        const bool branch_taken_0x4fe158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe158) {
            ctx->pc = 0x4FE15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE158u;
            // 0x4fe15c: 0xaf808cc0  sw          $zero, -0x7340($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE1B0u;
            goto label_4fe1b0;
        }
    }
    ctx->pc = 0x4FE160u;
    // 0x4fe160: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x4fe160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe164: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fe164u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe168: 0x0  nop
    ctx->pc = 0x4fe168u;
    // NOP
    // 0x4fe16c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fe16cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe170: 0x0  nop
    ctx->pc = 0x4fe170u;
    // NOP
    // 0x4fe174: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4FE174u;
    {
        const bool branch_taken_0x4fe174 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE174u;
        // 0x4fe178: 0x8f838cc0  lw          $v1, -0x7340($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe174) {
            ctx->pc = 0x4FE1ACu;
            goto label_4fe1ac;
        }
    }
    ctx->pc = 0x4FE17Cu;
    // 0x4fe17c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FE17Cu;
    {
        const bool branch_taken_0x4fe17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE17Cu;
        // 0x4fe180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe17c) {
            ctx->pc = 0x4FE190u;
            goto label_4fe190;
        }
    }
    ctx->pc = 0x4FE184u;
    // 0x4fe184: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4fe184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fe188: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FE188u;
    {
        const bool branch_taken_0x4fe188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE188u;
        // 0x4fe18c: 0xaf828cc0  sw          $v0, -0x7340($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe188) {
            ctx->pc = 0x4FE1B4u;
            goto label_4fe1b4;
        }
    }
    ctx->pc = 0x4FE190u;
label_4fe190:
    // 0x4fe190: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FE190u;
    {
        const bool branch_taken_0x4fe190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE190u;
        // 0x4fe194: 0x93828cb4  lbu         $v0, -0x734C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe190) {
            ctx->pc = 0x4FE1B8u;
            goto label_4fe1b8;
        }
    }
    ctx->pc = 0x4FE198u;
    // 0x4fe198: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4fe198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4fe19c: 0x8f838cbc  lw          $v1, -0x7344($gp)
    ctx->pc = 0x4fe19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937788)));
    // 0x4fe1a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fe1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4fe1a4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FE1A4u;
    {
        const bool branch_taken_0x4fe1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE1A4u;
        // 0x4fe1a8: 0x93828cb4  lbu         $v0, -0x734C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe1a4) {
            ctx->pc = 0x4FE1B8u;
            goto label_4fe1b8;
        }
    }
    ctx->pc = 0x4FE1ACu;
label_4fe1ac:
    // 0x4fe1ac: 0xaf808cc0  sw          $zero, -0x7340($gp)
    ctx->pc = 0x4fe1acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
label_4fe1b0:
    // 0x4fe1b0: 0xaf808cbc  sw          $zero, -0x7344($gp)
    ctx->pc = 0x4fe1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 0));
label_4fe1b4:
    // 0x4fe1b4: 0x93828cb4  lbu         $v0, -0x734C($gp)
    ctx->pc = 0x4fe1b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937780)));
label_4fe1b8:
    // 0x4fe1b8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4FE1B8u;
    {
        const bool branch_taken_0x4fe1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE1B8u;
        // 0x4fe1bc: 0x8f828cc0  lw          $v0, -0x7340($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe1b8) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE1C0u;
    // 0x4fe1c0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4FE1C0u;
    {
        const bool branch_taken_0x4fe1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE1C0u;
        // 0x4fe1c4: 0x8f828cbc  lw          $v0, -0x7344($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe1c0) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE1C8u;
    // 0x4fe1c8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4fe1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4fe1cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4fe1ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4fe1d0: 0x10500036  beq         $v0, $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4FE1D0u;
    {
        const bool branch_taken_0x4fe1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE1D0u;
        // 0x4fe1d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe1d0) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE1D8u;
    // 0x4fe1d8: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FE1D8u;
    SET_GPR_U32(ctx, 31, 0x4FE1E0u);
    ctx->pc = 0x4FE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE1D8u;
    // 0x4fe1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    goto label_4fd870;
    ctx->pc = 0x4FE1E0u;
label_4fe1e0:
    // 0x4fe1e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FE1E0u;
    {
        const bool branch_taken_0x4fe1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fe1e0) {
            ctx->pc = 0x4FE240u;
            goto label_4fe240;
        }
    }
    ctx->pc = 0x4FE1E8u;
    // 0x4fe1e8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4FE1E8u;
    SET_GPR_U32(ctx, 31, 0x4FE1F0u);
    ctx->pc = 0x4FE1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE1E8u;
    // 0x4fe1ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4FE1E8u, 0x4FE1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE1F0u;
label_4fe1f0:
    // 0x4fe1f0: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x4FE1F0u;
    {
        const bool branch_taken_0x4fe1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fe1f0) {
            ctx->pc = 0x4FE1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE1F0u;
            // 0x4fe1f4: 0xaf808cc0  sw          $zero, -0x7340($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE2A8u;
            goto label_4fe2a8;
        }
    }
    ctx->pc = 0x4FE1F8u;
    // 0x4fe1f8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4FE1F8u;
    SET_GPR_U32(ctx, 31, 0x4FE200u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4FE1F8u, 0x4FE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE200u;
label_4fe200:
    // 0x4fe200: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4FE200u;
    {
        const bool branch_taken_0x4fe200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE200u;
        // 0x4fe204: 0x8f828cbc  lw          $v0, -0x7344($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe200) {
            ctx->pc = 0x4FE2A4u;
            goto label_4fe2a4;
        }
    }
    ctx->pc = 0x4FE208u;
    // 0x4fe208: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fe208u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe20c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x4fe20cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x4fe210: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FE210u;
    {
        const bool branch_taken_0x4fe210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE210u;
        // 0x4fe214: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe210) {
            ctx->pc = 0x4FE29Cu;
            goto label_4fe29c;
        }
    }
    ctx->pc = 0x4FE218u;
    // 0x4fe218: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x4fe218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x4fe21c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4fe21cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4fe220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe224: 0x0  nop
    ctx->pc = 0x4fe224u;
    // NOP
    // 0x4fe228: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fe228u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe22c: 0x0  nop
    ctx->pc = 0x4fe22cu;
    // NOP
    // 0x4fe230: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x4FE230u;
    {
        const bool branch_taken_0x4fe230 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE230u;
        // 0x4fe234: 0x8f868cc0  lw          $a2, -0x7340($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe230) {
            ctx->pc = 0x4FE280u;
            goto label_4fe280;
        }
    }
    ctx->pc = 0x4FE238u;
    // 0x4fe238: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4FE238u;
    {
        const bool branch_taken_0x4fe238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE238u;
        // 0x4fe23c: 0xaf828cbc  sw          $v0, -0x7344($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe238) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE240u;
label_4fe240:
    // 0x4fe240: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4FE240u;
    SET_GPR_U32(ctx, 31, 0x4FE248u);
    ctx->pc = 0x4FE244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE240u;
    // 0x4fe244: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4FE240u, 0x4FE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE248u;
label_4fe248:
    // 0x4fe248: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FE248u;
    {
        const bool branch_taken_0x4fe248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE248u;
        // 0x4fe24c: 0x8f828cbc  lw          $v0, -0x7344($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe248) {
            ctx->pc = 0x4FE2A4u;
            goto label_4fe2a4;
        }
    }
    ctx->pc = 0x4FE250u;
    // 0x4fe250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fe250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe254: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x4fe254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x4fe258: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FE258u;
    {
        const bool branch_taken_0x4fe258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE258u;
        // 0x4fe25c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe258) {
            ctx->pc = 0x4FE29Cu;
            goto label_4fe29c;
        }
    }
    ctx->pc = 0x4FE260u;
    // 0x4fe260: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x4fe260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x4fe264: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4fe264u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4fe268: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe26c: 0x0  nop
    ctx->pc = 0x4fe26cu;
    // NOP
    // 0x4fe270: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fe270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe274: 0x0  nop
    ctx->pc = 0x4fe274u;
    // NOP
    // 0x4fe278: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FE278u;
    {
        const bool branch_taken_0x4fe278 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE278u;
        // 0x4fe27c: 0x8f868cc0  lw          $a2, -0x7340($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe278) {
            ctx->pc = 0x4FE29Cu;
            goto label_4fe29c;
        }
    }
    ctx->pc = 0x4FE280u;
label_4fe280:
    // 0x4fe280: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x4fe280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4fe284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fe284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe288: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4fe288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe28c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4FE28Cu;
    SET_GPR_U32(ctx, 31, 0x4FE294u);
    ctx->pc = 0x4FE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE28Cu;
    // 0x4fe290: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4FE28Cu, 0x4FE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE294u;
label_4fe294:
    // 0x4fe294: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FE294u;
    {
        const bool branch_taken_0x4fe294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE294u;
        // 0x4fe298: 0xaf908cbc  sw          $s0, -0x7344($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe294) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE29Cu;
label_4fe29c:
    // 0x4fe29c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4FE29Cu;
    {
        const bool branch_taken_0x4fe29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE29Cu;
        // 0x4fe2a0: 0xaf828cbc  sw          $v0, -0x7344($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe29c) {
            ctx->pc = 0x4FE2ACu;
            goto label_4fe2ac;
        }
    }
    ctx->pc = 0x4FE2A4u;
label_4fe2a4:
    // 0x4fe2a4: 0xaf808cc0  sw          $zero, -0x7340($gp)
    ctx->pc = 0x4fe2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
label_4fe2a8:
    // 0x4fe2a8: 0xaf808cbc  sw          $zero, -0x7344($gp)
    ctx->pc = 0x4fe2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 0));
label_4fe2ac:
    // 0x4fe2ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe2b0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4FE2B0u;
    SET_GPR_U32(ctx, 31, 0x4FE2B8u);
    ctx->pc = 0x4FE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE2B0u;
    // 0x4fe2b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4FE2B0u, 0x4FE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE2B8u;
label_4fe2b8:
    // 0x4fe2b8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FE2B8u;
    SET_GPR_U32(ctx, 31, 0x4FE2C0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FE2B8u, 0x4FE2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE2C0u;
label_4fe2c0:
    // 0x4fe2c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fe2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fe2c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe2c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fe2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fe2cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fe2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fe2d0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4fe2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4fe2d4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4fe2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4fe2d8: 0x6ba60047  ldl         $a2, 0x47($sp)
    ctx->pc = 0x4fe2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4fe2dc: 0x6fa60040  ldr         $a2, 0x40($sp)
    ctx->pc = 0x4fe2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4fe2e0: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x4fe2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fe2e4: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x4fe2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fe2e8: 0xc13f136  jal         func_4FC4D8
    ctx->pc = 0x4FE2E8u;
    SET_GPR_U32(ctx, 31, 0x4FE2F0u);
    ctx->pc = 0x4FE2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE2E8u;
    // 0x4fe2ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FC4D8u, 0x4FE2E8u, 0x4FE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE2F0u;
label_4fe2f0:
    // 0x4fe2f0: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4fe2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4fe2f4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4fe2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4fe2f8: 0x144003c0  bnez        $v0, . + 4 + (0x3C0 << 2)
    ctx->pc = 0x4FE2F8u;
    {
        const bool branch_taken_0x4fe2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe2f8) {
            ctx->pc = 0x4FF1FCu;
            goto label_4ff1fc;
        }
    }
    ctx->pc = 0x4FE300u;
    // 0x4fe300: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FE300u;
    SET_GPR_U32(ctx, 31, 0x4FE308u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FE300u, 0x4FE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE308u;
label_4fe308:
    // 0x4fe308: 0x1682002c  bne         $s4, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4FE308u;
    {
        const bool branch_taken_0x4fe308 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE308u;
        // 0x4fe30c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe308) {
            ctx->pc = 0x4FE3BCu;
            goto label_4fe3bc;
        }
    }
    ctx->pc = 0x4FE310u;
    // 0x4fe310: 0xc13eff4  jal         func_4FBFD0
    ctx->pc = 0x4FE310u;
    SET_GPR_U32(ctx, 31, 0x4FE318u);
    ctx->pc = 0x4FE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE310u;
    // 0x4fe314: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBFD0u, 0x4FE310u, 0x4FE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE318u;
label_4fe318:
    // 0x4fe318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fe318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe31c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe320: 0x56020039  bnel        $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4FE320u;
    {
        const bool branch_taken_0x4fe320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fe320) {
            ctx->pc = 0x4FE324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE320u;
            // 0x4fe324: 0x92c20053  lbu         $v0, 0x53($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE408u;
            goto label_4fe408;
        }
    }
    ctx->pc = 0x4FE328u;
    // 0x4fe328: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FE328u;
    SET_GPR_U32(ctx, 31, 0x4FE330u);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FE328u, 0x4FE330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE330u;
label_4fe330:
    // 0x4fe330: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x4FE330u;
    {
        const bool branch_taken_0x4fe330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe330) {
            ctx->pc = 0x4FE334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE330u;
            // 0x4fe334: 0x92c20053  lbu         $v0, 0x53($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE408u;
            goto label_4fe408;
        }
    }
    ctx->pc = 0x4FE338u;
    // 0x4fe338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe33c: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FE33Cu;
    SET_GPR_U32(ctx, 31, 0x4FE344u);
    ctx->pc = 0x4FE340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE33Cu;
    // 0x4fe340: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    goto label_4fd870;
    ctx->pc = 0x4FE344u;
label_4fe344:
    // 0x4fe344: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE344u;
    {
        const bool branch_taken_0x4fe344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE344u;
        // 0x4fe348: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe344) {
            ctx->pc = 0x4FE360u;
            goto label_4fe360;
        }
    }
    ctx->pc = 0x4FE34Cu;
    // 0x4fe34c: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4fe34cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fe350: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4FE350u;
    SET_GPR_U32(ctx, 31, 0x4FE358u);
    ctx->pc = 0x4FE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE350u;
    // 0x4fe354: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4FE350u, 0x4FE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE358u;
label_4fe358:
    // 0x4fe358: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4FE358u;
    {
        const bool branch_taken_0x4fe358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE358u;
        // 0x4fe35c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe358) {
            ctx->pc = 0x4FE404u;
            goto label_4fe404;
        }
    }
    ctx->pc = 0x4FE360u;
label_4fe360:
    // 0x4fe360: 0x104003c6  beqz        $v0, . + 4 + (0x3C6 << 2)
    ctx->pc = 0x4FE360u;
    {
        const bool branch_taken_0x4fe360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE360u;
        // 0x4fe364: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe360) {
            ctx->pc = 0x4FF27Cu;
            goto label_4ff27c;
        }
    }
    ctx->pc = 0x4FE368u;
    // 0x4fe368: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FE368u;
    SET_GPR_U32(ctx, 31, 0x4FE370u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FE368u, 0x4FE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE370u;
label_4fe370:
    // 0x4fe370: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FE370u;
    {
        const bool branch_taken_0x4fe370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fe370) {
            ctx->pc = 0x4FE374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE370u;
            // 0x4fe374: 0x92c20053  lbu         $v0, 0x53($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE408u;
            goto label_4fe408;
        }
    }
    ctx->pc = 0x4FE378u;
    // 0x4fe378: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FE378u;
    SET_GPR_U32(ctx, 31, 0x4FE380u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FE378u, 0x4FE380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE380u;
label_4fe380:
    // 0x4fe380: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4fe380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4fe384: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4FE384u;
    {
        const bool branch_taken_0x4fe384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fe384) {
            ctx->pc = 0x4FE388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE384u;
            // 0x4fe388: 0x92c20053  lbu         $v0, 0x53($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE408u;
            goto label_4fe408;
        }
    }
    ctx->pc = 0x4FE38Cu;
    // 0x4fe38c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FE38Cu;
    SET_GPR_U32(ctx, 31, 0x4FE394u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FE38Cu, 0x4FE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE394u;
label_4fe394:
    // 0x4fe394: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4fe394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4fe398: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FE398u;
    {
        const bool branch_taken_0x4fe398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fe398) {
            ctx->pc = 0x4FE39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE398u;
            // 0x4fe39c: 0x92c20053  lbu         $v0, 0x53($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE408u;
            goto label_4fe408;
        }
    }
    ctx->pc = 0x4FE3A0u;
    // 0x4fe3a0: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FE3A0u;
    SET_GPR_U32(ctx, 31, 0x4FE3A8u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FE3A0u, 0x4FE3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE3A8u;
label_4fe3a8:
    // 0x4fe3a8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4fe3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4fe3ac: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FE3ACu;
    {
        const bool branch_taken_0x4fe3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE3ACu;
        // 0x4fe3b0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe3ac) {
            ctx->pc = 0x4FE404u;
            goto label_4fe404;
        }
    }
    ctx->pc = 0x4FE3B4u;
    // 0x4fe3b4: 0x100003b1  b           . + 4 + (0x3B1 << 2)
    ctx->pc = 0x4FE3B4u;
    {
        const bool branch_taken_0x4fe3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fe3b4) {
            ctx->pc = 0x4FF27Cu;
            goto label_4ff27c;
        }
    }
    ctx->pc = 0x4FE3BCu;
label_4fe3bc:
    // 0x4fe3bc: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FE3BCu;
    SET_GPR_U32(ctx, 31, 0x4FE3C4u);
    ctx->pc = 0x4FE3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE3BCu;
    // 0x4fe3c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FE3BCu, 0x4FE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE3C4u;
label_4fe3c4:
    // 0x4fe3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe3c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4fe3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4fe3cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4fe3ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4fe3d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fe3d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fe3d4: 0xa2820214  sb          $v0, 0x214($s4)
    ctx->pc = 0x4fe3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fe3d8: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x4fe3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe3dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe3e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4fe3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4fe3e4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4fe3e4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe3e8: 0x8e8301d0  lw          $v1, 0x1D0($s4)
    ctx->pc = 0x4fe3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4fe3ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4fe3ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4fe3f0: 0xae83020c  sw          $v1, 0x20C($s4)
    ctx->pc = 0x4fe3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 524), GPR_U32(ctx, 3));
    // 0x4fe3f4: 0xae830210  sw          $v1, 0x210($s4)
    ctx->pc = 0x4fe3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 528), GPR_U32(ctx, 3));
    // 0x4fe3f8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4fe3f8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4fe3fc: 0x1000042f  b           . + 4 + (0x42F << 2)
    ctx->pc = 0x4FE3FCu;
    {
        const bool branch_taken_0x4fe3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE3FCu;
        // 0x4fe400: 0xe6810208  swc1        $f1, 0x208($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe3fc) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FE404u;
label_4fe404:
    // 0x4fe404: 0x92c20053  lbu         $v0, 0x53($s6)
    ctx->pc = 0x4fe404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
label_4fe408:
    // 0x4fe408: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fe408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fe40c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4fe40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4fe410: 0x4610354  bgez        $v1, . + 4 + (0x354 << 2)
    ctx->pc = 0x4FE410u;
    {
        const bool branch_taken_0x4fe410 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4FE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE410u;
        // 0x4fe414: 0xa2c20053  sb          $v0, 0x53($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 83), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe410) {
            ctx->pc = 0x4FF164u;
            goto label_4ff164;
        }
    }
    ctx->pc = 0x4FE418u;
    // 0x4fe418: 0x86820ba0  lh          $v0, 0xBA0($s4)
    ctx->pc = 0x4fe418u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x4fe41c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4fe41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fe420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fe420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe424: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4fe424u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4fe428: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x4fe428u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x4fe42c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4FE42Cu;
    SET_GPR_U32(ctx, 31, 0x4FE434u);
    ctx->pc = 0x4FE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE42Cu;
    // 0x4fe430: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4FE42Cu, 0x4FE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE434u;
label_4fe434:
    // 0x4fe434: 0x92c30053  lbu         $v1, 0x53($s6)
    ctx->pc = 0x4fe434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 83)));
    // 0x4fe438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4fe438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fe43c: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x4fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x4fe440: 0xa2c30053  sb          $v1, 0x53($s6)
    ctx->pc = 0x4fe440u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fe444: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x4fe444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4fe448: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FE448u;
    {
        const bool branch_taken_0x4fe448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE448u;
        // 0x4fe44c: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe448) {
            ctx->pc = 0x4FE454u;
            goto label_4fe454;
        }
    }
    ctx->pc = 0x4FE450u;
    // 0x4fe450: 0xa2c20053  sb          $v0, 0x53($s6)
    ctx->pc = 0x4fe450u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 83), (uint8_t)GPR_U32(ctx, 2));
label_4fe454:
    // 0x4fe454: 0x92c20051  lbu         $v0, 0x51($s6)
    ctx->pc = 0x4fe454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 81)));
    // 0x4fe458: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x4fe458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x4fe45c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fe45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fe460: 0xa2c0004e  sb          $zero, 0x4E($s6)
    ctx->pc = 0x4fe460u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 78), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fe464: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4fe464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4fe468: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FE468u;
    {
        const bool branch_taken_0x4fe468 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4FE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE468u;
        // 0x4fe46c: 0xa2c20051  sb          $v0, 0x51($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 81), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe468) {
            ctx->pc = 0x4FE478u;
            goto label_4fe478;
        }
    }
    ctx->pc = 0x4FE470u;
    // 0x4fe470: 0xa2c00051  sb          $zero, 0x51($s6)
    ctx->pc = 0x4fe470u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fe474: 0xa2c00055  sb          $zero, 0x55($s6)
    ctx->pc = 0x4fe474u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 85), (uint8_t)GPR_U32(ctx, 0));
label_4fe478:
    // 0x4fe478: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4fe478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fe47c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4fe47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fe480: 0xc18baac  jal         func_62EAB0
    ctx->pc = 0x4FE480u;
    SET_GPR_U32(ctx, 31, 0x4FE488u);
    ctx->pc = 0x4FE484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE480u;
    // 0x4fe484: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EAB0u, 0x4FE480u, 0x4FE488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE488u;
label_4fe488:
    // 0x4fe488: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FE488u;
    SET_GPR_U32(ctx, 31, 0x4FE490u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FE488u, 0x4FE490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE490u;
label_4fe490:
    // 0x4fe490: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fe490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fe494: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4fe494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4fe498: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fe498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fe49c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fe49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fe4a0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fe4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fe4a4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4fe4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4fe4a8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4fe4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4fe4ac: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4fe4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe4b0: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4fe4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe4b4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4fe4b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4fe4b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe4b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe4bc: 0x0  nop
    ctx->pc = 0x4fe4bcu;
    // NOP
    // 0x4fe4c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FE4C0u;
    {
        const bool branch_taken_0x4fe4c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE4C0u;
        // 0x4fe4c4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe4c0) {
            ctx->pc = 0x4FE4CCu;
            goto label_4fe4cc;
        }
    }
    ctx->pc = 0x4FE4C8u;
    // 0x4fe4c8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4fe4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fe4cc:
    // 0x4fe4cc: 0x10600056  beqz        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x4FE4CCu;
    {
        const bool branch_taken_0x4fe4cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE4CCu;
        // 0x4fe4d0: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe4cc) {
            ctx->pc = 0x4FE628u;
            goto label_4fe628;
        }
    }
    ctx->pc = 0x4FE4D4u;
    // 0x4fe4d4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fe4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fe4d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fe4d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fe4dc: 0x0  nop
    ctx->pc = 0x4fe4dcu;
    // NOP
    // 0x4fe4e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe4e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe4e4: 0x0  nop
    ctx->pc = 0x4fe4e4u;
    // NOP
    // 0x4fe4e8: 0x45030024  bc1tl       . + 4 + (0x24 << 2)
    ctx->pc = 0x4FE4E8u;
    {
        const bool branch_taken_0x4fe4e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe4e8) {
            ctx->pc = 0x4FE4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE4E8u;
            // 0x4fe4ec: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE4F0u;
    // 0x4fe4f0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4fe4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe4f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe4f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe4f8: 0x0  nop
    ctx->pc = 0x4fe4f8u;
    // NOP
    // 0x4fe4fc: 0x4503001f  bc1tl       . + 4 + (0x1F << 2)
    ctx->pc = 0x4FE4FCu;
    {
        const bool branch_taken_0x4fe4fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe4fc) {
            ctx->pc = 0x4FE500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE4FCu;
            // 0x4fe500: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE504u;
    // 0x4fe504: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x4fe504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe508: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe50c: 0x0  nop
    ctx->pc = 0x4fe50cu;
    // NOP
    // 0x4fe510: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    ctx->pc = 0x4FE510u;
    {
        const bool branch_taken_0x4fe510 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe510) {
            ctx->pc = 0x4FE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE510u;
            // 0x4fe514: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE518u;
    // 0x4fe518: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x4fe518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe51c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe51cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe520: 0x0  nop
    ctx->pc = 0x4fe520u;
    // NOP
    // 0x4fe524: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x4FE524u;
    {
        const bool branch_taken_0x4fe524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe524) {
            ctx->pc = 0x4FE528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE524u;
            // 0x4fe528: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE52Cu;
    // 0x4fe52c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4fe52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe530: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe534: 0x0  nop
    ctx->pc = 0x4fe534u;
    // NOP
    // 0x4fe538: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4FE538u;
    {
        const bool branch_taken_0x4fe538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe538) {
            ctx->pc = 0x4FE53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE538u;
            // 0x4fe53c: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE540u;
    // 0x4fe540: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4fe540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe544: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe548: 0x0  nop
    ctx->pc = 0x4fe548u;
    // NOP
    // 0x4fe54c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4FE54Cu;
    {
        const bool branch_taken_0x4fe54c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE54Cu;
        // 0x4fe550: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe54c) {
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE554u;
    // 0x4fe554: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x4fe554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe558: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe55c: 0x0  nop
    ctx->pc = 0x4fe55cu;
    // NOP
    // 0x4fe560: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE560u;
    {
        const bool branch_taken_0x4fe560 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe560) {
            ctx->pc = 0x4FE57Cu;
            goto label_4fe57c;
        }
    }
    ctx->pc = 0x4FE568u;
    // 0x4fe568: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x4fe568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe56c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe56cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe570: 0x0  nop
    ctx->pc = 0x4fe570u;
    // NOP
    // 0x4fe574: 0x45020031  bc1fl       . + 4 + (0x31 << 2)
    ctx->pc = 0x4FE574u;
    {
        const bool branch_taken_0x4fe574 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe574) {
            ctx->pc = 0x4FE578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE574u;
            // 0x4fe578: 0xa2c0004e  sb          $zero, 0x4E($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 78), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE63Cu;
            goto label_4fe63c;
        }
    }
    ctx->pc = 0x4FE57Cu;
label_4fe57c:
    // 0x4fe57c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe580: 0xa6c30038  sh          $v1, 0x38($s6)
    ctx->pc = 0x4fe580u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x4fe584: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe588: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x4fe588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x4fe58c: 0xc13f0f0  jal         func_4FC3C0
    ctx->pc = 0x4FE58Cu;
    SET_GPR_U32(ctx, 31, 0x4FE594u);
    ctx->pc = 0x4FE590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE58Cu;
    // 0x4fe590: 0xa2c2004e  sb          $v0, 0x4E($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 78), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FC3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FC3C0u, 0x4FE58Cu, 0x4FE594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE594u;
label_4fe594:
    // 0x4fe594: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FE594u;
    SET_GPR_U32(ctx, 31, 0x4FE59Cu);
    ctx->pc = 0x4FE598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE594u;
    // 0x4fe598: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FE594u, 0x4FE59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE59Cu;
label_4fe59c:
    // 0x4fe59c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fe59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fe5a0: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x4fe5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x4fe5a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fe5a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fe5a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fe5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fe5ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fe5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fe5b0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4fe5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4fe5b4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4fe5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4fe5b8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4fe5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe5bc: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4fe5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe5c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4fe5c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4fe5c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe5c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe5c8: 0x0  nop
    ctx->pc = 0x4fe5c8u;
    // NOP
    // 0x4fe5cc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FE5CCu;
    {
        const bool branch_taken_0x4fe5cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE5CCu;
        // 0x4fe5d0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe5cc) {
            ctx->pc = 0x4FE5D8u;
            goto label_4fe5d8;
        }
    }
    ctx->pc = 0x4FE5D4u;
    // 0x4fe5d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4fe5d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fe5d8:
    // 0x4fe5d8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FE5D8u;
    {
        const bool branch_taken_0x4fe5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE5D8u;
        // 0x4fe5dc: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe5d8) {
            ctx->pc = 0x4FE63Cu;
            goto label_4fe63c;
        }
    }
    ctx->pc = 0x4FE5E0u;
    // 0x4fe5e0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4fe5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4fe5e4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4fe5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4fe5e8: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x4fe5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fe5ec: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x4fe5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe5f0: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x4fe5f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x4fe5f4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4fe5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4fe5f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fe5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fe5fc: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4fe5fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4fe600: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x4fe600u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x4fe604: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4fe604u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4fe608: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x4fe608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x4fe60c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4FE60Cu;
    {
        const bool branch_taken_0x4fe60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE60Cu;
        // 0x4fe610: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe60c) {
            ctx->pc = 0x4FE63Cu;
            goto label_4fe63c;
        }
    }
    ctx->pc = 0x4FE614u;
label_4fe614:
    // 0x4fe614: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FE614u;
    SET_GPR_U32(ctx, 31, 0x4FE61Cu);
    ctx->pc = 0x4FE618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE614u;
    // 0x4fe618: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FE614u, 0x4FE61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE61Cu;
label_4fe61c:
    // 0x4fe61c: 0xaec2001c  sw          $v0, 0x1C($s6)
    ctx->pc = 0x4fe61cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 2));
    // 0x4fe620: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x4FE620u;
    {
        const bool branch_taken_0x4fe620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE620u;
        // 0x4fe624: 0xa2d50052  sb          $s5, 0x52($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 82), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe620) {
            ctx->pc = 0x4FE8F4u;
            goto label_4fe8f4;
        }
    }
    ctx->pc = 0x4FE628u;
label_4fe628:
    // 0x4fe628: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4fe628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4fe62c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x4fe62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4fe630: 0x2463b6b8  addiu       $v1, $v1, -0x4948
    ctx->pc = 0x4fe630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948536));
    // 0x4fe634: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x4fe634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x4fe638: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x4fe638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
label_4fe63c:
    // 0x4fe63c: 0x92c3004e  lbu         $v1, 0x4E($s6)
    ctx->pc = 0x4fe63cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 78)));
    // 0x4fe640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fe640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe644: 0x5462006e  bnel        $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x4FE644u;
    {
        const bool branch_taken_0x4fe644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fe644) {
            ctx->pc = 0x4FE648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE644u;
            // 0x4fe648: 0x82c20054  lb          $v0, 0x54($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE800u;
            goto label_4fe800;
        }
    }
    ctx->pc = 0x4FE64Cu;
    // 0x4fe64c: 0xc6c00030  lwc1        $f0, 0x30($s6)
    ctx->pc = 0x4fe64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe650: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4fe650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4fe654: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4fe654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4fe658: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fe658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fe65c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4fe65cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe660: 0xaec2002c  sw          $v0, 0x2C($s6)
    ctx->pc = 0x4fe660u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 2));
    // 0x4fe664: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fe664u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe668: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4fe668u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4fe66c: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x4fe66cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x4fe670: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fe670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fe674: 0xe6c00030  swc1        $f0, 0x30($s6)
    ctx->pc = 0x4fe674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 48), bits); }
    // 0x4fe678: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4fe678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe67c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4fe67cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fe680: 0x8fb700ac  lw          $s7, 0xAC($sp)
    ctx->pc = 0x4fe680u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x4fe684: 0x0  nop
    ctx->pc = 0x4fe684u;
    // NOP
label_4fe688:
    // 0x4fe688: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x4fe688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe68c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4fe68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4fe690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe694: 0x0  nop
    ctx->pc = 0x4fe694u;
    // NOP
    // 0x4fe698: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fe698u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe69c: 0x0  nop
    ctx->pc = 0x4fe69cu;
    // NOP
    // 0x4fe6a0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE6A0u;
    {
        const bool branch_taken_0x4fe6a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE6A0u;
        // 0x4fe6a4: 0x8fa300a0  lw          $v1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe6a0) {
            ctx->pc = 0x4FE6BCu;
            goto label_4fe6bc;
        }
    }
    ctx->pc = 0x4FE6A8u;
    // 0x4fe6a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4fe6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fe6ac: 0xa2c20054  sb          $v0, 0x54($s6)
    ctx->pc = 0x4fe6acu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fe6b0: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x4fe6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x4fe6b4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x4fe6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x4fe6b8: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x4fe6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4fe6bc:
    // 0x4fe6bc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4fe6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4fe6c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe6c4: 0x0  nop
    ctx->pc = 0x4fe6c4u;
    // NOP
    // 0x4fe6c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fe6c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe6cc: 0x0  nop
    ctx->pc = 0x4fe6ccu;
    // NOP
    // 0x4fe6d0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4FE6D0u;
    {
        const bool branch_taken_0x4fe6d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE6D0u;
        // 0x4fe6d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe6d0) {
            ctx->pc = 0x4FE714u;
            goto label_4fe714;
        }
    }
    ctx->pc = 0x4FE6D8u;
    // 0x4fe6d8: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4fe6d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fe6dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fe6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe6e0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4fe6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4fe6e4: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4fe6e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4fe6e8: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4FE6E8u;
    SET_GPR_U32(ctx, 31, 0x4FE6F0u);
    ctx->pc = 0x4FE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE6E8u;
    // 0x4fe6ec: 0x27a800a4  addiu       $t0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4FE6E8u, 0x4FE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE6F0u;
label_4fe6f0:
    // 0x4fe6f0: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x4fe6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe6f4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4fe6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4fe6f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fe6f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fe6fc: 0x0  nop
    ctx->pc = 0x4fe6fcu;
    // NOP
    // 0x4fe700: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fe700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe704: 0x0  nop
    ctx->pc = 0x4fe704u;
    // NOP
    // 0x4fe708: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FE708u;
    {
        const bool branch_taken_0x4fe708 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE708u;
        // 0x4fe70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe708) {
            ctx->pc = 0x4FE714u;
            goto label_4fe714;
        }
    }
    ctx->pc = 0x4FE710u;
    // 0x4fe710: 0xa2c20055  sb          $v0, 0x55($s6)
    ctx->pc = 0x4fe710u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 85), (uint8_t)GPR_U32(ctx, 2));
label_4fe714:
    // 0x4fe714: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x4fe714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4fe718: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x4fe718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe71c: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4fe71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fe720: 0x46001880  add.s       $f2, $f3, $f0
    ctx->pc = 0x4fe720u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4fe724: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4fe724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe728: 0x0  nop
    ctx->pc = 0x4fe728u;
    // NOP
    // 0x4fe72c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4FE72Cu;
    {
        const bool branch_taken_0x4fe72c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe72c) {
            ctx->pc = 0x4FE744u;
            goto label_4fe744;
        }
    }
    ctx->pc = 0x4FE734u;
    // 0x4fe734: 0xe6c20030  swc1        $f2, 0x30($s6)
    ctx->pc = 0x4fe734u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 48), bits); }
    // 0x4fe738: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x4fe738u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe73c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4FE73Cu;
    {
        const bool branch_taken_0x4fe73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE73Cu;
        // 0x4fe740: 0xaed30028  sw          $s3, 0x28($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe73c) {
            ctx->pc = 0x4FE778u;
            goto label_4fe778;
        }
    }
    ctx->pc = 0x4FE744u;
label_4fe744:
    // 0x4fe744: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x4fe744u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe748: 0x0  nop
    ctx->pc = 0x4fe748u;
    // NOP
    // 0x4fe74c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4FE74Cu;
    {
        const bool branch_taken_0x4fe74c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE74Cu;
        // 0x4fe750: 0x1e1080  sll         $v0, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe74c) {
            ctx->pc = 0x4FE778u;
            goto label_4fe778;
        }
    }
    ctx->pc = 0x4FE754u;
    // 0x4fe754: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x4fe754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x4fe758: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x4fe758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x4fe75c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4fe75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fe760: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4fe760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe764: 0x0  nop
    ctx->pc = 0x4fe764u;
    // NOP
    // 0x4fe768: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4FE768u;
    {
        const bool branch_taken_0x4fe768 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fe768) {
            ctx->pc = 0x4FE778u;
            goto label_4fe778;
        }
    }
    ctx->pc = 0x4FE770u;
    // 0x4fe770: 0xaed30028  sw          $s3, 0x28($s6)
    ctx->pc = 0x4fe770u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 19));
    // 0x4fe774: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x4fe774u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4fe778:
    // 0x4fe778: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x4fe778u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe77c: 0x0  nop
    ctx->pc = 0x4fe77cu;
    // NOP
    // 0x4fe780: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4FE780u;
    {
        const bool branch_taken_0x4fe780 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE780u;
        // 0x4fe784: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe780) {
            ctx->pc = 0x4FE7E4u;
            goto label_4fe7e4;
        }
    }
    ctx->pc = 0x4FE788u;
    // 0x4fe788: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x4fe788u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fe78c: 0x0  nop
    ctx->pc = 0x4fe78cu;
    // NOP
    // 0x4fe790: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4FE790u;
    {
        const bool branch_taken_0x4fe790 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE790u;
        // 0x4fe794: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe790) {
            ctx->pc = 0x4FE7D8u;
            goto label_4fe7d8;
        }
    }
    ctx->pc = 0x4FE798u;
    // 0x4fe798: 0x92820b2f  lbu         $v0, 0xB2F($s4)
    ctx->pc = 0x4fe798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2863)));
    // 0x4fe79c: 0x3c100020  lui         $s0, 0x20
    ctx->pc = 0x4fe79cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
    // 0x4fe7a0: 0x8ec5002c  lw          $a1, 0x2C($s6)
    ctx->pc = 0x4fe7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x4fe7a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4fe7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4fe7a8: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x4fe7a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x4fe7ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FE7ACu;
    SET_GPR_U32(ctx, 31, 0x4FE7B4u);
    ctx->pc = 0x4FE7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE7ACu;
    // 0x4fe7b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FE7ACu, 0x4FE7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE7B4u;
label_4fe7b4:
    // 0x4fe7b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4fe7b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe7b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fe7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe7bc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FE7BCu;
    SET_GPR_U32(ctx, 31, 0x4FE7C4u);
    ctx->pc = 0x4FE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE7BCu;
    // 0x4fe7c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FE7BCu, 0x4FE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE7C4u;
label_4fe7c4:
    // 0x4fe7c4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4fe7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4fe7c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FE7C8u;
    {
        const bool branch_taken_0x4fe7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe7c8) {
            ctx->pc = 0x4FE7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE7C8u;
            // 0x4fe7cc: 0xaed3002c  sw          $s3, 0x2C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE7E0u;
            goto label_4fe7e0;
        }
    }
    ctx->pc = 0x4FE7D0u;
    // 0x4fe7d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FE7D0u;
    {
        const bool branch_taken_0x4fe7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE7D0u;
        // 0x4fe7d4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe7d0) {
            ctx->pc = 0x4FE7E4u;
            goto label_4fe7e4;
        }
    }
    ctx->pc = 0x4FE7D8u;
label_4fe7d8:
    // 0x4fe7d8: 0xaed3002c  sw          $s3, 0x2C($s6)
    ctx->pc = 0x4fe7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 19));
    // 0x4fe7dc: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x4fe7dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_4fe7e0:
    // 0x4fe7e0: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4fe7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_4fe7e4:
    // 0x4fe7e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4fe7e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4fe7e8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x4fe7e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fe7ec: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x4fe7ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x4fe7f0: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x4fe7f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x4fe7f4: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x4FE7F4u;
    {
        const bool branch_taken_0x4fe7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE7F4u;
        // 0x4fe7f8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe7f4) {
            ctx->pc = 0x4FE688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fe688;
        }
    }
    ctx->pc = 0x4FE7FCu;
    // 0x4fe7fc: 0x82c20054  lb          $v0, 0x54($s6)
    ctx->pc = 0x4fe7fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 84)));
label_4fe800:
    // 0x4fe800: 0x4410256  bgez        $v0, . + 4 + (0x256 << 2)
    ctx->pc = 0x4FE800u;
    {
        const bool branch_taken_0x4fe800 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4FE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE800u;
        // 0x4fe804: 0x92c30054  lbu         $v1, 0x54($s6) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe800) {
            ctx->pc = 0x4FF15Cu;
            goto label_4ff15c;
        }
    }
    ctx->pc = 0x4FE808u;
    // 0x4fe808: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FE808u;
    SET_GPR_U32(ctx, 31, 0x4FE810u);
    ctx->pc = 0x4FE80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE808u;
    // 0x4fe80c: 0x8f979e04  lw          $s7, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FE808u, 0x4FE810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE810u;
label_4fe810:
    // 0x4fe810: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FE810u;
    {
        const bool branch_taken_0x4fe810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE810u;
        // 0x4fe814: 0x26c5003f  addiu       $a1, $s6, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe810) {
            ctx->pc = 0x4FE834u;
            goto label_4fe834;
        }
    }
    ctx->pc = 0x4FE818u;
    // 0x4fe818: 0x92c20056  lbu         $v0, 0x56($s6)
    ctx->pc = 0x4fe818u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 86)));
    // 0x4fe81c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE81Cu;
    {
        const bool branch_taken_0x4fe81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fe81c) {
            ctx->pc = 0x4FE820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE81Cu;
            // 0x4fe820: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE838u;
            goto label_4fe838;
        }
    }
    ctx->pc = 0x4FE824u;
    // 0x4fe824: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe828: 0xc13f39a  jal         func_4FCE68
    ctx->pc = 0x4FE828u;
    SET_GPR_U32(ctx, 31, 0x4FE830u);
    ctx->pc = 0x4FE82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE828u;
    // 0x4fe82c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FCE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FCE68u, 0x4FE828u, 0x4FE830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE830u;
label_4fe830:
    // 0x4fe830: 0x26c5003f  addiu       $a1, $s6, 0x3F
    ctx->pc = 0x4fe830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 63));
label_4fe834:
    // 0x4fe834: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x4fe834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_4fe838:
    // 0x4fe838: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x4fe838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x4fe83c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fe83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe840: 0xafa600c4  sw          $a2, 0xC4($sp)
    ctx->pc = 0x4fe840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 6));
    // 0x4fe844: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fe844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe848: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4fe848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe84c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4fe84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4fe850:
    // 0x4fe850: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4fe850u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fe854: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4fe854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe858: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x4fe858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x4fe85c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FE85Cu;
    SET_GPR_U32(ctx, 31, 0x4FE864u);
    ctx->pc = 0x4FE860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE85Cu;
    // 0x4fe860: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FE85Cu, 0x4FE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE864u;
label_4fe864:
    // 0x4fe864: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x4fe864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x4fe868: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4fe868u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4fe86c: 0xf51821  addu        $v1, $a3, $s5
    ctx->pc = 0x4fe86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x4fe870: 0x10920003  beq         $a0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FE870u;
    {
        const bool branch_taken_0x4fe870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x4FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE870u;
        // 0x4fe874: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe870) {
            ctx->pc = 0x4FE880u;
            goto label_4fe880;
        }
    }
    ctx->pc = 0x4FE878u;
    // 0x4fe878: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4fe878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4fe87c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x4fe87cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_4fe880:
    // 0x4fe880: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4fe880u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4fe884: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x4fe884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fe888: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x4FE888u;
    {
        const bool branch_taken_0x4fe888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE888u;
        // 0x4fe88c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe888) {
            ctx->pc = 0x4FE850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fe850;
        }
    }
    ctx->pc = 0x4FE890u;
    // 0x4fe890: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4fe890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe894: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4FE894u;
    SET_GPR_U32(ctx, 31, 0x4FE89Cu);
    ctx->pc = 0x4FE898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE894u;
    // 0x4fe898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4FE894u, 0x4FE89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE89Cu;
label_4fe89c:
    // 0x4fe89c: 0x8ec3001c  lw          $v1, 0x1C($s6)
    ctx->pc = 0x4fe89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x4fe8a0: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FE8A0u;
    {
        const bool branch_taken_0x4fe8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE8A0u;
        // 0x4fe8a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe8a0) {
            ctx->pc = 0x4FE900u;
            goto label_4fe900;
        }
    }
    ctx->pc = 0x4FE8A8u;
    // 0x4fe8a8: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x4fe8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x4fe8ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fe8acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe8b0: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x4fe8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x4fe8b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4fe8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fe8b8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4fe8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fe8bc: 0x0  nop
    ctx->pc = 0x4fe8bcu;
    // NOP
label_4fe8c0:
    // 0x4fe8c0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4fe8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4fe8c4: 0x54470001  bnel        $v0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FE8C4u;
    {
        const bool branch_taken_0x4fe8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x4fe8c4) {
            ctx->pc = 0x4FE8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE8C4u;
            // 0x4fe8c8: 0x2228823  subu        $s1, $s1, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE8CCu;
            goto label_4fe8cc;
        }
    }
    ctx->pc = 0x4FE8CCu;
label_4fe8cc:
    // 0x4fe8cc: 0x6230006  bgezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FE8CCu;
    {
        const bool branch_taken_0x4fe8cc = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x4fe8cc) {
            ctx->pc = 0x4FE8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE8CCu;
            // 0x4fe8d0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE8E8u;
            goto label_4fe8e8;
        }
    }
    ctx->pc = 0x4FE8D4u;
    // 0x4fe8d4: 0xb51821  addu        $v1, $a1, $s5
    ctx->pc = 0x4fe8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x4fe8d8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fe8d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fe8dc: 0x5446ff4d  bnel        $v0, $a2, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x4FE8DCu;
    {
        const bool branch_taken_0x4fe8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x4fe8dc) {
            ctx->pc = 0x4FE8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE8DCu;
            // 0x4fe8e0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE614u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fe614;
        }
    }
    ctx->pc = 0x4FE8E4u;
    // 0x4fe8e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4fe8e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_4fe8e8:
    // 0x4fe8e8: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x4fe8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fe8ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4FE8ECu;
    {
        const bool branch_taken_0x4fe8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE8ECu;
        // 0x4fe8f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe8ec) {
            ctx->pc = 0x4FE8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fe8c0;
        }
    }
    ctx->pc = 0x4FE8F4u;
label_4fe8f4:
    // 0x4fe8f4: 0x8ec2001c  lw          $v0, 0x1C($s6)
    ctx->pc = 0x4fe8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x4fe8f8: 0x104001ee  beqz        $v0, . + 4 + (0x1EE << 2)
    ctx->pc = 0x4FE8F8u;
    {
        const bool branch_taken_0x4fe8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fe8f8) {
            ctx->pc = 0x4FF0B4u;
            goto label_4ff0b4;
        }
    }
    ctx->pc = 0x4FE900u;
label_4fe900:
    // 0x4fe900: 0x26de003a  addiu       $fp, $s6, 0x3A
    ctx->pc = 0x4fe900u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 58));
    // 0x4fe904: 0x8fb200bc  lw          $s2, 0xBC($sp)
    ctx->pc = 0x4fe904u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x4fe908: 0x8fb100c4  lw          $s1, 0xC4($sp)
    ctx->pc = 0x4fe908u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x4fe90c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fe90cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe910: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x4fe910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe914: 0x0  nop
    ctx->pc = 0x4fe914u;
    // NOP
label_4fe918:
    // 0x4fe918: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4fe918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4fe91c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4fe91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fe920: 0x50430017  beql        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FE920u;
    {
        const bool branch_taken_0x4fe920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fe920) {
            ctx->pc = 0x4FE924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE920u;
            // 0x4fe924: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FE980u;
            goto label_4fe980;
        }
    }
    ctx->pc = 0x4FE928u;
    // 0x4fe928: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4fe928u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4fe92c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FE92Cu;
    {
        const bool branch_taken_0x4fe92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE92Cu;
        // 0x4fe930: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe92c) {
            ctx->pc = 0x4FE97Cu;
            goto label_4fe97c;
        }
    }
    ctx->pc = 0x4FE934u;
    // 0x4fe934: 0x10440012  beq         $v0, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FE934u;
    {
        const bool branch_taken_0x4fe934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE934u;
        // 0x4fe938: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe934) {
            ctx->pc = 0x4FE980u;
            goto label_4fe980;
        }
    }
    ctx->pc = 0x4FE93Cu;
    // 0x4fe93c: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4fe93cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fe940: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FE940u;
    SET_GPR_U32(ctx, 31, 0x4FE948u);
    ctx->pc = 0x4FE944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE940u;
    // 0x4fe944: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FE940u, 0x4FE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE948u;
label_4fe948:
    // 0x4fe948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fe948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe94c: 0x92470000  lbu         $a3, 0x0($s2)
    ctx->pc = 0x4fe94cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4fe950: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fe950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe954: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fe954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe958: 0xc13f2de  jal         func_4FCB78
    ctx->pc = 0x4FE958u;
    SET_GPR_U32(ctx, 31, 0x4FE960u);
    ctx->pc = 0x4FE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE958u;
    // 0x4fe95c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FCB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FCB78u, 0x4FE958u, 0x4FE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE960u;
label_4fe960:
    // 0x4fe960: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x4fe960u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fe964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fe964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe968: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4fe968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fe96c: 0xc13f336  jal         func_4FCCD8
    ctx->pc = 0x4FE96Cu;
    SET_GPR_U32(ctx, 31, 0x4FE974u);
    ctx->pc = 0x4FE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE96Cu;
    // 0x4fe970: 0x32a600ff  andi        $a2, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FCCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FCCD8u, 0x4FE96Cu, 0x4FE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE974u;
label_4fe974:
    // 0x4fe974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FE974u;
    {
        const bool branch_taken_0x4fe974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE974u;
        // 0x4fe978: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe974) {
            ctx->pc = 0x4FE988u;
            goto label_4fe988;
        }
    }
    ctx->pc = 0x4FE97Cu;
label_4fe97c:
    // 0x4fe97c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4fe97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4fe980:
    // 0x4fe980: 0xa2650000  sb          $a1, 0x0($s3)
    ctx->pc = 0x4fe980u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x4fe984: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4fe984u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_4fe988:
    // 0x4fe988: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4fe988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4fe98c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4fe98cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4fe990: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x4fe990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fe994: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x4FE994u;
    {
        const bool branch_taken_0x4fe994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE994u;
        // 0x4fe998: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe994) {
            ctx->pc = 0x4FE918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fe918;
        }
    }
    ctx->pc = 0x4FE99Cu;
    // 0x4fe99c: 0x8ec4001c  lw          $a0, 0x1C($s6)
    ctx->pc = 0x4fe99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x4fe9a0: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4FE9A0u;
    SET_GPR_U32(ctx, 31, 0x4FE9A8u);
    ctx->pc = 0x4FE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE9A0u;
    // 0x4fe9a4: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4FE9A0u, 0x4FE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE9A8u;
label_4fe9a8:
    // 0x4fe9a8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4FE9A8u;
    {
        const bool branch_taken_0x4fe9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE9A8u;
        // 0x4fe9ac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe9a8) {
            ctx->pc = 0x4FEA20u;
            goto label_4fea20;
        }
    }
    ctx->pc = 0x4FE9B0u;
    // 0x4fe9b0: 0x8ec6001c  lw          $a2, 0x1C($s6)
    ctx->pc = 0x4fe9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x4fe9b4: 0x8cc3031c  lw          $v1, 0x31C($a2)
    ctx->pc = 0x4fe9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x4fe9b8: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x4fe9b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4fe9bc: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FE9BCu;
    {
        const bool branch_taken_0x4fe9bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE9BCu;
        // 0x4fe9c0: 0x26c20049  addiu       $v0, $s6, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe9bc) {
            ctx->pc = 0x4FEA24u;
            goto label_4fea24;
        }
    }
    ctx->pc = 0x4FE9C4u;
    // 0x4fe9c4: 0x82c20052  lb          $v0, 0x52($s6)
    ctx->pc = 0x4fe9c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 82)));
    // 0x4fe9c8: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4fe9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4fe9cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fe9ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fe9d0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x4fe9d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fe9d4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FE9D4u;
    {
        const bool branch_taken_0x4fe9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE9D4u;
        // 0x4fe9d8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe9d4) {
            ctx->pc = 0x4FEA20u;
            goto label_4fea20;
        }
    }
    ctx->pc = 0x4FE9DCu;
    // 0x4fe9dc: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4fe9dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fe9e0: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FE9E0u;
    SET_GPR_U32(ctx, 31, 0x4FE9E8u);
    ctx->pc = 0x4FE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE9E0u;
    // 0x4fe9e4: 0xafa600b0  sw          $a2, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FE9E0u, 0x4FE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE9E8u;
label_4fe9e8:
    // 0x4fe9e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FE9E8u;
    {
        const bool branch_taken_0x4fe9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FE9E8u;
        // 0x4fe9ec: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fe9e8) {
            ctx->pc = 0x4FEA14u;
            goto label_4fea14;
        }
    }
    ctx->pc = 0x4FE9F0u;
    // 0x4fe9f0: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4FE9F0u;
    SET_GPR_U32(ctx, 31, 0x4FE9F8u);
    ctx->pc = 0x4FE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FE9F0u;
    // 0x4fe9f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4FE9F0u, 0x4FE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FE9F8u;
label_4fe9f8:
    // 0x4fe9f8: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x4fe9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fe9fc: 0x54c200aa  bnel        $a2, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x4FE9FCu;
    {
        const bool branch_taken_0x4fe9fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fe9fc) {
            ctx->pc = 0x4FEA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FE9FCu;
            // 0x4fea00: 0xc6c10030  lwc1        $f1, 0x30($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FECA8u;
            goto label_4feca8;
        }
    }
    ctx->pc = 0x4FEA04u;
    // 0x4fea04: 0xc18c978  jal         func_6325E0
    ctx->pc = 0x4FEA04u;
    SET_GPR_U32(ctx, 31, 0x4FEA0Cu);
    ctx->pc = 0x4FEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEA04u;
    // 0x4fea08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6325E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6325E0u, 0x4FEA04u, 0x4FEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEA0Cu;
label_4fea0c:
    // 0x4fea0c: 0x504000a6  beql        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x4FEA0Cu;
    {
        const bool branch_taken_0x4fea0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fea0c) {
            ctx->pc = 0x4FEA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEA0Cu;
            // 0x4fea10: 0xc6c10030  lwc1        $f1, 0x30($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FECA8u;
            goto label_4feca8;
        }
    }
    ctx->pc = 0x4FEA14u;
label_4fea14:
    // 0x4fea14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4fea14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fea18: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x4FEA18u;
    {
        const bool branch_taken_0x4fea18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEA18u;
        // 0x4fea1c: 0xafa700b4  sw          $a3, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fea18) {
            ctx->pc = 0x4FECA4u;
            goto label_4feca4;
        }
    }
    ctx->pc = 0x4FEA20u;
label_4fea20:
    // 0x4fea20: 0x26c20049  addiu       $v0, $s6, 0x49
    ctx->pc = 0x4fea20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 73));
label_4fea24:
    // 0x4fea24: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x4fea24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fea28: 0x8fb100bc  lw          $s1, 0xBC($sp)
    ctx->pc = 0x4fea28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x4fea2c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4fea2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fea30: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x4fea30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x4fea34: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fea34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fea38: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x4fea38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x4fea3c: 0x8fb300c4  lw          $s3, 0xC4($sp)
    ctx->pc = 0x4fea3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_4fea40:
    // 0x4fea40: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x4fea40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4fea44: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4fea44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fea48: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x4fea48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4fea4c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x4fea4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fea50: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4FEA50u;
    {
        const bool branch_taken_0x4fea50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEA50u;
        // 0x4fea54: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fea50) {
            ctx->pc = 0x4FEB30u;
            goto label_4feb30;
        }
    }
    ctx->pc = 0x4FEA58u;
    // 0x4fea58: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fea58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fea5c: 0x5040008c  beql        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x4FEA5Cu;
    {
        const bool branch_taken_0x4fea5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fea5c) {
            ctx->pc = 0x4FEA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEA5Cu;
            // 0x4fea60: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEC90u;
            goto label_4fec90;
        }
    }
    ctx->pc = 0x4FEA64u;
    // 0x4fea64: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4fea64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fea68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FEA68u;
    SET_GPR_U32(ctx, 31, 0x4FEA70u);
    ctx->pc = 0x4FEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEA68u;
    // 0x4fea6c: 0x92650000  lbu         $a1, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FEA68u, 0x4FEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEA70u;
label_4fea70:
    // 0x4fea70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fea70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fea74: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4FEA74u;
    SET_GPR_U32(ctx, 31, 0x4FEA7Cu);
    ctx->pc = 0x4FEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEA74u;
    // 0x4fea78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4FEA74u, 0x4FEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEA7Cu;
label_4fea7c:
    // 0x4fea7c: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x4FEA7Cu;
    {
        const bool branch_taken_0x4fea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fea7c) {
            ctx->pc = 0x4FEA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEA7Cu;
            // 0x4fea80: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEB30u;
            goto label_4feb30;
        }
    }
    ctx->pc = 0x4FEA84u;
    // 0x4fea84: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4fea84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fea88: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x4fea88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4fea8c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fea8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fea90: 0x5044000d  beql        $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FEA90u;
    {
        const bool branch_taken_0x4fea90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4fea90) {
            ctx->pc = 0x4FEA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEA90u;
            // 0x4fea94: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEAC8u;
            goto label_4feac8;
        }
    }
    ctx->pc = 0x4FEA98u;
    // 0x4fea98: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x4fea98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4fea9c: 0x5044000a  beql        $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FEA9Cu;
    {
        const bool branch_taken_0x4fea9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4fea9c) {
            ctx->pc = 0x4FEAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEA9Cu;
            // 0x4feaa0: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEAC8u;
            goto label_4feac8;
        }
    }
    ctx->pc = 0x4FEAA4u;
    // 0x4feaa4: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4feaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4feaa8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4feaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4feaac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4feaacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4feab0: 0x0  nop
    ctx->pc = 0x4feab0u;
    // NOP
    // 0x4feab4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4feab4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4feab8: 0x0  nop
    ctx->pc = 0x4feab8u;
    // NOP
    // 0x4feabc: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x4FEABCu;
    {
        const bool branch_taken_0x4feabc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4feabc) {
            ctx->pc = 0x4FEAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEABCu;
            // 0x4feac0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEB30u;
            goto label_4feb30;
        }
    }
    ctx->pc = 0x4FEAC4u;
    // 0x4feac4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4feac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4feac8:
    // 0x4feac8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4feac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4feacc: 0x10440017  beq         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FEACCu;
    {
        const bool branch_taken_0x4feacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEACCu;
        // 0x4fead0: 0x8fa500b8  lw          $a1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feacc) {
            ctx->pc = 0x4FEB2Cu;
            goto label_4feb2c;
        }
    }
    ctx->pc = 0x4FEAD4u;
    // 0x4fead4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fead4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fead8: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x4fead8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4feadc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FEADCu;
    {
        const bool branch_taken_0x4feadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4feadc) {
            ctx->pc = 0x4FEAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEADCu;
            // 0x4feae0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEB30u;
            goto label_4feb30;
        }
    }
    ctx->pc = 0x4FEAE4u;
    // 0x4feae4: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4feae4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4feae8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4feae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feaec: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x4feaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x4feaf0: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FEAF0u;
    SET_GPR_U32(ctx, 31, 0x4FEAF8u);
    ctx->pc = 0x4FEAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEAF0u;
    // 0x4feaf4: 0xafb000b0  sw          $s0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FEAF0u, 0x4FEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEAF8u;
label_4feaf8:
    // 0x4feaf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FEAF8u;
    {
        const bool branch_taken_0x4feaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEAF8u;
        // 0x4feafc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feaf8) {
            ctx->pc = 0x4FEB28u;
            goto label_4feb28;
        }
    }
    ctx->pc = 0x4FEB00u;
    // 0x4feb00: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4feb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feb04: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4FEB04u;
    SET_GPR_U32(ctx, 31, 0x4FEB0Cu);
    ctx->pc = 0x4FEB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEB04u;
    // 0x4feb08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4FEB04u, 0x4FEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEB0Cu;
label_4feb0c:
    // 0x4feb0c: 0x8fb000b0  lw          $s0, 0xB0($sp)
    ctx->pc = 0x4feb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4feb10: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FEB10u;
    {
        const bool branch_taken_0x4feb10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4feb10) {
            ctx->pc = 0x4FEB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEB10u;
            // 0x4feb14: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEB30u;
            goto label_4feb30;
        }
    }
    ctx->pc = 0x4FEB18u;
    // 0x4feb18: 0xc18c978  jal         func_6325E0
    ctx->pc = 0x4FEB18u;
    SET_GPR_U32(ctx, 31, 0x4FEB20u);
    ctx->pc = 0x4FEB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEB18u;
    // 0x4feb1c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6325E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6325E0u, 0x4FEB18u, 0x4FEB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEB20u;
label_4feb20:
    // 0x4feb20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FEB20u;
    {
        const bool branch_taken_0x4feb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEB20u;
        // 0x4feb24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feb20) {
            ctx->pc = 0x4FEB2Cu;
            goto label_4feb2c;
        }
    }
    ctx->pc = 0x4FEB28u;
label_4feb28:
    // 0x4feb28: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x4feb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
label_4feb2c:
    // 0x4feb2c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4feb2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4feb30:
    // 0x4feb30: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4feb30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4feb34: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4FEB34u;
    {
        const bool branch_taken_0x4feb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEB34u;
        // 0x4feb38: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feb34) {
            ctx->pc = 0x4FEC8Cu;
            goto label_4fec8c;
        }
    }
    ctx->pc = 0x4FEB3Cu;
    // 0x4feb3c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4feb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4feb40: 0x10470052  beq         $v0, $a3, . + 4 + (0x52 << 2)
    ctx->pc = 0x4FEB40u;
    {
        const bool branch_taken_0x4feb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x4FEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEB40u;
        // 0x4feb44: 0x3c2102b  sltu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feb40) {
            ctx->pc = 0x4FEC8Cu;
            goto label_4fec8c;
        }
    }
    ctx->pc = 0x4FEB48u;
    // 0x4feb48: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4FEB48u;
    {
        const bool branch_taken_0x4feb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEB48u;
        // 0x4feb4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feb48) {
            ctx->pc = 0x4FEC8Cu;
            goto label_4fec8c;
        }
    }
    ctx->pc = 0x4FEB50u;
    // 0x4feb50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4feb50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4feb54: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4feb54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4feb58: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x4feb58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4feb5c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x4feb5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x4feb60: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FEB60u;
    SET_GPR_U32(ctx, 31, 0x4FEB68u);
    ctx->pc = 0x4FEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEB60u;
    // 0x4feb64: 0x92650000  lbu         $a1, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FEB60u, 0x4FEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEB68u;
label_4feb68:
    // 0x4feb68: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4FEB68u;
    SET_GPR_U32(ctx, 31, 0x4FEB70u);
    ctx->pc = 0x4FEB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEB68u;
    // 0x4feb6c: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4FEB68u, 0x4FEB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEB70u;
label_4feb70:
    // 0x4feb70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4feb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4feb74: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FEB74u;
    {
        const bool branch_taken_0x4feb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEB74u;
        // 0x4feb78: 0x8fa600a8  lw          $a2, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feb74) {
            ctx->pc = 0x4FEB90u;
            goto label_4feb90;
        }
    }
    ctx->pc = 0x4FEB7Cu;
    // 0x4feb7c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4FEB7Cu;
    SET_GPR_U32(ctx, 31, 0x4FEB84u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4FEB7Cu, 0x4FEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEB84u;
label_4feb84:
    // 0x4feb84: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FEB84u;
    {
        const bool branch_taken_0x4feb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4feb84) {
            ctx->pc = 0x4FEB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEB84u;
            // 0x4feb88: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEBECu;
            goto label_4febec;
        }
    }
    ctx->pc = 0x4FEB8Cu;
    // 0x4feb8c: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x4feb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_4feb90:
    // 0x4feb90: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x4feb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4feb94: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4feb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feb98: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x4feb98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4feb9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4feb9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feba0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4feba0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feba4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4feba4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feba8: 0xc18abaa  jal         func_62AEA8
    ctx->pc = 0x4FEBA8u;
    SET_GPR_U32(ctx, 31, 0x4FEBB0u);
    ctx->pc = 0x4FEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEBA8u;
    // 0x4febac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62AEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AEA8u, 0x4FEBA8u, 0x4FEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEBB0u;
label_4febb0:
    // 0x4febb0: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x4febb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4febb4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4febb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4febb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4febb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4febbc: 0x0  nop
    ctx->pc = 0x4febbcu;
    // NOP
    // 0x4febc0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4FEBC0u;
    {
        const bool branch_taken_0x4febc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4febc0) {
            ctx->pc = 0x4FEBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEBC0u;
            // 0x4febc4: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEBECu;
            goto label_4febec;
        }
    }
    ctx->pc = 0x4FEBC8u;
    // 0x4febc8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4FEBC8u;
    SET_GPR_U32(ctx, 31, 0x4FEBD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4FEBC8u, 0x4FEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEBD0u;
label_4febd0:
    // 0x4febd0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4febd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4febd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4febd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4febd8: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4febd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4febdc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4FEBDCu;
    SET_GPR_U32(ctx, 31, 0x4FEBE4u);
    ctx->pc = 0x4FEBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEBDCu;
    // 0x4febe0: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4FEBDCu, 0x4FEBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEBE4u;
label_4febe4:
    // 0x4febe4: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x4febe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4febe8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4febe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4febec:
    // 0x4febec: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x4febecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4febf0: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4FEBF0u;
    SET_GPR_U32(ctx, 31, 0x4FEBF8u);
    ctx->pc = 0x4FEBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEBF0u;
    // 0x4febf4: 0x50f021  addu        $fp, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4FEBF0u, 0x4FEBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEBF8u;
label_4febf8:
    // 0x4febf8: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FEBF8u;
    {
        const bool branch_taken_0x4febf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4febf8) {
            ctx->pc = 0x4FEBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEBF8u;
            // 0x4febfc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEC90u;
            goto label_4fec90;
        }
    }
    ctx->pc = 0x4FEC00u;
    // 0x4fec00: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4fec00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4fec04: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FEC04u;
    {
        const bool branch_taken_0x4fec04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fec04) {
            ctx->pc = 0x4FEC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEC04u;
            // 0x4fec08: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEC90u;
            goto label_4fec90;
        }
    }
    ctx->pc = 0x4FEC0Cu;
    // 0x4fec0c: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4FEC0Cu;
    SET_GPR_U32(ctx, 31, 0x4FEC14u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4FEC0Cu, 0x4FEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEC14u;
label_4fec14:
    // 0x4fec14: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x4fec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fec18: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fec18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fec1c: 0x0  nop
    ctx->pc = 0x4fec1cu;
    // NOP
    // 0x4fec20: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FEC20u;
    {
        const bool branch_taken_0x4fec20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEC20u;
        // 0x4fec24: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fec20) {
            ctx->pc = 0x4FEC44u;
            goto label_4fec44;
        }
    }
    ctx->pc = 0x4FEC28u;
    // 0x4fec28: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4fec28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4fec2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fec2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fec30: 0x0  nop
    ctx->pc = 0x4fec30u;
    // NOP
    // 0x4fec34: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fec34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fec38: 0x0  nop
    ctx->pc = 0x4fec38u;
    // NOP
    // 0x4fec3c: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x4FEC3Cu;
    {
        const bool branch_taken_0x4fec3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fec3c) {
            ctx->pc = 0x4FEC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEC3Cu;
            // 0x4fec40: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FEC90u;
            goto label_4fec90;
        }
    }
    ctx->pc = 0x4FEC44u;
label_4fec44:
    // 0x4fec44: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4fec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fec48: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4fec48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4fec4c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FEC4Cu;
    SET_GPR_U32(ctx, 31, 0x4FEC54u);
    ctx->pc = 0x4FEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEC4Cu;
    // 0x4fec50: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FEC4Cu, 0x4FEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEC54u;
label_4fec54:
    // 0x4fec54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FEC54u;
    {
        const bool branch_taken_0x4fec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEC54u;
        // 0x4fec58: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fec54) {
            ctx->pc = 0x4FEC80u;
            goto label_4fec80;
        }
    }
    ctx->pc = 0x4FEC5Cu;
    // 0x4fec5c: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4FEC5Cu;
    SET_GPR_U32(ctx, 31, 0x4FEC64u);
    ctx->pc = 0x4FEC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEC5Cu;
    // 0x4fec60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4FEC5Cu, 0x4FEC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEC64u;
label_4fec64:
    // 0x4fec64: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x4fec64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fec68: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4FEC68u;
    {
        const bool branch_taken_0x4fec68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fec68) {
            ctx->pc = 0x4FEC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEC68u;
            // 0x4fec6c: 0xc6c10030  lwc1        $f1, 0x30($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FECA8u;
            goto label_4feca8;
        }
    }
    ctx->pc = 0x4FEC70u;
    // 0x4fec70: 0xc18c978  jal         func_6325E0
    ctx->pc = 0x4FEC70u;
    SET_GPR_U32(ctx, 31, 0x4FEC78u);
    ctx->pc = 0x4FEC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEC70u;
    // 0x4fec74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6325E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6325E0u, 0x4FEC70u, 0x4FEC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEC78u;
label_4fec78:
    // 0x4fec78: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4FEC78u;
    {
        const bool branch_taken_0x4fec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fec78) {
            ctx->pc = 0x4FEC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEC78u;
            // 0x4fec7c: 0xc6c10030  lwc1        $f1, 0x30($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FECA8u;
            goto label_4feca8;
        }
    }
    ctx->pc = 0x4FEC80u;
label_4fec80:
    // 0x4fec80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4fec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fec84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FEC84u;
    {
        const bool branch_taken_0x4fec84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEC84u;
        // 0x4fec88: 0xafa400b4  sw          $a0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fec84) {
            ctx->pc = 0x4FECA4u;
            goto label_4feca4;
        }
    }
    ctx->pc = 0x4FEC8Cu;
label_4fec8c:
    // 0x4fec8c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4fec8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_4fec90:
    // 0x4fec90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4fec90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4fec94: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4fec94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4fec98: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x4fec98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fec9c: 0x1440ff68  bnez        $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x4FEC9Cu;
    {
        const bool branch_taken_0x4fec9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEC9Cu;
        // 0x4feca0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fec9c) {
            ctx->pc = 0x4FEA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fea40;
        }
    }
    ctx->pc = 0x4FECA4u;
label_4feca4:
    // 0x4feca4: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4feca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4feca8:
    // 0x4feca8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4feca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4fecac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fecacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fecb0: 0x0  nop
    ctx->pc = 0x4fecb0u;
    // NOP
    // 0x4fecb4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fecb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fecb8: 0x0  nop
    ctx->pc = 0x4fecb8u;
    // NOP
    // 0x4fecbc: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x4FECBCu;
    {
        const bool branch_taken_0x4fecbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fecbc) {
            ctx->pc = 0x4FECC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FECBCu;
            // 0x4fecc0: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FED8Cu;
            goto label_4fed8c;
        }
    }
    ctx->pc = 0x4FECC4u;
    // 0x4fecc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FECC4u;
    SET_GPR_U32(ctx, 31, 0x4FECCCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FECC4u, 0x4FECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FECCCu;
label_4feccc:
    // 0x4feccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4fecccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fecd0: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FECD0u;
    SET_GPR_U32(ctx, 31, 0x4FECD8u);
    ctx->pc = 0x4FECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FECD0u;
    // 0x4fecd4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FECD0u, 0x4FECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FECD8u;
label_4fecd8:
    // 0x4fecd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fecdc: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FECDCu;
    {
        const bool branch_taken_0x4fecdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FECDCu;
        // 0x4fece0: 0x8fa500b4  lw          $a1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fecdc) {
            ctx->pc = 0x4FED28u;
            goto label_4fed28;
        }
    }
    ctx->pc = 0x4FECE4u;
    // 0x4fece4: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FECE4u;
    {
        const bool branch_taken_0x4fece4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fece4) {
            ctx->pc = 0x4FED28u;
            goto label_4fed28;
        }
    }
    ctx->pc = 0x4FECECu;
    // 0x4fecec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FECECu;
    SET_GPR_U32(ctx, 31, 0x4FECF4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FECECu, 0x4FECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FECF4u;
label_4fecf4:
    // 0x4fecf4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4fecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4fecf8: 0x90430044  lbu         $v1, 0x44($v0)
    ctx->pc = 0x4fecf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x4fecfc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4FECFCu;
    {
        const bool branch_taken_0x4fecfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FECFCu;
        // 0x4fed00: 0x8fa600a8  lw          $a2, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fecfc) {
            ctx->pc = 0x4FED28u;
            goto label_4fed28;
        }
    }
    ctx->pc = 0x4FED04u;
    // 0x4fed04: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FED04u;
    {
        const bool branch_taken_0x4fed04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED04u;
        // 0x4fed08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed04) {
            ctx->pc = 0x4FED1Cu;
            goto label_4fed1c;
        }
    }
    ctx->pc = 0x4FED0Cu;
    // 0x4fed0c: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x4FED0Cu;
    SET_GPR_U32(ctx, 31, 0x4FED14u);
    ctx->pc = 0x4FED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FED0Cu;
    // 0x4fed10: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x4FED0Cu, 0x4FED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED14u;
label_4fed14:
    // 0x4fed14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FED14u;
    {
        const bool branch_taken_0x4fed14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED14u;
        // 0x4fed18: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed14) {
            ctx->pc = 0x4FED28u;
            goto label_4fed28;
        }
    }
    ctx->pc = 0x4FED1Cu;
label_4fed1c:
    // 0x4fed1c: 0xc18c8de  jal         func_632378
    ctx->pc = 0x4FED1Cu;
    SET_GPR_U32(ctx, 31, 0x4FED24u);
    ctx->pc = 0x4FED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FED1Cu;
    // 0x4fed20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632378u, 0x4FED1Cu, 0x4FED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED24u;
label_4fed24:
    // 0x4fed24: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x4fed24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_4fed28:
    // 0x4fed28: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FED28u;
    SET_GPR_U32(ctx, 31, 0x4FED30u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FED28u, 0x4FED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED30u;
label_4fed30:
    // 0x4fed30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4fed30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fed34: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FED34u;
    SET_GPR_U32(ctx, 31, 0x4FED3Cu);
    ctx->pc = 0x4FED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FED34u;
    // 0x4fed38: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FED34u, 0x4FED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED3Cu;
label_4fed3c:
    // 0x4fed3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FED3Cu;
    {
        const bool branch_taken_0x4fed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED3Cu;
        // 0x4fed40: 0x8fa700a8  lw          $a3, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed3c) {
            ctx->pc = 0x4FED54u;
            goto label_4fed54;
        }
    }
    ctx->pc = 0x4FED44u;
    // 0x4fed44: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FED44u;
    {
        const bool branch_taken_0x4fed44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED44u;
        // 0x4fed48: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed44) {
            ctx->pc = 0x4FED88u;
            goto label_4fed88;
        }
    }
    ctx->pc = 0x4FED4Cu;
    // 0x4fed4c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4FED4Cu;
    {
        const bool branch_taken_0x4fed4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fed4c) {
            ctx->pc = 0x4FED50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FED4Cu;
            // 0x4fed50: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FED8Cu;
            goto label_4fed8c;
        }
    }
    ctx->pc = 0x4FED54u;
label_4fed54:
    // 0x4fed54: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x4fed54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x4fed58: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4FED58u;
    {
        const bool branch_taken_0x4fed58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fed58) {
            ctx->pc = 0x4FED5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FED58u;
            // 0x4fed5c: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FED8Cu;
            goto label_4fed8c;
        }
    }
    ctx->pc = 0x4FED60u;
    // 0x4fed60: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x4fed60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4fed64: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FED64u;
    {
        const bool branch_taken_0x4fed64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fed64) {
            ctx->pc = 0x4FED68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FED64u;
            // 0x4fed68: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FED8Cu;
            goto label_4fed8c;
        }
    }
    ctx->pc = 0x4FED6Cu;
    // 0x4fed6c: 0xc13db82  jal         func_4F6E08
    ctx->pc = 0x4FED6Cu;
    SET_GPR_U32(ctx, 31, 0x4FED74u);
    ctx->pc = 0x4F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6E08u, 0x4FED6Cu, 0x4FED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED74u;
label_4fed74:
    // 0x4fed74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FED74u;
    {
        const bool branch_taken_0x4fed74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED74u;
        // 0x4fed78: 0x8fa500a8  lw          $a1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed74) {
            ctx->pc = 0x4FED88u;
            goto label_4fed88;
        }
    }
    ctx->pc = 0x4FED7Cu;
    // 0x4fed7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4fed7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fed80: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x4fed80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
    // 0x4fed84: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x4fed84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
label_4fed88:
    // 0x4fed88: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4fed88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_4fed8c:
    // 0x4fed8c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FED8Cu;
    SET_GPR_U32(ctx, 31, 0x4FED94u);
    ctx->pc = 0x4FED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FED8Cu;
    // 0x4fed90: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FED8Cu, 0x4FED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FED94u;
label_4fed94:
    // 0x4fed94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fed94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fed98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fed98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fed9c: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4FED9Cu;
    {
        const bool branch_taken_0x4fed9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FED9Cu;
        // 0x4feda0: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fed9c) {
            ctx->pc = 0x4FEE78u;
            goto label_4fee78;
        }
    }
    ctx->pc = 0x4FEDA4u;
    // 0x4feda4: 0x8ee2000c  lw          $v0, 0xC($s7)
    ctx->pc = 0x4feda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x4feda8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FEDA8u;
    {
        const bool branch_taken_0x4feda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEDA8u;
        // 0x4fedac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feda8) {
            ctx->pc = 0x4FEDB8u;
            goto label_4fedb8;
        }
    }
    ctx->pc = 0x4FEDB0u;
    // 0x4fedb0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x4fedb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x4fedb4: 0xafa700b4  sw          $a3, 0xB4($sp)
    ctx->pc = 0x4fedb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 7));
label_4fedb8:
    // 0x4fedb8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x4fedb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fedbc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4FEDBCu;
    {
        const bool branch_taken_0x4fedbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEDBCu;
        // 0x4fedc0: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fedbc) {
            ctx->pc = 0x4FEE74u;
            goto label_4fee74;
        }
    }
    ctx->pc = 0x4FEDC4u;
    // 0x4fedc4: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4fedc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fedc8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4fedc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4fedcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fedccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fedd0: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x4fedd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x4fedd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fedd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fedd8: 0x0  nop
    ctx->pc = 0x4fedd8u;
    // NOP
    // 0x4feddc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FEDDCu;
    {
        const bool branch_taken_0x4feddc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEDDCu;
        // 0x4fede0: 0x2c910001  sltiu       $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feddc) {
            ctx->pc = 0x4FEDE8u;
            goto label_4fede8;
        }
    }
    ctx->pc = 0x4FEDE4u;
    // 0x4fede4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fede4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fede8:
    // 0x4fede8: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x4fede8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x4fedec: 0x14a30019  bne         $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FEDECu;
    {
        const bool branch_taken_0x4fedec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEDECu;
        // 0x4fedf0: 0x8fa500b0  lw          $a1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fedec) {
            ctx->pc = 0x4FEE54u;
            goto label_4fee54;
        }
    }
    ctx->pc = 0x4FEDF4u;
    // 0x4fedf4: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x4FEDF4u;
    SET_GPR_U32(ctx, 31, 0x4FEDFCu);
    ctx->pc = 0x4FEDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEDF4u;
    // 0x4fedf8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x4FEDF4u, 0x4FEDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEDFCu;
label_4fedfc:
    // 0x4fedfc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FEDFCu;
    {
        const bool branch_taken_0x4fedfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fedfc) {
            ctx->pc = 0x4FEE54u;
            goto label_4fee54;
        }
    }
    ctx->pc = 0x4FEE04u;
    // 0x4fee04: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4fee04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fee08: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4fee08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4fee0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fee0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fee10: 0x0  nop
    ctx->pc = 0x4fee10u;
    // NOP
    // 0x4fee14: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4fee14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fee18: 0x0  nop
    ctx->pc = 0x4fee18u;
    // NOP
    // 0x4fee1c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4FEE1Cu;
    {
        const bool branch_taken_0x4fee1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEE1Cu;
        // 0x4fee20: 0x26f00044  addiu       $s0, $s7, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fee1c) {
            ctx->pc = 0x4FEE44u;
            goto label_4fee44;
        }
    }
    ctx->pc = 0x4FEE24u;
    // 0x4fee24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FEE24u;
    SET_GPR_U32(ctx, 31, 0x4FEE2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FEE24u, 0x4FEE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEE2Cu;
label_4fee2c:
    // 0x4fee2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4fee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4fee30: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fee30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fee34: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FEE34u;
    {
        const bool branch_taken_0x4fee34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fee34) {
            ctx->pc = 0x4FEE44u;
            goto label_4fee44;
        }
    }
    ctx->pc = 0x4FEE3Cu;
    // 0x4fee3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FEE3Cu;
    {
        const bool branch_taken_0x4fee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEE3Cu;
        // 0x4fee40: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fee3c) {
            ctx->pc = 0x4FEE54u;
            goto label_4fee54;
        }
    }
    ctx->pc = 0x4FEE44u;
label_4fee44:
    // 0x4fee44: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FEE44u;
    SET_GPR_U32(ctx, 31, 0x4FEE4Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FEE44u, 0x4FEE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEE4Cu;
label_4fee4c:
    // 0x4fee4c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4fee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4fee50: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4fee50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_4fee54:
    // 0x4fee54: 0xc18c99a  jal         func_632668
    ctx->pc = 0x4FEE54u;
    SET_GPR_U32(ctx, 31, 0x4FEE5Cu);
    ctx->pc = 0x4FEE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEE54u;
    // 0x4fee58: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632668u, 0x4FEE54u, 0x4FEE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEE5Cu;
label_4fee5c:
    // 0x4fee5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FEE5Cu;
    {
        const bool branch_taken_0x4fee5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEE5Cu;
        // 0x4fee60: 0x8fa500b0  lw          $a1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fee5c) {
            ctx->pc = 0x4FEE70u;
            goto label_4fee70;
        }
    }
    ctx->pc = 0x4FEE64u;
    // 0x4fee64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fee64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fee68: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x4FEE68u;
    SET_GPR_U32(ctx, 31, 0x4FEE70u);
    ctx->pc = 0x4FEE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEE68u;
    // 0x4fee6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x4FEE68u, 0x4FEE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEE70u;
label_4fee70:
    // 0x4fee70: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x4fee70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_4fee74:
    // 0x4fee74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fee78:
    // 0x4fee78: 0x14c20086  bne         $a2, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x4FEE78u;
    {
        const bool branch_taken_0x4fee78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FEE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEE78u;
        // 0x4fee7c: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fee78) {
            ctx->pc = 0x4FF094u;
            goto label_4ff094;
        }
    }
    ctx->pc = 0x4FEE80u;
    // 0x4fee80: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x4fee80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fee84: 0x10e000b7  beqz        $a3, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4FEE84u;
    {
        const bool branch_taken_0x4fee84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEE84u;
        // 0x4fee88: 0x269201b0  addiu       $s2, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fee84) {
            ctx->pc = 0x4FF164u;
            goto label_4ff164;
        }
    }
    ctx->pc = 0x4FEE8Cu;
    // 0x4fee8c: 0xc6c10030  lwc1        $f1, 0x30($s6)
    ctx->pc = 0x4fee8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fee90: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4fee90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4fee94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fee94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fee98: 0x0  nop
    ctx->pc = 0x4fee98u;
    // NOP
    // 0x4fee9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fee9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4feea0: 0x0  nop
    ctx->pc = 0x4feea0u;
    // NOP
    // 0x4feea4: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x4FEEA4u;
    {
        const bool branch_taken_0x4feea4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEEA4u;
        // 0x4feea8: 0x24f301b0  addiu       $s3, $a3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feea4) {
            ctx->pc = 0x4FEF60u;
            goto label_4fef60;
        }
    }
    ctx->pc = 0x4FEEACu;
    // 0x4feeac: 0xc7808cc4  lwc1        $f0, -0x733C($gp)
    ctx->pc = 0x4feeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4feeb0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4feeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4feeb4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4feeb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4feeb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4feeb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4feebc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4feebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4feec0: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x4feec0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4feec4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4feec4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4feec8: 0xc68201cc  lwc1        $f2, 0x1CC($s4)
    ctx->pc = 0x4feec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4feecc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4feeccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4feed0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4feed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4feed4: 0x0  nop
    ctx->pc = 0x4feed4u;
    // NOP
    // 0x4feed8: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x4FEED8u;
    {
        const bool branch_taken_0x4feed8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEED8u;
        // 0x4feedc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4feed8) {
            ctx->pc = 0x4FEF60u;
            goto label_4fef60;
        }
    }
    ctx->pc = 0x4FEEE0u;
    // 0x4feee0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4feee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feee4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FEEE4u;
    SET_GPR_U32(ctx, 31, 0x4FEEECu);
    ctx->pc = 0x4FEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEEE4u;
    // 0x4feee8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FEEE4u, 0x4FEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEEECu;
label_4feeec:
    // 0x4feeec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4feeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4feef0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4feef0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4feef4: 0x3c013c91  lui         $at, 0x3C91
    ctx->pc = 0x4feef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15505 << 16));
    // 0x4feef8: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4feef8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4feefc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4feefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fef00: 0xc68201cc  lwc1        $f2, 0x1CC($s4)
    ctx->pc = 0x4fef00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fef04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4fef04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4fef08: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4fef08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fef0c: 0x0  nop
    ctx->pc = 0x4fef0cu;
    // NOP
    // 0x4fef10: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4FEF10u;
    {
        const bool branch_taken_0x4fef10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEF10u;
        // 0x4fef14: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fef10) {
            ctx->pc = 0x4FEF60u;
            goto label_4fef60;
        }
    }
    ctx->pc = 0x4FEF18u;
    // 0x4fef18: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FEF18u;
    SET_GPR_U32(ctx, 31, 0x4FEF20u);
    ctx->pc = 0x4FEF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEF18u;
    // 0x4fef1c: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FEF18u, 0x4FEF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEF20u;
label_4fef20:
    // 0x4fef20: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4fef20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4fef24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FEF24u;
    SET_GPR_U32(ctx, 31, 0x4FEF2Cu);
    ctx->pc = 0x4FEF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEF24u;
    // 0x4fef28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FEF24u, 0x4FEF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEF2Cu;
label_4fef2c:
    // 0x4fef2c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4fef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4fef30: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4fef30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4fef34: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fef34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fef38: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FEF38u;
    {
        const bool branch_taken_0x4fef38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEF38u;
        // 0x4fef3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fef38) {
            ctx->pc = 0x4FEF60u;
            goto label_4fef60;
        }
    }
    ctx->pc = 0x4FEF40u;
    // 0x4fef40: 0xc13eef2  jal         func_4FBBC8
    ctx->pc = 0x4FEF40u;
    SET_GPR_U32(ctx, 31, 0x4FEF48u);
    ctx->pc = 0x4FEF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEF40u;
    // 0x4fef44: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBBC8u, 0x4FEF40u, 0x4FEF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEF48u;
label_4fef48:
    // 0x4fef48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FEF48u;
    {
        const bool branch_taken_0x4fef48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FEF48u;
        // 0x4fef4c: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fef48) {
            ctx->pc = 0x4FEF64u;
            goto label_4fef64;
        }
    }
    ctx->pc = 0x4FEF50u;
    // 0x4fef50: 0xae8001d8  sw          $zero, 0x1D8($s4)
    ctx->pc = 0x4fef50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 472), GPR_U32(ctx, 0));
    // 0x4fef54: 0xae8001dc  sw          $zero, 0x1DC($s4)
    ctx->pc = 0x4fef54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 476), GPR_U32(ctx, 0));
    // 0x4fef58: 0xae8001cc  sw          $zero, 0x1CC($s4)
    ctx->pc = 0x4fef58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 460), GPR_U32(ctx, 0));
    // 0x4fef5c: 0xa6c00038  sh          $zero, 0x38($s6)
    ctx->pc = 0x4fef5cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 56), (uint16_t)GPR_U32(ctx, 0));
label_4fef60:
    // 0x4fef60: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x4fef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_4fef64:
    // 0x4fef64: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x4fef64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4fef68: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x4fef68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4fef6c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fef6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fef70: 0x54640025  bnel        $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FEF70u;
    {
        const bool branch_taken_0x4fef70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4fef70) {
            ctx->pc = 0x4FEF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FEF70u;
            // 0x4fef74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF008u;
            goto label_4ff008;
        }
    }
    ctx->pc = 0x4FEF78u;
    // 0x4fef78: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x4fef78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fef7c: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x4fef7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4fef80: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4fef80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4fef84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4fef84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4fef88: 0x8c8501c8  lw          $a1, 0x1C8($a0)
    ctx->pc = 0x4fef88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x4fef8c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4FEF8Cu;
    SET_GPR_U32(ctx, 31, 0x4FEF94u);
    ctx->pc = 0x4FEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEF8Cu;
    // 0x4fef90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4FEF8Cu, 0x4FEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEF94u;
label_4fef94:
    // 0x4fef94: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x4fef94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fef98: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4fef98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4fef9c: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x4fef9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fefa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fefa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fefa4: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x4fefa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fefa8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4fefa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fefac: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x4fefacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fefb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fefb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fefb4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4fefb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4fefb8: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x4fefb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fefbc: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x4fefbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4fefc0: 0xc4e001b4  lwc1        $f0, 0x1B4($a3)
    ctx->pc = 0x4fefc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fefc4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4fefc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4fefc8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FEFC8u;
    SET_GPR_U32(ctx, 31, 0x4FEFD0u);
    ctx->pc = 0x4FEFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEFC8u;
    // 0x4fefcc: 0xe7a10074  swc1        $f1, 0x74($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FEFC8u, 0x4FEFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEFD0u;
label_4fefd0:
    // 0x4fefd0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4fefd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4fefd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fefd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fefd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fefd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fefdc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4fefdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fefe0: 0xc139a9e  jal         func_4E6A78
    ctx->pc = 0x4FEFE0u;
    SET_GPR_U32(ctx, 31, 0x4FEFE8u);
    ctx->pc = 0x4FEFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEFE0u;
    // 0x4fefe4: 0xa3a30080  sb          $v1, 0x80($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6A78u, 0x4FEFE0u, 0x4FEFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FEFE8u;
label_4fefe8:
    // 0x4fefe8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4fefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fefec: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x4fefecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4feff0: 0xa3a20083  sb          $v0, 0x83($sp)
    ctx->pc = 0x4feff0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 131), (uint8_t)GPR_U32(ctx, 2));
    // 0x4feff4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4feff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4feff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4feffc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4FEFFCu;
    SET_GPR_U32(ctx, 31, 0x4FF004u);
    ctx->pc = 0x4FF000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FEFFCu;
    // 0x4ff000: 0x8ce5031c  lw          $a1, 0x31C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4FEFFCu, 0x4FF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF004u;
label_4ff004:
    // 0x4ff004: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ff004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ff008:
    // 0x4ff008: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x4ff008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4ff00c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FF00Cu;
    SET_GPR_U32(ctx, 31, 0x4FF014u);
    ctx->pc = 0x4FF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF00Cu;
    // 0x4ff010: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FF00Cu, 0x4FF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF014u;
label_4ff014:
    // 0x4ff014: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff018: 0xc13eef2  jal         func_4FBBC8
    ctx->pc = 0x4FF018u;
    SET_GPR_U32(ctx, 31, 0x4FF020u);
    ctx->pc = 0x4FF01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF018u;
    // 0x4ff01c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBBC8u, 0x4FF018u, 0x4FF020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF020u;
label_4ff020:
    // 0x4ff020: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FF020u;
    {
        const bool branch_taken_0x4ff020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF020u;
        // 0x4ff024: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff020) {
            ctx->pc = 0x4FF090u;
            goto label_4ff090;
        }
    }
    ctx->pc = 0x4FF028u;
    // 0x4ff028: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FF028u;
    SET_GPR_U32(ctx, 31, 0x4FF030u);
    ctx->pc = 0x4FF02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF028u;
    // 0x4ff02c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FF028u, 0x4FF030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF030u;
label_4ff030:
    // 0x4ff030: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x4ff030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ff034: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff038: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ff038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff03c: 0x90500002  lbu         $s0, 0x2($v0)
    ctx->pc = 0x4ff03cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4ff040: 0xc13dc64  jal         func_4F7190
    ctx->pc = 0x4FF040u;
    SET_GPR_U32(ctx, 31, 0x4FF048u);
    ctx->pc = 0x4FF044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF040u;
    // 0x4ff044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7190u, 0x4FF040u, 0x4FF048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF048u;
label_4ff048:
    // 0x4ff048: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ff048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff04c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4ff04cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff050: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff054: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4FF054u;
    SET_GPR_U32(ctx, 31, 0x4FF05Cu);
    ctx->pc = 0x4FF058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF054u;
    // 0x4ff058: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4FF054u, 0x4FF05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF05Cu;
label_4ff05c:
    // 0x4ff05c: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x4ff05cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4ff060: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FF060u;
    SET_GPR_U32(ctx, 31, 0x4FF068u);
    ctx->pc = 0x4FF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF060u;
    // 0x4ff064: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FF060u, 0x4FF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF068u;
label_4ff068:
    // 0x4ff068: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff06c: 0x14430113  bne         $v0, $v1, . + 4 + (0x113 << 2)
    ctx->pc = 0x4FF06Cu;
    {
        const bool branch_taken_0x4ff06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF06Cu;
        // 0x4ff070: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff06c) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF074u;
    // 0x4ff074: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x4ff074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ff078: 0x10600110  beqz        $v1, . + 4 + (0x110 << 2)
    ctx->pc = 0x4FF078u;
    {
        const bool branch_taken_0x4ff078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF078u;
        // 0x4ff07c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff078) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF080u;
    // 0x4ff080: 0xc18c4c4  jal         func_631310
    ctx->pc = 0x4FF080u;
    SET_GPR_U32(ctx, 31, 0x4FF088u);
    ctx->pc = 0x4FF084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF080u;
    // 0x4ff084: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631310u, 0x4FF080u, 0x4FF088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF088u;
label_4ff088:
    // 0x4ff088: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x4FF088u;
    {
        const bool branch_taken_0x4ff088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF088u;
        // 0x4ff08c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff088) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF090u;
label_4ff090:
    // 0x4ff090: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x4ff090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_4ff094:
    // 0x4ff094: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4ff094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ff098: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x4ff098u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x4ff09c: 0xc13f1fa  jal         func_4FC7E8
    ctx->pc = 0x4FF09Cu;
    SET_GPR_U32(ctx, 31, 0x4FF0A4u);
    ctx->pc = 0x4FF0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF09Cu;
    // 0x4ff0a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FC7E8u, 0x4FF09Cu, 0x4FF0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF0A4u;
label_4ff0a4:
    // 0x4ff0a4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4FF0A4u;
    {
        const bool branch_taken_0x4ff0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0A4u;
        // 0x4ff0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0a4) {
            ctx->pc = 0x4FF164u;
            goto label_4ff164;
        }
    }
    ctx->pc = 0x4FF0ACu;
    // 0x4ff0ac: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x4FF0ACu;
    {
        const bool branch_taken_0x4ff0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0ACu;
        // 0x4ff0b0: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0ac) {
            ctx->pc = 0x4FF4C0u;
            goto label_4ff4c0;
        }
    }
    ctx->pc = 0x4FF0B4u;
label_4ff0b4:
    // 0x4ff0b4: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FF0B4u;
    SET_GPR_U32(ctx, 31, 0x4FF0BCu);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FF0B4u, 0x4FF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF0BCu;
label_4ff0bc:
    // 0x4ff0bc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4FF0BCu;
    {
        const bool branch_taken_0x4ff0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0BCu;
        // 0x4ff0c0: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0bc) {
            ctx->pc = 0x4FF094u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff094;
        }
    }
    ctx->pc = 0x4FF0C4u;
    // 0x4ff0c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4ff0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4ff0c8: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4ff0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4ff0cc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FF0CCu;
    {
        const bool branch_taken_0x4ff0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0CCu;
        // 0x4ff0d0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0cc) {
            ctx->pc = 0x4FF120u;
            goto label_4ff120;
        }
    }
    ctx->pc = 0x4FF0D4u;
    // 0x4ff0d4: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF0D4u;
    SET_GPR_U32(ctx, 31, 0x4FF0DCu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF0D4u, 0x4FF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF0DCu;
label_4ff0dc:
    // 0x4ff0dc: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4FF0DCu;
    {
        const bool branch_taken_0x4ff0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0DCu;
        // 0x4ff0e0: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0dc) {
            ctx->pc = 0x4FF094u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff094;
        }
    }
    ctx->pc = 0x4FF0E4u;
    // 0x4ff0e4: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF0E4u;
    SET_GPR_U32(ctx, 31, 0x4FF0ECu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF0E4u, 0x4FF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF0ECu;
label_4ff0ec:
    // 0x4ff0ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ff0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ff0f0: 0x1043ffe8  beq         $v0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4FF0F0u;
    {
        const bool branch_taken_0x4ff0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF0F0u;
        // 0x4ff0f4: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff0f0) {
            ctx->pc = 0x4FF094u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff094;
        }
    }
    ctx->pc = 0x4FF0F8u;
    // 0x4ff0f8: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF0F8u;
    SET_GPR_U32(ctx, 31, 0x4FF100u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF0F8u, 0x4FF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF100u;
label_4ff100:
    // 0x4ff100: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4ff100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4ff104: 0x1043ffe3  beq         $v0, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4FF104u;
    {
        const bool branch_taken_0x4ff104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF104u;
        // 0x4ff108: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff104) {
            ctx->pc = 0x4FF094u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff094;
        }
    }
    ctx->pc = 0x4FF10Cu;
    // 0x4ff10c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF10Cu;
    SET_GPR_U32(ctx, 31, 0x4FF114u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF10Cu, 0x4FF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF114u;
label_4ff114:
    // 0x4ff114: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4ff114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4ff118: 0x1043ffdd  beq         $v0, $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4FF118u;
    {
        const bool branch_taken_0x4ff118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF118u;
        // 0x4ff11c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff118) {
            ctx->pc = 0x4FF090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff090;
        }
    }
    ctx->pc = 0x4FF120u;
label_4ff120:
    // 0x4ff120: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FF120u;
    SET_GPR_U32(ctx, 31, 0x4FF128u);
    ctx->pc = 0x4FF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF120u;
    // 0x4ff124: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FF120u, 0x4FF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF128u;
label_4ff128:
    // 0x4ff128: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ff128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff12c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ff12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff130: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FF130u;
    SET_GPR_U32(ctx, 31, 0x4FF138u);
    ctx->pc = 0x4FF134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF130u;
    // 0x4ff134: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FF130u, 0x4FF138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF138u;
label_4ff138:
    // 0x4ff138: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x4ff138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4ff13c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff140: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4ff140u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ff144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ff144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff148: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4ff148u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ff14c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ff14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff150: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4ff150u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ff154: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4FF154u;
    {
        const bool branch_taken_0x4ff154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF154u;
        // 0x4ff158: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff154) {
            ctx->pc = 0x4FF2B0u;
            goto label_4ff2b0;
        }
    }
    ctx->pc = 0x4FF15Cu;
label_4ff15c:
    // 0x4ff15c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4ff15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4ff160: 0xa2c20054  sb          $v0, 0x54($s6)
    ctx->pc = 0x4ff160u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 84), (uint8_t)GPR_U32(ctx, 2));
label_4ff164:
    // 0x4ff164: 0x92c20058  lbu         $v0, 0x58($s6)
    ctx->pc = 0x4ff164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 88)));
    // 0x4ff168: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4FF168u;
    {
        const bool branch_taken_0x4ff168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff168) {
            ctx->pc = 0x4FF16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF168u;
            // 0x4ff16c: 0x96c20038  lhu         $v0, 0x38($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF1F0u;
            goto label_4ff1f0;
        }
    }
    ctx->pc = 0x4FF170u;
    // 0x4ff170: 0x92c3004e  lbu         $v1, 0x4E($s6)
    ctx->pc = 0x4ff170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 78)));
    // 0x4ff174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ff174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff178: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF178u;
    {
        const bool branch_taken_0x4ff178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ff178) {
            ctx->pc = 0x4FF17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF178u;
            // 0x4ff17c: 0x8ec50024  lw          $a1, 0x24($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF190u;
            goto label_4ff190;
        }
    }
    ctx->pc = 0x4FF180u;
    // 0x4ff180: 0x86c20038  lh          $v0, 0x38($s6)
    ctx->pc = 0x4ff180u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x4ff184: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FF184u;
    {
        const bool branch_taken_0x4ff184 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4FF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF184u;
        // 0x4ff188: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff184) {
            ctx->pc = 0x4FF1ACu;
            goto label_4ff1ac;
        }
    }
    ctx->pc = 0x4FF18Cu;
    // 0x4ff18c: 0x8ec50024  lw          $a1, 0x24($s6)
    ctx->pc = 0x4ff18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
label_4ff190:
    // 0x4ff190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ff194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ff198: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ff198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ff19c: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x4FF19Cu;
    SET_GPR_U32(ctx, 31, 0x4FF1A4u);
    ctx->pc = 0x4FF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF19Cu;
    // 0x4ff1a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x4FF19Cu, 0x4FF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF1A4u;
label_4ff1a4:
    // 0x4ff1a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4FF1A4u;
    {
        const bool branch_taken_0x4ff1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF1A4u;
        // 0x4ff1a8: 0x96c20038  lhu         $v0, 0x38($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff1a4) {
            ctx->pc = 0x4FF1F0u;
            goto label_4ff1f0;
        }
    }
    ctx->pc = 0x4FF1ACu;
label_4ff1ac:
    // 0x4ff1ac: 0xc18c654  jal         func_631950
    ctx->pc = 0x4FF1ACu;
    SET_GPR_U32(ctx, 31, 0x4FF1B4u);
    ctx->pc = 0x4FF1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF1ACu;
    // 0x4ff1b0: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x4FF1ACu, 0x4FF1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF1B4u;
label_4ff1b4:
    // 0x4ff1b4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FF1B4u;
    {
        const bool branch_taken_0x4ff1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ff1b4) {
            ctx->pc = 0x4FF1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF1B4u;
            // 0x4ff1b8: 0x8ec50024  lw          $a1, 0x24($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF1DCu;
            goto label_4ff1dc;
        }
    }
    ctx->pc = 0x4FF1BCu;
    // 0x4ff1bc: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4FF1BCu;
    SET_GPR_U32(ctx, 31, 0x4FF1C4u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4FF1BCu, 0x4FF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF1C4u;
label_4ff1c4:
    // 0x4ff1c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF1C4u;
    {
        const bool branch_taken_0x4ff1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ff1c4) {
            ctx->pc = 0x4FF1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF1C4u;
            // 0x4ff1c8: 0x8ec50024  lw          $a1, 0x24($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF1DCu;
            goto label_4ff1dc;
        }
    }
    ctx->pc = 0x4FF1CCu;
    // 0x4ff1cc: 0xc18c8f8  jal         func_6323E0
    ctx->pc = 0x4FF1CCu;
    SET_GPR_U32(ctx, 31, 0x4FF1D4u);
    ctx->pc = 0x4FF1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF1CCu;
    // 0x4ff1d0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323E0u, 0x4FF1CCu, 0x4FF1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF1D4u;
label_4ff1d4:
    // 0x4ff1d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FF1D4u;
    {
        const bool branch_taken_0x4ff1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF1D4u;
        // 0x4ff1d8: 0x96c20038  lhu         $v0, 0x38($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff1d4) {
            ctx->pc = 0x4FF1F0u;
            goto label_4ff1f0;
        }
    }
    ctx->pc = 0x4FF1DCu;
label_4ff1dc:
    // 0x4ff1dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff1e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4ff1e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ff1e4: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x4FF1E4u;
    SET_GPR_U32(ctx, 31, 0x4FF1ECu);
    ctx->pc = 0x4FF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF1E4u;
    // 0x4ff1e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x4FF1E4u, 0x4FF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF1ECu;
label_4ff1ec:
    // 0x4ff1ec: 0x96c20038  lhu         $v0, 0x38($s6)
    ctx->pc = 0x4ff1ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 56)));
label_4ff1f0:
    // 0x4ff1f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ff1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ff1f4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4FF1F4u;
    {
        const bool branch_taken_0x4ff1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF1F4u;
        // 0x4ff1f8: 0xa6c20038  sh          $v0, 0x38($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 56), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff1f4) {
            ctx->pc = 0x4FF2D0u;
            goto label_4ff2d0;
        }
    }
    ctx->pc = 0x4FF1FCu;
label_4ff1fc:
    // 0x4ff1fc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4FF1FCu;
    SET_GPR_U32(ctx, 31, 0x4FF204u);
    ctx->pc = 0x4FF200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF1FCu;
    // 0x4ff200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4FF1FCu, 0x4FF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF204u;
label_4ff204:
    // 0x4ff204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ff204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ff208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff20c: 0x1602002e  bne         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4FF20Cu;
    {
        const bool branch_taken_0x4ff20c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF20Cu;
        // 0x4ff210: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff20c) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF214u;
    // 0x4ff214: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4ff214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4ff218: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4FF218u;
    SET_GPR_U32(ctx, 31, 0x4FF220u);
    ctx->pc = 0x4FF21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF218u;
    // 0x4ff21c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4FF218u, 0x4FF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF220u;
label_4ff220:
    // 0x4ff220: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4FF220u;
    {
        const bool branch_taken_0x4ff220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF220u;
        // 0x4ff224: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff220) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF228u;
    // 0x4ff228: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FF228u;
    {
        const bool branch_taken_0x4ff228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF228u;
        // 0x4ff22c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff228) {
            ctx->pc = 0x4FF27Cu;
            goto label_4ff27c;
        }
    }
    ctx->pc = 0x4FF230u;
    // 0x4ff230: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF230u;
    SET_GPR_U32(ctx, 31, 0x4FF238u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF230u, 0x4FF238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF238u;
label_4ff238:
    // 0x4ff238: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FF238u;
    {
        const bool branch_taken_0x4ff238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ff238) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF240u;
    // 0x4ff240: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF240u;
    SET_GPR_U32(ctx, 31, 0x4FF248u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF240u, 0x4FF248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF248u;
label_4ff248:
    // 0x4ff248: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ff248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ff24c: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4FF24Cu;
    {
        const bool branch_taken_0x4ff24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ff24c) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF254u;
    // 0x4ff254: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF254u;
    SET_GPR_U32(ctx, 31, 0x4FF25Cu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF254u, 0x4FF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF25Cu;
label_4ff25c:
    // 0x4ff25c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4ff25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4ff260: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FF260u;
    {
        const bool branch_taken_0x4ff260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ff260) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF268u;
    // 0x4ff268: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4FF268u;
    SET_GPR_U32(ctx, 31, 0x4FF270u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4FF268u, 0x4FF270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF270u;
label_4ff270:
    // 0x4ff270: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4ff270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4ff274: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FF274u;
    {
        const bool branch_taken_0x4ff274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF274u;
        // 0x4ff278: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff274) {
            ctx->pc = 0x4FF2C8u;
            goto label_4ff2c8;
        }
    }
    ctx->pc = 0x4FF27Cu;
label_4ff27c:
    // 0x4ff27c: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FF27Cu;
    SET_GPR_U32(ctx, 31, 0x4FF284u);
    ctx->pc = 0x4FF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF27Cu;
    // 0x4ff280: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FF27Cu, 0x4FF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF284u;
label_4ff284:
    // 0x4ff284: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ff284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ff288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff28c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FF28Cu;
    SET_GPR_U32(ctx, 31, 0x4FF294u);
    ctx->pc = 0x4FF290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF28Cu;
    // 0x4ff290: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FF28Cu, 0x4FF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF294u;
label_4ff294:
    // 0x4ff294: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x4ff294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4ff298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ff298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff29c: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x4ff29cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x4ff2a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ff2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff2a4: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x4ff2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x4ff2a8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4ff2a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff2ac: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4ff2acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_4ff2b0:
    // 0x4ff2b0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4FF2B0u;
    SET_GPR_U32(ctx, 31, 0x4FF2B8u);
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4FF2B0u, 0x4FF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF2B8u;
label_4ff2b8:
    // 0x4ff2b8: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4FF2B8u;
    SET_GPR_U32(ctx, 31, 0x4FF2C0u);
    ctx->pc = 0x4FF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF2B8u;
    // 0x4ff2bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4FF2B8u, 0x4FF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF2C0u;
label_4ff2c0:
    // 0x4ff2c0: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4FF2C0u;
    {
        const bool branch_taken_0x4ff2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF2C0u;
        // 0x4ff2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff2c0) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF2C8u;
label_4ff2c8:
    // 0x4ff2c8: 0xc13f5d0  jal         func_4FD740
    ctx->pc = 0x4FF2C8u;
    SET_GPR_U32(ctx, 31, 0x4FF2D0u);
    ctx->pc = 0x4FF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF2C8u;
    // 0x4ff2cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD740u, 0x4FF2C8u, 0x4FF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF2D0u;
label_4ff2d0:
    // 0x4ff2d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff2d4: 0xc13f54a  jal         func_4FD528
    ctx->pc = 0x4FF2D4u;
    SET_GPR_U32(ctx, 31, 0x4FF2DCu);
    ctx->pc = 0x4FF2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF2D4u;
    // 0x4ff2d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD528u, 0x4FF2D4u, 0x4FF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF2DCu;
label_4ff2dc:
    // 0x4ff2dc: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4FF2DCu;
    {
        const bool branch_taken_0x4ff2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF2DCu;
        // 0x4ff2e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff2dc) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF2E4u;
label_4ff2e4:
    // 0x4ff2e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4ff2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4ff2e8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4ff2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_4ff2ec:
    // 0x4ff2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF2ECu;
    {
        const bool branch_taken_0x4ff2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF2ECu;
        // 0x4ff2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff2ec) {
            ctx->pc = 0x4FF304u;
            goto label_4ff304;
        }
    }
    ctx->pc = 0x4FF2F4u;
    // 0x4ff2f4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4FF2F4u;
    SET_GPR_U32(ctx, 31, 0x4FF2FCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4FF2F4u, 0x4FF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF2FCu;
label_4ff2fc:
    // 0x4ff2fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FF2FCu;
    {
        const bool branch_taken_0x4ff2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF2FCu;
        // 0x4ff300: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff2fc) {
            ctx->pc = 0x4FF308u;
            goto label_4ff308;
        }
    }
    ctx->pc = 0x4FF304u;
label_4ff304:
    // 0x4ff304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ff304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ff308:
    // 0x4ff308: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FF308u;
    {
        const bool branch_taken_0x4ff308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ff308) {
            ctx->pc = 0x4FF30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF308u;
            // 0x4ff30c: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF324u;
            goto label_4ff324;
        }
    }
    ctx->pc = 0x4FF310u;
    // 0x4ff310: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4FF310u;
    SET_GPR_U32(ctx, 31, 0x4FF318u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4FF310u, 0x4FF318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF318u;
label_4ff318:
    // 0x4ff318: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4FF318u;
    {
        const bool branch_taken_0x4ff318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF318u;
        // 0x4ff31c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff318) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF320u;
    // 0x4ff320: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4ff320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4ff324:
    // 0x4ff324: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4ff324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4ff328: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x4FF328u;
    {
        const bool branch_taken_0x4ff328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF328u;
        // 0x4ff32c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff328) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF330u;
    // 0x4ff330: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x4ff330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4ff334: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4FF334u;
    {
        const bool branch_taken_0x4ff334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF334u;
        // 0x4ff338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff334) {
            ctx->pc = 0x4FF4BCu;
            goto label_4ff4bc;
        }
    }
    ctx->pc = 0x4FF33Cu;
    // 0x4ff33c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4FF33Cu;
    SET_GPR_U32(ctx, 31, 0x4FF344u);
    ctx->pc = 0x4FF340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF33Cu;
    // 0x4ff340: 0x26840260  addiu       $a0, $s4, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4FF33Cu, 0x4FF344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF344u;
label_4ff344:
    // 0x4ff344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ff344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff348: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x4FF348u;
    {
        const bool branch_taken_0x4ff348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF348u;
        // 0x4ff34c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff348) {
            ctx->pc = 0x4FF414u;
            goto label_4ff414;
        }
    }
    ctx->pc = 0x4FF350u;
    // 0x4ff350: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ff350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ff354: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ff354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff358: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FF358u;
    {
        const bool branch_taken_0x4ff358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF358u;
        // 0x4ff35c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff358) {
            ctx->pc = 0x4FF384u;
            goto label_4ff384;
        }
    }
    ctx->pc = 0x4FF360u;
    // 0x4ff360: 0x3c01460b  lui         $at, 0x460B
    ctx->pc = 0x4ff360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17931 << 16));
    // 0x4ff364: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4ff364u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4ff368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ff368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ff36c: 0xc6820258  lwc1        $f2, 0x258($s4)
    ctx->pc = 0x4ff36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ff370: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ff370u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ff374: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ff374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ff378: 0x0  nop
    ctx->pc = 0x4ff378u;
    // NOP
    // 0x4ff37c: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4FF37Cu;
    {
        const bool branch_taken_0x4ff37c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FF380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF37Cu;
        // 0x4ff380: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff37c) {
            ctx->pc = 0x4FF418u;
            goto label_4ff418;
        }
    }
    ctx->pc = 0x4FF384u;
label_4ff384:
    // 0x4ff384: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FF384u;
    SET_GPR_U32(ctx, 31, 0x4FF38Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FF384u, 0x4FF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF38Cu;
label_4ff38c:
    // 0x4ff38c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4FF38Cu;
    {
        const bool branch_taken_0x4ff38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF38Cu;
        // 0x4ff390: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff38c) {
            ctx->pc = 0x4FF414u;
            goto label_4ff414;
        }
    }
    ctx->pc = 0x4FF394u;
    // 0x4ff394: 0x9283026f  lbu         $v1, 0x26F($s4)
    ctx->pc = 0x4ff394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 623)));
    // 0x4ff398: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FF398u;
    {
        const bool branch_taken_0x4ff398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF398u;
        // 0x4ff39c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff398) {
            ctx->pc = 0x4FF3C0u;
            goto label_4ff3c0;
        }
    }
    ctx->pc = 0x4FF3A0u;
    // 0x4ff3a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF3A0u;
    {
        const bool branch_taken_0x4ff3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF3A0u;
        // 0x4ff3a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff3a0) {
            ctx->pc = 0x4FF3B8u;
            goto label_4ff3b8;
        }
    }
    ctx->pc = 0x4FF3A8u;
    // 0x4ff3a8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FF3A8u;
    {
        const bool branch_taken_0x4ff3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF3A8u;
        // 0x4ff3ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff3a8) {
            ctx->pc = 0x4FF3C0u;
            goto label_4ff3c0;
        }
    }
    ctx->pc = 0x4FF3B0u;
    // 0x4ff3b0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4FF3B0u;
    {
        const bool branch_taken_0x4ff3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ff3b0) {
            ctx->pc = 0x4FF418u;
            goto label_4ff418;
        }
    }
    ctx->pc = 0x4FF3B8u;
label_4ff3b8:
    // 0x4ff3b8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FF3B8u;
    {
        const bool branch_taken_0x4ff3b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF3B8u;
        // 0x4ff3bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff3b8) {
            ctx->pc = 0x4FF418u;
            goto label_4ff418;
        }
    }
    ctx->pc = 0x4FF3C0u;
label_4ff3c0:
    // 0x4ff3c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff3c4: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x4FF3C4u;
    SET_GPR_U32(ctx, 31, 0x4FF3CCu);
    ctx->pc = 0x4FF3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF3C4u;
    // 0x4ff3c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x4FF3C4u, 0x4FF3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF3CCu;
label_4ff3cc:
    // 0x4ff3cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff3d0: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FF3D0u;
    {
        const bool branch_taken_0x4ff3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF3D0u;
        // 0x4ff3d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff3d0) {
            ctx->pc = 0x4FF418u;
            goto label_4ff418;
        }
    }
    ctx->pc = 0x4FF3D8u;
    // 0x4ff3d8: 0xc177a36  jal         func_5DE8D8
    ctx->pc = 0x4FF3D8u;
    SET_GPR_U32(ctx, 31, 0x4FF3E0u);
    ctx->pc = 0x4FF3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF3D8u;
    // 0x4ff3dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE8D8u, 0x4FF3D8u, 0x4FF3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF3E0u;
label_4ff3e0:
    // 0x4ff3e0: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4FF3E0u;
    SET_GPR_U32(ctx, 31, 0x4FF3E8u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4FF3E0u, 0x4FF3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF3E8u;
label_4ff3e8:
    // 0x4ff3e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ff3e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff3ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ff3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff3f0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4FF3F0u;
    SET_GPR_U32(ctx, 31, 0x4FF3F8u);
    ctx->pc = 0x4FF3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF3F0u;
    // 0x4ff3f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4FF3F0u, 0x4FF3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF3F8u;
label_4ff3f8:
    // 0x4ff3f8: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4ff3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ff3fc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x4ff3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4ff400: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4ff400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4ff404: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4ff404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ff408: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x4ff408u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x4ff40c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4FF40Cu;
    SET_GPR_U32(ctx, 31, 0x4FF414u);
    ctx->pc = 0x4FF410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF40Cu;
    // 0x4ff410: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4FF40Cu, 0x4FF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF414u;
label_4ff414:
    // 0x4ff414: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ff414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4ff418:
    // 0x4ff418: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4FF418u;
    SET_GPR_U32(ctx, 31, 0x4FF420u);
    ctx->pc = 0x4FF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF418u;
    // 0x4ff41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4FF418u, 0x4FF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF420u;
label_4ff420:
    // 0x4ff420: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FF420u;
    SET_GPR_U32(ctx, 31, 0x4FF428u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FF420u, 0x4FF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF428u;
label_4ff428:
    // 0x4ff428: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ff428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff42c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4FF42Cu;
    SET_GPR_U32(ctx, 31, 0x4FF434u);
    ctx->pc = 0x4FF430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF42Cu;
    // 0x4ff430: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4FF42Cu, 0x4FF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF434u;
label_4ff434:
    // 0x4ff434: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ff434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ff438: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ff438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ff43c: 0x268201b0  addiu       $v0, $s4, 0x1B0
    ctx->pc = 0x4ff43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4ff440: 0xc7a30094  lwc1        $f3, 0x94($sp)
    ctx->pc = 0x4ff440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4ff444: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ff444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff448: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x4ff448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ff44c: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x4ff44cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x4ff450: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x4ff450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ff454: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4ff454u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
    // 0x4ff458: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x4ff458u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ff45c: 0x0  nop
    ctx->pc = 0x4ff45cu;
    // NOP
    // 0x4ff460: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FF460u;
    {
        const bool branch_taken_0x4ff460 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FF464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF460u;
        // 0x4ff464: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff460) {
            ctx->pc = 0x4FF46Cu;
            goto label_4ff46c;
        }
    }
    ctx->pc = 0x4FF468u;
    // 0x4ff468: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x4ff468u;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_4ff46c:
    // 0x4ff46c: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x4ff46cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4ff470: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4ff470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff474: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4ff474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4ff478: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FF478u;
    SET_GPR_U32(ctx, 31, 0x4FF480u);
    ctx->pc = 0x4FF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF478u;
    // 0x4ff47c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FF478u, 0x4FF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF480u;
label_4ff480:
    // 0x4ff480: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4ff480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ff484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ff484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff488: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x4ff488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ff48c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FF48Cu;
    SET_GPR_U32(ctx, 31, 0x4FF494u);
    ctx->pc = 0x4FF490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF48Cu;
    // 0x4ff490: 0xa2820214  sb          $v0, 0x214($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 532), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FF48Cu, 0x4FF494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF494u;
label_4ff494:
    // 0x4ff494: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4ff494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ff498: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x4ff498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ff49c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FF49Cu;
    SET_GPR_U32(ctx, 31, 0x4FF4A4u);
    ctx->pc = 0x4FF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF49Cu;
    // 0x4ff4a0: 0xae820210  sw          $v0, 0x210($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FF49Cu, 0x4FF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF4A4u;
label_4ff4a4:
    // 0x4ff4a4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4ff4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4ff4a8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ff4a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ff4ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ff4acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ff4b0: 0xae82020c  sw          $v0, 0x20C($s4)
    ctx->pc = 0x4ff4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 524), GPR_U32(ctx, 2));
    // 0x4ff4b4: 0xe6800208  swc1        $f0, 0x208($s4)
    ctx->pc = 0x4ff4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 520), bits); }
    // 0x4ff4b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ff4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ff4bc:
    // 0x4ff4bc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x4ff4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_4ff4c0:
    // 0x4ff4c0: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x4ff4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4ff4c4: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x4ff4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4ff4c8: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x4ff4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4ff4cc: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x4ff4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4ff4d0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x4ff4d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4ff4d4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x4ff4d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4ff4d8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x4ff4d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4ff4dc: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x4ff4dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4ff4e0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x4ff4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4ff4e4: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x4ff4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ff4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF4E8u;
        // 0x4ff4ec: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF4F0u;
    // 0x4ff4f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ff4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ff4f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ff4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ff4f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ff4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ff4fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ff4fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff500: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ff500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ff504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ff504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff508: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ff508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ff50c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ff50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ff510: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FF510u;
    SET_GPR_U32(ctx, 31, 0x4FF518u);
    ctx->pc = 0x4FF514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF510u;
    // 0x4ff514: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FF510u, 0x4FF518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF518u;
label_4ff518:
    // 0x4ff518: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff51c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FF51Cu;
    {
        const bool branch_taken_0x4ff51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF51Cu;
        // 0x4ff520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff51c) {
            ctx->pc = 0x4FF530u;
            goto label_4ff530;
        }
    }
    ctx->pc = 0x4FF524u;
    // 0x4ff524: 0xc164c94  jal         func_593250
    ctx->pc = 0x4FF524u;
    SET_GPR_U32(ctx, 31, 0x4FF52Cu);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x4FF524u, 0x4FF52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF52Cu;
label_4ff52c:
    // 0x4ff52c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ff52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ff530:
    // 0x4ff530: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FF530u;
    SET_GPR_U32(ctx, 31, 0x4FF538u);
    ctx->pc = 0x4FF534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF530u;
    // 0x4ff534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FF530u, 0x4FF538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF538u;
label_4ff538:
    // 0x4ff538: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4ff538u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4ff53c: 0x0  nop
    ctx->pc = 0x4ff53cu;
    // NOP
label_4ff540:
    // 0x4ff540: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4ff540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4ff544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ff544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff548: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FF548u;
    SET_GPR_U32(ctx, 31, 0x4FF550u);
    ctx->pc = 0x4FF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF548u;
    // 0x4ff54c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FF548u, 0x4FF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF550u;
label_4ff550:
    // 0x4ff550: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x4ff550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4ff554: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ff554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff558: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x4ff558u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ff55c: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4ff55cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff560: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4FF560u;
    {
        const bool branch_taken_0x4ff560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff560) {
            ctx->pc = 0x4FF564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF560u;
            // 0x4ff564: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff540;
        }
    }
    ctx->pc = 0x4FF568u;
    // 0x4ff568: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ff568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ff56c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ff56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ff570: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4ff570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4ff574: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FF574u;
    {
        const bool branch_taken_0x4ff574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4ff574) {
            ctx->pc = 0x4FF5BCu;
            goto label_4ff5bc;
        }
    }
    ctx->pc = 0x4FF57Cu;
    // 0x4ff57c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FF57Cu;
    SET_GPR_U32(ctx, 31, 0x4FF584u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FF57Cu, 0x4FF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF584u;
label_4ff584:
    // 0x4ff584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ff584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff588: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4FF588u;
    {
        const bool branch_taken_0x4ff588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF588u;
        // 0x4ff58c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff588) {
            ctx->pc = 0x4FF5BCu;
            goto label_4ff5bc;
        }
    }
    ctx->pc = 0x4FF590u;
    // 0x4ff590: 0x26720044  addiu       $s2, $s3, 0x44
    ctx->pc = 0x4ff590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    // 0x4ff594: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x4ff594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_4ff598:
    // 0x4ff598: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x4ff598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4ff59c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4ff59cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff5a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ff5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff5a4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x4ff5a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ff5a8: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FF5A8u;
    SET_GPR_U32(ctx, 31, 0x4FF5B0u);
    ctx->pc = 0x4FF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF5A8u;
    // 0x4ff5ac: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FF5A8u, 0x4FF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF5B0u;
label_4ff5b0:
    // 0x4ff5b0: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4ff5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff5b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FF5B4u;
    {
        const bool branch_taken_0x4ff5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FF5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF5B4u;
        // 0x4ff5b8: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff5b4) {
            ctx->pc = 0x4FF598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff598;
        }
    }
    ctx->pc = 0x4FF5BCu;
label_4ff5bc:
    // 0x4ff5bc: 0xc13f5c2  jal         func_4FD708
    ctx->pc = 0x4FF5BCu;
    SET_GPR_U32(ctx, 31, 0x4FF5C4u);
    ctx->pc = 0x4FF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF5BCu;
    // 0x4ff5c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD708u, 0x4FF5BCu, 0x4FF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF5C4u;
label_4ff5c4:
    // 0x4ff5c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ff5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ff5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ff5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff5cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ff5ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ff5d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ff5d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ff5d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ff5d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ff5d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ff5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF5DCu;
        // 0x4ff5e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF5E4u;
    // 0x4ff5e4: 0x0  nop
    ctx->pc = 0x4ff5e4u;
    // NOP
    // 0x4ff5e8: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x4ff5e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x4ff5ec: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ff5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ff5f0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4ff5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4ff5f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4ff5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ff5f8: 0x21c42  srl         $v1, $v0, 17
    ctx->pc = 0x4ff5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x4ff5fc: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4ff5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4ff600: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF600u;
        // 0x4ff604: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF608u;
}
