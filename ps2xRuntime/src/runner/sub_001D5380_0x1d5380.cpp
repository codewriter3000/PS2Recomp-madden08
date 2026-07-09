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

// Function: sub_001D5380
// Address: 0x1d5380 - 0x1d5f68
void sub_001D5380_0x1d5380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5380_0x1d5380");
#endif

    switch (ctx->pc) {
        case 0x1d53d8u: goto label_1d53d8;
        case 0x1d53f4u: goto label_1d53f4;
        case 0x1d5414u: goto label_1d5414;
        case 0x1d5440u: goto label_1d5440;
        case 0x1d5478u: goto label_1d5478;
        case 0x1d54a4u: goto label_1d54a4;
        case 0x1d54dcu: goto label_1d54dc;
        case 0x1d54f8u: goto label_1d54f8;
        case 0x1d5524u: goto label_1d5524;
        case 0x1d555cu: goto label_1d555c;
        case 0x1d5594u: goto label_1d5594;
        case 0x1d55b0u: goto label_1d55b0;
        case 0x1d55dcu: goto label_1d55dc;
        case 0x1d5614u: goto label_1d5614;
        case 0x1d5630u: goto label_1d5630;
        case 0x1d5644u: goto label_1d5644;
        case 0x1d565cu: goto label_1d565c;
        case 0x1d5674u: goto label_1d5674;
        case 0x1d5688u: goto label_1d5688;
        case 0x1d56a4u: goto label_1d56a4;
        case 0x1d56e8u: goto label_1d56e8;
        case 0x1d570cu: goto label_1d570c;
        case 0x1d5738u: goto label_1d5738;
        case 0x1d5758u: goto label_1d5758;
        case 0x1d576cu: goto label_1d576c;
        case 0x1d5788u: goto label_1d5788;
        case 0x1d57c0u: goto label_1d57c0;
        case 0x1d583cu: goto label_1d583c;
        case 0x1d5854u: goto label_1d5854;
        case 0x1d5870u: goto label_1d5870;
        case 0x1d58a0u: goto label_1d58a0;
        case 0x1d58d8u: goto label_1d58d8;
        case 0x1d5910u: goto label_1d5910;
        case 0x1d5930u: goto label_1d5930;
        case 0x1d5960u: goto label_1d5960;
        case 0x1d5980u: goto label_1d5980;
        case 0x1d5990u: goto label_1d5990;
        case 0x1d59b0u: goto label_1d59b0;
        case 0x1d59e8u: goto label_1d59e8;
        case 0x1d5a90u: goto label_1d5a90;
        case 0x1d5ac8u: goto label_1d5ac8;
        case 0x1d5b78u: goto label_1d5b78;
        case 0x1d5bf8u: goto label_1d5bf8;
        case 0x1d5c84u: goto label_1d5c84;
        case 0x1d5cd8u: goto label_1d5cd8;
        case 0x1d5d38u: goto label_1d5d38;
        case 0x1d5d80u: goto label_1d5d80;
        case 0x1d5df0u: goto label_1d5df0;
        case 0x1d5e10u: goto label_1d5e10;
        case 0x1d5e78u: goto label_1d5e78;
        case 0x1d5eb8u: goto label_1d5eb8;
        case 0x1d5ee4u: goto label_1d5ee4;
        case 0x1d5ef4u: goto label_1d5ef4;
        case 0x1d5f0cu: goto label_1d5f0c;
        case 0x1d5f20u: goto label_1d5f20;
        default: break;
    }

    ctx->pc = 0x1d5380u;

    // 0x1d5380: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x1d5380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
    // 0x1d5384: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x1d5384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
    // 0x1d5388: 0x7fb403f0  sq          $s4, 0x3F0($sp)
    ctx->pc = 0x1d5388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 20));
    // 0x1d538c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d538cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5390: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x1d5390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
    // 0x1d5394: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x1d5394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
    // 0x1d5398: 0x7fb30400  sq          $s3, 0x400($sp)
    ctx->pc = 0x1d5398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 19));
    // 0x1d539c: 0x7fb503e0  sq          $s5, 0x3E0($sp)
    ctx->pc = 0x1d539cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 21));
    // 0x1d53a0: 0x7fb603d0  sq          $s6, 0x3D0($sp)
    ctx->pc = 0x1d53a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 22));
    // 0x1d53a4: 0x7fb703c0  sq          $s7, 0x3C0($sp)
    ctx->pc = 0x1d53a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 23));
    // 0x1d53a8: 0x7fbe03b0  sq          $fp, 0x3B0($sp)
    ctx->pc = 0x1d53a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 30));
    // 0x1d53ac: 0xffbf03a0  sd          $ra, 0x3A0($sp)
    ctx->pc = 0x1d53acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 928), GPR_U64(ctx, 31));
    // 0x1d53b0: 0x92430044  lbu         $v1, 0x44($s2)
    ctx->pc = 0x1d53b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d53b4: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d53b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d53b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d53bc: 0x184002dc  blez        $v0, . + 4 + (0x2DC << 2)
    ctx->pc = 0x1D53BCu;
    {
        const bool branch_taken_0x1d53bc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1D53C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53BCu;
        // 0x1d53c0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d53bc) {
            ctx->pc = 0x1D5F30u;
            goto label_1d5f30;
        }
    }
    ctx->pc = 0x1D53C4u;
    // 0x1d53c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d53c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d53c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d53c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d53cc: 0x24a56d40  addiu       $a1, $a1, 0x6D40
    ctx->pc = 0x1d53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27968));
    // 0x1d53d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D53D0u;
    SET_GPR_U32(ctx, 31, 0x1D53D8u);
    ctx->pc = 0x1D53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D53D0u;
    // 0x1d53d4: 0x27a60380  addiu       $a2, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D53D0u, 0x1D53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53D8u;
label_1d53d8:
    // 0x1d53d8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1d53d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d53dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d53dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d53e0: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D53E0u;
    {
        const bool branch_taken_0x1d53e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53E0u;
        // 0x1d53e4: 0xa3b10381  sb          $s1, 0x381($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 897), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d53e0) {
            ctx->pc = 0x1D53F8u;
            goto label_1d53f8;
        }
    }
    ctx->pc = 0x1D53E8u;
    // 0x1d53e8: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d53e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d53ec: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D53ECu;
    SET_GPR_U32(ctx, 31, 0x1D53F4u);
    ctx->pc = 0x1D53F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D53ECu;
    // 0x1d53f0: 0x27a50381  addiu       $a1, $sp, 0x381 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 897));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D53ECu, 0x1D53F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53F4u;
label_1d53f4:
    // 0x1d53f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d53f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d53f8:
    // 0x1d53f8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1d53f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1d53fc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1d53fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1d5400: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5400u;
    {
        const bool branch_taken_0x1d5400 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5400u;
        // 0x1d5404: 0xafb00384  sw          $s0, 0x384($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 900), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5400) {
            ctx->pc = 0x1D5418u;
            goto label_1d5418;
        }
    }
    ctx->pc = 0x1D5408u;
    // 0x1d5408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d540c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1D540Cu;
    SET_GPR_U32(ctx, 31, 0x1D5414u);
    ctx->pc = 0x1D5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D540Cu;
    // 0x1d5410: 0x27a50384  addiu       $a1, $sp, 0x384 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 900));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1D540Cu, 0x1D5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5414u;
label_1d5414:
    // 0x1d5414: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5418:
    // 0x1d5418: 0x16800298  bnez        $s4, . + 4 + (0x298 << 2)
    ctx->pc = 0x1D5418u;
    {
        const bool branch_taken_0x1d5418 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5418u;
        // 0x1d541c: 0xafa0039c  sw          $zero, 0x39C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5418) {
            ctx->pc = 0x1D5E7Cu;
            goto label_1d5e7c;
        }
    }
    ctx->pc = 0x1D5420u;
    // 0x1d5420: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x1d5420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d5424: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d5424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5428: 0x8e480028  lw          $t0, 0x28($s2)
    ctx->pc = 0x1d5428u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d542c: 0x24a571e0  addiu       $a1, $a1, 0x71E0
    ctx->pc = 0x1d542cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29152));
    // 0x1d5430: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d5430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5438u;
    SET_GPR_U32(ctx, 31, 0x1D5440u);
    ctx->pc = 0x1D543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5438u;
    // 0x1d543c: 0xafb1039c  sw          $s1, 0x39C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5438u, 0x1D5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5440u;
label_1d5440:
    // 0x1d5440: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5444: 0x8fa2039c  lw          $v0, 0x39C($sp)
    ctx->pc = 0x1d5444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 924)));
    // 0x1d5448: 0x14100b  movn        $v0, $zero, $s4
    ctx->pc = 0x1d5448u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1d544c: 0x1680028b  bnez        $s4, . + 4 + (0x28B << 2)
    ctx->pc = 0x1D544Cu;
    {
        const bool branch_taken_0x1d544c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D544Cu;
        // 0x1d5450: 0xafa2039c  sw          $v0, 0x39C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d544c) {
            ctx->pc = 0x1D5E7Cu;
            goto label_1d5e7c;
        }
    }
    ctx->pc = 0x1D5454u;
    // 0x1d5454: 0x93a20380  lbu         $v0, 0x380($sp)
    ctx->pc = 0x1d5454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x1d5458: 0x14400279  bnez        $v0, . + 4 + (0x279 << 2)
    ctx->pc = 0x1D5458u;
    {
        const bool branch_taken_0x1d5458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5458u;
        // 0x1d545c: 0x93a20381  lbu         $v0, 0x381($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 897)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5458) {
            ctx->pc = 0x1D5E40u;
            goto label_1d5e40;
        }
    }
    ctx->pc = 0x1D5460u;
    // 0x1d5460: 0x14400277  bnez        $v0, . + 4 + (0x277 << 2)
    ctx->pc = 0x1D5460u;
    {
        const bool branch_taken_0x1d5460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5460u;
        // 0x1d5464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5460) {
            ctx->pc = 0x1D5E40u;
            goto label_1d5e40;
        }
    }
    ctx->pc = 0x1D5468u;
    // 0x1d5468: 0xafb00388  sw          $s0, 0x388($sp)
    ctx->pc = 0x1d5468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 16));
    // 0x1d546c: 0x27a50388  addiu       $a1, $sp, 0x388
    ctx->pc = 0x1d546cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 904));
    // 0x1d5470: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1D5470u;
    SET_GPR_U32(ctx, 31, 0x1D5478u);
    ctx->pc = 0x1D5474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5470u;
    // 0x1d5474: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1D5470u, 0x1D5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5478u;
label_1d5478:
    // 0x1d5478: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d547c: 0x1680027f  bnez        $s4, . + 4 + (0x27F << 2)
    ctx->pc = 0x1D547Cu;
    {
        const bool branch_taken_0x1d547c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D547Cu;
        // 0x1d5480: 0xa7a00020  sh          $zero, 0x20($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d547c) {
            ctx->pc = 0x1D5E7Cu;
            goto label_1d5e7c;
        }
    }
    ctx->pc = 0x1D5484u;
    // 0x1d5484: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x1d5484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5488: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1d5488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d548c: 0x10f00008  beq         $a3, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D548Cu;
    {
        const bool branch_taken_0x1d548c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x1D5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D548Cu;
        // 0x1d5490: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d548c) {
            ctx->pc = 0x1D54B0u;
            goto label_1d54b0;
        }
    }
    ctx->pc = 0x1D5494u;
    // 0x1d5494: 0x8fa60388  lw          $a2, 0x388($sp)
    ctx->pc = 0x1d5494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x1d5498: 0x24a57220  addiu       $a1, $a1, 0x7220
    ctx->pc = 0x1d5498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29216));
    // 0x1d549c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D549Cu;
    SET_GPR_U32(ctx, 31, 0x1D54A4u);
    ctx->pc = 0x1D54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D549Cu;
    // 0x1d54a0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D549Cu, 0x1D54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D54A4u;
label_1d54a4:
    // 0x1d54a4: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x1d54a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d54a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54ac: 0x14f00b  movn        $fp, $zero, $s4
    ctx->pc = 0x1d54acu;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
label_1d54b0:
    // 0x1d54b0: 0x16800273  bnez        $s4, . + 4 + (0x273 << 2)
    ctx->pc = 0x1D54B0u;
    {
        const bool branch_taken_0x1d54b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54B0u;
        // 0x1d54b4: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54b0) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D54B8u;
    // 0x1d54b8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1d54b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d54bc: 0x10500260  beq         $v0, $s0, . + 4 + (0x260 << 2)
    ctx->pc = 0x1D54BCu;
    {
        const bool branch_taken_0x1d54bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1D54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54BCu;
        // 0x1d54c0: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54bc) {
            ctx->pc = 0x1D5E40u;
            goto label_1d5e40;
        }
    }
    ctx->pc = 0x1D54C4u;
    // 0x1d54c4: 0x2c42006d  sltiu       $v0, $v0, 0x6D
    ctx->pc = 0x1d54c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)109) ? 1 : 0);
    // 0x1d54c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D54C8u;
    {
        const bool branch_taken_0x1d54c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54C8u;
        // 0x1d54cc: 0x8fa50388  lw          $a1, 0x388($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54c8) {
            ctx->pc = 0x1D54E0u;
            goto label_1d54e0;
        }
    }
    ctx->pc = 0x1D54D0u;
    // 0x1d54d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d54d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54d4: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x1D54D4u;
    SET_GPR_U32(ctx, 31, 0x1D54DCu);
    ctx->pc = 0x1D54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D54D4u;
    // 0x1d54d8: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x1D54D4u, 0x1D54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D54DCu;
label_1d54dc:
    // 0x1d54dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d54dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d54e0:
    // 0x1d54e0: 0x1680003f  bnez        $s4, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D54E0u;
    {
        const bool branch_taken_0x1d54e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54E0u;
        // 0x1d54e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54e0) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D54E8u;
    // 0x1d54e8: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d54e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d54ec: 0x8fa50384  lw          $a1, 0x384($sp)
    ctx->pc = 0x1d54ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d54f0: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x1D54F0u;
    SET_GPR_U32(ctx, 31, 0x1D54F8u);
    ctx->pc = 0x1D54F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D54F0u;
    // 0x1d54f4: 0x8fa60388  lw          $a2, 0x388($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x1D54F0u, 0x1D54F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D54F8u;
label_1d54f8:
    // 0x1d54f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d54f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54fc: 0x16800038  bnez        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D54FCu;
    {
        const bool branch_taken_0x1d54fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54FCu;
        // 0x1d5500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54fc) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D5504u;
    // 0x1d5504: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d5504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5508: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d550c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d550cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5510: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x1d5510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x1d5514: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1d5514u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d5518: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1d5518u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d551c: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x1D551Cu;
    SET_GPR_U32(ctx, 31, 0x1D5524u);
    ctx->pc = 0x1D5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D551Cu;
    // 0x1d5520: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x1D551Cu, 0x1D5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5524u;
label_1d5524:
    // 0x1d5524: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5528: 0x1680002d  bnez        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x1D5528u;
    {
        const bool branch_taken_0x1d5528 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5528) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D5530u;
    // 0x1d5530: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d5530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5534: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5534u;
    {
        const bool branch_taken_0x1d5534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5534u;
        // 0x1d5538: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5534) {
            ctx->pc = 0x1D5568u;
            goto label_1d5568;
        }
    }
    ctx->pc = 0x1D553Cu;
    // 0x1d553c: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d553cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5540: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x1d5540u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5544: 0x24a57250  addiu       $a1, $a1, 0x7250
    ctx->pc = 0x1d5544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    // 0x1d5548: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x1d5548u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d554c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5550: 0x8e490014  lw          $t1, 0x14($s2)
    ctx->pc = 0x1d5550u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1d5554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5554u;
    SET_GPR_U32(ctx, 31, 0x1D555Cu);
    ctx->pc = 0x1D5558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5554u;
    // 0x1d5558: 0x8e4a0018  lw          $t2, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5554u, 0x1D555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D555Cu;
label_1d555c:
    // 0x1d555c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d555cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5560: 0x1680001f  bnez        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D5560u;
    {
        const bool branch_taken_0x1d5560 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5560) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D5568u;
label_1d5568:
    // 0x1d5568: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d5568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d556c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D556Cu;
    {
        const bool branch_taken_0x1d556c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D556Cu;
        // 0x1d5570: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d556c) {
            ctx->pc = 0x1D5598u;
            goto label_1d5598;
        }
    }
    ctx->pc = 0x1D5574u;
    // 0x1d5574: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d5574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5578: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x1d5578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d557c: 0x24a57250  addiu       $a1, $a1, 0x7250
    ctx->pc = 0x1d557cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    // 0x1d5580: 0x8e48002c  lw          $t0, 0x2C($s2)
    ctx->pc = 0x1d5580u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d5584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5588: 0x8e490030  lw          $t1, 0x30($s2)
    ctx->pc = 0x1d5588u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1d558c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D558Cu;
    SET_GPR_U32(ctx, 31, 0x1D5594u);
    ctx->pc = 0x1D5590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D558Cu;
    // 0x1d5590: 0x8e4a0034  lw          $t2, 0x34($s2) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D558Cu, 0x1D5594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5594u;
label_1d5594:
    // 0x1d5594: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5594u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5598:
    // 0x1d5598: 0x16800011  bnez        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D5598u;
    {
        const bool branch_taken_0x1d5598 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5598u;
        // 0x1d559c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5598) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D55A0u;
    // 0x1d55a0: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d55a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d55a4: 0x8fa50384  lw          $a1, 0x384($sp)
    ctx->pc = 0x1d55a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d55a8: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x1D55A8u;
    SET_GPR_U32(ctx, 31, 0x1D55B0u);
    ctx->pc = 0x1D55ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D55A8u;
    // 0x1d55ac: 0x8fa60388  lw          $a2, 0x388($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x1D55A8u, 0x1D55B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55B0u;
label_1d55b0:
    // 0x1d55b0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d55b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d55b4: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1D55B4u;
    {
        const bool branch_taken_0x1d55b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55B4u;
        // 0x1d55b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55b4) {
            ctx->pc = 0x1D55E0u;
            goto label_1d55e0;
        }
    }
    ctx->pc = 0x1D55BCu;
    // 0x1d55bc: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d55bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d55c0: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d55c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d55c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d55c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d55c8: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x1d55c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x1d55cc: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1d55ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d55d0: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1d55d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d55d4: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x1D55D4u;
    SET_GPR_U32(ctx, 31, 0x1D55DCu);
    ctx->pc = 0x1D55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D55D4u;
    // 0x1d55d8: 0x27ab0180  addiu       $t3, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x1D55D4u, 0x1D55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55DCu;
label_1d55dc:
    // 0x1d55dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d55dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d55e0:
    // 0x1d55e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d55e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1d55e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1d55e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d55e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d55ec: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1d55ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d55f0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1d55f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1d55f4: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D55F4u;
    {
        const bool branch_taken_0x1d55f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55F4u;
        // 0x1d55f8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55f4) {
            ctx->pc = 0x1D5618u;
            goto label_1d5618;
        }
    }
    ctx->pc = 0x1D55FCu;
    // 0x1d55fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d55fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5600: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5604: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1d5604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
    // 0x1d5608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d560c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D560Cu;
    SET_GPR_U32(ctx, 31, 0x1D5614u);
    ctx->pc = 0x1D5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D560Cu;
    // 0x1d5610: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D560Cu, 0x1D5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5614u;
label_1d5614:
    // 0x1d5614: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5618:
    // 0x1d5618: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1d5618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d561c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d561cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5620: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d5620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5628: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D5628u;
    SET_GPR_U32(ctx, 31, 0x1D5630u);
    ctx->pc = 0x1D562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5628u;
    // 0x1d562c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D5628u, 0x1D5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5630u;
label_1d5630:
    // 0x1d5630: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d5630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d5634: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d5634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d563c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D563Cu;
    SET_GPR_U32(ctx, 31, 0x1D5644u);
    ctx->pc = 0x1D5640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D563Cu;
    // 0x1d5640: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D563Cu, 0x1D5644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5644u;
label_1d5644:
    // 0x1d5644: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d5644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d5648: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d5648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d564c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d564cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5654: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D5654u;
    SET_GPR_U32(ctx, 31, 0x1D565Cu);
    ctx->pc = 0x1D5658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5654u;
    // 0x1d5658: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D5654u, 0x1D565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D565Cu;
label_1d565c:
    // 0x1d565c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d565cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d5660: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d5660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5664: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1d5664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5668: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d566c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D566Cu;
    SET_GPR_U32(ctx, 31, 0x1D5674u);
    ctx->pc = 0x1D5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D566Cu;
    // 0x1d5670: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D566Cu, 0x1D5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5674u;
label_1d5674:
    // 0x1d5674: 0x1680005e  bnez        $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x1D5674u;
    {
        const bool branch_taken_0x1d5674 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5674u;
        // 0x1d5678: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5674) {
            ctx->pc = 0x1D57F0u;
            goto label_1d57f0;
        }
    }
    ctx->pc = 0x1D567Cu;
    // 0x1d567c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1d567cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1d5680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5684: 0x0  nop
    ctx->pc = 0x1d5684u;
    // NOP
label_1d5688:
    // 0x1d5688: 0x26a572a0  addiu       $a1, $s5, 0x72A0
    ctx->pc = 0x1d5688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 29344));
    // 0x1d568c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d568cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d5690: 0x27a7038c  addiu       $a3, $sp, 0x38C
    ctx->pc = 0x1d5690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 908));
    // 0x1d5694: 0x27a80390  addiu       $t0, $sp, 0x390
    ctx->pc = 0x1d5694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
    // 0x1d5698: 0x27a90394  addiu       $t1, $sp, 0x394
    ctx->pc = 0x1d5698u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 916));
    // 0x1d569c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D569Cu;
    SET_GPR_U32(ctx, 31, 0x1D56A4u);
    ctx->pc = 0x1D56A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D569Cu;
    // 0x1d56a0: 0x27aa0398  addiu       $t2, $sp, 0x398 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D569Cu, 0x1D56A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56A4u;
label_1d56a4:
    // 0x1d56a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d56a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56a8: 0x16800050  bnez        $s4, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D56A8u;
    {
        const bool branch_taken_0x1d56a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56A8u;
        // 0x1d56ac: 0x8fa3038c  lw          $v1, 0x38C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56a8) {
            ctx->pc = 0x1D57ECu;
            goto label_1d57ec;
        }
    }
    ctx->pc = 0x1D56B0u;
    // 0x1d56b0: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1d56b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d56b4: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D56B4u;
    {
        const bool branch_taken_0x1d56b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d56b4) {
            ctx->pc = 0x1D56B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D56B4u;
            // 0x1d56b8: 0x92420046  lbu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D579Cu;
            goto label_1d579c;
        }
    }
    ctx->pc = 0x1D56BCu;
    // 0x1d56bc: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d56bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d56c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d56c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d56c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56c8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d56c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d56cc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D56CCu;
    {
        const bool branch_taken_0x1d56cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56CCu;
        // 0x1d56d0: 0x8fa50390  lw          $a1, 0x390($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56cc) {
            ctx->pc = 0x1D571Cu;
            goto label_1d571c;
        }
    }
    ctx->pc = 0x1D56D4u;
    // 0x1d56d4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1d56d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56d8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d56d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d56dc: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x1d56dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d56e0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d56e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d56e4: 0x0  nop
    ctx->pc = 0x1d56e4u;
    // NOP
label_1d56e8:
    // 0x1d56e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d56ec: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D56ECu;
    {
        const bool branch_taken_0x1d56ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56ECu;
        // 0x1d56f0: 0x108880  sll         $s1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56ec) {
            ctx->pc = 0x1D5740u;
            goto label_1d5740;
        }
    }
    ctx->pc = 0x1D56F4u;
    // 0x1d56f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d56f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56f8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d56fc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d56fcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d5700: 0x207102a  slt         $v0, $s0, $a3
    ctx->pc = 0x1d5700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d5704: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D5704u;
    {
        const bool branch_taken_0x1d5704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5704u;
        // 0x1d5708: 0x882021  addu        $a0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5704) {
            ctx->pc = 0x1D56E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d56e8;
        }
    }
    ctx->pc = 0x1D570Cu;
label_1d570c:
    // 0x1d570c: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d570cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5710: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d5710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d5714: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D5714u;
    {
        const bool branch_taken_0x1d5714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5714) {
            ctx->pc = 0x1D57E4u;
            goto label_1d57e4;
        }
    }
    ctx->pc = 0x1D571Cu;
label_1d571c:
    // 0x1d571c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d571cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5720: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1d5720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d5724: 0x8fa50390  lw          $a1, 0x390($sp)
    ctx->pc = 0x1d5724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x1d5728: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d5728u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d572c: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d572cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5730: 0xc06ad70  jal         func_1AB5C0
    ctx->pc = 0x1D5730u;
    SET_GPR_U32(ctx, 31, 0x1D5738u);
    ctx->pc = 0x1D5734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5730u;
    // 0x1d5734: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB5C0u, 0x1D5730u, 0x1D5738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5738u;
label_1d5738:
    // 0x1d5738: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1D5738u;
    {
        const bool branch_taken_0x1d5738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5738u;
        // 0x1d573c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5738) {
            ctx->pc = 0x1D57E4u;
            goto label_1d57e4;
        }
    }
    ctx->pc = 0x1D5740u;
label_1d5740:
    // 0x1d5740: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d5740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5744: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1d5744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d5748: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d574c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d574cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5750: 0xc06ad70  jal         func_1AB5C0
    ctx->pc = 0x1D5750u;
    SET_GPR_U32(ctx, 31, 0x1D5758u);
    ctx->pc = 0x1D5754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5750u;
    // 0x1d5754: 0x2714821  addu        $t1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB5C0u, 0x1D5750u, 0x1D5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5758u;
label_1d5758:
    // 0x1d5758: 0x8fa40398  lw          $a0, 0x398($sp)
    ctx->pc = 0x1d5758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x1d575c: 0x2f11821  addu        $v1, $s7, $s1
    ctx->pc = 0x1d575cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x1d5760: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5760u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5764: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D5764u;
    {
        const bool branch_taken_0x1d5764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5764u;
        // 0x1d5768: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5764) {
            ctx->pc = 0x1D570Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d570c;
        }
    }
    ctx->pc = 0x1D576Cu;
label_1d576c:
    // 0x1d576c: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x1d576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x1d5770: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d5770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5774: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5778: 0x24690040  addiu       $t1, $v1, 0x40
    ctx->pc = 0x1d5778u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1d577c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1d577cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d5780: 0xc06ad70  jal         func_1AB5C0
    ctx->pc = 0x1D5780u;
    SET_GPR_U32(ctx, 31, 0x1D5788u);
    ctx->pc = 0x1D5784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5780u;
    // 0x1d5784: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB5C0u, 0x1D5780u, 0x1D5788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5788u;
label_1d5788:
    // 0x1d5788: 0x8fa40398  lw          $a0, 0x398($sp)
    ctx->pc = 0x1d5788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x1d578c: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x1d578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d5790: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5790u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5794: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5794u;
    {
        const bool branch_taken_0x1d5794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5794u;
        // 0x1d5798: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5794) {
            ctx->pc = 0x1D57E4u;
            goto label_1d57e4;
        }
    }
    ctx->pc = 0x1D579Cu;
label_1d579c:
    // 0x1d579c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d579cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d57a0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d57a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d57a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D57A4u;
    {
        const bool branch_taken_0x1d57a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57A4u;
        // 0x1d57a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57a4) {
            ctx->pc = 0x1D57E4u;
            goto label_1d57e4;
        }
    }
    ctx->pc = 0x1D57ACu;
    // 0x1d57ac: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1d57acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d57b0: 0x8fa50390  lw          $a1, 0x390($sp)
    ctx->pc = 0x1d57b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x1d57b4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d57b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d57b8: 0x2643002c  addiu       $v1, $s2, 0x2C
    ctx->pc = 0x1d57b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1d57bc: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d57bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_1d57c0:
    // 0x1d57c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d57c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d57c4: 0x10a2ffe9  beq         $a1, $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D57C4u;
    {
        const bool branch_taken_0x1d57c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D57C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57C4u;
        // 0x1d57c8: 0x78080  sll         $s0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57c4) {
            ctx->pc = 0x1D576Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d576c;
        }
    }
    ctx->pc = 0x1D57CCu;
    // 0x1d57cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d57ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d57d0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d57d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d57d4: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d57d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d57d8: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x1d57d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d57dc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D57DCu;
    {
        const bool branch_taken_0x1d57dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57DCu;
        // 0x1d57e0: 0x882021  addu        $a0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57dc) {
            ctx->pc = 0x1D57C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d57c0;
        }
    }
    ctx->pc = 0x1D57E4u;
label_1d57e4:
    // 0x1d57e4: 0x5280ffa8  beql        $s4, $zero, . + 4 + (-0x58 << 2)
    ctx->pc = 0x1D57E4u;
    {
        const bool branch_taken_0x1d57e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57e4) {
            ctx->pc = 0x1D57E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D57E4u;
            // 0x1d57e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5688;
        }
    }
    ctx->pc = 0x1D57ECu;
label_1d57ec:
    // 0x1d57ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1d57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1d57f0:
    // 0x1d57f0: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D57F0u;
    {
        const bool branch_taken_0x1d57f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57f0) {
            ctx->pc = 0x1D5854u;
            goto label_1d5854;
        }
    }
    ctx->pc = 0x1D57F8u;
    // 0x1d57f8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D57F8u;
    {
        const bool branch_taken_0x1d57f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57F8u;
        // 0x1d57fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57f8) {
            ctx->pc = 0x1D581Cu;
            goto label_1d581c;
        }
    }
    ctx->pc = 0x1D5800u;
    // 0x1d5800: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d5800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d5804: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5804u;
    {
        const bool branch_taken_0x1d5804 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5804u;
        // 0x1d5808: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5804) {
            ctx->pc = 0x1D581Cu;
            goto label_1d581c;
        }
    }
    ctx->pc = 0x1D580Cu;
    // 0x1d580c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D580Cu;
    {
        const bool branch_taken_0x1d580c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D580Cu;
        // 0x1d5810: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d580c) {
            ctx->pc = 0x1D581Cu;
            goto label_1d581c;
        }
    }
    ctx->pc = 0x1D5814u;
    // 0x1d5814: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5814u;
    {
        const bool branch_taken_0x1d5814 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5814u;
        // 0x1d5818: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5814) {
            ctx->pc = 0x1D5824u;
            goto label_1d5824;
        }
    }
    ctx->pc = 0x1D581Cu;
label_1d581c:
    // 0x1d581c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d581cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d5824:
    // 0x1d5824: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5824u;
    {
        const bool branch_taken_0x1d5824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5824) {
            ctx->pc = 0x1D5844u;
            goto label_1d5844;
        }
    }
    ctx->pc = 0x1D582Cu;
    // 0x1d582c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D582Cu;
    {
        const bool branch_taken_0x1d582c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D582Cu;
        // 0x1d5830: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d582c) {
            ctx->pc = 0x1D5854u;
            goto label_1d5854;
        }
    }
    ctx->pc = 0x1D5834u;
    // 0x1d5834: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D5834u;
    SET_GPR_U32(ctx, 31, 0x1D583Cu);
    ctx->pc = 0x1D5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5834u;
    // 0x1d5838: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D5834u, 0x1D583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D583Cu;
label_1d583c:
    // 0x1d583c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D583Cu;
    {
        const bool branch_taken_0x1d583c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D583Cu;
        // 0x1d5840: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d583c) {
            ctx->pc = 0x1D5854u;
            goto label_1d5854;
        }
    }
    ctx->pc = 0x1D5844u;
label_1d5844:
    // 0x1d5844: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5844u;
    {
        const bool branch_taken_0x1d5844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5844) {
            ctx->pc = 0x1D5854u;
            goto label_1d5854;
        }
    }
    ctx->pc = 0x1D584Cu;
    // 0x1d584c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D584Cu;
    SET_GPR_U32(ctx, 31, 0x1D5854u);
    ctx->pc = 0x1D5850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D584Cu;
    // 0x1d5850: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D584Cu, 0x1D5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5854u;
label_1d5854:
    // 0x1d5854: 0x16800044  bnez        $s4, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D5854u;
    {
        const bool branch_taken_0x1d5854 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5854u;
        // 0x1d5858: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5854) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D585Cu;
    // 0x1d585c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d585cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5860: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d5860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5864: 0x8fa50384  lw          $a1, 0x384($sp)
    ctx->pc = 0x1d5864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5868: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x1D5868u;
    SET_GPR_U32(ctx, 31, 0x1D5870u);
    ctx->pc = 0x1D586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5868u;
    // 0x1d586c: 0x8fa60388  lw          $a2, 0x388($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x1D5868u, 0x1D5870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5870u;
label_1d5870:
    // 0x1d5870: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5870u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5874: 0x1680003c  bnez        $s4, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D5874u;
    {
        const bool branch_taken_0x1d5874 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5874u;
        // 0x1d5878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5874) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D587Cu;
    // 0x1d587c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d587cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d5880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5884: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5884u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5888: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d588c: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x1d588cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x1d5890: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1d5890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d5894: 0x27aa0300  addiu       $t2, $sp, 0x300
    ctx->pc = 0x1d5894u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x1d5898: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x1D5898u;
    SET_GPR_U32(ctx, 31, 0x1D58A0u);
    ctx->pc = 0x1D589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5898u;
    // 0x1d589c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x1D5898u, 0x1D58A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58A0u;
label_1d58a0:
    // 0x1d58a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d58a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d58a4: 0x16800030  bnez        $s4, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D58A4u;
    {
        const bool branch_taken_0x1d58a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58A4u;
        // 0x1d58a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58a4) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D58ACu;
    // 0x1d58ac: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d58acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d58b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D58B0u;
    {
        const bool branch_taken_0x1d58b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58B0u;
        // 0x1d58b4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58b0) {
            ctx->pc = 0x1D58DCu;
            goto label_1d58dc;
        }
    }
    ctx->pc = 0x1D58B8u;
    // 0x1d58b8: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d58b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d58bc: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x1d58bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d58c0: 0x24a57250  addiu       $a1, $a1, 0x7250
    ctx->pc = 0x1d58c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    // 0x1d58c4: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x1d58c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d58c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d58c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d58cc: 0x8e490014  lw          $t1, 0x14($s2)
    ctx->pc = 0x1d58ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1d58d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D58D0u;
    SET_GPR_U32(ctx, 31, 0x1D58D8u);
    ctx->pc = 0x1D58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D58D0u;
    // 0x1d58d4: 0x8e4a0018  lw          $t2, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D58D0u, 0x1D58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58D8u;
label_1d58d8:
    // 0x1d58d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d58d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d58dc:
    // 0x1d58dc: 0x16800022  bnez        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D58DCu;
    {
        const bool branch_taken_0x1d58dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58DCu;
        // 0x1d58e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58dc) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D58E4u;
    // 0x1d58e4: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d58e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d58e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D58E8u;
    {
        const bool branch_taken_0x1d58e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58E8u;
        // 0x1d58ec: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58e8) {
            ctx->pc = 0x1D5914u;
            goto label_1d5914;
        }
    }
    ctx->pc = 0x1D58F0u;
    // 0x1d58f0: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d58f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d58f4: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x1d58f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d58f8: 0x24a57250  addiu       $a1, $a1, 0x7250
    ctx->pc = 0x1d58f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    // 0x1d58fc: 0x8e48002c  lw          $t0, 0x2C($s2)
    ctx->pc = 0x1d58fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d5900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5904: 0x8e490030  lw          $t1, 0x30($s2)
    ctx->pc = 0x1d5904u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1d5908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5908u;
    SET_GPR_U32(ctx, 31, 0x1D5910u);
    ctx->pc = 0x1D590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5908u;
    // 0x1d590c: 0x8e4a0034  lw          $t2, 0x34($s2) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5908u, 0x1D5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5910u;
label_1d5910:
    // 0x1d5910: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5914:
    // 0x1d5914: 0x16800014  bnez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D5914u;
    {
        const bool branch_taken_0x1d5914 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5914u;
        // 0x1d5918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5914) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D591Cu;
    // 0x1d591c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d591cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5920: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d5920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5924: 0x8fa50384  lw          $a1, 0x384($sp)
    ctx->pc = 0x1d5924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5928: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x1D5928u;
    SET_GPR_U32(ctx, 31, 0x1D5930u);
    ctx->pc = 0x1D592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5928u;
    // 0x1d592c: 0x8fa60388  lw          $a2, 0x388($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x1D5928u, 0x1D5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5930u;
label_1d5930:
    // 0x1d5930: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5930u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5934: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5934u;
    {
        const bool branch_taken_0x1d5934 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5934u;
        // 0x1d5938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5934) {
            ctx->pc = 0x1D5968u;
            goto label_1d5968;
        }
    }
    ctx->pc = 0x1D593Cu;
    // 0x1d593c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x1d593cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d5940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d5940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5944: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d5948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d594c: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x1d594cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x1d5950: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x1d5950u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d5954: 0x27aa0200  addiu       $t2, $sp, 0x200
    ctx->pc = 0x1d5954u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1d5958: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x1D5958u;
    SET_GPR_U32(ctx, 31, 0x1D5960u);
    ctx->pc = 0x1D595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5958u;
    // 0x1d595c: 0x27ab0280  addiu       $t3, $sp, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x1D5958u, 0x1D5960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5960u;
label_1d5960:
    // 0x1d5960: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d5968:
    // 0x1d5968: 0x17c20009  bne         $fp, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5968u;
    {
        const bool branch_taken_0x1d5968 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5968) {
            ctx->pc = 0x1D5990u;
            goto label_1d5990;
        }
    }
    ctx->pc = 0x1D5970u;
    // 0x1d5970: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5970u;
    {
        const bool branch_taken_0x1d5970 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5970u;
        // 0x1d5974: 0x8fa50388  lw          $a1, 0x388($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5970) {
            ctx->pc = 0x1D5988u;
            goto label_1d5988;
        }
    }
    ctx->pc = 0x1D5978u;
    // 0x1d5978: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5978u;
    SET_GPR_U32(ctx, 31, 0x1D5980u);
    ctx->pc = 0x1D597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5978u;
    // 0x1d597c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5978u, 0x1D5980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5980u;
label_1d5980:
    // 0x1d5980: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5980u;
    {
        const bool branch_taken_0x1d5980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5980u;
        // 0x1d5984: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5980) {
            ctx->pc = 0x1D5990u;
            goto label_1d5990;
        }
    }
    ctx->pc = 0x1D5988u;
label_1d5988:
    // 0x1d5988: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5988u;
    SET_GPR_U32(ctx, 31, 0x1D5990u);
    ctx->pc = 0x1D598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5988u;
    // 0x1d598c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5988u, 0x1D5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5990u;
label_1d5990:
    // 0x1d5990: 0x1680013b  bnez        $s4, . + 4 + (0x13B << 2)
    ctx->pc = 0x1D5990u;
    {
        const bool branch_taken_0x1d5990 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5990u;
        // 0x1d5994: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5990) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D5998u;
    // 0x1d5998: 0x92440044  lbu         $a0, 0x44($s2)
    ctx->pc = 0x1d5998u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d599c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d599cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d59a0: 0x284102b  sltu        $v0, $s4, $a0
    ctx->pc = 0x1d59a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d59a4: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D59A4u;
    {
        const bool branch_taken_0x1d59a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59A4u;
        // 0x1d59a8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59a4) {
            ctx->pc = 0x1D5A78u;
            goto label_1d5a78;
        }
    }
    ctx->pc = 0x1D59ACu;
    // 0x1d59ac: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1d59acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1d59b0:
    // 0x1d59b0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1d59b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1d59b4: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1d59b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d59b8: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1d59b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d59bc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D59BCu;
    {
        const bool branch_taken_0x1d59bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59BCu;
        // 0x1d59c0: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59bc) {
            ctx->pc = 0x1D5A64u;
            goto label_1d5a64;
        }
    }
    ctx->pc = 0x1D59C4u;
    // 0x1d59c4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1d59c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d59c8: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x1d59c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d59cc: 0x264c0010  addiu       $t4, $s2, 0x10
    ctx->pc = 0x1d59ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d59d0: 0x2e25821  addu        $t3, $s7, $v0
    ctx->pc = 0x1d59d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1d59d4: 0x1a24821  addu        $t1, $t5, $v0
    ctx->pc = 0x1d59d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1d59d8: 0x1825021  addu        $t2, $t4, $v0
    ctx->pc = 0x1d59d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1d59dc: 0x2e0702d  daddu       $t6, $s7, $zero
    ctx->pc = 0x1d59dcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d59e0: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x1d59e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1d59e4: 0x0  nop
    ctx->pc = 0x1d59e4u;
    // NOP
label_1d59e8:
    // 0x1d59e8: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d59e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d59ec: 0x1a43821  addu        $a3, $t5, $a0
    ctx->pc = 0x1d59ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1d59f0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d59f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d59f4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d59f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d59f8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D59F8u;
    {
        const bool branch_taken_0x1d59f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59F8u;
        // 0x1d59fc: 0x1c43021  addu        $a2, $t6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59f8) {
            ctx->pc = 0x1D5A48u;
            goto label_1d5a48;
        }
    }
    ctx->pc = 0x1D5A00u;
    // 0x1d5a00: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x1d5a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1d5a04: 0x1842021  addu        $a0, $t4, $a0
    ctx->pc = 0x1d5a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x1d5a08: 0xafa50390  sw          $a1, 0x390($sp)
    ctx->pc = 0x1d5a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 5));
    // 0x1d5a0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d5a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5a10: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d5a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d5a14: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x1d5a14u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x1d5a18: 0xafa30394  sw          $v1, 0x394($sp)
    ctx->pc = 0x1d5a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 916), GPR_U32(ctx, 3));
    // 0x1d5a1c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1d5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1d5a20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d5a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d5a24: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1d5a24u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1d5a28: 0x8fa30394  lw          $v1, 0x394($sp)
    ctx->pc = 0x1d5a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x1d5a2c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1d5a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1d5a30: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1d5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d5a34: 0xafa20398  sw          $v0, 0x398($sp)
    ctx->pc = 0x1d5a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 2));
    // 0x1d5a38: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d5a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d5a3c: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x1d5a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x1d5a40: 0x8fa20398  lw          $v0, 0x398($sp)
    ctx->pc = 0x1d5a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x1d5a44: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1d5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_1d5a48:
    // 0x1d5a48: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d5a48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5a4c: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1d5a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d5a50: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1d5a50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d5a54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d5a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a58: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1d5a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5a5c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D5A5Cu;
    {
        const bool branch_taken_0x1d5a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A5Cu;
        // 0x1d5a60: 0x82080  sll         $a0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a5c) {
            ctx->pc = 0x1D59E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d59e8;
        }
    }
    ctx->pc = 0x1D5A64u;
label_1d5a64:
    // 0x1d5a64: 0x31e5ffff  andi        $a1, $t7, 0xFFFF
    ctx->pc = 0x1d5a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1d5a68: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1d5a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a6c: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1d5a6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d5a70: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D5A70u;
    {
        const bool branch_taken_0x1d5a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A70u;
        // 0x1d5a74: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a70) {
            ctx->pc = 0x1D59B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d59b0;
        }
    }
    ctx->pc = 0x1D5A78u;
label_1d5a78:
    // 0x1d5a78: 0x92440046  lbu         $a0, 0x46($s2)
    ctx->pc = 0x1d5a78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d5a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d5a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a80: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1d5a80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d5a84: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D5A84u;
    {
        const bool branch_taken_0x1d5a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A84u;
        // 0x1d5a88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a84) {
            ctx->pc = 0x1D5B58u;
            goto label_1d5b58;
        }
    }
    ctx->pc = 0x1D5A8Cu;
    // 0x1d5a8c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1d5a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1d5a90:
    // 0x1d5a90: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1d5a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1d5a94: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1d5a94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d5a98: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1d5a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5a9c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D5A9Cu;
    {
        const bool branch_taken_0x1d5a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A9Cu;
        // 0x1d5aa0: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a9c) {
            ctx->pc = 0x1D5B44u;
            goto label_1d5b44;
        }
    }
    ctx->pc = 0x1D5AA4u;
    // 0x1d5aa4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1d5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d5aa8: 0x27ad0040  addiu       $t5, $sp, 0x40
    ctx->pc = 0x1d5aa8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d5aac: 0x264c002c  addiu       $t4, $s2, 0x2C
    ctx->pc = 0x1d5aacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1d5ab0: 0x2c25821  addu        $t3, $s6, $v0
    ctx->pc = 0x1d5ab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1d5ab4: 0x1a24821  addu        $t1, $t5, $v0
    ctx->pc = 0x1d5ab4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1d5ab8: 0x1825021  addu        $t2, $t4, $v0
    ctx->pc = 0x1d5ab8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1d5abc: 0x2c0702d  daddu       $t6, $s6, $zero
    ctx->pc = 0x1d5abcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ac0: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x1d5ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1d5ac4: 0x0  nop
    ctx->pc = 0x1d5ac4u;
    // NOP
label_1d5ac8:
    // 0x1d5ac8: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d5ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d5acc: 0x1a43821  addu        $a3, $t5, $a0
    ctx->pc = 0x1d5accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1d5ad0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d5ad4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d5ad4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5ad8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5AD8u;
    {
        const bool branch_taken_0x1d5ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AD8u;
        // 0x1d5adc: 0x1c43021  addu        $a2, $t6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ad8) {
            ctx->pc = 0x1D5B28u;
            goto label_1d5b28;
        }
    }
    ctx->pc = 0x1D5AE0u;
    // 0x1d5ae0: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x1d5ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1d5ae4: 0x1842021  addu        $a0, $t4, $a0
    ctx->pc = 0x1d5ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x1d5ae8: 0xafa50390  sw          $a1, 0x390($sp)
    ctx->pc = 0x1d5ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 5));
    // 0x1d5aec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5af0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d5af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d5af4: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x1d5af4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x1d5af8: 0xafa30394  sw          $v1, 0x394($sp)
    ctx->pc = 0x1d5af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 916), GPR_U32(ctx, 3));
    // 0x1d5afc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1d5afcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1d5b00: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1d5b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d5b04: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1d5b04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1d5b08: 0x8fa30394  lw          $v1, 0x394($sp)
    ctx->pc = 0x1d5b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x1d5b0c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1d5b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1d5b10: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1d5b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d5b14: 0xafa20398  sw          $v0, 0x398($sp)
    ctx->pc = 0x1d5b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 2));
    // 0x1d5b18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d5b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d5b1c: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x1d5b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x1d5b20: 0x8fa20398  lw          $v0, 0x398($sp)
    ctx->pc = 0x1d5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x1d5b24: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1d5b24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_1d5b28:
    // 0x1d5b28: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d5b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d5b2c: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1d5b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d5b30: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1d5b30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d5b34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d5b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b38: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1d5b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5b3c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D5B3Cu;
    {
        const bool branch_taken_0x1d5b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B3Cu;
        // 0x1d5b40: 0x82080  sll         $a0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b3c) {
            ctx->pc = 0x1D5AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5ac8;
        }
    }
    ctx->pc = 0x1D5B44u;
label_1d5b44:
    // 0x1d5b44: 0x31e5ffff  andi        $a1, $t7, 0xFFFF
    ctx->pc = 0x1d5b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1d5b48: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1d5b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b4c: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1d5b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d5b50: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D5B50u;
    {
        const bool branch_taken_0x1d5b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B50u;
        // 0x1d5b54: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b50) {
            ctx->pc = 0x1D5A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5a90;
        }
    }
    ctx->pc = 0x1D5B58u;
label_1d5b58:
    // 0x1d5b58: 0x168000c9  bnez        $s4, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1D5B58u;
    {
        const bool branch_taken_0x1d5b58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B58u;
        // 0x1d5b5c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b58) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D5B60u;
    // 0x1d5b60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b64: 0x27b50300  addiu       $s5, $sp, 0x300
    ctx->pc = 0x1d5b64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x1d5b68: 0x27b30200  addiu       $s3, $sp, 0x200
    ctx->pc = 0x1d5b68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1d5b6c: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1d5b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d5b70: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d5b70u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d5b74: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1d5b74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1d5b78:
    // 0x1d5b78: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D5B78u;
    {
        const bool branch_taken_0x1d5b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5b78) {
            ctx->pc = 0x1D5B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5B78u;
            // 0x1d5b7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5B80u;
            goto label_1d5b80;
        }
    }
    ctx->pc = 0x1D5B80u;
label_1d5b80:
    // 0x1d5b80: 0x2a52021  addu        $a0, $s5, $a1
    ctx->pc = 0x1d5b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x1d5b84: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x1d5b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1d5b88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5b8c: 0x2651821  addu        $v1, $s3, $a1
    ctx->pc = 0x1d5b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1d5b90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1d5b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d5b94: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1d5b94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b98: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1d5b98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5b9c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1d5b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1d5ba0: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1d5ba0u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d5ba4: 0x1012  mflo        $v0
    ctx->pc = 0x1d5ba4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d5ba8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1d5ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d5bac: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D5BACu;
    {
        const bool branch_taken_0x1d5bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BACu;
        // 0x1d5bb0: 0x24f10001  addiu       $s1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bac) {
            ctx->pc = 0x1D5C88u;
            goto label_1d5c88;
        }
    }
    ctx->pc = 0x1D5BB4u;
    // 0x1d5bb4: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d5bb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d5bb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5bbc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D5BBCu;
    {
        const bool branch_taken_0x1d5bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BBCu;
        // 0x1d5bc0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bbc) {
            ctx->pc = 0x1D5C88u;
            goto label_1d5c88;
        }
    }
    ctx->pc = 0x1D5BC4u;
    // 0x1d5bc4: 0x27a20280  addiu       $v0, $sp, 0x280
    ctx->pc = 0x1d5bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x1d5bc8: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x1d5bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d5bcc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1d5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1d5bd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d5bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5bd4: 0x50830012  beql        $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5BD4u;
    {
        const bool branch_taken_0x1d5bd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d5bd4) {
            ctx->pc = 0x1D5BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5BD4u;
            // 0x1d5bd8: 0xe8102a  slt         $v0, $a3, $t0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5C20u;
            goto label_1d5c20;
        }
    }
    ctx->pc = 0x1D5BDCu;
    // 0x1d5bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d5bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5be0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1d5be0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5be4: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x1d5be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1d5be8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1d5be8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1d5bec: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1d5becu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x1d5bf0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1d5bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5bf4: 0x0  nop
    ctx->pc = 0x1d5bf4u;
    // NOP
label_1d5bf8:
    // 0x1d5bf8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d5bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d5bfc: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d5bfcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d5c00: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x1d5c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1d5c04: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D5C04u;
    {
        const bool branch_taken_0x1d5c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C04u;
        // 0x1d5c08: 0xca3021  addu        $a2, $a2, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c04) {
            ctx->pc = 0x1D5C88u;
            goto label_1d5c88;
        }
    }
    ctx->pc = 0x1D5C0Cu;
    // 0x1d5c0c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d5c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5c10: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d5c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d5c14: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D5C14u;
    {
        const bool branch_taken_0x1d5c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C14u;
        // 0x1d5c18: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c14) {
            ctx->pc = 0x1D5BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5bf8;
        }
    }
    ctx->pc = 0x1D5C1Cu;
    // 0x1d5c1c: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x1d5c1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_1d5c20:
    // 0x1d5c20: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D5C20u;
    {
        const bool branch_taken_0x1d5c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C20u;
        // 0x1d5c24: 0x73080  sll         $a2, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c20) {
            ctx->pc = 0x1D5C88u;
            goto label_1d5c88;
        }
    }
    ctx->pc = 0x1D5C28u;
    // 0x1d5c28: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1d5c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1d5c2c: 0x2c61821  addu        $v1, $s6, $a2
    ctx->pc = 0x1d5c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x1d5c30: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d5c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5c34: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d5c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d5c38: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1d5c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1d5c3c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D5C3Cu;
    {
        const bool branch_taken_0x1d5c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c3c) {
            ctx->pc = 0x1D5C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5C3Cu;
            // 0x1d5c40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5C44u;
            goto label_1d5c44;
        }
    }
    ctx->pc = 0x1D5C44u;
label_1d5c44:
    // 0x1d5c44: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1d5c44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5c48: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1d5c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1d5c4c: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1d5c4cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d5c50: 0x1012  mflo        $v0
    ctx->pc = 0x1d5c50u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d5c54: 0x2c43007f  sltiu       $v1, $v0, 0x7F
    ctx->pc = 0x1d5c54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x1d5c58: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5C58u;
    {
        const bool branch_taken_0x1d5c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C58u;
        // 0x1d5c5c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c58) {
            ctx->pc = 0x1D5C68u;
            goto label_1d5c68;
        }
    }
    ctx->pc = 0x1D5C60u;
    // 0x1d5c60: 0x2402007e  addiu       $v0, $zero, 0x7E
    ctx->pc = 0x1d5c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x1d5c64: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d5c64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1d5c68:
    // 0x1d5c68: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x1d5c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x1d5c6c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1d5c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5c70: 0x8c48002c  lw          $t0, 0x2C($v0)
    ctx->pc = 0x1d5c70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1d5c74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5c78: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d5c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5c7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D5C84u);
    ctx->pc = 0x1D5C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C7Cu;
    // 0x1d5c80: 0x27c572f8  addiu       $a1, $fp, 0x72F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5C7Cu, 0x1D5C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C84u;
label_1d5c84:
    // 0x1d5c84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5c84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5c88:
    // 0x1d5c88: 0x3227ffff  andi        $a3, $s1, 0xFFFF
    ctx->pc = 0x1d5c88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d5c8c: 0x2ce2001d  sltiu       $v0, $a3, 0x1D
    ctx->pc = 0x1d5c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x1d5c90: 0x5440ffb9  bnel        $v0, $zero, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1D5C90u;
    {
        const bool branch_taken_0x1d5c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c90) {
            ctx->pc = 0x1D5C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5C90u;
            // 0x1d5c94: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5b78;
        }
    }
    ctx->pc = 0x1D5C98u;
    // 0x1d5c98: 0x16800079  bnez        $s4, . + 4 + (0x79 << 2)
    ctx->pc = 0x1D5C98u;
    {
        const bool branch_taken_0x1d5c98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C98u;
        // 0x1d5c9c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c98) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D5CA0u;
    // 0x1d5ca0: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d5ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5ca4: 0x27ae0080  addiu       $t6, $sp, 0x80
    ctx->pc = 0x1d5ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d5ca8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d5ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5cac: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d5cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d5cb0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D5CB0u;
    {
        const bool branch_taken_0x1d5cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5CB0u;
        // 0x1d5cb4: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5cb0) {
            ctx->pc = 0x1D5D10u;
            goto label_1d5d10;
        }
    }
    ctx->pc = 0x1D5CB8u;
    // 0x1d5cb8: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1d5cb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5cbc: 0x240d0046  addiu       $t5, $zero, 0x46
    ctx->pc = 0x1d5cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1d5cc0: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1d5cc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d5cc4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1d5cc4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5cc8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d5cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d5ccc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1d5cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5cd0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1d5cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5cd4: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1d5cd4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_1d5cd8:
    // 0x1d5cd8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1d5cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d5cdc: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x1d5cdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ce0: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D5CE0u;
    {
        const bool branch_taken_0x1d5ce0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x1d5ce0) {
            ctx->pc = 0x1D5CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5CE0u;
            // 0x1d5ce4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5CE8u;
            goto label_1d5ce8;
        }
    }
    ctx->pc = 0x1D5CE8u;
label_1d5ce8:
    // 0x1d5ce8: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x1d5ce8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d5cec: 0x4d1018  mult        $v0, $v0, $t5
    ctx->pc = 0x1d5cecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5cf0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1d5cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d5cf4: 0x20a202a  slt         $a0, $s0, $t2
    ctx->pc = 0x1d5cf4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1d5cf8: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x1d5cf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x1d5cfc: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x1d5cfcu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d5d00: 0x1012  mflo        $v0
    ctx->pc = 0x1d5d00u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d5d04: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1d5d04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1d5d08: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D5D08u;
    {
        const bool branch_taken_0x1d5d08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D08u;
        // 0x1d5d0c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d08) {
            ctx->pc = 0x1D5CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5cd8;
        }
    }
    ctx->pc = 0x1D5D10u;
label_1d5d10:
    // 0x1d5d10: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x1d5d10u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d18: 0x2415006c  addiu       $s5, $zero, 0x6C
    ctx->pc = 0x1d5d18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1d5d1c: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x1d5d1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d5d20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5d20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d24: 0x264c0010  addiu       $t4, $s2, 0x10
    ctx->pc = 0x1d5d24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d5d28: 0x27ab0180  addiu       $t3, $sp, 0x180
    ctx->pc = 0x1d5d28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d5d2c: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x1d5d2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5d30: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1d5d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d34: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1d5d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1d5d38:
    // 0x1d5d38: 0x51b30001  beql        $t5, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D5D38u;
    {
        const bool branch_taken_0x1d5d38 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 19));
        if (branch_taken_0x1d5d38) {
            ctx->pc = 0x1D5D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5D38u;
            // 0x1d5d3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5D40u;
            goto label_1d5d40;
        }
    }
    ctx->pc = 0x1D5D40u;
label_1d5d40:
    // 0x1d5d40: 0x1c32021  addu        $a0, $t6, $v1
    ctx->pc = 0x1d5d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d5d44: 0x1e32821  addu        $a1, $t7, $v1
    ctx->pc = 0x1d5d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1d5d48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5d4c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x1d5d4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d50: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1d5d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d5d54: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x1d5d54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5d58: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1d5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1d5d5c: 0x4d001b  divu        $zero, $v0, $t5
    ctx->pc = 0x1d5d5cu;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d5d60: 0x1012  mflo        $v0
    ctx->pc = 0x1d5d60u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d5d64: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1d5d64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5d68: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D5D68u;
    {
        const bool branch_taken_0x1d5d68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D68u;
        // 0x1d5d6c: 0x24f10001  addiu       $s1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d68) {
            ctx->pc = 0x1D5DBCu;
            goto label_1d5dbc;
        }
    }
    ctx->pc = 0x1D5D70u;
    // 0x1d5d70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d5d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5D74u;
    {
        const bool branch_taken_0x1d5d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D74u;
        // 0x1d5d78: 0x92470044  lbu         $a3, 0x44($s2) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d74) {
            ctx->pc = 0x1D5D88u;
            goto label_1d5d88;
        }
    }
    ctx->pc = 0x1D5D7Cu;
    // 0x1d5d7c: 0x0  nop
    ctx->pc = 0x1d5d7cu;
    // NOP
label_1d5d80:
    // 0x1d5d80: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d5d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d5d84: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d5d84u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_1d5d88:
    // 0x1d5d88: 0x207102a  slt         $v0, $s0, $a3
    ctx->pc = 0x1d5d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d5d8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5D8Cu;
    {
        const bool branch_taken_0x1d5d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D8Cu;
        // 0x1d5d90: 0x103080  sll         $a2, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d8c) {
            ctx->pc = 0x1D5DBCu;
            goto label_1d5dbc;
        }
    }
    ctx->pc = 0x1D5D94u;
    // 0x1d5d94: 0x1691821  addu        $v1, $t3, $t1
    ctx->pc = 0x1d5d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d5d98: 0x1862021  addu        $a0, $t4, $a2
    ctx->pc = 0x1d5d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1d5d9c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1d5d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d5da0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d5da4: 0x1445fff6  bne         $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D5DA4u;
    {
        const bool branch_taken_0x1d5da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DA4u;
        // 0x1d5da8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5da4) {
            ctx->pc = 0x1D5D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5d80;
        }
    }
    ctx->pc = 0x1D5DACu;
    // 0x1d5dac: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x1d5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1d5db0: 0x1462021  addu        $a0, $t2, $a2
    ctx->pc = 0x1d5db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1d5db4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5db8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1d5db8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1d5dbc:
    // 0x1d5dbc: 0x3227ffff  andi        $a3, $s1, 0xFFFF
    ctx->pc = 0x1d5dbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d5dc0: 0x2ce2001d  sltiu       $v0, $a3, 0x1D
    ctx->pc = 0x1d5dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x1d5dc4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D5DC4u;
    {
        const bool branch_taken_0x1d5dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DC4u;
        // 0x1d5dc8: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5dc4) {
            ctx->pc = 0x1D5D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5d38;
        }
    }
    ctx->pc = 0x1D5DCCu;
    // 0x1d5dcc: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d5dccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5dd0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D5DD0u;
    {
        const bool branch_taken_0x1d5dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5dd0) {
            ctx->pc = 0x1D5E40u;
            goto label_1d5e40;
        }
    }
    ctx->pc = 0x1D5DD8u;
    // 0x1d5dd8: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x1d5dd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ddc: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1d5ddcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1d5de0: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1d5de0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x1d5de4: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x1d5de4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d5de8: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x1d5de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5dec: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x1d5decu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
label_1d5df0:
    // 0x1d5df0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d5df0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5df4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1d5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5df8: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5DF8u;
    {
        const bool branch_taken_0x1d5df8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DF8u;
        // 0x1d5dfc: 0x8fa60384  lw          $a2, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5df8) {
            ctx->pc = 0x1D5E1Cu;
            goto label_1d5e1c;
        }
    }
    ctx->pc = 0x1D5E00u;
    // 0x1d5e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e04: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x1d5e04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d5e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5E08u;
    SET_GPR_U32(ctx, 31, 0x1D5E10u);
    ctx->pc = 0x1D5E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E08u;
    // 0x1d5e0c: 0x27c572f8  addiu       $a1, $fp, 0x72F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 29432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5E08u, 0x1D5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E10u;
label_1d5e10:
    // 0x1d5e10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5e10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e14: 0x1680001a  bnez        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D5E14u;
    {
        const bool branch_taken_0x1d5e14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E14u;
        // 0x1d5e18: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e14) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D5E1Cu;
label_1d5e1c:
    // 0x1d5e1c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1d5e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e20: 0x92430044  lbu         $v1, 0x44($s2)
    ctx->pc = 0x1d5e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d5e24: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d5e24u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d5e28: 0x2d7b021  addu        $s6, $s6, $s7
    ctx->pc = 0x1d5e28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x1d5e2c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1d5e2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d5e30: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d5e30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d5e34: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1d5e34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1d5e38: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D5E38u;
    {
        const bool branch_taken_0x1d5e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E38u;
        // 0x1d5e3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e38) {
            ctx->pc = 0x1D5DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5df0;
        }
    }
    ctx->pc = 0x1D5E40u;
label_1d5e40:
    // 0x1d5e40: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1D5E40u;
    {
        const bool branch_taken_0x1d5e40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E40u;
        // 0x1d5e44: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e40) {
            ctx->pc = 0x1D5E80u;
            goto label_1d5e80;
        }
    }
    ctx->pc = 0x1D5E48u;
    // 0x1d5e48: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x1d5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1d5e4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5e50: 0x8e4b0030  lw          $t3, 0x30($s2)
    ctx->pc = 0x1d5e50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1d5e54: 0x24a57328  addiu       $a1, $a1, 0x7328
    ctx->pc = 0x1d5e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29480));
    // 0x1d5e58: 0x8e470010  lw          $a3, 0x10($s2)
    ctx->pc = 0x1d5e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d5e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e60: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x1d5e60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1d5e64: 0x8e490018  lw          $t1, 0x18($s2)
    ctx->pc = 0x1d5e64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1d5e68: 0x8e4a002c  lw          $t2, 0x2C($s2)
    ctx->pc = 0x1d5e68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d5e6c: 0x8fa60384  lw          $a2, 0x384($sp)
    ctx->pc = 0x1d5e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5E70u;
    SET_GPR_U32(ctx, 31, 0x1D5E78u);
    ctx->pc = 0x1D5E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E70u;
    // 0x1d5e74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5E70u, 0x1D5E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E78u;
label_1d5e78:
    // 0x1d5e78: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5e78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d5e7c:
    // 0x1d5e7c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d5e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_1d5e80:
    // 0x1d5e80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d5e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d5e84: 0x24703c48  addiu       $s0, $v1, 0x3C48
    ctx->pc = 0x1d5e84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15432));
    // 0x1d5e88: 0xac603c48  sw          $zero, 0x3C48($v1)
    ctx->pc = 0x1d5e88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 15432), GPR_U32(ctx, 0));
    // 0x1d5e8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d5e90: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1d5e90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d5e94: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1d5e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1d5e98: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5E98u;
    {
        const bool branch_taken_0x1d5e98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E98u;
        // 0x1d5e9c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e98) {
            ctx->pc = 0x1D5EC4u;
            goto label_1d5ec4;
        }
    }
    ctx->pc = 0x1D5EA0u;
    // 0x1d5ea0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d5ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5ea4: 0x8fa70384  lw          $a3, 0x384($sp)
    ctx->pc = 0x1d5ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5ea8: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1d5ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
    // 0x1d5eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5EB0u;
    SET_GPR_U32(ctx, 31, 0x1D5EB8u);
    ctx->pc = 0x1D5EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EB0u;
    // 0x1d5eb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5EB0u, 0x1D5EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EB8u;
label_1d5eb8:
    // 0x1d5eb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5eb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ebc: 0x12800015  beqz        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D5EBCu;
    {
        const bool branch_taken_0x1d5ebc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EBCu;
        // 0x1d5ec0: 0x8fa40384  lw          $a0, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ebc) {
            ctx->pc = 0x1D5F14u;
            goto label_1d5f14;
        }
    }
    ctx->pc = 0x1D5EC4u;
label_1d5ec4:
    // 0x1d5ec4: 0x8fa3039c  lw          $v1, 0x39C($sp)
    ctx->pc = 0x1d5ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 924)));
    // 0x1d5ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5ecc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5ECCu;
    {
        const bool branch_taken_0x1d5ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5ECCu;
        // 0x1d5ed0: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ecc) {
            ctx->pc = 0x1D5EF8u;
            goto label_1d5ef8;
        }
    }
    ctx->pc = 0x1D5ED4u;
    // 0x1d5ed4: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5ED4u;
    {
        const bool branch_taken_0x1d5ed4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5ED4u;
        // 0x1d5ed8: 0x8fa50384  lw          $a1, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ed4) {
            ctx->pc = 0x1D5EECu;
            goto label_1d5eec;
        }
    }
    ctx->pc = 0x1D5EDCu;
    // 0x1d5edc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5EDCu;
    SET_GPR_U32(ctx, 31, 0x1D5EE4u);
    ctx->pc = 0x1D5EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EDCu;
    // 0x1d5ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5EDCu, 0x1D5EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EE4u;
label_1d5ee4:
    // 0x1d5ee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5EE4u;
    {
        const bool branch_taken_0x1d5ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EE4u;
        // 0x1d5ee8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ee4) {
            ctx->pc = 0x1D5EF4u;
            goto label_1d5ef4;
        }
    }
    ctx->pc = 0x1D5EECu;
label_1d5eec:
    // 0x1d5eec: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5EECu;
    SET_GPR_U32(ctx, 31, 0x1D5EF4u);
    ctx->pc = 0x1D5EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EECu;
    // 0x1d5ef0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5EECu, 0x1D5EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EF4u;
label_1d5ef4:
    // 0x1d5ef4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_1d5ef8:
    // 0x1d5ef8: 0x8c623c48  lw          $v0, 0x3C48($v1)
    ctx->pc = 0x1d5ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15432)));
    // 0x1d5efc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5EFCu;
    {
        const bool branch_taken_0x1d5efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EFCu;
        // 0x1d5f00: 0x24643c48  addiu       $a0, $v1, 0x3C48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5efc) {
            ctx->pc = 0x1D5F30u;
            goto label_1d5f30;
        }
    }
    ctx->pc = 0x1D5F04u;
    // 0x1d5f04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D5F04u;
    SET_GPR_U32(ctx, 31, 0x1D5F0Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D5F04u, 0x1D5F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F0Cu;
label_1d5f0c:
    // 0x1d5f0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5F0Cu;
    {
        const bool branch_taken_0x1d5f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F0Cu;
        // 0x1d5f10: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f0c) {
            ctx->pc = 0x1D5F34u;
            goto label_1d5f34;
        }
    }
    ctx->pc = 0x1D5F14u;
label_1d5f14:
    // 0x1d5f14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f18: 0xc18e4e8  jal         func_6393A0
    ctx->pc = 0x1D5F18u;
    SET_GPR_U32(ctx, 31, 0x1D5F20u);
    ctx->pc = 0x1D5F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F18u;
    // 0x1d5f1c: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6393A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6393A0u, 0x1D5F18u, 0x1D5F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F20u;
label_1d5f20:
    // 0x1d5f20: 0x8fa30384  lw          $v1, 0x384($sp)
    ctx->pc = 0x1d5f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x1d5f24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d5f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f28: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1d5f28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d5f2c: 0xaf83d7fc  sw          $v1, -0x2804($gp)
    ctx->pc = 0x1d5f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957052), GPR_U32(ctx, 3));
label_1d5f30:
    // 0x1d5f30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1d5f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1d5f34:
    // 0x1d5f34: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x1d5f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x1d5f38: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x1d5f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x1d5f3c: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x1d5f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x1d5f40: 0x7bb30400  lq          $s3, 0x400($sp)
    ctx->pc = 0x1d5f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x1d5f44: 0x7bb403f0  lq          $s4, 0x3F0($sp)
    ctx->pc = 0x1d5f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x1d5f48: 0x7bb503e0  lq          $s5, 0x3E0($sp)
    ctx->pc = 0x1d5f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x1d5f4c: 0x7bb603d0  lq          $s6, 0x3D0($sp)
    ctx->pc = 0x1d5f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x1d5f50: 0x7bb703c0  lq          $s7, 0x3C0($sp)
    ctx->pc = 0x1d5f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x1d5f54: 0x7bbe03b0  lq          $fp, 0x3B0($sp)
    ctx->pc = 0x1d5f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x1d5f58: 0xdfbf03a0  ld          $ra, 0x3A0($sp)
    ctx->pc = 0x1d5f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x1d5f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F5Cu;
        // 0x1d5f60: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5F64u;
    // 0x1d5f64: 0x0  nop
    ctx->pc = 0x1d5f64u;
    // NOP
}
