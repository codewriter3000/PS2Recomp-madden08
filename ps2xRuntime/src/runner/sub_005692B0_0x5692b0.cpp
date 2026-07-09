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

// Function: sub_005692B0
// Address: 0x5692b0 - 0x569418
void sub_005692B0_0x5692b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005692B0_0x5692b0");
#endif

    switch (ctx->pc) {
        case 0x5692f8u: goto label_5692f8;
        case 0x569314u: goto label_569314;
        case 0x569348u: goto label_569348;
        case 0x569350u: goto label_569350;
        case 0x569368u: goto label_569368;
        case 0x569370u: goto label_569370;
        case 0x569388u: goto label_569388;
        case 0x56939cu: goto label_56939c;
        case 0x5693b0u: goto label_5693b0;
        case 0x5693c4u: goto label_5693c4;
        case 0x5693d4u: goto label_5693d4;
        case 0x5693dcu: goto label_5693dc;
        case 0x5693ecu: goto label_5693ec;
        default: break;
    }

    ctx->pc = 0x5692b0u;

    // 0x5692b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5692b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5692b4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5692b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5692b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5692b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5692bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5692bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5692c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5692c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5692c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5692c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5692c8: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x5692c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x5692cc: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5692CCu;
    {
        const bool branch_taken_0x5692cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5692D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5692CCu;
        // 0x5692d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5692cc) {
            ctx->pc = 0x5693F8u;
            goto label_5693f8;
        }
    }
    ctx->pc = 0x5692D4u;
    // 0x5692d4: 0x9062028f  lbu         $v0, 0x28F($v1)
    ctx->pc = 0x5692d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 655)));
    // 0x5692d8: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x5692D8u;
    {
        const bool branch_taken_0x5692d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5692DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5692D8u;
        // 0x5692dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5692d8) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x5692E0u;
    // 0x5692e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5692e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5692e4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5692e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5692e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5692E8u;
    {
        const bool branch_taken_0x5692e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5692ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5692E8u;
        // 0x5692ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5692e8) {
            ctx->pc = 0x569300u;
            goto label_569300;
        }
    }
    ctx->pc = 0x5692F0u;
    // 0x5692f0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5692F0u;
    SET_GPR_U32(ctx, 31, 0x5692F8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5692F0u, 0x5692F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5692F8u;
label_5692f8:
    // 0x5692f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5692F8u;
    {
        const bool branch_taken_0x5692f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5692FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5692F8u;
        // 0x5692fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5692f8) {
            ctx->pc = 0x569304u;
            goto label_569304;
        }
    }
    ctx->pc = 0x569300u;
label_569300:
    // 0x569300: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x569300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_569304:
    // 0x569304: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x569304u;
    {
        const bool branch_taken_0x569304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569304u;
        // 0x569308: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569304) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x56930Cu;
    // 0x56930c: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x56930Cu;
    SET_GPR_U32(ctx, 31, 0x569314u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x56930Cu, 0x569314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569314u;
label_569314:
    // 0x569314: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x569314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569318: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x569318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x56931c: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x56931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x569320: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x569320u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x569324: 0x14820035  bne         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x569324u;
    {
        const bool branch_taken_0x569324 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x569328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569324u;
        // 0x569328: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569324) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x56932Cu;
    // 0x56932c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x56932cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x569330: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x569330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x569334: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x569334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x569338: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x569338u;
    {
        const bool branch_taken_0x569338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569338u;
        // 0x56933c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569338) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x569340u;
    // 0x569340: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x569340u;
    SET_GPR_U32(ctx, 31, 0x569348u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x569340u, 0x569348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569348u;
label_569348:
    // 0x569348: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x569348u;
    SET_GPR_U32(ctx, 31, 0x569350u);
    ctx->pc = 0x56934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569348u;
    // 0x56934c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x569348u, 0x569350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569350u;
label_569350:
    // 0x569350: 0x8c4301f8  lw          $v1, 0x1F8($v0)
    ctx->pc = 0x569350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 504)));
    // 0x569354: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x569354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x569358: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x569358u;
    {
        const bool branch_taken_0x569358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569358u;
        // 0x56935c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569358) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x569360u;
    // 0x569360: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x569360u;
    SET_GPR_U32(ctx, 31, 0x569368u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x569360u, 0x569368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569368u;
label_569368:
    // 0x569368: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x569368u;
    SET_GPR_U32(ctx, 31, 0x569370u);
    ctx->pc = 0x56936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569368u;
    // 0x56936c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x569368u, 0x569370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569370u;
label_569370:
    // 0x569370: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x569370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x569374: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x569374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x569378: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x569378u;
    {
        const bool branch_taken_0x569378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569378u;
        // 0x56937c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569378) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x569380u;
    // 0x569380: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x569380u;
    SET_GPR_U32(ctx, 31, 0x569388u);
    ctx->pc = 0x569384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569380u;
    // 0x569384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x569380u, 0x569388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569388u;
label_569388:
    // 0x569388: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x569388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56938c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56938Cu;
    {
        const bool branch_taken_0x56938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56938Cu;
        // 0x569390: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56938c) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x569394u;
    // 0x569394: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x569394u;
    SET_GPR_U32(ctx, 31, 0x56939Cu);
    ctx->pc = 0x569398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569394u;
    // 0x569398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x569394u, 0x56939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56939Cu;
label_56939c:
    // 0x56939c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x56939cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5693a0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5693A0u;
    {
        const bool branch_taken_0x5693a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5693A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5693A0u;
        // 0x5693a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5693a0) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x5693A8u;
    // 0x5693a8: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x5693A8u;
    SET_GPR_U32(ctx, 31, 0x5693B0u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x5693A8u, 0x5693B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5693B0u;
label_5693b0:
    // 0x5693b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5693b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5693b4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5693B4u;
    {
        const bool branch_taken_0x5693b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5693B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5693B4u;
        // 0x5693b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5693b4) {
            ctx->pc = 0x5693FCu;
            goto label_5693fc;
        }
    }
    ctx->pc = 0x5693BCu;
    // 0x5693bc: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x5693BCu;
    SET_GPR_U32(ctx, 31, 0x5693C4u);
    ctx->pc = 0x5693C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5693BCu;
    // 0x5693c0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x5693BCu, 0x5693C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5693C4u;
label_5693c4:
    // 0x5693c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5693c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5693c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5693c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5693cc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5693CCu;
    SET_GPR_U32(ctx, 31, 0x5693D4u);
    ctx->pc = 0x5693D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5693CCu;
    // 0x5693d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5693CCu, 0x5693D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5693D4u;
label_5693d4:
    // 0x5693d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5693D4u;
    SET_GPR_U32(ctx, 31, 0x5693DCu);
    ctx->pc = 0x5693D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5693D4u;
    // 0x5693d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5693D4u, 0x5693DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5693DCu;
label_5693dc:
    // 0x5693dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5693dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5693e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5693e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5693e4: 0xc15a496  jal         func_569258
    ctx->pc = 0x5693E4u;
    SET_GPR_U32(ctx, 31, 0x5693ECu);
    ctx->pc = 0x5693E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5693E4u;
    // 0x5693e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x569258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x569258u, 0x5693E4u, 0x5693ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5693ECu;
label_5693ec:
    // 0x5693ec: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5693ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5693f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5693f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5693f4: 0xa062028f  sb          $v0, 0x28F($v1)
    ctx->pc = 0x5693f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 655), (uint8_t)GPR_U32(ctx, 2));
label_5693f8:
    // 0x5693f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5693f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5693fc:
    // 0x5693fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5693fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x569400: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x569400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x569404: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x569404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x569408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x569408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56940c: 0x3e00008  jr          $ra
    ctx->pc = 0x56940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x569410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56940Cu;
        // 0x569410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x569414u;
    // 0x569414: 0x0  nop
    ctx->pc = 0x569414u;
    // NOP
}
