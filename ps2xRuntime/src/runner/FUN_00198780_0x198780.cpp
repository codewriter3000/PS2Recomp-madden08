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

// Function: FUN_00198780
// Address: 0x198780 - 0x198920
void FUN_00198780_0x198780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00198780_0x198780");
#endif

    switch (ctx->pc) {
        case 0x1987b0u: goto label_1987b0;
        case 0x1987e4u: goto label_1987e4;
        case 0x1987fcu: goto label_1987fc;
        case 0x198824u: goto label_198824;
        case 0x198850u: goto label_198850;
        case 0x198868u: goto label_198868;
        case 0x198870u: goto label_198870;
        case 0x198890u: goto label_198890;
        case 0x1988d0u: goto label_1988d0;
        case 0x198900u: goto label_198900;
        default: break;
    }

    ctx->pc = 0x198780u;

    // 0x198780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x198780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x198784: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x198784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x198788: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x198788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19878c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x198790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198794: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x198794u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198798: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x198798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19879c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19879cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1987a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1987a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1987a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1987a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1987A8u;
    SET_GPR_U32(ctx, 31, 0x1987B0u);
    ctx->pc = 0x1987ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1987A8u;
    // 0x1987ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1987A8u, 0x1987B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1987B0u;
label_1987b0:
    // 0x1987b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1987b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1987b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1987b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1987b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1987b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1987bc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1987bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1987c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1987c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1987c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1987c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987c8: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x1987c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x1987cc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1987ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1987d0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1987d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1987d4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1987d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1987d8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1987d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1987dc: 0xc06667e  jal         func_1999F8
    ctx->pc = 0x1987DCu;
    SET_GPR_U32(ctx, 31, 0x1987E4u);
    ctx->pc = 0x1987E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1987DCu;
    // 0x1987e0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1999F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1999F8u, 0x1987DCu, 0x1987E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1987E4u;
label_1987e4:
    // 0x1987e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1987e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987e8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1987E8u;
    {
        const bool branch_taken_0x1987e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1987ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1987E8u;
        // 0x1987ec: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1987e8) {
            ctx->pc = 0x198858u;
            goto label_198858;
        }
    }
    ctx->pc = 0x1987F0u;
    // 0x1987f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1987f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987f4: 0xc066134  jal         func_1984D0
    ctx->pc = 0x1987F4u;
    SET_GPR_U32(ctx, 31, 0x1987FCu);
    ctx->pc = 0x1987F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1987F4u;
    // 0x1987f8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1984D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984D0u, 0x1987F4u, 0x1987FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1987FCu;
label_1987fc:
    // 0x1987fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1987fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198800: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x198800u;
    {
        const bool branch_taken_0x198800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x198804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198800u;
        // 0x198804: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198800) {
            ctx->pc = 0x198858u;
            goto label_198858;
        }
    }
    ctx->pc = 0x198808u;
    // 0x198808: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x198808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19880c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198810: 0x24a56a88  addiu       $a1, $a1, 0x6A88
    ctx->pc = 0x198810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27272));
    // 0x198814: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x198814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x198818: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x198818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19881c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19881Cu;
    SET_GPR_U32(ctx, 31, 0x198824u);
    ctx->pc = 0x198820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19881Cu;
    // 0x198820: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19881Cu, 0x198824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198824u;
label_198824:
    // 0x198824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198828: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x198828u;
    {
        const bool branch_taken_0x198828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198828u;
        // 0x19882c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198828) {
            ctx->pc = 0x198858u;
            goto label_198858;
        }
    }
    ctx->pc = 0x198830u;
    // 0x198830: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x198830u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x198834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x198834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198838: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x198838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19883c: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x19883cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x198840: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x198840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198844: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x198844u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x198848: 0xc06662e  jal         func_1998B8
    ctx->pc = 0x198848u;
    SET_GPR_U32(ctx, 31, 0x198850u);
    ctx->pc = 0x19884Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198848u;
    // 0x19884c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1998B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1998B8u, 0x198848u, 0x198850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198850u;
label_198850:
    // 0x198850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198854: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x198854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_198858:
    // 0x198858: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x198858u;
    {
        const bool branch_taken_0x198858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198858u;
        // 0x19885c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198858) {
            ctx->pc = 0x1988E8u;
            goto label_1988e8;
        }
    }
    ctx->pc = 0x198860u;
    // 0x198860: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x198860u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x198864: 0x0  nop
    ctx->pc = 0x198864u;
    // NOP
label_198868:
    // 0x198868: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x198868u;
    SET_GPR_U32(ctx, 31, 0x198870u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x198868u, 0x198870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198870u;
label_198870:
    // 0x198870: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x198870u;
    {
        const bool branch_taken_0x198870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x198874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198870u;
        // 0x198874: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198870) {
            ctx->pc = 0x198898u;
            goto label_198898;
        }
    }
    ctx->pc = 0x198878u;
    // 0x198878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19887c: 0x26456ad0  addiu       $a1, $s2, 0x6AD0
    ctx->pc = 0x19887cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 27344));
    // 0x198880: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x198880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198884: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x198884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x198888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198888u;
    SET_GPR_U32(ctx, 31, 0x198890u);
    ctx->pc = 0x19888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198888u;
    // 0x19888c: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198888u, 0x198890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198890u;
label_198890:
    // 0x198890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198894: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x198894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_198898:
    // 0x198898: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x198898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19889c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x19889cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1988a0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1988A0u;
    {
        const bool branch_taken_0x1988a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1988A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1988A0u;
        // 0x1988a4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1988a0) {
            ctx->pc = 0x1988D8u;
            goto label_1988d8;
        }
    }
    ctx->pc = 0x1988A8u;
    // 0x1988a8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1988a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1988ac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1988acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1988b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1988B0u;
    {
        const bool branch_taken_0x1988b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1988B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1988B0u;
        // 0x1988b4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1988b0) {
            ctx->pc = 0x1988D8u;
            goto label_1988d8;
        }
    }
    ctx->pc = 0x1988B8u;
    // 0x1988b8: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1988B8u;
    {
        const bool branch_taken_0x1988b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1988b8) {
            ctx->pc = 0x1988BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1988B8u;
            // 0x1988bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1988DCu;
            goto label_1988dc;
        }
    }
    ctx->pc = 0x1988C0u;
    // 0x1988c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1988c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1988c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1988c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988c8: 0xc066192  jal         func_198648
    ctx->pc = 0x1988C8u;
    SET_GPR_U32(ctx, 31, 0x1988D0u);
    ctx->pc = 0x1988CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1988C8u;
    // 0x1988cc: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198648u, 0x1988C8u, 0x1988D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1988D0u;
label_1988d0:
    // 0x1988d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1988d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988d4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1988d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1988d8:
    // 0x1988d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1988d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1988dc:
    // 0x1988dc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1988dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1988e0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1988E0u;
    {
        const bool branch_taken_0x1988e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1988e0) {
            ctx->pc = 0x198868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198868;
        }
    }
    ctx->pc = 0x1988E8u;
label_1988e8:
    // 0x1988e8: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x1988e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
    // 0x1988ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1988ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1988f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1988F0u;
    {
        const bool branch_taken_0x1988f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1988F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1988F0u;
        // 0x1988f4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1988f0) {
            ctx->pc = 0x198900u;
            goto label_198900;
        }
    }
    ctx->pc = 0x1988F8u;
    // 0x1988f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1988F8u;
    SET_GPR_U32(ctx, 31, 0x198900u);
    ctx->pc = 0x1988FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1988F8u;
    // 0x1988fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1988F8u, 0x198900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198900u;
label_198900:
    // 0x198900: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x198900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198904: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x198904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x198908: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x198908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19890c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19890cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x198910: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x198910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198914: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x198914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198918: 0x3e00008  jr          $ra
    ctx->pc = 0x198918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198918u;
        // 0x19891c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198920u;
}
