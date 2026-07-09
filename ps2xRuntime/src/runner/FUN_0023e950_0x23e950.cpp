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

// Function: FUN_0023e950
// Address: 0x23e950 - 0x23eab0
void FUN_0023e950_0x23e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023e950_0x23e950");
#endif

    switch (ctx->pc) {
        case 0x23e9c4u: goto label_23e9c4;
        case 0x23e9d4u: goto label_23e9d4;
        case 0x23e9f0u: goto label_23e9f0;
        case 0x23ea00u: goto label_23ea00;
        case 0x23ea1cu: goto label_23ea1c;
        case 0x23ea24u: goto label_23ea24;
        case 0x23ea34u: goto label_23ea34;
        case 0x23ea4cu: goto label_23ea4c;
        case 0x23ea98u: goto label_23ea98;
        default: break;
    }

    ctx->pc = 0x23e950u;

    // 0x23e950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23e954: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e958: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23e95c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x23e95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23e960: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23e960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e964: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23e964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23e968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23e96c: 0x244649e8  addiu       $a2, $v0, 0x49E8
    ctx->pc = 0x23e96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18920));
    // 0x23e970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e974: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x23e974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e978: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x23e978u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8849ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849ECu, _value); } while (0);
    // 0x23e97c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x23e97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e980: 0x10b10016  beq         $a1, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x23E980u;
    {
        const bool branch_taken_0x23e980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x23E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E980u;
        // 0x23e984: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e980) {
            ctx->pc = 0x23E9DCu;
            goto label_23e9dc;
        }
    }
    ctx->pc = 0x23E988u;
    // 0x23e988: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x23e988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e98c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E98Cu;
    {
        const bool branch_taken_0x23e98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e98c) {
            ctx->pc = 0x23E990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E98Cu;
            // 0x23e990: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E9A4u;
            goto label_23e9a4;
        }
    }
    ctx->pc = 0x23E994u;
    // 0x23e994: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23E994u;
    {
        const bool branch_taken_0x23e994 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e994) {
            ctx->pc = 0x23E9BCu;
            goto label_23e9bc;
        }
    }
    ctx->pc = 0x23E99Cu;
    // 0x23e99c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x23E99Cu;
    {
        const bool branch_taken_0x23e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E99Cu;
        // 0x23e9a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e99c) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23E9A4u;
label_23e9a4:
    // 0x23e9a4: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23E9A4u;
    {
        const bool branch_taken_0x23e9a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9A4u;
        // 0x23e9a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9a4) {
            ctx->pc = 0x23EA08u;
            goto label_23ea08;
        }
    }
    ctx->pc = 0x23E9ACu;
    // 0x23e9ac: 0x10a20036  beq         $a1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x23E9ACu;
    {
        const bool branch_taken_0x23e9ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9ACu;
        // 0x23e9b0: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9ac) {
            ctx->pc = 0x23EA88u;
            goto label_23ea88;
        }
    }
    ctx->pc = 0x23E9B4u;
    // 0x23e9b4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23E9B4u;
    {
        const bool branch_taken_0x23e9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9B4u;
        // 0x23e9b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9b4) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23E9BCu;
label_23e9bc:
    // 0x23e9bc: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x23E9BCu;
    SET_GPR_U32(ctx, 31, 0x23E9C4u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x23E9BCu, 0x23E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9C4u;
label_23e9c4:
    // 0x23e9c4: 0x14510023  bne         $v0, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x23E9C4u;
    {
        const bool branch_taken_0x23e9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x23E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9C4u;
        // 0x23e9c8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9c4) {
            ctx->pc = 0x23EA54u;
            goto label_23ea54;
        }
    }
    ctx->pc = 0x23E9CCu;
    // 0x23e9cc: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x23E9CCu;
    SET_GPR_U32(ctx, 31, 0x23E9D4u);
    ctx->pc = 0x23E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9CCu;
    // 0x23e9d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x23E9CCu, 0x23E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9D4u;
label_23e9d4:
    // 0x23e9d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23E9D4u;
    {
        const bool branch_taken_0x23e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E9D4u;
        // 0x23e9d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e9d4) {
            ctx->pc = 0x23E9F4u;
            goto label_23e9f4;
        }
    }
    ctx->pc = 0x23E9DCu;
label_23e9dc:
    // 0x23e9dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e9e4: 0x24a5cd98  addiu       $a1, $a1, -0x3268
    ctx->pc = 0x23e9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954392));
    // 0x23e9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E9E8u;
    SET_GPR_U32(ctx, 31, 0x23E9F0u);
    ctx->pc = 0x23E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9E8u;
    // 0x23e9ec: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E9E8u, 0x23E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9F0u;
label_23e9f0:
    // 0x23e9f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x23e9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23e9f4:
    // 0x23e9f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e9f8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23E9F8u;
    SET_GPR_U32(ctx, 31, 0x23EA00u);
    ctx->pc = 0x23E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9F8u;
    // 0x23e9fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23E9F8u, 0x23EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA00u;
label_23ea00:
    // 0x23ea00: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23EA00u;
    {
        const bool branch_taken_0x23ea00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA00u;
        // 0x23ea04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea00) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23EA08u;
label_23ea08:
    // 0x23ea08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ea0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea10: 0x24a5cd98  addiu       $a1, $a1, -0x3268
    ctx->pc = 0x23ea10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954392));
    // 0x23ea14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23EA14u;
    SET_GPR_U32(ctx, 31, 0x23EA1Cu);
    ctx->pc = 0x23EA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA14u;
    // 0x23ea18: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23EA14u, 0x23EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA1Cu;
label_23ea1c:
    // 0x23ea1c: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x23EA1Cu;
    SET_GPR_U32(ctx, 31, 0x23EA24u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x23EA1Cu, 0x23EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA24u;
label_23ea24:
    // 0x23ea24: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x23EA24u;
    {
        const bool branch_taken_0x23ea24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x23EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA24u;
        // 0x23ea28: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea24) {
            ctx->pc = 0x23EA54u;
            goto label_23ea54;
        }
    }
    ctx->pc = 0x23EA2Cu;
    // 0x23ea2c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x23EA2Cu;
    SET_GPR_U32(ctx, 31, 0x23EA34u);
    ctx->pc = 0x23EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA2Cu;
    // 0x23ea30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x23EA2Cu, 0x23EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA34u;
label_23ea34:
    // 0x23ea34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ea38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23ea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea3c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x23ea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23ea40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23ea40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea44: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23EA44u;
    SET_GPR_U32(ctx, 31, 0x23EA4Cu);
    ctx->pc = 0x23EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA44u;
    // 0x23ea48: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23EA44u, 0x23EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA4Cu;
label_23ea4c:
    // 0x23ea4c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23EA4Cu;
    {
        const bool branch_taken_0x23ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA4Cu;
        // 0x23ea50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea4c) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23EA54u;
label_23ea54:
    // 0x23ea54: 0x2446b6a0  addiu       $a2, $v0, -0x4960
    ctx->pc = 0x23ea54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948512));
    // 0x23ea58: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x23ea58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x23ea5c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x23ea5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x23ea60: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x23ea60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23ea64: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x23ea64u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x23ea68: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x23ea68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23ea6c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x23ea6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23ea70: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x23ea70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x23ea74: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x23ea74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x23ea78: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x23ea78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x23ea7c: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x23ea7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x23ea80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23EA80u;
    {
        const bool branch_taken_0x23ea80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA80u;
        // 0x23ea84: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea80) {
            ctx->pc = 0x23EA9Cu;
            goto label_23ea9c;
        }
    }
    ctx->pc = 0x23EA88u;
label_23ea88:
    // 0x23ea88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23ea88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea8c: 0x24a5cdb8  addiu       $a1, $a1, -0x3248
    ctx->pc = 0x23ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954424));
    // 0x23ea90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23EA90u;
    SET_GPR_U32(ctx, 31, 0x23EA98u);
    ctx->pc = 0x23EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA90u;
    // 0x23ea94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23EA90u, 0x23EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA98u;
label_23ea98:
    // 0x23ea98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23ea98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23ea9c:
    // 0x23ea9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23ea9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eaa0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23eaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23eaa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23eaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23eaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x23EAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAA8u;
        // 0x23eaac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EAB0u;
}
