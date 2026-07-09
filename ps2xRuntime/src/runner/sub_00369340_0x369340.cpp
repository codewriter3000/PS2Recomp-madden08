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

// Function: sub_00369340
// Address: 0x369340 - 0x3694b0
void sub_00369340_0x369340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369340_0x369340");
#endif

    switch (ctx->pc) {
        case 0x36936cu: goto label_36936c;
        case 0x3693a8u: goto label_3693a8;
        case 0x3693c0u: goto label_3693c0;
        case 0x3693dcu: goto label_3693dc;
        case 0x369410u: goto label_369410;
        case 0x369440u: goto label_369440;
        case 0x369478u: goto label_369478;
        default: break;
    }

    ctx->pc = 0x369340u;

    // 0x369340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369344: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x369344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x369348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36934c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36934cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x369350: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x369350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369354: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x369354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369358: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x36935c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x36935cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x369360: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x369360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x369364: 0xc0fa8aa  jal         func_3EA2A8
    ctx->pc = 0x369364u;
    SET_GPR_U32(ctx, 31, 0x36936Cu);
    ctx->pc = 0x369368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369364u;
    // 0x369368: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x369364u, 0x36936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36936Cu;
label_36936c:
    // 0x36936c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36936cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369370: 0x3e00008  jr          $ra
    ctx->pc = 0x369370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369370u;
        // 0x369374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369378u;
    // 0x369378: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x369378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x36937c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x369380: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x369380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369384: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x369384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x369388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x369388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x36938c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36938cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369390: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x369390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x369394: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x369394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369398: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x369398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36939c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36939cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3693a0: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x3693A0u;
    SET_GPR_U32(ctx, 31, 0x3693A8u);
    ctx->pc = 0x3693A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693A0u;
    // 0x3693a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3693A0u, 0x3693A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693A8u;
label_3693a8:
    // 0x3693a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3693A8u;
    {
        const bool branch_taken_0x3693a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3693ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693A8u;
        // 0x3693ac: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3693a8) {
            ctx->pc = 0x3693C8u;
            goto label_3693c8;
        }
    }
    ctx->pc = 0x3693B0u;
    // 0x3693b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3693b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3693b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693b8: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x3693B8u;
    SET_GPR_U32(ctx, 31, 0x3693C0u);
    ctx->pc = 0x3693BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693B8u;
    // 0x3693bc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x3693B8u, 0x3693C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693C0u;
label_3693c0:
    // 0x3693c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3693C0u;
    {
        const bool branch_taken_0x3693c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3693C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693C0u;
        // 0x3693c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3693c0) {
            ctx->pc = 0x3693E0u;
            goto label_3693e0;
        }
    }
    ctx->pc = 0x3693C8u;
label_3693c8:
    // 0x3693c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3693c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3693ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3693d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3693d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3693D4u;
    SET_GPR_U32(ctx, 31, 0x3693DCu);
    ctx->pc = 0x3693D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693D4u;
    // 0x3693d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3693D4u, 0x3693DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693DCu;
label_3693dc:
    // 0x3693dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3693dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3693e0:
    // 0x3693e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3693e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3693e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3693e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3693e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3693e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3693ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3693ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3693f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3693f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3693f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3693F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3693F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693F4u;
        // 0x3693f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3693F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3693FCu;
    // 0x3693fc: 0x0  nop
    ctx->pc = 0x3693fcu;
    // NOP
    // 0x369400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369408: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369408u;
    SET_GPR_U32(ctx, 31, 0x369410u);
    ctx->pc = 0x36940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369408u;
    // 0x36940c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369408u, 0x369410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369410u;
label_369410:
    // 0x369410: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x369410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x369414: 0x244400ac  addiu       $a0, $v0, 0xAC
    ctx->pc = 0x369414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 172));
    // 0x369418: 0x24630510  addiu       $v1, $v1, 0x510
    ctx->pc = 0x369418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1296));
    // 0x36941c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369420: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x369420u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x369424: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369428: 0x3e00008  jr          $ra
    ctx->pc = 0x369428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369428u;
        // 0x36942c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369430u;
    // 0x369430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369438: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369438u;
    SET_GPR_U32(ctx, 31, 0x369440u);
    ctx->pc = 0x36943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369438u;
    // 0x36943c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369438u, 0x369440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369440u;
label_369440:
    // 0x369440: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x369440u;
    {
        const bool branch_taken_0x369440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369440u;
        // 0x369444: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369440) {
            ctx->pc = 0x36944Cu;
            goto label_36944c;
        }
    }
    ctx->pc = 0x369448u;
    // 0x369448: 0x8c4301b4  lw          $v1, 0x1B4($v0)
    ctx->pc = 0x369448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
label_36944c:
    // 0x36944c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36944cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369450: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369454: 0x3e00008  jr          $ra
    ctx->pc = 0x369454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369454u;
        // 0x369458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36945Cu;
    // 0x36945c: 0x0  nop
    ctx->pc = 0x36945cu;
    // NOP
    // 0x369460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x369464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x369464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x369468: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x369468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369470: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369470u;
    SET_GPR_U32(ctx, 31, 0x369478u);
    ctx->pc = 0x369474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369470u;
    // 0x369474: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369470u, 0x369478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369478u;
label_369478:
    // 0x369478: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x369478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36947c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x36947Cu;
    {
        const bool branch_taken_0x36947c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x369480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36947Cu;
        // 0x369480: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36947c) {
            ctx->pc = 0x36949Cu;
            goto label_36949c;
        }
    }
    ctx->pc = 0x369484u;
    // 0x369484: 0x8c6201b4  lw          $v0, 0x1B4($v1)
    ctx->pc = 0x369484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 436)));
    // 0x369488: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x369488u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x36948c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x36948cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x369490: 0x906301b4  lbu         $v1, 0x1B4($v1)
    ctx->pc = 0x369490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 436)));
    // 0x369494: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x369494u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x369498: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x369498u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_36949c:
    // 0x36949c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36949cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3694a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3694a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3694a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3694A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3694A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694A4u;
        // 0x3694a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3694A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3694ACu;
    // 0x3694ac: 0x0  nop
    ctx->pc = 0x3694acu;
    // NOP
}
