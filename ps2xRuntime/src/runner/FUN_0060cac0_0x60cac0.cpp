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

// Function: FUN_0060cac0
// Address: 0x60cac0 - 0x60cca0
void FUN_0060cac0_0x60cac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060cac0_0x60cac0");
#endif

    switch (ctx->pc) {
        case 0x60cbbcu: goto label_60cbbc;
        case 0x60cbccu: goto label_60cbcc;
        case 0x60cc40u: goto label_60cc40;
        default: break;
    }

    ctx->pc = 0x60cac0u;

    // 0x60cac0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x60cac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60cac4: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x60cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x60cac8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x60cac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x60cacc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x60caccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x60cad0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x60cad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x60cad4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x60cad4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cad8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x60cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x60cadc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x60cadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x60cae0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x60cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x60cae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60cae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60cae8: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x60cae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x60caec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x60caecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60caf0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x60CAF0u;
    {
        const bool branch_taken_0x60caf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CAF0u;
        // 0x60caf4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60caf0) {
            ctx->pc = 0x60CB94u;
            goto label_60cb94;
        }
    }
    ctx->pc = 0x60CAF8u;
    // 0x60caf8: 0x28620026  slti        $v0, $v1, 0x26
    ctx->pc = 0x60caf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x60cafc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60CAFCu;
    {
        const bool branch_taken_0x60cafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CAFCu;
        // 0x60cb00: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cafc) {
            ctx->pc = 0x60CB38u;
            goto label_60cb38;
        }
    }
    ctx->pc = 0x60CB04u;
    // 0x60cb04: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x60CB04u;
    {
        const bool branch_taken_0x60cb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB04u;
        // 0x60cb08: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb04) {
            ctx->pc = 0x60CB78u;
            goto label_60cb78;
        }
    }
    ctx->pc = 0x60CB0Cu;
    // 0x60cb0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60CB0Cu;
    {
        const bool branch_taken_0x60cb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB0Cu;
        // 0x60cb10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb0c) {
            ctx->pc = 0x60CB24u;
            goto label_60cb24;
        }
    }
    ctx->pc = 0x60CB14u;
    // 0x60cb14: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60CB14u;
    {
        const bool branch_taken_0x60cb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB14u;
        // 0x60cb18: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb14) {
            ctx->pc = 0x60CB68u;
            goto label_60cb68;
        }
    }
    ctx->pc = 0x60CB1Cu;
    // 0x60cb1c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x60CB1Cu;
    {
        const bool branch_taken_0x60cb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB1Cu;
        // 0x60cb20: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb1c) {
            ctx->pc = 0x60CC84u;
            goto label_60cc84;
        }
    }
    ctx->pc = 0x60CB24u;
label_60cb24:
    // 0x60cb24: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x60cb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x60cb28: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x60CB28u;
    {
        const bool branch_taken_0x60cb28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB28u;
        // 0x60cb2c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb28) {
            ctx->pc = 0x60CBA4u;
            goto label_60cba4;
        }
    }
    ctx->pc = 0x60CB30u;
    // 0x60cb30: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x60CB30u;
    {
        const bool branch_taken_0x60cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB30u;
        // 0x60cb34: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb30) {
            ctx->pc = 0x60CC84u;
            goto label_60cc84;
        }
    }
    ctx->pc = 0x60CB38u;
label_60cb38:
    // 0x60cb38: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x60cb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x60cb3c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x60CB3Cu;
    {
        const bool branch_taken_0x60cb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB3Cu;
        // 0x60cb40: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb3c) {
            ctx->pc = 0x60CB94u;
            goto label_60cb94;
        }
    }
    ctx->pc = 0x60CB44u;
    // 0x60cb44: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60CB44u;
    {
        const bool branch_taken_0x60cb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB44u;
        // 0x60cb48: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb44) {
            ctx->pc = 0x60CB98u;
            goto label_60cb98;
        }
    }
    ctx->pc = 0x60CB4Cu;
    // 0x60cb4c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x60cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x60cb50: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x60CB50u;
    {
        const bool branch_taken_0x60cb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB50u;
        // 0x60cb54: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb50) {
            ctx->pc = 0x60CB88u;
            goto label_60cb88;
        }
    }
    ctx->pc = 0x60CB58u;
    // 0x60cb58: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60CB58u;
    {
        const bool branch_taken_0x60cb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB58u;
        // 0x60cb5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb58) {
            ctx->pc = 0x60CB94u;
            goto label_60cb94;
        }
    }
    ctx->pc = 0x60CB60u;
    // 0x60cb60: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x60CB60u;
    {
        const bool branch_taken_0x60cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB60u;
        // 0x60cb64: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb60) {
            ctx->pc = 0x60CC84u;
            goto label_60cc84;
        }
    }
    ctx->pc = 0x60CB68u;
label_60cb68:
    // 0x60cb68: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x60cb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cb6c: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x60cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x60cb70: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x60CB70u;
    {
        const bool branch_taken_0x60cb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB70u;
        // 0x60cb74: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb70) {
            ctx->pc = 0x60CBB0u;
            goto label_60cbb0;
        }
    }
    ctx->pc = 0x60CB78u;
label_60cb78:
    // 0x60cb78: 0x24d2000c  addiu       $s2, $a2, 0xC
    ctx->pc = 0x60cb78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x60cb7c: 0x24d10010  addiu       $s1, $a2, 0x10
    ctx->pc = 0x60cb7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x60cb80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x60CB80u;
    {
        const bool branch_taken_0x60cb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB80u;
        // 0x60cb84: 0x24d00008  addiu       $s0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb80) {
            ctx->pc = 0x60CBB0u;
            goto label_60cbb0;
        }
    }
    ctx->pc = 0x60CB88u;
label_60cb88:
    // 0x60cb88: 0x24d1000c  addiu       $s1, $a2, 0xC
    ctx->pc = 0x60cb88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x60cb8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x60CB8Cu;
    {
        const bool branch_taken_0x60cb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB8Cu;
        // 0x60cb90: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb8c) {
            ctx->pc = 0x60CBB0u;
            goto label_60cbb0;
        }
    }
    ctx->pc = 0x60CB94u;
label_60cb94:
    // 0x60cb94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x60cb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_60cb98:
    // 0x60cb98: 0x24d10008  addiu       $s1, $a2, 0x8
    ctx->pc = 0x60cb98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x60cb9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60CB9Cu;
    {
        const bool branch_taken_0x60cb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CB9Cu;
        // 0x60cba0: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cb9c) {
            ctx->pc = 0x60CBB0u;
            goto label_60cbb0;
        }
    }
    ctx->pc = 0x60CBA4u;
label_60cba4:
    // 0x60cba4: 0x24d20020  addiu       $s2, $a2, 0x20
    ctx->pc = 0x60cba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x60cba8: 0x24d10028  addiu       $s1, $a2, 0x28
    ctx->pc = 0x60cba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
    // 0x60cbac: 0x24d00024  addiu       $s0, $a2, 0x24
    ctx->pc = 0x60cbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
label_60cbb0:
    // 0x60cbb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60cbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cbb4: 0xc14e186  jal         func_538618
    ctx->pc = 0x60CBB4u;
    SET_GPR_U32(ctx, 31, 0x60CBBCu);
    ctx->pc = 0x60CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CBB4u;
    // 0x60cbb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x60CBB4u, 0x60CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CBBCu;
label_60cbbc:
    // 0x60cbbc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x60cbbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cbc0: 0x8e6501c8  lw          $a1, 0x1C8($s3)
    ctx->pc = 0x60cbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x60cbc4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60CBC4u;
    SET_GPR_U32(ctx, 31, 0x60CBCCu);
    ctx->pc = 0x60CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CBC4u;
    // 0x60cbc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60CBC4u, 0x60CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CBCCu;
label_60cbcc:
    // 0x60cbcc: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x60cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x60cbd0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x60cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x60cbd4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x60cbd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x60cbd8: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x60cbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x60cbdc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60CBDCu;
    {
        const bool branch_taken_0x60cbdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x60cbdc) {
            ctx->pc = 0x60CBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CBDCu;
            // 0x60cbe0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CBE4u;
            goto label_60cbe4;
        }
    }
    ctx->pc = 0x60CBE4u;
label_60cbe4:
    // 0x60cbe4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x60cbe4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x60cbe8: 0x1012  mflo        $v0
    ctx->pc = 0x60cbe8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x60cbec: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x60cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x60cbf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x60cbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60cbf4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x60cbf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x60cbf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60CBF8u;
    {
        const bool branch_taken_0x60cbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CBF8u;
        // 0x60cbfc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cbf8) {
            ctx->pc = 0x60CC14u;
            goto label_60cc14;
        }
    }
    ctx->pc = 0x60CC00u;
    // 0x60cc00: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x60cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x60cc04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x60cc04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x60cc08: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60CC08u;
    {
        const bool branch_taken_0x60cc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60cc08) {
            ctx->pc = 0x60CC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CC08u;
            // 0x60cc0c: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CC10u;
            goto label_60cc10;
        }
    }
    ctx->pc = 0x60CC10u;
label_60cc10:
    // 0x60cc10: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x60cc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_60cc14:
    // 0x60cc14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x60cc14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60cc18: 0x0  nop
    ctx->pc = 0x60cc18u;
    // NOP
    // 0x60cc1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60cc1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60cc20: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x60cc20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x60cc24: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x60cc24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x60cc28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60cc28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60cc2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60cc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cc30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x60cc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cc34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x60cc34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x60cc38: 0xc14e186  jal         func_538618
    ctx->pc = 0x60CC38u;
    SET_GPR_U32(ctx, 31, 0x60CC40u);
    ctx->pc = 0x60CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CC38u;
    // 0x60cc3c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x60CC38u, 0x60CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CC40u;
label_60cc40:
    // 0x60cc40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60cc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cc44: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x60cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x60cc48: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x60cc48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x60cc4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x60cc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x60cc50: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x60cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x60cc54: 0x8e6201c8  lw          $v0, 0x1C8($s3)
    ctx->pc = 0x60cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x60cc58: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x60cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x60cc5c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x60cc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x60cc60: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60cc60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60cc64: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x60CC64u;
    {
        const bool branch_taken_0x60cc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CC64u;
        // 0x60cc68: 0x3c02ffc0  lui         $v0, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cc64) {
            ctx->pc = 0x60CC70u;
            goto label_60cc70;
        }
    }
    ctx->pc = 0x60CC6Cu;
    // 0x60cc6c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x60cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_60cc70:
    // 0x60cc70: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x60cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x60cc74: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x60cc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x60cc78: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x60cc78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x60cc7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x60cc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60cc80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x60cc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_60cc84:
    // 0x60cc84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x60cc84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60cc88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x60cc88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60cc8c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x60cc8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60cc90: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x60cc90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60cc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60cc98: 0x3e00008  jr          $ra
    ctx->pc = 0x60CC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CC98u;
        // 0x60cc9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CCA0u;
}
