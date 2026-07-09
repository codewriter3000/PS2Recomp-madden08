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

// Function: FUN_0032ba20
// Address: 0x32ba20 - 0x32bc10
void FUN_0032ba20_0x32ba20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ba20_0x32ba20");
#endif

    switch (ctx->pc) {
        case 0x32ba70u: goto label_32ba70;
        case 0x32bb58u: goto label_32bb58;
        case 0x32bbbcu: goto label_32bbbc;
        default: break;
    }

    ctx->pc = 0x32ba20u;

    // 0x32ba20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x32ba20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x32ba24: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x32ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x32ba28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x32ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x32ba2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x32ba30: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32ba30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ba34: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x32ba34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x32ba38: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32ba38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ba3c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x32ba40: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x32ba40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ba44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32ba48: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x32ba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x32ba4c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x32ba50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ba50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ba54: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x32ba54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32ba58: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x32BA58u;
    {
        const bool branch_taken_0x32ba58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA58u;
        // 0x32ba5c: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba58) {
            ctx->pc = 0x32BA94u;
            goto label_32ba94;
        }
    }
    ctx->pc = 0x32BA60u;
    // 0x32ba60: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x32ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x32ba64: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x32ba64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32ba68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x32BA68u;
    {
        const bool branch_taken_0x32ba68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA68u;
        // 0x32ba6c: 0x2464fcd9  addiu       $a0, $v1, -0x327 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966489));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba68) {
            ctx->pc = 0x32BA80u;
            goto label_32ba80;
        }
    }
    ctx->pc = 0x32BA70u;
label_32ba70:
    // 0x32ba70: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x32ba70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ba74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32BA74u;
    {
        const bool branch_taken_0x32ba74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA74u;
        // 0x32ba78: 0x2a420025  slti        $v0, $s2, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba74) {
            ctx->pc = 0x32BA98u;
            goto label_32ba98;
        }
    }
    ctx->pc = 0x32BA7Cu;
    // 0x32ba7c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x32ba7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_32ba80:
    // 0x32ba80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x32ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32ba84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x32ba84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32ba88: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x32ba88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x32ba8c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x32BA8Cu;
    {
        const bool branch_taken_0x32ba8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ba8c) {
            ctx->pc = 0x32BA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BA8Cu;
            // 0x32ba90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ba70;
        }
    }
    ctx->pc = 0x32BA94u;
label_32ba94:
    // 0x32ba94: 0x2a420025  slti        $v0, $s2, 0x25
    ctx->pc = 0x32ba94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)37) ? 1 : 0);
label_32ba98:
    // 0x32ba98: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x32BA98u;
    {
        const bool branch_taken_0x32ba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA98u;
        // 0x32ba9c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba98) {
            ctx->pc = 0x32BB34u;
            goto label_32bb34;
        }
    }
    ctx->pc = 0x32BAA0u;
    // 0x32baa0: 0x1642000c  bne         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x32BAA0u;
    {
        const bool branch_taken_0x32baa0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x32BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BAA0u;
        // 0x32baa4: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32baa0) {
            ctx->pc = 0x32BAD4u;
            goto label_32bad4;
        }
    }
    ctx->pc = 0x32BAA8u;
    // 0x32baa8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x32baa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32baac: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x32BAACu;
    {
        const bool branch_taken_0x32baac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32baac) {
            ctx->pc = 0x32BAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BAACu;
            // 0x32bab0: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BB3Cu;
            goto label_32bb3c;
        }
    }
    ctx->pc = 0x32BAB4u;
    // 0x32bab4: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x32bab4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x32bab8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x32bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x32babc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BABCu;
    {
        const bool branch_taken_0x32babc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BABCu;
        // 0x32bac0: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32babc) {
            ctx->pc = 0x32BACCu;
            goto label_32bacc;
        }
    }
    ctx->pc = 0x32BAC4u;
    // 0x32bac4: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x32BAC4u;
    {
        const bool branch_taken_0x32bac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32bac4) {
            ctx->pc = 0x32BAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BAC4u;
            // 0x32bac8: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BB3Cu;
            goto label_32bb3c;
        }
    }
    ctx->pc = 0x32BACCu;
label_32bacc:
    // 0x32bacc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x32BACCu;
    {
        const bool branch_taken_0x32bacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BACCu;
        // 0x32bad0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bacc) {
            ctx->pc = 0x32BB38u;
            goto label_32bb38;
        }
    }
    ctx->pc = 0x32BAD4u;
label_32bad4:
    // 0x32bad4: 0x56400019  bnel        $s2, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x32BAD4u;
    {
        const bool branch_taken_0x32bad4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bad4) {
            ctx->pc = 0x32BAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BAD4u;
            // 0x32bad8: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BB3Cu;
            goto label_32bb3c;
        }
    }
    ctx->pc = 0x32BADCu;
    // 0x32badc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x32badcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32bae0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x32bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x32bae4: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x32BAE4u;
    {
        const bool branch_taken_0x32bae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32bae4) {
            ctx->pc = 0x32BAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BAE4u;
            // 0x32bae8: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BB38u;
            goto label_32bb38;
        }
    }
    ctx->pc = 0x32BAECu;
    // 0x32baec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32baecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32baf0: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x32baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x32baf4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x32baf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32baf8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BAF8u;
    {
        const bool branch_taken_0x32baf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BAF8u;
        // 0x32bafc: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32baf8) {
            ctx->pc = 0x32BB08u;
            goto label_32bb08;
        }
    }
    ctx->pc = 0x32BB00u;
    // 0x32bb00: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BB00u;
    {
        const bool branch_taken_0x32bb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32bb00) {
            ctx->pc = 0x32BB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BB00u;
            // 0x32bb04: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BB14u;
            goto label_32bb14;
        }
    }
    ctx->pc = 0x32BB08u;
label_32bb08:
    // 0x32bb08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32bb08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32bb0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32BB0Cu;
    {
        const bool branch_taken_0x32bb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB0Cu;
        // 0x32bb10: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb0c) {
            ctx->pc = 0x32BB38u;
            goto label_32bb38;
        }
    }
    ctx->pc = 0x32BB14u;
label_32bb14:
    // 0x32bb14: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x32bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x32bb18: 0x2463fcd9  addiu       $v1, $v1, -0x327
    ctx->pc = 0x32bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966489));
    // 0x32bb1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32bb20: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x32bb20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32bb24: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x32bb24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x32bb28: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BB28u;
    {
        const bool branch_taken_0x32bb28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x32BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB28u;
        // 0x32bb2c: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb28) {
            ctx->pc = 0x32BB38u;
            goto label_32bb38;
        }
    }
    ctx->pc = 0x32BB30u;
    // 0x32bb30: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x32bb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_32bb34:
    // 0x32bb34: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x32bb34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_32bb38:
    // 0x32bb38: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x32bb38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_32bb3c:
    // 0x32bb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32bb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb40: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x32BB40u;
    {
        const bool branch_taken_0x32bb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB40u;
        // 0x32bb44: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb40) {
            ctx->pc = 0x32BBC8u;
            goto label_32bbc8;
        }
    }
    ctx->pc = 0x32BB48u;
    // 0x32bb48: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x32bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x32bb4c: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x32bb4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bb50: 0x2456fcd9  addiu       $s6, $v0, -0x327
    ctx->pc = 0x32bb50u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x32bb54: 0x0  nop
    ctx->pc = 0x32bb54u;
    // NOP
label_32bb58:
    // 0x32bb58: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x32bb58u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32bb5c: 0xd61021  addu        $v0, $a2, $s6
    ctx->pc = 0x32bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x32bb60: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x32bb60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32bb64: 0x30a30004  andi        $v1, $a1, 0x4
    ctx->pc = 0x32bb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x32bb68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BB68u;
    {
        const bool branch_taken_0x32bb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB68u;
        // 0x32bb6c: 0x61600  sll         $v0, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb68) {
            ctx->pc = 0x32BB7Cu;
            goto label_32bb7c;
        }
    }
    ctx->pc = 0x32BB70u;
    // 0x32bb70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x32bb70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x32bb74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x32BB74u;
    {
        const bool branch_taken_0x32bb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB74u;
        // 0x32bb78: 0x2450ffd0  addiu       $s0, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb74) {
            ctx->pc = 0x32BBA8u;
            goto label_32bba8;
        }
    }
    ctx->pc = 0x32BB7Cu;
label_32bb7c:
    // 0x32bb7c: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x32bb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x32bb80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BB80u;
    {
        const bool branch_taken_0x32bb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB80u;
        // 0x32bb84: 0x61600  sll         $v0, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb80) {
            ctx->pc = 0x32BB94u;
            goto label_32bb94;
        }
    }
    ctx->pc = 0x32BB88u;
    // 0x32bb88: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x32bb88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x32bb8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32BB8Cu;
    {
        const bool branch_taken_0x32bb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB8Cu;
        // 0x32bb90: 0x2450ffc9  addiu       $s0, $v0, -0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb8c) {
            ctx->pc = 0x32BBA8u;
            goto label_32bba8;
        }
    }
    ctx->pc = 0x32BB94u;
label_32bb94:
    // 0x32bb94: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x32bb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x32bb98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32BB98u;
    {
        const bool branch_taken_0x32bb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BB98u;
        // 0x32bb9c: 0x61600  sll         $v0, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bb98) {
            ctx->pc = 0x32BBC8u;
            goto label_32bbc8;
        }
    }
    ctx->pc = 0x32BBA0u;
    // 0x32bba0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x32bba0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x32bba4: 0x2450ffa9  addiu       $s0, $v0, -0x57
    ctx->pc = 0x32bba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967209));
label_32bba8:
    // 0x32bba8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x32bba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x32bbac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32BBACu;
    {
        const bool branch_taken_0x32bbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BBACu;
        // 0x32bbb0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bbac) {
            ctx->pc = 0x32BBC8u;
            goto label_32bbc8;
        }
    }
    ctx->pc = 0x32BBB4u;
    // 0x32bbb4: 0xc1e090a  jal         func_782428
    ctx->pc = 0x32BBB4u;
    SET_GPR_U32(ctx, 31, 0x32BBBCu);
    ctx->pc = 0x32BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BBB4u;
    // 0x32bbb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x32BBB4u, 0x32BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BBBCu;
label_32bbbc:
    // 0x32bbbc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x32bbbcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32bbc0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x32BBC0u;
    {
        const bool branch_taken_0x32bbc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BBC0u;
        // 0x32bbc4: 0x202202d  daddu       $a0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bbc0) {
            ctx->pc = 0x32BB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32bb58;
        }
    }
    ctx->pc = 0x32BBC8u;
label_32bbc8:
    // 0x32bbc8: 0x2351026  xor         $v0, $s1, $s5
    ctx->pc = 0x32bbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 21));
    // 0x32bbcc: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BBCCu;
    {
        const bool branch_taken_0x32bbcc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BBCCu;
        // 0x32bbd0: 0x262880a  movz        $s1, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bbcc) {
            ctx->pc = 0x32BBE0u;
            goto label_32bbe0;
        }
    }
    ctx->pc = 0x32BBD4u;
    // 0x32bbd4: 0x2b1102b  sltu        $v0, $s5, $s1
    ctx->pc = 0x32bbd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32bbd8: 0x222980b  movn        $s3, $s1, $v0
    ctx->pc = 0x32bbd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x32bbdc: 0xaef30000  sw          $s3, 0x0($s7)
    ctx->pc = 0x32bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 19));
label_32bbe0:
    // 0x32bbe0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x32bbe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32bbe4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32bbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bbe8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32bbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32bbec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x32bbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32bbf0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x32bbf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32bbf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32bbf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32bbf8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x32bbf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32bbfc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x32bbfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32bc00: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x32bc00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32bc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32bc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32bc08: 0x3e00008  jr          $ra
    ctx->pc = 0x32BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BC08u;
        // 0x32bc0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BC10u;
}
