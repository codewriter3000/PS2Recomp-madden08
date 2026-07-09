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

// Function: sub_0083BA10
// Address: 0x83ba10 - 0x83bb28
void sub_0083BA10_0x83ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BA10_0x83ba10");
#endif

    switch (ctx->pc) {
        case 0x83ba88u: goto label_83ba88;
        case 0x83baa8u: goto label_83baa8;
        case 0x83baccu: goto label_83bacc;
        case 0x83bae0u: goto label_83bae0;
        default: break;
    }

    ctx->pc = 0x83ba10u;

    // 0x83ba10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x83ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x83ba14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x83ba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x83ba18: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x83ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x83ba1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83ba1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ba20: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x83ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x83ba24: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x83ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x83ba28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x83ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x83ba2c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x83ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x83ba30: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x83ba30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x83ba34: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x83ba34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x83ba38: 0x1220002f  beqz        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x83BA38u;
    {
        const bool branch_taken_0x83ba38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BA38u;
        // 0x83ba3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ba38) {
            ctx->pc = 0x83BAF8u;
            goto label_83baf8;
        }
    }
    ctx->pc = 0x83BA40u;
    // 0x83ba40: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x83ba40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83ba44: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x83BA44u;
    {
        const bool branch_taken_0x83ba44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BA44u;
        // 0x83ba48: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ba44) {
            ctx->pc = 0x83BAFCu;
            goto label_83bafc;
        }
    }
    ctx->pc = 0x83BA4Cu;
    // 0x83ba4c: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x83ba4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x83ba50: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x83BA50u;
    {
        const bool branch_taken_0x83ba50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83ba50) {
            ctx->pc = 0x83BA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83BA50u;
            // 0x83ba54: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83BB00u;
            goto label_83bb00;
        }
    }
    ctx->pc = 0x83BA58u;
    // 0x83ba58: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x83ba58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x83ba5c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x83ba5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x83ba60: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x83ba60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ba64: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x83ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x83ba68: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x83BA68u;
    {
        const bool branch_taken_0x83ba68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BA68u;
        // 0x83ba6c: 0x82b021  addu        $s6, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ba68) {
            ctx->pc = 0x83BAF0u;
            goto label_83baf0;
        }
    }
    ctx->pc = 0x83BA70u;
    // 0x83ba70: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x83ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x83ba74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x83ba74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ba78: 0x2457b970  addiu       $s7, $v0, -0x4690
    ctx->pc = 0x83ba78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949232));
    // 0x83ba7c: 0x26330018  addiu       $s3, $s1, 0x18
    ctx->pc = 0x83ba7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x83ba80: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x83ba80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x83ba84: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x83ba84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_83ba88:
    // 0x83ba88: 0x8e02fff0  lw          $v0, -0x10($s0)
    ctx->pc = 0x83ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967280)));
    // 0x83ba8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83ba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ba90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x83ba90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ba94: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x83ba94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x83ba98: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x83ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x83ba9c: 0x26940020  addiu       $s4, $s4, 0x20
    ctx->pc = 0x83ba9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x83baa0: 0xc1e2478  jal         func_7891E0
    ctx->pc = 0x83BAA0u;
    SET_GPR_U32(ctx, 31, 0x83BAA8u);
    ctx->pc = 0x83BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BAA0u;
    // 0x83baa4: 0xae02fff0  sw          $v0, -0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7891E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7891E0u, 0x83BAA0u, 0x83BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BAA8u;
label_83baa8:
    // 0x83baa8: 0xae170008  sw          $s7, 0x8($s0)
    ctx->pc = 0x83baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 23));
    // 0x83baac: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x83baacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x83bab0: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x83bab0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83bab4: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x83bab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x83bab8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83babc: 0x92250009  lbu         $a1, 0x9($s1)
    ctx->pc = 0x83babcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x83bac0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x83bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83bac4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x83BAC4u;
    SET_GPR_U32(ctx, 31, 0x83BACCu);
    ctx->pc = 0x83BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BAC4u;
    // 0x83bac8: 0x94460000  lhu         $a2, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x83BAC4u, 0x83BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BACCu;
label_83bacc:
    // 0x83bacc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83baccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x83bad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83bad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bad4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83bad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bad8: 0xc1e26ea  jal         func_789BA8
    ctx->pc = 0x83BAD8u;
    SET_GPR_U32(ctx, 31, 0x83BAE0u);
    ctx->pc = 0x83BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BAD8u;
    // 0x83badc: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789BA8u, 0x83BAD8u, 0x83BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BAE0u;
label_83bae0:
    // 0x83bae0: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x83bae0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x83bae4: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x83bae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83bae8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x83BAE8u;
    {
        const bool branch_taken_0x83bae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BAE8u;
        // 0x83baec: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bae8) {
            ctx->pc = 0x83BA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ba88;
        }
    }
    ctx->pc = 0x83BAF0u;
label_83baf0:
    // 0x83baf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83baf4: 0xa222000b  sb          $v0, 0xB($s1)
    ctx->pc = 0x83baf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
label_83baf8:
    // 0x83baf8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x83baf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_83bafc:
    // 0x83bafc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x83bafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_83bb00:
    // 0x83bb00: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x83bb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83bb04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x83bb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83bb08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x83bb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83bb0c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x83bb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83bb10: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x83bb10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83bb14: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x83bb14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x83BB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB1Cu;
        // 0x83bb20: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BB24u;
    // 0x83bb24: 0x0  nop
    ctx->pc = 0x83bb24u;
    // NOP
}
