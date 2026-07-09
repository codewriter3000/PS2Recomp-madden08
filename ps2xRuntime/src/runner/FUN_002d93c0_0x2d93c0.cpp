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

// Function: FUN_002d93c0
// Address: 0x2d93c0 - 0x2d94e8
void FUN_002d93c0_0x2d93c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d93c0_0x2d93c0");
#endif

    switch (ctx->pc) {
        case 0x2d93c0u: goto label_2d93c0;
        case 0x2d93c4u: goto label_2d93c4;
        case 0x2d93c8u: goto label_2d93c8;
        case 0x2d93ccu: goto label_2d93cc;
        case 0x2d93d0u: goto label_2d93d0;
        case 0x2d93d4u: goto label_2d93d4;
        case 0x2d93d8u: goto label_2d93d8;
        case 0x2d93dcu: goto label_2d93dc;
        case 0x2d93e0u: goto label_2d93e0;
        case 0x2d93e4u: goto label_2d93e4;
        case 0x2d93e8u: goto label_2d93e8;
        case 0x2d93ecu: goto label_2d93ec;
        case 0x2d93f0u: goto label_2d93f0;
        case 0x2d93f4u: goto label_2d93f4;
        case 0x2d93f8u: goto label_2d93f8;
        case 0x2d93fcu: goto label_2d93fc;
        case 0x2d9400u: goto label_2d9400;
        case 0x2d9404u: goto label_2d9404;
        case 0x2d9408u: goto label_2d9408;
        case 0x2d940cu: goto label_2d940c;
        case 0x2d9410u: goto label_2d9410;
        case 0x2d9414u: goto label_2d9414;
        case 0x2d9418u: goto label_2d9418;
        case 0x2d941cu: goto label_2d941c;
        case 0x2d9420u: goto label_2d9420;
        case 0x2d9424u: goto label_2d9424;
        case 0x2d9428u: goto label_2d9428;
        case 0x2d942cu: goto label_2d942c;
        case 0x2d9430u: goto label_2d9430;
        case 0x2d9434u: goto label_2d9434;
        case 0x2d9438u: goto label_2d9438;
        case 0x2d943cu: goto label_2d943c;
        case 0x2d9440u: goto label_2d9440;
        case 0x2d9444u: goto label_2d9444;
        case 0x2d9448u: goto label_2d9448;
        case 0x2d944cu: goto label_2d944c;
        case 0x2d9450u: goto label_2d9450;
        case 0x2d9454u: goto label_2d9454;
        case 0x2d9458u: goto label_2d9458;
        case 0x2d945cu: goto label_2d945c;
        case 0x2d9460u: goto label_2d9460;
        case 0x2d9464u: goto label_2d9464;
        case 0x2d9468u: goto label_2d9468;
        case 0x2d946cu: goto label_2d946c;
        case 0x2d9470u: goto label_2d9470;
        case 0x2d9474u: goto label_2d9474;
        case 0x2d9478u: goto label_2d9478;
        case 0x2d947cu: goto label_2d947c;
        case 0x2d9480u: goto label_2d9480;
        case 0x2d9484u: goto label_2d9484;
        case 0x2d9488u: goto label_2d9488;
        case 0x2d948cu: goto label_2d948c;
        case 0x2d9490u: goto label_2d9490;
        case 0x2d9494u: goto label_2d9494;
        case 0x2d9498u: goto label_2d9498;
        case 0x2d949cu: goto label_2d949c;
        case 0x2d94a0u: goto label_2d94a0;
        case 0x2d94a4u: goto label_2d94a4;
        case 0x2d94a8u: goto label_2d94a8;
        case 0x2d94acu: goto label_2d94ac;
        case 0x2d94b0u: goto label_2d94b0;
        case 0x2d94b4u: goto label_2d94b4;
        case 0x2d94b8u: goto label_2d94b8;
        case 0x2d94bcu: goto label_2d94bc;
        case 0x2d94c0u: goto label_2d94c0;
        case 0x2d94c4u: goto label_2d94c4;
        case 0x2d94c8u: goto label_2d94c8;
        case 0x2d94ccu: goto label_2d94cc;
        case 0x2d94d0u: goto label_2d94d0;
        case 0x2d94d4u: goto label_2d94d4;
        case 0x2d94d8u: goto label_2d94d8;
        case 0x2d94dcu: goto label_2d94dc;
        case 0x2d94e0u: goto label_2d94e0;
        case 0x2d94e4u: goto label_2d94e4;
        default: break;
    }

    ctx->pc = 0x2d93c0u;

label_2d93c0:
    // 0x2d93c0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2d93c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2d93c4:
    // 0x2d93c4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d93c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2d93c8:
    // 0x2d93c8: 0x95072cc8  lhu         $a3, 0x2CC8($t0)
    ctx->pc = 0x2d93c8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 11464)));
label_2d93cc:
    // 0x2d93cc: 0x25092cc8  addiu       $t1, $t0, 0x2CC8
    ctx->pc = 0x2d93ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 11464));
label_2d93d0:
    // 0x2d93d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d93d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2d93d4:
    // 0x2d93d4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2d93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2d93d8:
    // 0x2d93d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d93d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2d93dc:
    // 0x2d93dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d93dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2d93e0:
    // 0x2d93e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d93e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d93e4:
    // 0x2d93e4: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x2d93e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
label_2d93e8:
    // 0x2d93e8: 0xa5022cc8  sh          $v0, 0x2CC8($t0)
    ctx->pc = 0x2d93e8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2d93ec:
    // 0x2d93ec: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d93ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d93f0:
    // 0x2d93f0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x2d93f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2d93f4:
    // 0x2d93f4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_2d93f8:
    if (ctx->pc == 0x2D93F8u) {
        ctx->pc = 0x2D93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D93F4u;
        // 0x2d93f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D93FCu;
        goto label_2d93fc;
    }
    ctx->pc = 0x2D93F4u;
    {
        const bool branch_taken_0x2d93f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D93F4u;
        // 0x2d93f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d93f4) {
            ctx->pc = 0x2D9424u;
            goto label_2d9424;
        }
    }
    ctx->pc = 0x2D93FCu;
label_2d93fc:
    // 0x2d93fc: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x2d93fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_2d9400:
    // 0x2d9400: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2d9404:
    if (ctx->pc == 0x2D9404u) {
        ctx->pc = 0x2D9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9400u;
        // 0x2d9404: 0xa5072cc8  sh          $a3, 0x2CC8($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9408u;
        goto label_2d9408;
    }
    ctx->pc = 0x2D9400u;
    {
        const bool branch_taken_0x2d9400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9400u;
        // 0x2d9404: 0xa5072cc8  sh          $a3, 0x2CC8($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9400) {
            ctx->pc = 0x2D941Cu;
            goto label_2d941c;
        }
    }
    ctx->pc = 0x2D9408u;
label_2d9408:
    // 0x2d9408: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d940c:
    // 0x2d940c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9410:
    // 0x2d9410: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9414:
    // 0x2d9414: 0xa0f809  jalr        $a1
label_2d9418:
    if (ctx->pc == 0x2D9418u) {
        ctx->pc = 0x2D9418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9414u;
        // 0x2d9418: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D941Cu;
        goto label_2d941c;
    }
    ctx->pc = 0x2D9414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D941Cu);
        ctx->pc = 0x2D9418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9414u;
        // 0x2d9418: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9414u, 0x2D941Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D941Cu;
label_2d941c:
    // 0x2d941c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2d9420:
    if (ctx->pc == 0x2D9420u) {
        ctx->pc = 0x2D9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D941Cu;
        // 0x2d9420: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9424u;
        goto label_2d9424;
    }
    ctx->pc = 0x2D941Cu;
    {
        const bool branch_taken_0x2d941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D941Cu;
        // 0x2d9420: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d941c) {
            ctx->pc = 0x2D94D4u;
            goto label_2d94d4;
        }
    }
    ctx->pc = 0x2D9424u;
label_2d9424:
    // 0x2d9424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d9424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d9428:
    // 0x2d9428: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d9428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d942c:
    // 0x2d942c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2d942cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d9430:
    // 0x2d9430: 0xc0b653a  jal         func_2D94E8
label_2d9434:
    if (ctx->pc == 0x2D9434u) {
        ctx->pc = 0x2D9434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9430u;
        // 0x2d9434: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9438u;
        goto label_2d9438;
    }
    ctx->pc = 0x2D9430u;
    SET_GPR_U32(ctx, 31, 0x2D9438u);
    ctx->pc = 0x2D9434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9430u;
    // 0x2d9434: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2D9430u, 0x2D9438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9438u;
label_2d9438:
    // 0x2d9438: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d9438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d943c:
    // 0x2d943c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_2d9440:
    if (ctx->pc == 0x2D9440u) {
        ctx->pc = 0x2D9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D943Cu;
        // 0x2d9440: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9444u;
        goto label_2d9444;
    }
    ctx->pc = 0x2D943Cu;
    {
        const bool branch_taken_0x2d943c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D943Cu;
        // 0x2d9440: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d943c) {
            ctx->pc = 0x2D94A4u;
            goto label_2d94a4;
        }
    }
    ctx->pc = 0x2D9444u;
label_2d9444:
    // 0x2d9444: 0xc0c66ce  jal         func_319B38
label_2d9448:
    if (ctx->pc == 0x2D9448u) {
        ctx->pc = 0x2D9448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9444u;
        // 0x2d9448: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D944Cu;
        goto label_2d944c;
    }
    ctx->pc = 0x2D9444u;
    SET_GPR_U32(ctx, 31, 0x2D944Cu);
    ctx->pc = 0x2D9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9444u;
    // 0x2d9448: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2D9444u, 0x2D944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D944Cu;
label_2d944c:
    // 0x2d944c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d944cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9450:
    // 0x2d9450: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_2d9454:
    if (ctx->pc == 0x2D9454u) {
        ctx->pc = 0x2D9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9450u;
        // 0x2d9454: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9458u;
        goto label_2d9458;
    }
    ctx->pc = 0x2D9450u;
    {
        const bool branch_taken_0x2d9450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9450) {
            ctx->pc = 0x2D9454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9450u;
            // 0x2d9454: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D94A8u;
            goto label_2d94a8;
        }
    }
    ctx->pc = 0x2D9458u;
label_2d9458:
    // 0x2d9458: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d9458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d945c:
    // 0x2d945c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d945cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d9460:
    // 0x2d9460: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d9460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d9464:
    // 0x2d9464: 0x40f809  jalr        $v0
label_2d9468:
    if (ctx->pc == 0x2D9468u) {
        ctx->pc = 0x2D9468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9464u;
        // 0x2d9468: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D946Cu;
        goto label_2d946c;
    }
    ctx->pc = 0x2D9464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D946Cu);
        ctx->pc = 0x2D9468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9464u;
        // 0x2d9468: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9464u, 0x2D946Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D946Cu;
label_2d946c:
    // 0x2d946c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2d9470:
    if (ctx->pc == 0x2D9470u) {
        ctx->pc = 0x2D9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D946Cu;
        // 0x2d9470: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9474u;
        goto label_2d9474;
    }
    ctx->pc = 0x2D946Cu;
    {
        const bool branch_taken_0x2d946c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D946Cu;
        // 0x2d9470: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d946c) {
            ctx->pc = 0x2D94A4u;
            goto label_2d94a4;
        }
    }
    ctx->pc = 0x2D9474u;
label_2d9474:
    // 0x2d9474: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9478:
    // 0x2d9478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d947c:
    // 0x2d947c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d947cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9480:
    // 0x2d9480: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9484:
    if (ctx->pc == 0x2D9484u) {
        ctx->pc = 0x2D9484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9480u;
        // 0x2d9484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9488u;
        goto label_2d9488;
    }
    ctx->pc = 0x2D9480u;
    {
        const bool branch_taken_0x2d9480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9480u;
        // 0x2d9484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9480) {
            ctx->pc = 0x2D949Cu;
            goto label_2d949c;
        }
    }
    ctx->pc = 0x2D9488u;
label_2d9488:
    // 0x2d9488: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d948c:
    // 0x2d948c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d948cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9490:
    // 0x2d9490: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9494:
    // 0x2d9494: 0xa0f809  jalr        $a1
label_2d9498:
    if (ctx->pc == 0x2D9498u) {
        ctx->pc = 0x2D949Cu;
        goto label_2d949c;
    }
    ctx->pc = 0x2D9494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D949Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9494u, 0x2D949Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D949Cu;
label_2d949c:
    // 0x2d949c: 0x1000000d  b           . + 4 + (0xD << 2)
label_2d94a0:
    if (ctx->pc == 0x2D94A0u) {
        ctx->pc = 0x2D94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D949Cu;
        // 0x2d94a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D94A4u;
        goto label_2d94a4;
    }
    ctx->pc = 0x2D949Cu;
    {
        const bool branch_taken_0x2d949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D949Cu;
        // 0x2d94a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d949c) {
            ctx->pc = 0x2D94D4u;
            goto label_2d94d4;
        }
    }
    ctx->pc = 0x2D94A4u;
label_2d94a4:
    // 0x2d94a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d94a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d94a8:
    // 0x2d94a8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d94a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d94ac:
    // 0x2d94ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d94acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d94b0:
    // 0x2d94b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d94b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d94b4:
    // 0x2d94b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d94b8:
    if (ctx->pc == 0x2D94B8u) {
        ctx->pc = 0x2D94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D94B4u;
        // 0x2d94b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D94BCu;
        goto label_2d94bc;
    }
    ctx->pc = 0x2D94B4u;
    {
        const bool branch_taken_0x2d94b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D94B4u;
        // 0x2d94b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d94b4) {
            ctx->pc = 0x2D94D0u;
            goto label_2d94d0;
        }
    }
    ctx->pc = 0x2D94BCu;
label_2d94bc:
    // 0x2d94bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d94c0:
    // 0x2d94c0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d94c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d94c4:
    // 0x2d94c4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d94c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d94c8:
    // 0x2d94c8: 0xa0f809  jalr        $a1
label_2d94cc:
    if (ctx->pc == 0x2D94CCu) {
        ctx->pc = 0x2D94D0u;
        goto label_2d94d0;
    }
    ctx->pc = 0x2D94C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D94D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D94C8u, 0x2D94D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D94D0u;
label_2d94d0:
    // 0x2d94d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d94d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d94d4:
    // 0x2d94d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d94d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d94d8:
    // 0x2d94d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d94d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d94dc:
    // 0x2d94dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d94dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d94e0:
    // 0x2d94e0: 0x3e00008  jr          $ra
label_2d94e4:
    if (ctx->pc == 0x2D94E4u) {
        ctx->pc = 0x2D94E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D94E0u;
        // 0x2d94e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D94E8u;
        goto label_fallthrough_0x2d94e0;
    }
    ctx->pc = 0x2D94E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D94E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D94E0u;
        // 0x2d94e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D94E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d94e0:
    ctx->pc = 0x2D94E8u;
}
