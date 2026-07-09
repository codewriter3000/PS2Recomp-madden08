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

// Function: sub_001CE9D8
// Address: 0x1ce9d8 - 0x1cebe0
void sub_001CE9D8_0x1ce9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE9D8_0x1ce9d8");
#endif

    switch (ctx->pc) {
        case 0x1cea10u: goto label_1cea10;
        case 0x1cea84u: goto label_1cea84;
        case 0x1ceac0u: goto label_1ceac0;
        case 0x1cead0u: goto label_1cead0;
        case 0x1ceae4u: goto label_1ceae4;
        case 0x1ceb48u: goto label_1ceb48;
        case 0x1ceb60u: goto label_1ceb60;
        case 0x1ceb94u: goto label_1ceb94;
        default: break;
    }

    ctx->pc = 0x1ce9d8u;

    // 0x1ce9d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ce9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ce9dc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1ce9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1ce9e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1ce9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1ce9e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ce9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce9e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1ce9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1ce9ec: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1ce9ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1ce9f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1ce9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1ce9f4: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1ce9f4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1ce9f8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1ce9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1ce9fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1ce9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1cea00: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cea04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1cea08: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1cea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cea0c: 0x0  nop
    ctx->pc = 0x1cea0cu;
    // NOP
label_1cea10:
    // 0x1cea10: 0x12420011  beq         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CEA10u;
    {
        const bool branch_taken_0x1cea10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA10u;
        // 0x1cea14: 0x2a420007  slti        $v0, $s2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea10) {
            ctx->pc = 0x1CEA58u;
            goto label_1cea58;
        }
    }
    ctx->pc = 0x1CEA18u;
    // 0x1cea18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEA18u;
    {
        const bool branch_taken_0x1cea18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA18u;
        // 0x1cea1c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea18) {
            ctx->pc = 0x1CEA30u;
            goto label_1cea30;
        }
    }
    ctx->pc = 0x1CEA20u;
    // 0x1cea20: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CEA20u;
    {
        const bool branch_taken_0x1cea20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA20u;
        // 0x1cea24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea20) {
            ctx->pc = 0x1CEA4Cu;
            goto label_1cea4c;
        }
    }
    ctx->pc = 0x1CEA28u;
    // 0x1cea28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CEA28u;
    {
        const bool branch_taken_0x1cea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA28u;
        // 0x1cea2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea28) {
            ctx->pc = 0x1CEA7Cu;
            goto label_1cea7c;
        }
    }
    ctx->pc = 0x1CEA30u;
label_1cea30:
    // 0x1cea30: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1cea30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cea34: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CEA34u;
    {
        const bool branch_taken_0x1cea34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA34u;
        // 0x1cea38: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea34) {
            ctx->pc = 0x1CEA64u;
            goto label_1cea64;
        }
    }
    ctx->pc = 0x1CEA3Cu;
    // 0x1cea3c: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CEA3Cu;
    {
        const bool branch_taken_0x1cea3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA3Cu;
        // 0x1cea40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea3c) {
            ctx->pc = 0x1CEA70u;
            goto label_1cea70;
        }
    }
    ctx->pc = 0x1CEA44u;
    // 0x1cea44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CEA44u;
    {
        const bool branch_taken_0x1cea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA44u;
        // 0x1cea48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea44) {
            ctx->pc = 0x1CEA7Cu;
            goto label_1cea7c;
        }
    }
    ctx->pc = 0x1CEA4Cu;
label_1cea4c:
    // 0x1cea4c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x1cea4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cea50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CEA50u;
    {
        const bool branch_taken_0x1cea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA50u;
        // 0x1cea54: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea50) {
            ctx->pc = 0x1CEA8Cu;
            goto label_1cea8c;
        }
    }
    ctx->pc = 0x1CEA58u;
label_1cea58:
    // 0x1cea58: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1cea58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cea5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CEA5Cu;
    {
        const bool branch_taken_0x1cea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA5Cu;
        // 0x1cea60: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea5c) {
            ctx->pc = 0x1CEA8Cu;
            goto label_1cea8c;
        }
    }
    ctx->pc = 0x1CEA64u;
label_1cea64:
    // 0x1cea64: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x1cea64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cea68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEA68u;
    {
        const bool branch_taken_0x1cea68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA68u;
        // 0x1cea6c: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea68) {
            ctx->pc = 0x1CEA8Cu;
            goto label_1cea8c;
        }
    }
    ctx->pc = 0x1CEA70u;
label_1cea70:
    // 0x1cea70: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x1cea70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1cea74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEA74u;
    {
        const bool branch_taken_0x1cea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA74u;
        // 0x1cea78: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea74) {
            ctx->pc = 0x1CEA8Cu;
            goto label_1cea8c;
        }
    }
    ctx->pc = 0x1CEA7Cu;
label_1cea7c:
    // 0x1cea7c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1CEA7Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA84u);
    ctx->pc = 0x1CEA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA7Cu;
    // 0x1cea80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1CEA7Cu, 0x1CEA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA84u;
label_1cea84:
    // 0x1cea84: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1cea84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cea88: 0x240a001f  addiu       $t2, $zero, 0x1F
    ctx->pc = 0x1cea88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1cea8c:
    // 0x1cea8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cea90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cea94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cea98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cea98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cea9c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ceaa0: 0x26c54b80  addiu       $a1, $s6, 0x4B80
    ctx->pc = 0x1ceaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 19328));
    // 0x1ceaa4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ceaa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ceaa8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ceaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceaac: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ceaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ceab0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ceab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceab4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1ceab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1ceab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEAB8u;
    SET_GPR_U32(ctx, 31, 0x1CEAC0u);
    ctx->pc = 0x1CEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEAB8u;
    // 0x1ceabc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEAB8u, 0x1CEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAC0u;
label_1ceac0:
    // 0x1ceac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ceac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceac4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CEAC4u;
    {
        const bool branch_taken_0x1ceac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEAC4u;
        // 0x1ceac8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceac4) {
            ctx->pc = 0x1CEB04u;
            goto label_1ceb04;
        }
    }
    ctx->pc = 0x1CEACCu;
    // 0x1ceacc: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1ceaccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_1cead0:
    // 0x1cead0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cead0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cead4: 0x26854c10  addiu       $a1, $s4, 0x4C10
    ctx->pc = 0x1cead4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19472));
    // 0x1cead8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cead8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceadc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEADCu;
    SET_GPR_U32(ctx, 31, 0x1CEAE4u);
    ctx->pc = 0x1CEAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEADCu;
    // 0x1ceae0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEADCu, 0x1CEAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAE4u;
label_1ceae4:
    // 0x1ceae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ceae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceae8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CEAE8u;
    {
        const bool branch_taken_0x1ceae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEAE8u;
        // 0x1ceaec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceae8) {
            ctx->pc = 0x1CEB04u;
            goto label_1ceb04;
        }
    }
    ctx->pc = 0x1CEAF0u;
    // 0x1ceaf0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ceaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ceaf4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1ceaf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ceaf8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x1ceaf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ceafc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CEAFCu;
    {
        const bool branch_taken_0x1ceafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEAFCu;
        // 0x1ceb00: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceafc) {
            ctx->pc = 0x1CEAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cead0;
        }
    }
    ctx->pc = 0x1CEB04u;
label_1ceb04:
    // 0x1ceb04: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEB04u;
    {
        const bool branch_taken_0x1ceb04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB04u;
        // 0x1ceb08: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb04) {
            ctx->pc = 0x1CEB28u;
            goto label_1ceb28;
        }
    }
    ctx->pc = 0x1CEB0Cu;
    // 0x1ceb0c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ceb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ceb10: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEB10u;
    {
        const bool branch_taken_0x1ceb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB10u;
        // 0x1ceb14: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb10) {
            ctx->pc = 0x1CEB28u;
            goto label_1ceb28;
        }
    }
    ctx->pc = 0x1CEB18u;
    // 0x1ceb18: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEB18u;
    {
        const bool branch_taken_0x1ceb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB18u;
        // 0x1ceb1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb18) {
            ctx->pc = 0x1CEB28u;
            goto label_1ceb28;
        }
    }
    ctx->pc = 0x1CEB20u;
    // 0x1ceb20: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEB20u;
    {
        const bool branch_taken_0x1ceb20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB20u;
        // 0x1ceb24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb20) {
            ctx->pc = 0x1CEB30u;
            goto label_1ceb30;
        }
    }
    ctx->pc = 0x1CEB28u;
label_1ceb28:
    // 0x1ceb28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ceb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceb2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ceb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ceb30:
    // 0x1ceb30: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEB30u;
    {
        const bool branch_taken_0x1ceb30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB30u;
        // 0x1ceb34: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb30) {
            ctx->pc = 0x1CEB50u;
            goto label_1ceb50;
        }
    }
    ctx->pc = 0x1CEB38u;
    // 0x1ceb38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CEB38u;
    {
        const bool branch_taken_0x1ceb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB38u;
        // 0x1ceb3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb38) {
            ctx->pc = 0x1CEB60u;
            goto label_1ceb60;
        }
    }
    ctx->pc = 0x1CEB40u;
    // 0x1ceb40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CEB40u;
    SET_GPR_U32(ctx, 31, 0x1CEB48u);
    ctx->pc = 0x1CEB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB40u;
    // 0x1ceb44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CEB40u, 0x1CEB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB48u;
label_1ceb48:
    // 0x1ceb48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEB48u;
    {
        const bool branch_taken_0x1ceb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB48u;
        // 0x1ceb4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb48) {
            ctx->pc = 0x1CEB60u;
            goto label_1ceb60;
        }
    }
    ctx->pc = 0x1CEB50u;
label_1ceb50:
    // 0x1ceb50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEB50u;
    {
        const bool branch_taken_0x1ceb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb50) {
            ctx->pc = 0x1CEB60u;
            goto label_1ceb60;
        }
    }
    ctx->pc = 0x1CEB58u;
    // 0x1ceb58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CEB58u;
    SET_GPR_U32(ctx, 31, 0x1CEB60u);
    ctx->pc = 0x1CEB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB58u;
    // 0x1ceb5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CEB58u, 0x1CEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB60u;
label_1ceb60:
    // 0x1ceb60: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CEB60u;
    {
        const bool branch_taken_0x1ceb60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB60u;
        // 0x1ceb64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb60) {
            ctx->pc = 0x1CEBB4u;
            goto label_1cebb4;
        }
    }
    ctx->pc = 0x1CEB68u;
    // 0x1ceb68: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEB68u;
    {
        const bool branch_taken_0x1ceb68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB68u;
        // 0x1ceb6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb68) {
            ctx->pc = 0x1CEB80u;
            goto label_1ceb80;
        }
    }
    ctx->pc = 0x1CEB70u;
    // 0x1ceb70: 0x271001b  divu        $zero, $s3, $s1
    ctx->pc = 0x1ceb70u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1ceb74: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEB74u;
    {
        const bool branch_taken_0x1ceb74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb74) {
            ctx->pc = 0x1CEB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEB74u;
            // 0x1ceb78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEB7Cu;
            goto label_1ceb7c;
        }
    }
    ctx->pc = 0x1CEB7Cu;
label_1ceb7c:
    // 0x1ceb7c: 0x1012  mflo        $v0
    ctx->pc = 0x1ceb7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1ceb80:
    // 0x1ceb80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ceb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ceb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb88: 0x26a54c30  addiu       $a1, $s5, 0x4C30
    ctx->pc = 0x1ceb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 19504));
    // 0x1ceb8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEB8Cu;
    SET_GPR_U32(ctx, 31, 0x1CEB94u);
    ctx->pc = 0x1CEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB8Cu;
    // 0x1ceb90: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEB8Cu, 0x1CEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB94u;
label_1ceb94:
    // 0x1ceb94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ceb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb98: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEB98u;
    {
        const bool branch_taken_0x1ceb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB98u;
        // 0x1ceb9c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb98) {
            ctx->pc = 0x1CEBB0u;
            goto label_1cebb0;
        }
    }
    ctx->pc = 0x1CEBA0u;
    // 0x1ceba0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1ceba0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ceba4: 0x2e430011  sltiu       $v1, $s2, 0x11
    ctx->pc = 0x1ceba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ceba8: 0x1460ff99  bnez        $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1CEBA8u;
    {
        const bool branch_taken_0x1ceba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBA8u;
        // 0x1cebac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceba8) {
            ctx->pc = 0x1CEA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cea10;
        }
    }
    ctx->pc = 0x1CEBB0u;
label_1cebb0:
    // 0x1cebb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cebb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cebb4:
    // 0x1cebb4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1cebb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cebb8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1cebb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cebbc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1cebbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cebc0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1cebc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cebc4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cebc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cebc8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1cebc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cebcc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1cebccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cebd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cebd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cebd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBD4u;
        // 0x1cebd8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEBDCu;
    // 0x1cebdc: 0x0  nop
    ctx->pc = 0x1cebdcu;
    // NOP
}
