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

// Function: FUN_00224378
// Address: 0x224378 - 0x2244e0
void FUN_00224378_0x224378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224378_0x224378");
#endif

    switch (ctx->pc) {
        case 0x2243bcu: goto label_2243bc;
        case 0x2243d4u: goto label_2243d4;
        case 0x2243dcu: goto label_2243dc;
        case 0x2243f8u: goto label_2243f8;
        case 0x224420u: goto label_224420;
        case 0x224450u: goto label_224450;
        case 0x224468u: goto label_224468;
        case 0x224488u: goto label_224488;
        case 0x2244a8u: goto label_2244a8;
        case 0x2244b4u: goto label_2244b4;
        default: break;
    }

    ctx->pc = 0x224378u;

    // 0x224378: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x224378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22437c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22437cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224380: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x224380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x224384: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x224384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x224388: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x224388u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22438c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x22438cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x224390: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x224390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x224394: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x224394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x224398: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x224398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x22439c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x22439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2243a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2243a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243a4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2243a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2243a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2243a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243ac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2243acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2243b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2243b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2243b4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2243B4u;
    SET_GPR_U32(ctx, 31, 0x2243BCu);
    ctx->pc = 0x2243B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2243B4u;
    // 0x2243b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2243B4u, 0x2243BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243BCu;
label_2243bc:
    // 0x2243bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2243bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243c0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2243c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2243c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2243c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2243c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2243cc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2243CCu;
    SET_GPR_U32(ctx, 31, 0x2243D4u);
    ctx->pc = 0x2243D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2243CCu;
    // 0x2243d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2243CCu, 0x2243D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243D4u;
label_2243d4:
    // 0x2243d4: 0xc088d8a  jal         func_223628
    ctx->pc = 0x2243D4u;
    SET_GPR_U32(ctx, 31, 0x2243DCu);
    ctx->pc = 0x2243D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2243D4u;
    // 0x2243d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223628u, 0x2243D4u, 0x2243DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243DCu;
label_2243dc:
    // 0x2243dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2243dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243e0: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2243E0u;
    {
        const bool branch_taken_0x2243e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2243E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2243E0u;
        // 0x2243e4: 0x3c054447  lui         $a1, 0x4447 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2243e0) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x2243E8u;
    // 0x2243e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2243e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243ec: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2243ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2243f0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2243F0u;
    SET_GPR_U32(ctx, 31, 0x2243F8u);
    ctx->pc = 0x2243F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2243F0u;
    // 0x2243f4: 0x24120090  addiu       $s2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2243F0u, 0x2243F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243F8u;
label_2243f8:
    // 0x2243f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2243f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2243fc: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2243FCu;
    {
        const bool branch_taken_0x2243fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x2243fc) {
            ctx->pc = 0x22440Cu;
            goto label_22440c;
        }
    }
    ctx->pc = 0x224404u;
    // 0x224404: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x224404u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224408: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x224408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22440c:
    // 0x22440c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x22440Cu;
    {
        const bool branch_taken_0x22440c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22440Cu;
        // 0x224410: 0x3c054d4c  lui         $a1, 0x4D4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19788 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22440c) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x224414u;
    // 0x224414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224418: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x224418u;
    SET_GPR_U32(ctx, 31, 0x224420u);
    ctx->pc = 0x22441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224418u;
    // 0x22441c: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x224418u, 0x224420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224420u;
label_224420:
    // 0x224420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224424: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x224424u;
    {
        const bool branch_taken_0x224424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x224424) {
            ctx->pc = 0x224434u;
            goto label_224434;
        }
    }
    ctx->pc = 0x22442Cu;
    // 0x22442c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x22442cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224430: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x224430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224434:
    // 0x224434: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x224434u;
    {
        const bool branch_taken_0x224434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x224434) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x22443Cu;
    // 0x22443c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x22443Cu;
    {
        const bool branch_taken_0x22443c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x224440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22443Cu;
        // 0x224440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22443c) {
            ctx->pc = 0x224454u;
            goto label_224454;
        }
    }
    ctx->pc = 0x224444u;
    // 0x224444: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x224444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224448: 0xc088fb2  jal         func_223EC8
    ctx->pc = 0x224448u;
    SET_GPR_U32(ctx, 31, 0x224450u);
    ctx->pc = 0x22444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224448u;
    // 0x22444c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EC8u, 0x224448u, 0x224450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224450u;
label_224450:
    // 0x224450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_224454:
    // 0x224454: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x224454u;
    {
        const bool branch_taken_0x224454 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224454u;
        // 0x224458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224454) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x22445Cu;
    // 0x22445c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22445cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224460: 0xc088fb2  jal         func_223EC8
    ctx->pc = 0x224460u;
    SET_GPR_U32(ctx, 31, 0x224468u);
    ctx->pc = 0x224464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224460u;
    // 0x224464: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EC8u, 0x224460u, 0x224468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224468u;
label_224468:
    // 0x224468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22446c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x22446Cu;
    {
        const bool branch_taken_0x22446c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22446c) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x224474u;
    // 0x224474: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x224474u;
    {
        const bool branch_taken_0x224474 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x224478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224474u;
        // 0x224478: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224474) {
            ctx->pc = 0x224494u;
            goto label_224494;
        }
    }
    ctx->pc = 0x22447Cu;
    // 0x22447c: 0x3c054447  lui         $a1, 0x4447
    ctx->pc = 0x22447cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
    // 0x224480: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x224480u;
    SET_GPR_U32(ctx, 31, 0x224488u);
    ctx->pc = 0x224484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224480u;
    // 0x224484: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x224480u, 0x224488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224488u;
label_224488:
    // 0x224488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22448c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22448Cu;
    {
        const bool branch_taken_0x22448c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22448c) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x224494u;
label_224494:
    // 0x224494: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x224494u;
    {
        const bool branch_taken_0x224494 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x224498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224494u;
        // 0x224498: 0x3c054d4c  lui         $a1, 0x4D4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19788 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224494) {
            ctx->pc = 0x2244ACu;
            goto label_2244ac;
        }
    }
    ctx->pc = 0x22449Cu;
    // 0x22449c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22449cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244a0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2244A0u;
    SET_GPR_U32(ctx, 31, 0x2244A8u);
    ctx->pc = 0x2244A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2244A0u;
    // 0x2244a4: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2244A0u, 0x2244A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244A8u;
label_2244a8:
    // 0x2244a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2244a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2244ac:
    // 0x2244ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2244ACu;
    SET_GPR_U32(ctx, 31, 0x2244B4u);
    ctx->pc = 0x2244B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2244ACu;
    // 0x2244b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2244ACu, 0x2244B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244B4u;
label_2244b4:
    // 0x2244b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2244b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2244b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2244b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2244bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2244bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2244c0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2244c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2244c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2244c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2244c8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2244c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2244cc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2244ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2244d0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2244d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2244d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2244d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2244d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2244D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2244DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2244D8u;
        // 0x2244dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2244D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2244E0u;
}
