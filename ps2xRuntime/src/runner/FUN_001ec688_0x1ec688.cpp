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

// Function: FUN_001ec688
// Address: 0x1ec688 - 0x1ec920
void FUN_001ec688_0x1ec688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ec688_0x1ec688");
#endif

    switch (ctx->pc) {
        case 0x1ec6ccu: goto label_1ec6cc;
        case 0x1ec704u: goto label_1ec704;
        case 0x1ec71cu: goto label_1ec71c;
        case 0x1ec730u: goto label_1ec730;
        case 0x1ec738u: goto label_1ec738;
        case 0x1ec764u: goto label_1ec764;
        case 0x1ec78cu: goto label_1ec78c;
        case 0x1ec7a0u: goto label_1ec7a0;
        case 0x1ec7c0u: goto label_1ec7c0;
        case 0x1ec830u: goto label_1ec830;
        case 0x1ec848u: goto label_1ec848;
        case 0x1ec890u: goto label_1ec890;
        case 0x1ec8d4u: goto label_1ec8d4;
        default: break;
    }

    ctx->pc = 0x1ec688u;

    // 0x1ec688: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ec688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ec68c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec690: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1ec690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1ec694: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ec694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ec698: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ec698u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec69c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1ec69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1ec6a0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1ec6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1ec6a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ec6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec6a8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1ec6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1ec6ac: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1ec6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1ec6b0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1ec6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1ec6b4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1ec6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1ec6b8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ec6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ec6bc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1ec6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1ec6c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ec6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ec6c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EC6C4u;
    SET_GPR_U32(ctx, 31, 0x1EC6CCu);
    ctx->pc = 0x1EC6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6C4u;
    // 0x1ec6c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EC6C4u, 0x1EC6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6CCu;
label_1ec6cc:
    // 0x1ec6cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ec6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ec6d0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ec6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ec6d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ec6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ec6d8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ec6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ec6dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ec6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ec6e0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ec6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ec6e4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1ec6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1ec6e8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1ec6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1ec6ec: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ec6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ec6f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ec6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ec6f4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ec6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ec6f8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ec6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ec6fc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EC6FCu;
    SET_GPR_U32(ctx, 31, 0x1EC704u);
    ctx->pc = 0x1EC700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC6FCu;
    // 0x1ec700: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EC6FCu, 0x1EC704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC704u;
label_1ec704:
    // 0x1ec704: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ec704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ec708: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ec708u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec70c: 0x24a5e068  addiu       $a1, $a1, -0x1F98
    ctx->pc = 0x1ec70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959208));
    // 0x1ec710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC714u;
    SET_GPR_U32(ctx, 31, 0x1EC71Cu);
    ctx->pc = 0x1EC718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC714u;
    // 0x1ec718: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC714u, 0x1EC71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC71Cu;
label_1ec71c:
    // 0x1ec71c: 0x12e00073  beqz        $s7, . + 4 + (0x73 << 2)
    ctx->pc = 0x1EC71Cu;
    {
        const bool branch_taken_0x1ec71c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC71Cu;
        // 0x1ec720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec71c) {
            ctx->pc = 0x1EC8ECu;
            goto label_1ec8ec;
        }
    }
    ctx->pc = 0x1EC724u;
    // 0x1ec724: 0x16000072  bnez        $s0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1EC724u;
    {
        const bool branch_taken_0x1ec724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC724u;
        // 0x1ec728: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec724) {
            ctx->pc = 0x1EC8F0u;
            goto label_1ec8f0;
        }
    }
    ctx->pc = 0x1EC72Cu;
    // 0x1ec72c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1ec72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_1ec730:
    // 0x1ec730: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EC730u;
    SET_GPR_U32(ctx, 31, 0x1EC738u);
    ctx->pc = 0x1EC734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC730u;
    // 0x1ec734: 0x26360001  addiu       $s6, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EC730u, 0x1EC738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC738u;
label_1ec738:
    // 0x1ec738: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ec738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec73c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec744: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ec744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ec748: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1ec748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ec74c: 0x2445e090  addiu       $a1, $v0, -0x1F70
    ctx->pc = 0x1ec74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959248));
    // 0x1ec750: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1ec750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ec754: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1ec754u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ec758: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1ec758u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ec75c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC75Cu;
    SET_GPR_U32(ctx, 31, 0x1EC764u);
    ctx->pc = 0x1EC760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC75Cu;
    // 0x1ec760: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC75Cu, 0x1EC764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC764u;
label_1ec764:
    // 0x1ec764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec768: 0x5600005b  bnel        $s0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x1EC768u;
    {
        const bool branch_taken_0x1ec768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec768) {
            ctx->pc = 0x1EC76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC768u;
            // 0x1ec76c: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC8D8u;
            goto label_1ec8d8;
        }
    }
    ctx->pc = 0x1EC770u;
    // 0x1ec770: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ec770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ec774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec778: 0x2445beb0  addiu       $a1, $v0, -0x4150
    ctx->pc = 0x1ec778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950576));
    // 0x1ec77c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec780: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ec780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC784u;
    SET_GPR_U32(ctx, 31, 0x1EC78Cu);
    ctx->pc = 0x1EC788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC784u;
    // 0x1ec788: 0x3c1e0013  lui         $fp, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC784u, 0x1EC78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC78Cu;
label_1ec78c:
    // 0x1ec78c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec790: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EC790u;
    {
        const bool branch_taken_0x1ec790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC790u;
        // 0x1ec794: 0x27b40034  addiu       $s4, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec790) {
            ctx->pc = 0x1EC7ECu;
            goto label_1ec7ec;
        }
    }
    ctx->pc = 0x1EC798u;
    // 0x1ec798: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ec798u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ec79c: 0x0  nop
    ctx->pc = 0x1ec79cu;
    // NOP
label_1ec7a0:
    // 0x1ec7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec7a4: 0x2665e100  addiu       $a1, $s3, -0x1F00
    ctx->pc = 0x1ec7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959360));
    // 0x1ec7a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec7ac: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1ec7acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ec7b0: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1ec7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ec7b4: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x1ec7b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ec7b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC7B8u;
    SET_GPR_U32(ctx, 31, 0x1EC7C0u);
    ctx->pc = 0x1EC7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7B8u;
    // 0x1ec7bc: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC7B8u, 0x1EC7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7C0u;
label_1ec7c0:
    // 0x1ec7c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec7c4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC7C4u;
    {
        const bool branch_taken_0x1ec7c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7C4u;
        // 0x1ec7c8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7c4) {
            ctx->pc = 0x1EC7ECu;
            goto label_1ec7ec;
        }
    }
    ctx->pc = 0x1EC7CCu;
    // 0x1ec7cc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1ec7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ec7d0: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x1ec7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ec7d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ec7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec7d8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1ec7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec7dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ec7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ec7e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ec7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ec7e4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EC7E4u;
    {
        const bool branch_taken_0x1ec7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7E4u;
        // 0x1ec7e8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7e4) {
            ctx->pc = 0x1EC7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec7a0;
        }
    }
    ctx->pc = 0x1EC7ECu;
label_1ec7ec:
    // 0x1ec7ec: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC7ECu;
    {
        const bool branch_taken_0x1ec7ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7ECu;
        // 0x1ec7f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7ec) {
            ctx->pc = 0x1EC810u;
            goto label_1ec810;
        }
    }
    ctx->pc = 0x1EC7F4u;
    // 0x1ec7f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ec7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ec7f8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC7F8u;
    {
        const bool branch_taken_0x1ec7f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7F8u;
        // 0x1ec7fc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7f8) {
            ctx->pc = 0x1EC810u;
            goto label_1ec810;
        }
    }
    ctx->pc = 0x1EC800u;
    // 0x1ec800: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC800u;
    {
        const bool branch_taken_0x1ec800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC800u;
        // 0x1ec804: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec800) {
            ctx->pc = 0x1EC810u;
            goto label_1ec810;
        }
    }
    ctx->pc = 0x1EC808u;
    // 0x1ec808: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC808u;
    {
        const bool branch_taken_0x1ec808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC808u;
        // 0x1ec80c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec808) {
            ctx->pc = 0x1EC818u;
            goto label_1ec818;
        }
    }
    ctx->pc = 0x1EC810u;
label_1ec810:
    // 0x1ec810: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ec810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec818:
    // 0x1ec818: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC818u;
    {
        const bool branch_taken_0x1ec818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC818u;
        // 0x1ec81c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec818) {
            ctx->pc = 0x1EC838u;
            goto label_1ec838;
        }
    }
    ctx->pc = 0x1EC820u;
    // 0x1ec820: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC820u;
    {
        const bool branch_taken_0x1ec820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC820u;
        // 0x1ec824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec820) {
            ctx->pc = 0x1EC848u;
            goto label_1ec848;
        }
    }
    ctx->pc = 0x1EC828u;
    // 0x1ec828: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC828u;
    SET_GPR_U32(ctx, 31, 0x1EC830u);
    ctx->pc = 0x1EC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC828u;
    // 0x1ec82c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC828u, 0x1EC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC830u;
label_1ec830:
    // 0x1ec830: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC830u;
    {
        const bool branch_taken_0x1ec830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC830u;
        // 0x1ec834: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec830) {
            ctx->pc = 0x1EC848u;
            goto label_1ec848;
        }
    }
    ctx->pc = 0x1EC838u;
label_1ec838:
    // 0x1ec838: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC838u;
    {
        const bool branch_taken_0x1ec838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec838) {
            ctx->pc = 0x1EC848u;
            goto label_1ec848;
        }
    }
    ctx->pc = 0x1EC840u;
    // 0x1ec840: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC840u;
    SET_GPR_U32(ctx, 31, 0x1EC848u);
    ctx->pc = 0x1EC844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC840u;
    // 0x1ec844: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC840u, 0x1EC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC848u;
label_1ec848:
    // 0x1ec848: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EC848u;
    {
        const bool branch_taken_0x1ec848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC848u;
        // 0x1ec84c: 0x27c5bef0  addiu       $a1, $fp, -0x4110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec848) {
            ctx->pc = 0x1EC87Cu;
            goto label_1ec87c;
        }
    }
    ctx->pc = 0x1EC850u;
    // 0x1ec850: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ec850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ec854: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ec854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ec858: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1ec858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ec85c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ec85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec860: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1ec860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec864: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ec864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ec868: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1ec868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec86c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ec86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ec870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ec870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec874: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1ec874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1ec878: 0x27c5bef0  addiu       $a1, $fp, -0x4110
    ctx->pc = 0x1ec878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950640));
label_1ec87c:
    // 0x1ec87c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ec87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec880: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec884: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ec884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC888u;
    SET_GPR_U32(ctx, 31, 0x1EC890u);
    ctx->pc = 0x1EC88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC888u;
    // 0x1ec88c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC888u, 0x1EC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC890u;
label_1ec890:
    // 0x1ec890: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ec890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ec894: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC894u;
    {
        const bool branch_taken_0x1ec894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC894u;
        // 0x1ec898: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec894) {
            ctx->pc = 0x1EC8B4u;
            goto label_1ec8b4;
        }
    }
    ctx->pc = 0x1EC89Cu;
    // 0x1ec89c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ec89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ec8a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8a8: 0x2445e158  addiu       $a1, $v0, -0x1EA8
    ctx->pc = 0x1ec8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959448));
    // 0x1ec8ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC8ACu;
    {
        const bool branch_taken_0x1ec8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8ACu;
        // 0x1ec8b0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec8ac) {
            ctx->pc = 0x1EC8CCu;
            goto label_1ec8cc;
        }
    }
    ctx->pc = 0x1EC8B4u;
label_1ec8b4:
    // 0x1ec8b4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ec8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ec8b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ec8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8bc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1ec8bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8c4: 0x2445e198  addiu       $a1, $v0, -0x1E68
    ctx->pc = 0x1ec8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959512));
    // 0x1ec8c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1ec8c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8cc:
    // 0x1ec8cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC8CCu;
    SET_GPR_U32(ctx, 31, 0x1EC8D4u);
    ctx->pc = 0x1EC8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC8CCu;
    // 0x1ec8d0: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC8CCu, 0x1EC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC8D4u;
label_1ec8d4:
    // 0x1ec8d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8d8:
    // 0x1ec8d8: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x1ec8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1ec8dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC8DCu;
    {
        const bool branch_taken_0x1ec8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8DCu;
        // 0x1ec8e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec8dc) {
            ctx->pc = 0x1EC8F0u;
            goto label_1ec8f0;
        }
    }
    ctx->pc = 0x1EC8E4u;
    // 0x1ec8e4: 0x1200ff92  beqz        $s0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1EC8E4u;
    {
        const bool branch_taken_0x1ec8e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC8E4u;
        // 0x1ec8e8: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec8e4) {
            ctx->pc = 0x1EC730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec730;
        }
    }
    ctx->pc = 0x1EC8ECu;
label_1ec8ec:
    // 0x1ec8ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ec8ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec8f0:
    // 0x1ec8f0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1ec8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ec8f4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1ec8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ec8f8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1ec8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ec8fc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1ec8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ec900: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1ec900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ec904: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1ec904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ec908: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ec908u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec90c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1ec90cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec910: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1ec910u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec914: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ec914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec918: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC918u;
        // 0x1ec91c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC920u;
}
