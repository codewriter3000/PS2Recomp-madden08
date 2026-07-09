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

// Function: sub_0026F7F0
// Address: 0x26f7f0 - 0x26f950
void sub_0026F7F0_0x26f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F7F0_0x26f7f0");
#endif

    switch (ctx->pc) {
        case 0x26f810u: goto label_26f810;
        case 0x26f83cu: goto label_26f83c;
        case 0x26f850u: goto label_26f850;
        case 0x26f880u: goto label_26f880;
        case 0x26f8a4u: goto label_26f8a4;
        case 0x26f8e8u: goto label_26f8e8;
        case 0x26f928u: goto label_26f928;
        default: break;
    }

    ctx->pc = 0x26f7f0u;

    // 0x26f7f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26f7f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26f7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f7f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26f7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26f7fc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x26f7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26f800: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26f800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26f804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26f808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26F808u;
    SET_GPR_U32(ctx, 31, 0x26F810u);
    ctx->pc = 0x26F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F808u;
    // 0x26f80c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26F808u, 0x26F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F810u;
label_26f810:
    // 0x26f810: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x26f810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x26f814: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x26f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x26f818: 0x94422eec  lhu         $v0, 0x2EEC($v0)
    ctx->pc = 0x26f818u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912EECu));
    // 0x26f81c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26f81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x26f820: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x26f820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26f824: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x26f824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x26f828: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26f828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26f82c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x26F82Cu;
    {
        const bool branch_taken_0x26f82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F82Cu;
        // 0x26f830: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f82c) {
            ctx->pc = 0x26F930u;
            goto label_26f930;
        }
    }
    ctx->pc = 0x26F834u;
    // 0x26f834: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26F834u;
    SET_GPR_U32(ctx, 31, 0x26F83Cu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26F834u, 0x26F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F83Cu;
label_26f83c:
    // 0x26f83c: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x26f83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x26f840: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x26F840u;
    {
        const bool branch_taken_0x26f840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F840u;
        // 0x26f844: 0x8f83ef08  lw          $v1, -0x10F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f840) {
            ctx->pc = 0x26F8F0u;
            goto label_26f8f0;
        }
    }
    ctx->pc = 0x26F848u;
    // 0x26f848: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26F848u;
    SET_GPR_U32(ctx, 31, 0x26F850u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26F848u, 0x26F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F850u;
label_26f850:
    // 0x26f850: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x26f850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x26f854: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x26F854u;
    {
        const bool branch_taken_0x26f854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F854u;
        // 0x26f858: 0x8f83ef08  lw          $v1, -0x10F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f854) {
            ctx->pc = 0x26F8F0u;
            goto label_26f8f0;
        }
    }
    ctx->pc = 0x26F85Cu;
    // 0x26f85c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x26f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x26f860: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x26F860u;
    {
        const bool branch_taken_0x26f860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F860u;
        // 0x26f864: 0x3c024449  lui         $v0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f860) {
            ctx->pc = 0x26F8F4u;
            goto label_26f8f4;
        }
    }
    ctx->pc = 0x26F868u;
    // 0x26f868: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f86c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x26f86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26f870: 0x24a5d640  addiu       $a1, $a1, -0x29C0
    ctx->pc = 0x26f870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956608));
    // 0x26f874: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26f874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F878u;
    SET_GPR_U32(ctx, 31, 0x26F880u);
    ctx->pc = 0x26F87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F878u;
    // 0x26f87c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F878u, 0x26F880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F880u;
label_26f880:
    // 0x26f880: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26f880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f884: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x26F884u;
    {
        const bool branch_taken_0x26f884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F884u;
        // 0x26f888: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f884) {
            ctx->pc = 0x26F8A8u;
            goto label_26f8a8;
        }
    }
    ctx->pc = 0x26F88Cu;
    // 0x26f88c: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x26f88cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x26f890: 0x24a5d698  addiu       $a1, $a1, -0x2968
    ctx->pc = 0x26f890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956696));
    // 0x26f894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26f898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f89c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F89Cu;
    SET_GPR_U32(ctx, 31, 0x26F8A4u);
    ctx->pc = 0x26F8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F89Cu;
    // 0x26f8a0: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F89Cu, 0x26F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F8A4u;
label_26f8a4:
    // 0x26f8a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26f8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26f8a8:
    // 0x26f8a8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x26F8A8u;
    {
        const bool branch_taken_0x26f8a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8A8u;
        // 0x26f8ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8a8) {
            ctx->pc = 0x26F8CCu;
            goto label_26f8cc;
        }
    }
    ctx->pc = 0x26F8B0u;
    // 0x26f8b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x26f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26f8b4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F8B4u;
    {
        const bool branch_taken_0x26f8b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8B4u;
        // 0x26f8b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8b4) {
            ctx->pc = 0x26F8CCu;
            goto label_26f8cc;
        }
    }
    ctx->pc = 0x26F8BCu;
    // 0x26f8bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F8BCu;
    {
        const bool branch_taken_0x26f8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8BCu;
        // 0x26f8c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8bc) {
            ctx->pc = 0x26F8CCu;
            goto label_26f8cc;
        }
    }
    ctx->pc = 0x26F8C4u;
    // 0x26f8c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F8C4u;
    {
        const bool branch_taken_0x26f8c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8C4u;
        // 0x26f8c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8c4) {
            ctx->pc = 0x26F8D4u;
            goto label_26f8d4;
        }
    }
    ctx->pc = 0x26F8CCu;
label_26f8cc:
    // 0x26f8cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26f8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f8d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26f8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26f8d4:
    // 0x26f8d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f8d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x26F8D8u;
    {
        const bool branch_taken_0x26f8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8D8u;
        // 0x26f8dc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8d8) {
            ctx->pc = 0x26F93Cu;
            goto label_26f93c;
        }
    }
    ctx->pc = 0x26F8E0u;
    // 0x26f8e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26F8E0u;
    SET_GPR_U32(ctx, 31, 0x26F8E8u);
    ctx->pc = 0x26F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F8E0u;
    // 0x26f8e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26F8E0u, 0x26F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F8E8u;
label_26f8e8:
    // 0x26f8e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x26F8E8u;
    {
        const bool branch_taken_0x26f8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8E8u;
        // 0x26f8ec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8e8) {
            ctx->pc = 0x26F93Cu;
            goto label_26f93c;
        }
    }
    ctx->pc = 0x26F8F0u;
label_26f8f0:
    // 0x26f8f0: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x26f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
label_26f8f4:
    // 0x26f8f4: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x26f8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x26f8f8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x26f8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x26f8fc: 0x24c65548  addiu       $a2, $a2, 0x5548
    ctx->pc = 0x26f8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21832));
    // 0x26f900: 0x3863000d  xori        $v1, $v1, 0xD
    ctx->pc = 0x26f900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)13);
    // 0x26f904: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x26f904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x26f908: 0x34e74343  ori         $a3, $a3, 0x4343
    ctx->pc = 0x26f908u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17219);
    // 0x26f90c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f910: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x26f910u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x26f914: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x26f914u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x26f918: 0x24a5d6b8  addiu       $a1, $a1, -0x2948
    ctx->pc = 0x26f918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
    // 0x26f91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26f91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26F920u;
    SET_GPR_U32(ctx, 31, 0x26F928u);
    ctx->pc = 0x26F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F920u;
    // 0x26f924: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26F920u, 0x26F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F928u;
label_26f928:
    // 0x26f928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26F928u;
    {
        const bool branch_taken_0x26f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F928u;
        // 0x26f92c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f928) {
            ctx->pc = 0x26F93Cu;
            goto label_26f93c;
        }
    }
    ctx->pc = 0x26F930u;
label_26f930:
    // 0x26f930: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26f930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26f934: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x26f934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x26f938: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x26f938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_26f93c:
    // 0x26f93c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26f93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26f940: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26f940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f944: 0x3e00008  jr          $ra
    ctx->pc = 0x26F944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F944u;
        // 0x26f948: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F94Cu;
    // 0x26f94c: 0x0  nop
    ctx->pc = 0x26f94cu;
    // NOP
}
