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

// Function: FUN_001ec920
// Address: 0x1ec920 - 0x1ecc48
void FUN_001ec920_0x1ec920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ec920_0x1ec920");
#endif

    switch (ctx->pc) {
        case 0x1ec968u: goto label_1ec968;
        case 0x1ec9a4u: goto label_1ec9a4;
        case 0x1ec9b8u: goto label_1ec9b8;
        case 0x1ec9c0u: goto label_1ec9c0;
        case 0x1ec9f0u: goto label_1ec9f0;
        case 0x1eca14u: goto label_1eca14;
        case 0x1eca28u: goto label_1eca28;
        case 0x1eca3cu: goto label_1eca3c;
        case 0x1eca94u: goto label_1eca94;
        case 0x1ecaacu: goto label_1ecaac;
        case 0x1ecaf4u: goto label_1ecaf4;
        case 0x1ecb0cu: goto label_1ecb0c;
        case 0x1ecb28u: goto label_1ecb28;
        case 0x1ecb5cu: goto label_1ecb5c;
        case 0x1ecb70u: goto label_1ecb70;
        case 0x1ecb84u: goto label_1ecb84;
        case 0x1ecbb8u: goto label_1ecbb8;
        case 0x1ecbfcu: goto label_1ecbfc;
        default: break;
    }

    ctx->pc = 0x1ec920u;

    // 0x1ec920: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ec920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ec924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec928: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1ec928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1ec92c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ec92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ec930: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ec930u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec934: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1ec934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1ec938: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1ec938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1ec93c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ec93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec940: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1ec940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1ec944: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ec944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec948: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1ec948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1ec94c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1ec94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1ec950: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1ec950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1ec954: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ec954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ec958: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1ec958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1ec95c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ec95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ec960: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EC960u;
    SET_GPR_U32(ctx, 31, 0x1EC968u);
    ctx->pc = 0x1EC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC960u;
    // 0x1ec964: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EC960u, 0x1EC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC968u;
label_1ec968:
    // 0x1ec968: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ec968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ec96c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ec96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ec970: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ec970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ec974: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ec974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ec978: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ec978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ec97c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ec97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ec980: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ec980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ec984: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ec984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ec988: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ec988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ec98c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1ec98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1ec990: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ec990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ec994: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1ec994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1ec998: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ec998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ec99c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EC99Cu;
    SET_GPR_U32(ctx, 31, 0x1EC9A4u);
    ctx->pc = 0x1EC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC99Cu;
    // 0x1ec9a0: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EC99Cu, 0x1EC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9A4u;
label_1ec9a4:
    // 0x1ec9a4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1ec9a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec9a8: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x1ec9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1ec9ac: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1EC9ACu;
    {
        const bool branch_taken_0x1ec9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC9ACu;
        // 0x1ec9b0: 0x27b6002c  addiu       $s6, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec9ac) {
            ctx->pc = 0x1ECC14u;
            goto label_1ecc14;
        }
    }
    ctx->pc = 0x1EC9B4u;
    // 0x1ec9b4: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1ec9b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_1ec9b8:
    // 0x1ec9b8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EC9B8u;
    SET_GPR_U32(ctx, 31, 0x1EC9C0u);
    ctx->pc = 0x1EC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9B8u;
    // 0x1ec9bc: 0x26370001  addiu       $s7, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EC9B8u, 0x1EC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9C0u;
label_1ec9c0:
    // 0x1ec9c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ec9c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec9c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ec9c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec9c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec9cc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ec9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ec9d0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ec9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec9d4: 0x2445e1e0  addiu       $a1, $v0, -0x1E20
    ctx->pc = 0x1ec9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959584));
    // 0x1ec9d8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1ec9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ec9dc: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1ec9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ec9e0: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1ec9e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ec9e4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x1ec9e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ec9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC9E8u;
    SET_GPR_U32(ctx, 31, 0x1EC9F0u);
    ctx->pc = 0x1EC9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC9E8u;
    // 0x1ec9ec: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC9E8u, 0x1EC9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC9F0u;
label_1ec9f0:
    // 0x1ec9f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec9f4: 0x56000082  bnel        $s0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x1EC9F4u;
    {
        const bool branch_taken_0x1ec9f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec9f4) {
            ctx->pc = 0x1EC9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC9F4u;
            // 0x1ec9f8: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECC00u;
            goto label_1ecc00;
        }
    }
    ctx->pc = 0x1EC9FCu;
    // 0x1ec9fc: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1ec9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1eca00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca04: 0x2465beb0  addiu       $a1, $v1, -0x4150
    ctx->pc = 0x1eca04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950576));
    // 0x1eca08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eca08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECA0Cu;
    SET_GPR_U32(ctx, 31, 0x1ECA14u);
    ctx->pc = 0x1ECA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA0Cu;
    // 0x1eca10: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECA0Cu, 0x1ECA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA14u;
label_1eca14:
    // 0x1eca14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca18: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ECA18u;
    {
        const bool branch_taken_0x1eca18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA18u;
        // 0x1eca1c: 0x27b40038  addiu       $s4, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca18) {
            ctx->pc = 0x1ECA50u;
            goto label_1eca50;
        }
    }
    ctx->pc = 0x1ECA20u;
    // 0x1eca20: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1eca20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1eca24: 0x0  nop
    ctx->pc = 0x1eca24u;
    // NOP
label_1eca28:
    // 0x1eca28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca2c: 0x2625e260  addiu       $a1, $s1, -0x1DA0
    ctx->pc = 0x1eca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959712));
    // 0x1eca30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eca30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECA34u;
    SET_GPR_U32(ctx, 31, 0x1ECA3Cu);
    ctx->pc = 0x1ECA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA34u;
    // 0x1eca38: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECA34u, 0x1ECA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA3Cu;
label_1eca3c:
    // 0x1eca3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eca3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca40: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA40u;
    {
        const bool branch_taken_0x1eca40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA40u;
        // 0x1eca44: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca40) {
            ctx->pc = 0x1ECA50u;
            goto label_1eca50;
        }
    }
    ctx->pc = 0x1ECA48u;
    // 0x1eca48: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1ECA48u;
    {
        const bool branch_taken_0x1eca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA48u;
        // 0x1eca4c: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca48) {
            ctx->pc = 0x1ECA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eca28;
        }
    }
    ctx->pc = 0x1ECA50u;
label_1eca50:
    // 0x1eca50: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECA50u;
    {
        const bool branch_taken_0x1eca50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA50u;
        // 0x1eca54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca50) {
            ctx->pc = 0x1ECA74u;
            goto label_1eca74;
        }
    }
    ctx->pc = 0x1ECA58u;
    // 0x1eca58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1eca58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1eca5c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ECA5Cu;
    {
        const bool branch_taken_0x1eca5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA5Cu;
        // 0x1eca60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca5c) {
            ctx->pc = 0x1ECA74u;
            goto label_1eca74;
        }
    }
    ctx->pc = 0x1ECA64u;
    // 0x1eca64: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA64u;
    {
        const bool branch_taken_0x1eca64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ECA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA64u;
        // 0x1eca68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca64) {
            ctx->pc = 0x1ECA74u;
            goto label_1eca74;
        }
    }
    ctx->pc = 0x1ECA6Cu;
    // 0x1eca6c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA6Cu;
    {
        const bool branch_taken_0x1eca6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ECA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA6Cu;
        // 0x1eca70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca6c) {
            ctx->pc = 0x1ECA7Cu;
            goto label_1eca7c;
        }
    }
    ctx->pc = 0x1ECA74u;
label_1eca74:
    // 0x1eca74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eca74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eca78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eca78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eca7c:
    // 0x1eca7c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECA7Cu;
    {
        const bool branch_taken_0x1eca7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ECA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA7Cu;
        // 0x1eca80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca7c) {
            ctx->pc = 0x1ECA9Cu;
            goto label_1eca9c;
        }
    }
    ctx->pc = 0x1ECA84u;
    // 0x1eca84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ECA84u;
    {
        const bool branch_taken_0x1eca84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA84u;
        // 0x1eca88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca84) {
            ctx->pc = 0x1ECAACu;
            goto label_1ecaac;
        }
    }
    ctx->pc = 0x1ECA8Cu;
    // 0x1eca8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ECA8Cu;
    SET_GPR_U32(ctx, 31, 0x1ECA94u);
    ctx->pc = 0x1ECA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECA8Cu;
    // 0x1eca90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ECA8Cu, 0x1ECA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECA94u;
label_1eca94:
    // 0x1eca94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ECA94u;
    {
        const bool branch_taken_0x1eca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA94u;
        // 0x1eca98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca94) {
            ctx->pc = 0x1ECAACu;
            goto label_1ecaac;
        }
    }
    ctx->pc = 0x1ECA9Cu;
label_1eca9c:
    // 0x1eca9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECA9Cu;
    {
        const bool branch_taken_0x1eca9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eca9c) {
            ctx->pc = 0x1ECAACu;
            goto label_1ecaac;
        }
    }
    ctx->pc = 0x1ECAA4u;
    // 0x1ecaa4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ECAA4u;
    SET_GPR_U32(ctx, 31, 0x1ECAACu);
    ctx->pc = 0x1ECAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAA4u;
    // 0x1ecaa8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ECAA4u, 0x1ECAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECAACu;
label_1ecaac:
    // 0x1ecaac: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1ECAACu;
    {
        const bool branch_taken_0x1ecaac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECAACu;
        // 0x1ecab0: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecaac) {
            ctx->pc = 0x1ECBA0u;
            goto label_1ecba0;
        }
    }
    ctx->pc = 0x1ECAB4u;
    // 0x1ecab4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1ecab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ecab8: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1ecab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1ecabc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ecabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecac0: 0x2465e280  addiu       $a1, $v1, -0x1D80
    ctx->pc = 0x1ecac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959744));
    // 0x1ecac4: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x1ecac4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ecac8: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1ecac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ecacc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1ecaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ecad0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ecad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ecad4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1ecad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1ecad8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1ecad8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ecadc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecae4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ecae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ecae8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ecae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecaec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECAECu;
    SET_GPR_U32(ctx, 31, 0x1ECAF4u);
    ctx->pc = 0x1ECAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAECu;
    // 0x1ecaf0: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECAECu, 0x1ECAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECAF4u;
label_1ecaf4:
    // 0x1ecaf4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ecaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ecaf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecafc: 0x2445e2b8  addiu       $a1, $v0, -0x1D48
    ctx->pc = 0x1ecafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959800));
    // 0x1ecb00: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ecb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECB04u;
    SET_GPR_U32(ctx, 31, 0x1ECB0Cu);
    ctx->pc = 0x1ECB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB04u;
    // 0x1ecb08: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECB04u, 0x1ECB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB0Cu;
label_1ecb0c:
    // 0x1ecb0c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1ecb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ecb10: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ecb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb14: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1ecb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ecb18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ecb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ecb1c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1ecb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb20: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1ECB20u;
    SET_GPR_U32(ctx, 31, 0x1ECB28u);
    ctx->pc = 0x1ECB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB20u;
    // 0x1ecb24: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1ECB20u, 0x1ECB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB28u;
label_1ecb28:
    // 0x1ecb28: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1ECB28u;
    {
        const bool branch_taken_0x1ecb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB28u;
        // 0x1ecb2c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb28) {
            ctx->pc = 0x1ECBA0u;
            goto label_1ecba0;
        }
    }
    ctx->pc = 0x1ECB30u;
    // 0x1ecb30: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1ecb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ecb34: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1ecb34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ecb38: 0x27b10034  addiu       $s1, $sp, 0x34
    ctx->pc = 0x1ecb38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ecb3c: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1ecb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1ecb40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb44: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1ecb44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1ecb48: 0x2465e2f0  addiu       $a1, $v1, -0x1D10
    ctx->pc = 0x1ecb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959856));
    // 0x1ecb4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ecb4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ecb50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECB54u;
    SET_GPR_U32(ctx, 31, 0x1ECB5Cu);
    ctx->pc = 0x1ECB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB54u;
    // 0x1ecb58: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECB54u, 0x1ECB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB5Cu;
label_1ecb5c:
    // 0x1ecb5c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1ECB5Cu;
    {
        const bool branch_taken_0x1ecb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB5Cu;
        // 0x1ecb60: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb5c) {
            ctx->pc = 0x1ECBA0u;
            goto label_1ecba0;
        }
    }
    ctx->pc = 0x1ECB64u;
    // 0x1ecb64: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1ecb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecb68: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1ECB68u;
    SET_GPR_U32(ctx, 31, 0x1ECB70u);
    ctx->pc = 0x1ECB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB68u;
    // 0x1ecb6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1ECB68u, 0x1ECB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB70u;
label_1ecb70:
    // 0x1ecb70: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ECB70u;
    {
        const bool branch_taken_0x1ecb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB70u;
        // 0x1ecb74: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb70) {
            ctx->pc = 0x1ECBA0u;
            goto label_1ecba0;
        }
    }
    ctx->pc = 0x1ECB78u;
    // 0x1ecb78: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1ecb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ecb7c: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1ECB7Cu;
    SET_GPR_U32(ctx, 31, 0x1ECB84u);
    ctx->pc = 0x1ECB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB7Cu;
    // 0x1ecb80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1ECB7Cu, 0x1ECB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB84u;
label_1ecb84:
    // 0x1ecb84: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECB84u;
    {
        const bool branch_taken_0x1ecb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB84u;
        // 0x1ecb88: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb84) {
            ctx->pc = 0x1ECBA0u;
            goto label_1ecba0;
        }
    }
    ctx->pc = 0x1ECB8Cu;
    // 0x1ecb8c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1ecb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecb90: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ecb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ecb94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecb98: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1ecb98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1ecb9c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ecb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1ecba0:
    // 0x1ecba0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ecba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecba4: 0x2445bef0  addiu       $a1, $v0, -0x4110
    ctx->pc = 0x1ecba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950640));
    // 0x1ecba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ecbacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECBB0u;
    SET_GPR_U32(ctx, 31, 0x1ECBB8u);
    ctx->pc = 0x1ECBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECBB0u;
    // 0x1ecbb4: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECBB0u, 0x1ECBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECBB8u;
label_1ecbb8:
    // 0x1ecbb8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1ecbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ecbbc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECBBCu;
    {
        const bool branch_taken_0x1ecbbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBBCu;
        // 0x1ecbc0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbbc) {
            ctx->pc = 0x1ECBDCu;
            goto label_1ecbdc;
        }
    }
    ctx->pc = 0x1ECBC4u;
    // 0x1ecbc4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ecbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbc8: 0x24a5e338  addiu       $a1, $a1, -0x1CC8
    ctx->pc = 0x1ecbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959928));
    // 0x1ecbcc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ecbccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECBD4u;
    {
        const bool branch_taken_0x1ecbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBD4u;
        // 0x1ecbd8: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbd4) {
            ctx->pc = 0x1ECBF4u;
            goto label_1ecbf4;
        }
    }
    ctx->pc = 0x1ECBDCu;
label_1ecbdc:
    // 0x1ecbdc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ecbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ecbe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ecbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbe4: 0x24a5e378  addiu       $a1, $a1, -0x1C88
    ctx->pc = 0x1ecbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959992));
    // 0x1ecbe8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1ecbe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbf0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1ecbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ecbf4:
    // 0x1ecbf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECBF4u;
    SET_GPR_U32(ctx, 31, 0x1ECBFCu);
    ctx->pc = 0x1ECBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECBF4u;
    // 0x1ecbf8: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECBF4u, 0x1ECBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECBFCu;
label_1ecbfc:
    // 0x1ecbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ecbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc00:
    // 0x1ecc00: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x1ecc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1ecc04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECC04u;
    {
        const bool branch_taken_0x1ecc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC04u;
        // 0x1ecc08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc04) {
            ctx->pc = 0x1ECC18u;
            goto label_1ecc18;
        }
    }
    ctx->pc = 0x1ECC0Cu;
    // 0x1ecc0c: 0x1200ff6a  beqz        $s0, . + 4 + (-0x96 << 2)
    ctx->pc = 0x1ECC0Cu;
    {
        const bool branch_taken_0x1ecc0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC0Cu;
        // 0x1ecc10: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc0c) {
            ctx->pc = 0x1EC9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec9b8;
        }
    }
    ctx->pc = 0x1ECC14u;
label_1ecc14:
    // 0x1ecc14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ecc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc18:
    // 0x1ecc18: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1ecc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ecc1c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1ecc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ecc20: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1ecc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ecc24: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1ecc24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ecc28: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1ecc28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ecc2c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1ecc2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ecc30: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ecc30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ecc34: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1ecc34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ecc38: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1ecc38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ecc3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ecc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ecc40: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC40u;
        // 0x1ecc44: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECC48u;
}
