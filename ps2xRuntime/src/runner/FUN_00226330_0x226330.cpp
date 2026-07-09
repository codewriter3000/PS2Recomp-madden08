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

// Function: FUN_00226330
// Address: 0x226330 - 0x2264b0
void FUN_00226330_0x226330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00226330_0x226330");
#endif

    switch (ctx->pc) {
        case 0x226368u: goto label_226368;
        case 0x226394u: goto label_226394;
        case 0x226434u: goto label_226434;
        case 0x226448u: goto label_226448;
        case 0x22645cu: goto label_22645c;
        case 0x226470u: goto label_226470;
        case 0x226478u: goto label_226478;
        case 0x226494u: goto label_226494;
        default: break;
    }

    ctx->pc = 0x226330u;

    // 0x226330: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x226330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x226334: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x226334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x226338: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x226338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x22633c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x22633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x226340: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x226340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x226344: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x226344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x226348: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x226348u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22634c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22634cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226350: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x226350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x226354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x226354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x226358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22635c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22635cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x226360: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x226360u;
    SET_GPR_U32(ctx, 31, 0x226368u);
    ctx->pc = 0x226364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226360u;
    // 0x226364: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x226360u, 0x226368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226368u;
label_226368:
    // 0x226368: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x226368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22636c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x22636cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x226370: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x226370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x226374: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x226374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x226378: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x226378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x22637c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x22637cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x226380: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x226380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x226384: 0x16630004  bne         $s3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x226384u;
    {
        const bool branch_taken_0x226384 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x226388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226384u;
        // 0x226388: 0xafa40084  sw          $a0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226384) {
            ctx->pc = 0x226398u;
            goto label_226398;
        }
    }
    ctx->pc = 0x22638Cu;
    // 0x22638c: 0xc089a66  jal         func_226998
    ctx->pc = 0x22638Cu;
    SET_GPR_U32(ctx, 31, 0x226394u);
    ctx->pc = 0x226390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22638Cu;
    // 0x226390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226998u, 0x22638Cu, 0x226394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226394u;
label_226394:
    // 0x226394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226398:
    // 0x226398: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x226398u;
    {
        const bool branch_taken_0x226398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226398u;
        // 0x22639c: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226398) {
            ctx->pc = 0x226484u;
            goto label_226484;
        }
    }
    ctx->pc = 0x2263A0u;
    // 0x2263a0: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x2263a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2263a4: 0x8f8cd9c0  lw          $t4, -0x2640($gp)
    ctx->pc = 0x2263a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2263a8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2263a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x2263ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2263acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2263b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2263b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2263b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2263b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2263b8: 0x9182002c  lbu         $v0, 0x2C($t4)
    ctx->pc = 0x2263b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x2263bc: 0x24a549a8  addiu       $a1, $a1, 0x49A8
    ctx->pc = 0x2263bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18856));
    // 0x2263c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2263c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2263c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2263c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2263c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2263c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2263cc: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x2263ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2263d0: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x2263d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2263d4: 0x8d830024  lw          $v1, 0x24($t4)
    ctx->pc = 0x2263d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x2263d8: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2263d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2263dc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2263dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2263e0: 0x8d82001c  lw          $v0, 0x1C($t4)
    ctx->pc = 0x2263e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x2263e4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2263e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2263e8: 0x8d83001c  lw          $v1, 0x1C($t4)
    ctx->pc = 0x2263e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x2263ec: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2263ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2263f0: 0x8d820010  lw          $v0, 0x10($t4)
    ctx->pc = 0x2263f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x2263f4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2263f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x2263f8: 0x8d830010  lw          $v1, 0x10($t4)
    ctx->pc = 0x2263f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x2263fc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2263fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x226400: 0x8d820020  lw          $v0, 0x20($t4)
    ctx->pc = 0x226400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x226404: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x226404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x226408: 0x8d830020  lw          $v1, 0x20($t4)
    ctx->pc = 0x226408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x22640c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x22640cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x226410: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x226410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x226414: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x226414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x226418: 0x8d830004  lw          $v1, 0x4($t4)
    ctx->pc = 0x226418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x22641c: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x22641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x226420: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x226420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x226424: 0x8d8b0018  lw          $t3, 0x18($t4)
    ctx->pc = 0x226424u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x226428: 0x8d870000  lw          $a3, 0x0($t4)
    ctx->pc = 0x226428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x22642c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22642Cu;
    SET_GPR_U32(ctx, 31, 0x226434u);
    ctx->pc = 0x226430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22642Cu;
    // 0x226430: 0x8d890014  lw          $t1, 0x14($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22642Cu, 0x226434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226434u;
label_226434:
    // 0x226434: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x226434u;
    {
        const bool branch_taken_0x226434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226434u;
        // 0x226438: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226434) {
            ctx->pc = 0x226484u;
            goto label_226484;
        }
    }
    ctx->pc = 0x22643Cu;
    // 0x22643c: 0x3c100014  lui         $s0, 0x14
    ctx->pc = 0x22643cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
    // 0x226440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226444: 0x0  nop
    ctx->pc = 0x226444u;
    // NOP
label_226448:
    // 0x226448: 0x26054b30  addiu       $a1, $s0, 0x4B30
    ctx->pc = 0x226448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19248));
    // 0x22644c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x22644cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x226450: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x226450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x226454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226454u;
    SET_GPR_U32(ctx, 31, 0x22645Cu);
    ctx->pc = 0x226458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226454u;
    // 0x226458: 0x27a80084  addiu       $t0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226454u, 0x22645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22645Cu;
label_22645c:
    // 0x22645c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22645Cu;
    {
        const bool branch_taken_0x22645c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22645Cu;
        // 0x226460: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22645c) {
            ctx->pc = 0x226480u;
            goto label_226480;
        }
    }
    ctx->pc = 0x226464u;
    // 0x226464: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x226464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226468: 0xc0899a6  jal         func_226698
    ctx->pc = 0x226468u;
    SET_GPR_U32(ctx, 31, 0x226470u);
    ctx->pc = 0x22646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226468u;
    // 0x22646c: 0x8fa50084  lw          $a1, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226698u, 0x226468u, 0x226470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226470u;
label_226470:
    // 0x226470: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x226470u;
    SET_GPR_U32(ctx, 31, 0x226478u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x226470u, 0x226478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226478u;
label_226478:
    // 0x226478: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x226478u;
    {
        const bool branch_taken_0x226478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226478u;
        // 0x22647c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226478) {
            ctx->pc = 0x226448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_226448;
        }
    }
    ctx->pc = 0x226480u;
label_226480:
    // 0x226480: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x226480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_226484:
    // 0x226484: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226484u;
    {
        const bool branch_taken_0x226484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226484u;
        // 0x226488: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226484) {
            ctx->pc = 0x226498u;
            goto label_226498;
        }
    }
    ctx->pc = 0x22648Cu;
    // 0x22648c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22648Cu;
    SET_GPR_U32(ctx, 31, 0x226494u);
    ctx->pc = 0x226490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22648Cu;
    // 0x226490: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22648Cu, 0x226494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226494u;
label_226494:
    // 0x226494: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x226494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_226498:
    // 0x226498: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x226498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22649c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x22649cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2264a0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2264a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2264a4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2264a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2264a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2264A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2264ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264A8u;
        // 0x2264ac: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2264A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2264B0u;
}
