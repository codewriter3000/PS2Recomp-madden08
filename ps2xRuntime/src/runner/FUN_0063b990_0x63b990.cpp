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

// Function: FUN_0063b990
// Address: 0x63b990 - 0x63bd20
void FUN_0063b990_0x63b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063b990_0x63b990");
#endif

    switch (ctx->pc) {
        case 0x63b9e4u: goto label_63b9e4;
        case 0x63ba08u: goto label_63ba08;
        case 0x63ba74u: goto label_63ba74;
        case 0x63bac4u: goto label_63bac4;
        case 0x63bae8u: goto label_63bae8;
        case 0x63bb10u: goto label_63bb10;
        case 0x63bb60u: goto label_63bb60;
        case 0x63bb84u: goto label_63bb84;
        case 0x63bbc0u: goto label_63bbc0;
        case 0x63bc5cu: goto label_63bc5c;
        case 0x63bc7cu: goto label_63bc7c;
        case 0x63bcc4u: goto label_63bcc4;
        case 0x63bcdcu: goto label_63bcdc;
        default: break;
    }

    ctx->pc = 0x63b990u;

    // 0x63b990: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x63b990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x63b994: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x63b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x63b998: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x63b998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b99c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x63b99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x63b9a0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x63b9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x63b9a4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x63b9a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x63b9a8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x63b9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x63b9ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x63b9acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9b0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x63b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x63b9b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x63b9b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9b8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x63b9b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9bc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b9c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x63b9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x63b9c4: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x63b9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x63b9c8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x63b9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x63b9cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x63b9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x63b9d4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x63b9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x63b9d8: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x63b9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x63b9dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B9DCu;
    SET_GPR_U32(ctx, 31, 0x63B9E4u);
    ctx->pc = 0x63B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B9DCu;
    // 0x63b9e0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B9DCu, 0x63B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B9E4u;
label_63b9e4:
    // 0x63b9e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9e8: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x63b9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x63b9ec: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63B9ECu;
    {
        const bool branch_taken_0x63b9ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B9ECu;
        // 0x63b9f0: 0xafb10028  sw          $s1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b9ec) {
            ctx->pc = 0x63BA0Cu;
            goto label_63ba0c;
        }
    }
    ctx->pc = 0x63B9F4u;
    // 0x63b9f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x63b9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63b9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b9fc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x63b9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63ba00: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x63BA00u;
    SET_GPR_U32(ctx, 31, 0x63BA08u);
    ctx->pc = 0x63BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BA00u;
    // 0x63ba04: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x63BA00u, 0x63BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BA08u;
label_63ba08:
    // 0x63ba08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63ba08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ba0c:
    // 0x63ba0c: 0x160000b7  bnez        $s0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x63BA0Cu;
    {
        const bool branch_taken_0x63ba0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA0Cu;
        // 0x63ba10: 0xafb1002c  sw          $s1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba0c) {
            ctx->pc = 0x63BCECu;
            goto label_63bcec;
        }
    }
    ctx->pc = 0x63BA14u;
    // 0x63ba14: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x63ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x63ba18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x63ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x63ba1c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x63BA1Cu;
    {
        const bool branch_taken_0x63ba1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA1Cu;
        // 0x63ba20: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba1c) {
            ctx->pc = 0x63BA5Cu;
            goto label_63ba5c;
        }
    }
    ctx->pc = 0x63BA24u;
    // 0x63ba24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x63ba24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63ba28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63ba28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ba2c: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BA2Cu;
    {
        const bool branch_taken_0x63ba2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x63BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA2Cu;
        // 0x63ba30: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba2c) {
            ctx->pc = 0x63BA4Cu;
            goto label_63ba4c;
        }
    }
    ctx->pc = 0x63BA34u;
    // 0x63ba34: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BA34u;
    {
        const bool branch_taken_0x63ba34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA34u;
        // 0x63ba38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba34) {
            ctx->pc = 0x63BA54u;
            goto label_63ba54;
        }
    }
    ctx->pc = 0x63BA3Cu;
    // 0x63ba3c: 0x506200a7  beql        $v1, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x63BA3Cu;
    {
        const bool branch_taken_0x63ba3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x63ba3c) {
            ctx->pc = 0x63BA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63BA3Cu;
            // 0x63ba40: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BA44u;
    // 0x63ba44: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x63BA44u;
    {
        const bool branch_taken_0x63ba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA44u;
        // 0x63ba48: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba44) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BA4Cu;
label_63ba4c:
    // 0x63ba4c: 0x566000a3  bnel        $s3, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x63BA4Cu;
    {
        const bool branch_taken_0x63ba4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x63ba4c) {
            ctx->pc = 0x63BA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63BA4Cu;
            // 0x63ba50: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BA54u;
label_63ba54:
    // 0x63ba54: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x63BA54u;
    {
        const bool branch_taken_0x63ba54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA54u;
        // 0x63ba58: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba54) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BA5Cu;
label_63ba5c:
    // 0x63ba5c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63ba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63ba60: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x63ba60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ba64: 0x24a544f8  addiu       $a1, $a1, 0x44F8
    ctx->pc = 0x63ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
    // 0x63ba68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ba68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ba6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BA6Cu;
    SET_GPR_U32(ctx, 31, 0x63BA74u);
    ctx->pc = 0x63BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BA6Cu;
    // 0x63ba70: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BA6Cu, 0x63BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BA74u;
label_63ba74:
    // 0x63ba74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63ba74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ba78: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63BA78u;
    {
        const bool branch_taken_0x63ba78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA78u;
        // 0x63ba7c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba78) {
            ctx->pc = 0x63BAECu;
            goto label_63baec;
        }
    }
    ctx->pc = 0x63BA80u;
    // 0x63ba80: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x63ba80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63ba84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ba88: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BA88u;
    {
        const bool branch_taken_0x63ba88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA88u;
        // 0x63ba8c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba88) {
            ctx->pc = 0x63BAACu;
            goto label_63baac;
        }
    }
    ctx->pc = 0x63BA90u;
    // 0x63ba90: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x63ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x63ba94: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BA94u;
    {
        const bool branch_taken_0x63ba94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x63BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA94u;
        // 0x63ba98: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba94) {
            ctx->pc = 0x63BAA4u;
            goto label_63baa4;
        }
    }
    ctx->pc = 0x63BA9Cu;
    // 0x63ba9c: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63BA9Cu;
    {
        const bool branch_taken_0x63ba9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BA9Cu;
        // 0x63baa0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ba9c) {
            ctx->pc = 0x63BAF0u;
            goto label_63baf0;
        }
    }
    ctx->pc = 0x63BAA4u;
label_63baa4:
    // 0x63baa4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63BAA4u;
    {
        const bool branch_taken_0x63baa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BAA4u;
        // 0x63baa8: 0xafa30034  sw          $v1, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63baa4) {
            ctx->pc = 0x63BAECu;
            goto label_63baec;
        }
    }
    ctx->pc = 0x63BAACu;
label_63baac:
    // 0x63baac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x63baacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bab0: 0x24a543a0  addiu       $a1, $a1, 0x43A0
    ctx->pc = 0x63bab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17312));
    // 0x63bab4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x63bab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63babc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BABCu;
    SET_GPR_U32(ctx, 31, 0x63BAC4u);
    ctx->pc = 0x63BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BABCu;
    // 0x63bac0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BABCu, 0x63BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BAC4u;
label_63bac4:
    // 0x63bac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bac8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63BAC8u;
    {
        const bool branch_taken_0x63bac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BAC8u;
        // 0x63bacc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bac8) {
            ctx->pc = 0x63BAF0u;
            goto label_63baf0;
        }
    }
    ctx->pc = 0x63BAD0u;
    // 0x63bad0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63bad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63bad4: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x63bad4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63bad8: 0x24a54530  addiu       $a1, $a1, 0x4530
    ctx->pc = 0x63bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17712));
    // 0x63badc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63badcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BAE0u;
    SET_GPR_U32(ctx, 31, 0x63BAE8u);
    ctx->pc = 0x63BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BAE0u;
    // 0x63bae4: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BAE0u, 0x63BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BAE8u;
label_63bae8:
    // 0x63bae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63baec:
    // 0x63baec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x63baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_63baf0:
    // 0x63baf0: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x63baf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x63baf4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BAF4u;
    {
        const bool branch_taken_0x63baf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BAF4u;
        // 0x63baf8: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63baf4) {
            ctx->pc = 0x63BB14u;
            goto label_63bb14;
        }
    }
    ctx->pc = 0x63BAFCu;
    // 0x63bafc: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x63bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x63bb00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x63bb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bb04: 0x27a60021  addiu       $a2, $sp, 0x21
    ctx->pc = 0x63bb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x63bb08: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x63BB08u;
    SET_GPR_U32(ctx, 31, 0x63BB10u);
    ctx->pc = 0x63BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BB08u;
    // 0x63bb0c: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x63BB08u, 0x63BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BB10u;
label_63bb10:
    // 0x63bb10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bb10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63bb14:
    // 0x63bb14: 0x16000075  bnez        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x63BB14u;
    {
        const bool branch_taken_0x63bb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB14u;
        // 0x63bb18: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb14) {
            ctx->pc = 0x63BCECu;
            goto label_63bcec;
        }
    }
    ctx->pc = 0x63BB1Cu;
    // 0x63bb1c: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x63bb1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x63bb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bb24: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BB24u;
    {
        const bool branch_taken_0x63bb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB24u;
        // 0x63bb28: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb24) {
            ctx->pc = 0x63BB48u;
            goto label_63bb48;
        }
    }
    ctx->pc = 0x63BB2Cu;
    // 0x63bb2c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x63bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x63bb30: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BB30u;
    {
        const bool branch_taken_0x63bb30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x63BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB30u;
        // 0x63bb34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb30) {
            ctx->pc = 0x63BB40u;
            goto label_63bb40;
        }
    }
    ctx->pc = 0x63BB38u;
    // 0x63bb38: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x63BB38u;
    {
        const bool branch_taken_0x63bb38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x63bb38) {
            ctx->pc = 0x63BB88u;
            goto label_63bb88;
        }
    }
    ctx->pc = 0x63BB40u;
label_63bb40:
    // 0x63bb40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63BB40u;
    {
        const bool branch_taken_0x63bb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB40u;
        // 0x63bb44: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb40) {
            ctx->pc = 0x63BB88u;
            goto label_63bb88;
        }
    }
    ctx->pc = 0x63BB48u;
label_63bb48:
    // 0x63bb48: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x63bb48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x63bb4c: 0x24a543a0  addiu       $a1, $a1, 0x43A0
    ctx->pc = 0x63bb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17312));
    // 0x63bb50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bb54: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x63bb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63bb58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BB58u;
    SET_GPR_U32(ctx, 31, 0x63BB60u);
    ctx->pc = 0x63BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BB58u;
    // 0x63bb5c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BB58u, 0x63BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BB60u;
label_63bb60:
    // 0x63bb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bb64: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x63BB64u;
    {
        const bool branch_taken_0x63bb64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB64u;
        // 0x63bb68: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb64) {
            ctx->pc = 0x63BCF0u;
            goto label_63bcf0;
        }
    }
    ctx->pc = 0x63BB6Cu;
    // 0x63bb6c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63bb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63bb70: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x63bb70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63bb74: 0x24a54530  addiu       $a1, $a1, 0x4530
    ctx->pc = 0x63bb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17712));
    // 0x63bb78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bb7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BB7Cu;
    SET_GPR_U32(ctx, 31, 0x63BB84u);
    ctx->pc = 0x63BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BB7Cu;
    // 0x63bb80: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BB7Cu, 0x63BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BB84u;
label_63bb84:
    // 0x63bb84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bb84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63bb88:
    // 0x63bb88: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x63BB88u;
    {
        const bool branch_taken_0x63bb88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB88u;
        // 0x63bb8c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb88) {
            ctx->pc = 0x63BCF0u;
            goto label_63bcf0;
        }
    }
    ctx->pc = 0x63BB90u;
    // 0x63bb90: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x63bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x63bb94: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x63bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x63bb98: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x63BB98u;
    {
        const bool branch_taken_0x63bb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BB98u;
        // 0x63bb9c: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bb98) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BBA0u;
    // 0x63bba0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x63bba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bba4: 0x14510011  bne         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x63BBA4u;
    {
        const bool branch_taken_0x63bba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x63BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBA4u;
        // 0x63bba8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bba4) {
            ctx->pc = 0x63BBECu;
            goto label_63bbec;
        }
    }
    ctx->pc = 0x63BBACu;
    // 0x63bbac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x63bbacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bbb0: 0x24a54568  addiu       $a1, $a1, 0x4568
    ctx->pc = 0x63bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17768));
    // 0x63bbb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bbb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BBB8u;
    SET_GPR_U32(ctx, 31, 0x63BBC0u);
    ctx->pc = 0x63BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BBB8u;
    // 0x63bbbc: 0x27a60022  addiu       $a2, $sp, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BBB8u, 0x63BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BBC0u;
label_63bbc0:
    // 0x63bbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bbc4: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x63BBC4u;
    {
        const bool branch_taken_0x63bbc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBC4u;
        // 0x63bbc8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bbc4) {
            ctx->pc = 0x63BCF0u;
            goto label_63bcf0;
        }
    }
    ctx->pc = 0x63BBCCu;
    // 0x63bbcc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x63bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x63bbd0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BBD0u;
    {
        const bool branch_taken_0x63bbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x63BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBD0u;
        // 0x63bbd4: 0x97a20022  lhu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bbd0) {
            ctx->pc = 0x63BBE0u;
            goto label_63bbe0;
        }
    }
    ctx->pc = 0x63BBD8u;
    // 0x63bbd8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x63BBD8u;
    {
        const bool branch_taken_0x63bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBD8u;
        // 0x63bbdc: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bbd8) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BBE0u;
label_63bbe0:
    // 0x63bbe0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x63bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63bbe4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x63BBE4u;
    {
        const bool branch_taken_0x63bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBE4u;
        // 0x63bbe8: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bbe4) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BBECu;
label_63bbec:
    // 0x63bbec: 0x1471000e  bne         $v1, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x63BBECu;
    {
        const bool branch_taken_0x63bbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x63BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BBECu;
        // 0x63bbf0: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bbec) {
            ctx->pc = 0x63BC28u;
            goto label_63bc28;
        }
    }
    ctx->pc = 0x63BBF4u;
    // 0x63bbf4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63bbf8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63bbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63bbfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63bbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63bc00: 0x24a545a0  addiu       $a1, $a1, 0x45A0
    ctx->pc = 0x63bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17824));
    // 0x63bc04: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63bc08: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x63bc08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63bc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63bc10: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x63bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63bc14: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63bc14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63bc18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63bc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc1c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x63bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x63bc20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63BC20u;
    {
        const bool branch_taken_0x63bc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC20u;
        // 0x63bc24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc20) {
            ctx->pc = 0x63BC54u;
            goto label_63bc54;
        }
    }
    ctx->pc = 0x63BC28u;
label_63bc28:
    // 0x63bc28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63bc2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63bc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63bc30: 0x24a54668  addiu       $a1, $a1, 0x4668
    ctx->pc = 0x63bc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18024));
    // 0x63bc34: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63bc38: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x63bc38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63bc40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x63bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63bc44: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63bc44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63bc48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63bc48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc4c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x63bc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x63bc50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63bc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63bc54:
    // 0x63bc54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BC54u;
    SET_GPR_U32(ctx, 31, 0x63BC5Cu);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BC54u, 0x63BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BC5Cu;
label_63bc5c:
    // 0x63bc5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc60: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BC60u;
    {
        const bool branch_taken_0x63bc60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC60u;
        // 0x63bc64: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc60) {
            ctx->pc = 0x63BC80u;
            goto label_63bc80;
        }
    }
    ctx->pc = 0x63BC68u;
    // 0x63bc68: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x63bc68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc6c: 0x24a54710  addiu       $a1, $a1, 0x4710
    ctx->pc = 0x63bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18192));
    // 0x63bc70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bc74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BC74u;
    SET_GPR_U32(ctx, 31, 0x63BC7Cu);
    ctx->pc = 0x63BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BC74u;
    // 0x63bc78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BC74u, 0x63BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BC7Cu;
label_63bc7c:
    // 0x63bc7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63bc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63bc80:
    // 0x63bc80: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BC80u;
    {
        const bool branch_taken_0x63bc80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC80u;
        // 0x63bc84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc80) {
            ctx->pc = 0x63BCA4u;
            goto label_63bca4;
        }
    }
    ctx->pc = 0x63BC88u;
    // 0x63bc88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63bc8c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63BC8Cu;
    {
        const bool branch_taken_0x63bc8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC8Cu;
        // 0x63bc90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc8c) {
            ctx->pc = 0x63BCA4u;
            goto label_63bca4;
        }
    }
    ctx->pc = 0x63BC94u;
    // 0x63bc94: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BC94u;
    {
        const bool branch_taken_0x63bc94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC94u;
        // 0x63bc98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc94) {
            ctx->pc = 0x63BCA4u;
            goto label_63bca4;
        }
    }
    ctx->pc = 0x63BC9Cu;
    // 0x63bc9c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BC9Cu;
    {
        const bool branch_taken_0x63bc9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BC9Cu;
        // 0x63bca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bc9c) {
            ctx->pc = 0x63BCACu;
            goto label_63bcac;
        }
    }
    ctx->pc = 0x63BCA4u;
label_63bca4:
    // 0x63bca4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63bcac:
    // 0x63bcac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BCACu;
    {
        const bool branch_taken_0x63bcac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BCACu;
        // 0x63bcb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bcac) {
            ctx->pc = 0x63BCCCu;
            goto label_63bccc;
        }
    }
    ctx->pc = 0x63BCB4u;
    // 0x63bcb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63BCB4u;
    {
        const bool branch_taken_0x63bcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BCB4u;
        // 0x63bcb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bcb4) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BCBCu;
    // 0x63bcbc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63BCBCu;
    SET_GPR_U32(ctx, 31, 0x63BCC4u);
    ctx->pc = 0x63BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BCBCu;
    // 0x63bcc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63BCBCu, 0x63BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BCC4u;
label_63bcc4:
    // 0x63bcc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63BCC4u;
    {
        const bool branch_taken_0x63bcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BCC4u;
        // 0x63bcc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bcc4) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BCCCu;
label_63bccc:
    // 0x63bccc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BCCCu;
    {
        const bool branch_taken_0x63bccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63bccc) {
            ctx->pc = 0x63BCDCu;
            goto label_63bcdc;
        }
    }
    ctx->pc = 0x63BCD4u;
    // 0x63bcd4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63BCD4u;
    SET_GPR_U32(ctx, 31, 0x63BCDCu);
    ctx->pc = 0x63BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BCD4u;
    // 0x63bcd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63BCD4u, 0x63BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BCDCu;
label_63bcdc:
    // 0x63bcdc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63BCDCu;
    {
        const bool branch_taken_0x63bcdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BCDCu;
        // 0x63bce0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bcdc) {
            ctx->pc = 0x63BCF0u;
            goto label_63bcf0;
        }
    }
    ctx->pc = 0x63BCE4u;
    // 0x63bce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63BCE4u;
    {
        const bool branch_taken_0x63bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BCE4u;
        // 0x63bce8: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bce4) {
            ctx->pc = 0x63BCF0u;
            goto label_63bcf0;
        }
    }
    ctx->pc = 0x63BCECu;
label_63bcec:
    // 0x63bcec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x63bcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_63bcf0:
    // 0x63bcf0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x63bcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x63bcf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63bcf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bcf8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x63bcf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63bcfc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x63bcfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x63bd00: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x63bd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63bd04: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x63bd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63bd08: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x63bd08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63bd0c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x63bd0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63bd10: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x63bd10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63bd14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x63bd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63bd18: 0x3e00008  jr          $ra
    ctx->pc = 0x63BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BD18u;
        // 0x63bd1c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63BD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63BD20u;
}
