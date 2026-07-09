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

// Function: FUN_007187a0
// Address: 0x7187a0 - 0x718a10
void FUN_007187a0_0x7187a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007187a0_0x7187a0");
#endif

    switch (ctx->pc) {
        case 0x7187e0u: goto label_7187e0;
        case 0x7187e8u: goto label_7187e8;
        case 0x7187f0u: goto label_7187f0;
        case 0x718828u: goto label_718828;
        case 0x718850u: goto label_718850;
        case 0x718874u: goto label_718874;
        case 0x7188b8u: goto label_7188b8;
        case 0x7188d8u: goto label_7188d8;
        case 0x7188ecu: goto label_7188ec;
        case 0x718914u: goto label_718914;
        case 0x718934u: goto label_718934;
        case 0x718954u: goto label_718954;
        case 0x7189b8u: goto label_7189b8;
        default: break;
    }

    ctx->pc = 0x7187a0u;

    // 0x7187a0: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x7187a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
    // 0x7187a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7187a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7187a8: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x7187a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
    // 0x7187ac: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x7187acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
    // 0x7187b0: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x7187b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
    // 0x7187b4: 0x7fb30400  sq          $s3, 0x400($sp)
    ctx->pc = 0x7187b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 19));
    // 0x7187b8: 0x7fb403f0  sq          $s4, 0x3F0($sp)
    ctx->pc = 0x7187b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 20));
    // 0x7187bc: 0x7fb503e0  sq          $s5, 0x3E0($sp)
    ctx->pc = 0x7187bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 21));
    // 0x7187c0: 0x7fb603d0  sq          $s6, 0x3D0($sp)
    ctx->pc = 0x7187c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 22));
    // 0x7187c4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7187c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7187c8: 0x7fb703c0  sq          $s7, 0x3C0($sp)
    ctx->pc = 0x7187c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 23));
    // 0x7187cc: 0x7fbe03b0  sq          $fp, 0x3B0($sp)
    ctx->pc = 0x7187ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 30));
    // 0x7187d0: 0x24170015  addiu       $s7, $zero, 0x15
    ctx->pc = 0x7187d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7187d4: 0xffbf03a0  sd          $ra, 0x3A0($sp)
    ctx->pc = 0x7187d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 928), GPR_U64(ctx, 31));
    // 0x7187d8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x7187D8u;
    SET_GPR_U32(ctx, 31, 0x7187E0u);
    ctx->pc = 0x7187DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7187D8u;
    // 0x7187dc: 0xac408b58  sw          $zero, -0x74A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294937432), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x7187D8u, 0x7187E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7187E0u;
label_7187e0:
    // 0x7187e0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x7187E0u;
    SET_GPR_U32(ctx, 31, 0x7187E8u);
    ctx->pc = 0x7187E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7187E0u;
    // 0x7187e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x7187E0u, 0x7187E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7187E8u;
label_7187e8:
    // 0x7187e8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x7187E8u;
    SET_GPR_U32(ctx, 31, 0x7187F0u);
    ctx->pc = 0x7187ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7187E8u;
    // 0x7187ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x7187E8u, 0x7187F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7187F0u;
label_7187f0:
    // 0x7187f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7187f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7187f4: 0x27a70380  addiu       $a3, $sp, 0x380
    ctx->pc = 0x7187f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    // 0x7187f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7187f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7187fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x7187fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718800: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x718800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x718804: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x718804u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718808: 0xafa20388  sw          $v0, 0x388($sp)
    ctx->pc = 0x718808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 2));
    // 0x71880c: 0x24a56128  addiu       $a1, $a1, 0x6128
    ctx->pc = 0x71880cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24872));
    // 0x718810: 0xafa00380  sw          $zero, 0x380($sp)
    ctx->pc = 0x718810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 896), GPR_U32(ctx, 0));
    // 0x718814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718818: 0xa7a00384  sh          $zero, 0x384($sp)
    ctx->pc = 0x718818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 900), (uint16_t)GPR_U32(ctx, 0));
    // 0x71881c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x71881cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718820u;
    SET_GPR_U32(ctx, 31, 0x718828u);
    ctx->pc = 0x718824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718820u;
    // 0x718824: 0xafa0038c  sw          $zero, 0x38C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 908), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718820u, 0x718828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718828u;
label_718828:
    // 0x718828: 0x27a202a0  addiu       $v0, $sp, 0x2A0
    ctx->pc = 0x718828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x71882c: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x71882cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x718830: 0x27be00e0  addiu       $fp, $sp, 0xE0
    ctx->pc = 0x718830u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x718834: 0xafa20394  sw          $v0, 0x394($sp)
    ctx->pc = 0x718834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 916), GPR_U32(ctx, 2));
    // 0x718838: 0xafa30390  sw          $v1, 0x390($sp)
    ctx->pc = 0x718838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 3));
    // 0x71883c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x71883cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718840: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x718840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718844: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x718844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718848: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x718848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71884c: 0x0  nop
    ctx->pc = 0x71884cu;
    // NOP
label_718850:
    // 0x718850: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x718850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x718854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718858: 0x24456190  addiu       $a1, $v0, 0x6190
    ctx->pc = 0x718858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24976));
    // 0x71885c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x71885cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718860: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x718860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718864: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x718864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718868: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x718868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71886c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71886Cu;
    SET_GPR_U32(ctx, 31, 0x718874u);
    ctx->pc = 0x718870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71886Cu;
    // 0x718870: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71886Cu, 0x718874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718874u;
label_718874:
    // 0x718874: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x718874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x718878: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x718878u;
    {
        const bool branch_taken_0x718878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x718878) {
            ctx->pc = 0x71887Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x718878u;
            // 0x71887c: 0x8fa20380  lw          $v0, 0x380($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7188A8u;
            goto label_7188a8;
        }
    }
    ctx->pc = 0x718880u;
    // 0x718880: 0x10570009  beq         $v0, $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x718880u;
    {
        const bool branch_taken_0x718880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x718884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718880u;
        // 0x718884: 0x8fa20380  lw          $v0, 0x380($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718880) {
            ctx->pc = 0x7188A8u;
            goto label_7188a8;
        }
    }
    ctx->pc = 0x718888u;
    // 0x718888: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x718888u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x71888c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x71888cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x718890: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x718890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x718894: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x718894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x718898: 0x2ea20037  sltiu       $v0, $s5, 0x37
    ctx->pc = 0x718898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x71889c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x71889Cu;
    {
        const bool branch_taken_0x71889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7188A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71889Cu;
        // 0x7188a0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71889c) {
            ctx->pc = 0x718850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_718850;
        }
    }
    ctx->pc = 0x7188A4u;
    // 0x7188a4: 0x8fa20380  lw          $v0, 0x380($sp)
    ctx->pc = 0x7188a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
label_7188a8:
    // 0x7188a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7188A8u;
    {
        const bool branch_taken_0x7188a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7188ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7188A8u;
        // 0x7188ac: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7188a8) {
            ctx->pc = 0x7188B8u;
            goto label_7188b8;
        }
    }
    ctx->pc = 0x7188B0u;
    // 0x7188b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x7188B0u;
    SET_GPR_U32(ctx, 31, 0x7188B8u);
    ctx->pc = 0x7188B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7188B0u;
    // 0x7188b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x7188B0u, 0x7188B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7188B8u;
label_7188b8:
    // 0x7188b8: 0x12e00049  beqz        $s7, . + 4 + (0x49 << 2)
    ctx->pc = 0x7188B8u;
    {
        const bool branch_taken_0x7188b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7188BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7188B8u;
        // 0x7188bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7188b8) {
            ctx->pc = 0x7189E0u;
            goto label_7189e0;
        }
    }
    ctx->pc = 0x7188C0u;
    // 0x7188c0: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x7188c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7188c4: 0x8fb20394  lw          $s2, 0x394($sp)
    ctx->pc = 0x7188c4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x7188c8: 0x8fb30390  lw          $s3, 0x390($sp)
    ctx->pc = 0x7188c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x7188cc: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x7188ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
    // 0x7188d0: 0x3c1e008f  lui         $fp, 0x8F
    ctx->pc = 0x7188d0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)143 << 16));
    // 0x7188d4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x7188d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7188d8:
    // 0x7188d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7188d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7188dc: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7188DCu;
    {
        const bool branch_taken_0x7188dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7188E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7188DCu;
        // 0x7188e0: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7188dc) {
            ctx->pc = 0x718960u;
            goto label_718960;
        }
    }
    ctx->pc = 0x7188E4u;
    // 0x7188e4: 0xc1d3336  jal         func_74CCD8
    ctx->pc = 0x7188E4u;
    SET_GPR_U32(ctx, 31, 0x7188ECu);
    ctx->pc = 0x7188E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7188E4u;
    // 0x7188e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCD8u, 0x7188E4u, 0x7188ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7188ECu;
label_7188ec:
    // 0x7188ec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7188ECu;
    {
        const bool branch_taken_0x7188ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7188ec) {
            ctx->pc = 0x7188F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7188ECu;
            // 0x7188f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71890Cu;
            goto label_71890c;
        }
    }
    ctx->pc = 0x7188F4u;
    // 0x7188f4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7188f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7188f8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7188f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7188fc: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x7188fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x718900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718904: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x718904u;
    {
        const bool branch_taken_0x718904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718904u;
        // 0x718908: 0x24456200  addiu       $a1, $v0, 0x6200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 25088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718904) {
            ctx->pc = 0x718948u;
            goto label_718948;
        }
    }
    ctx->pc = 0x71890Cu;
label_71890c:
    // 0x71890c: 0xc1d3338  jal         func_74CCE0
    ctx->pc = 0x71890Cu;
    SET_GPR_U32(ctx, 31, 0x718914u);
    ctx->pc = 0x718910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71890Cu;
    // 0x718910: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCE0u, 0x71890Cu, 0x718914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718914u;
label_718914:
    // 0x718914: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x718914u;
    {
        const bool branch_taken_0x718914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x718914) {
            ctx->pc = 0x718918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x718914u;
            // 0x718918: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71892Cu;
            goto label_71892c;
        }
    }
    ctx->pc = 0x71891Cu;
    // 0x71891c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x71891cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x718920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718924: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x718924u;
    {
        const bool branch_taken_0x718924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718924u;
        // 0x718928: 0x8e090000  lw          $t1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718924) {
            ctx->pc = 0x718944u;
            goto label_718944;
        }
    }
    ctx->pc = 0x71892Cu;
label_71892c:
    // 0x71892c: 0xc1d3332  jal         func_74CCC8
    ctx->pc = 0x71892Cu;
    SET_GPR_U32(ctx, 31, 0x718934u);
    ctx->pc = 0x718930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71892Cu;
    // 0x718930: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCC8u, 0x71892Cu, 0x718934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718934u;
label_718934:
    // 0x718934: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x718934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x718938: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x718938u;
    {
        const bool branch_taken_0x718938 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x71893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718938u;
        // 0x71893c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718938) {
            ctx->pc = 0x71895Cu;
            goto label_71895c;
        }
    }
    ctx->pc = 0x718940u;
    // 0x718940: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x718940u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_718944:
    // 0x718944: 0x27c56250  addiu       $a1, $fp, 0x6250
    ctx->pc = 0x718944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25168));
label_718948:
    // 0x718948: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x718948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71894c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71894Cu;
    SET_GPR_U32(ctx, 31, 0x718954u);
    ctx->pc = 0x718950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71894Cu;
    // 0x718950: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71894Cu, 0x718954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718954u;
label_718954:
    // 0x718954: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x718954u;
    {
        const bool branch_taken_0x718954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718954u;
        // 0x718958: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718954) {
            ctx->pc = 0x7189C8u;
            goto label_7189c8;
        }
    }
    ctx->pc = 0x71895Cu;
label_71895c:
    // 0x71895c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x71895cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_718960:
    // 0x718960: 0x8ec28b58  lw          $v0, -0x74A8($s6)
    ctx->pc = 0x718960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294937432)));
    // 0x718964: 0x24a58b58  addiu       $a1, $a1, -0x74A8
    ctx->pc = 0x718964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937432));
    // 0x718968: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x718968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x71896c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x71896cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x718970: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x718970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x718974: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x718974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x718978: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x718978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x71897c: 0xaec58b58  sw          $a1, -0x74A8($s6)
    ctx->pc = 0x71897cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294937432), GPR_U32(ctx, 5));
    // 0x718980: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x718980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x718984: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x718984u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x718988: 0xa0c4000c  sb          $a0, 0xC($a2)
    ctx->pc = 0x718988u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x71898c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x71898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x718990: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x718990u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x718994: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x718994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x718998: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x718998u;
    {
        const bool branch_taken_0x718998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x71899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718998u;
        // 0x71899c: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718998) {
            ctx->pc = 0x7189C0u;
            goto label_7189c0;
        }
    }
    ctx->pc = 0x7189A0u;
    // 0x7189a0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7189a4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x7189a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7189a8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x7189a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7189ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7189acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7189b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7189B0u;
    SET_GPR_U32(ctx, 31, 0x7189B8u);
    ctx->pc = 0x7189B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7189B0u;
    // 0x7189b4: 0x244562a0  addiu       $a1, $v0, 0x62A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 25248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7189B0u, 0x7189B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7189B8u;
label_7189b8:
    // 0x7189b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7189B8u;
    {
        const bool branch_taken_0x7189b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7189BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7189B8u;
        // 0x7189bc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7189b8) {
            ctx->pc = 0x7189C8u;
            goto label_7189c8;
        }
    }
    ctx->pc = 0x7189C0u;
label_7189c0:
    // 0x7189c0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7189c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x7189c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7189c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_7189c8:
    // 0x7189c8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7189c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7189cc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x7189ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7189d0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x7189d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7189d4: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x7189d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7189d8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x7189D8u;
    {
        const bool branch_taken_0x7189d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7189DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7189D8u;
        // 0x7189dc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7189d8) {
            ctx->pc = 0x7188D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7188d8;
        }
    }
    ctx->pc = 0x7189E0u;
label_7189e0:
    // 0x7189e0: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x7189e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x7189e4: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x7189e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x7189e8: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x7189e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x7189ec: 0x7bb30400  lq          $s3, 0x400($sp)
    ctx->pc = 0x7189ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x7189f0: 0x7bb403f0  lq          $s4, 0x3F0($sp)
    ctx->pc = 0x7189f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x7189f4: 0x7bb503e0  lq          $s5, 0x3E0($sp)
    ctx->pc = 0x7189f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x7189f8: 0x7bb603d0  lq          $s6, 0x3D0($sp)
    ctx->pc = 0x7189f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x7189fc: 0x7bb703c0  lq          $s7, 0x3C0($sp)
    ctx->pc = 0x7189fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x718a00: 0x7bbe03b0  lq          $fp, 0x3B0($sp)
    ctx->pc = 0x718a00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x718a04: 0xdfbf03a0  ld          $ra, 0x3A0($sp)
    ctx->pc = 0x718a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x718a08: 0x3e00008  jr          $ra
    ctx->pc = 0x718A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718A08u;
        // 0x718a0c: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718A10u;
}
