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

// Function: sub_0021DC00
// Address: 0x21dc00 - 0x21dcf0
void sub_0021DC00_0x21dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DC00_0x21dc00");
#endif

    switch (ctx->pc) {
        case 0x21dc38u: goto label_21dc38;
        case 0x21dc78u: goto label_21dc78;
        case 0x21dca4u: goto label_21dca4;
        case 0x21dcc8u: goto label_21dcc8;
        default: break;
    }

    ctx->pc = 0x21dc00u;

    // 0x21dc00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21dc04: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21dc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21dc08: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x21dc0c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x21dc0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x21dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21dc14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21dc14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x21dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x21dc1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21dc1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc20: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21dc24: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x21dc24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21dc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21dc2c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x21dc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc30: 0xc0876f2  jal         func_21DBC8
    ctx->pc = 0x21DC30u;
    SET_GPR_U32(ctx, 31, 0x21DC38u);
    ctx->pc = 0x21DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DC30u;
    // 0x21dc34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DBC8u, 0x21DC30u, 0x21DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DC38u;
label_21dc38:
    // 0x21dc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21dc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc3c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21DC3Cu;
    {
        const bool branch_taken_0x21dc3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DC3Cu;
        // 0x21dc40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dc3c) {
            ctx->pc = 0x21DCCCu;
            goto label_21dccc;
        }
    }
    ctx->pc = 0x21DC44u;
    // 0x21dc44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21dc48: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x21dc48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21dc4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21dc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21dc50: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21dc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21dc54: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21dc58: 0x24a50710  addiu       $a1, $a1, 0x710
    ctx->pc = 0x21dc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1808));
    // 0x21dc5c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21dc5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21dc64: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21dc64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21dc68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21dc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc6c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21dc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21dc70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DC70u;
    SET_GPR_U32(ctx, 31, 0x21DC78u);
    ctx->pc = 0x21DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DC70u;
    // 0x21dc74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DC70u, 0x21DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DC78u;
label_21dc78:
    // 0x21dc78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21dc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc7c: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x21DC7Cu;
    {
        const bool branch_taken_0x21dc7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DC7Cu;
        // 0x21dc80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dc7c) {
            ctx->pc = 0x21DCB8u;
            goto label_21dcb8;
        }
    }
    ctx->pc = 0x21DC84u;
    // 0x21dc84: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21dc84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21dc88: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x21dc88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc8c: 0x24a50770  addiu       $a1, $a1, 0x770
    ctx->pc = 0x21dc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1904));
    // 0x21dc90: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x21dc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x21dc94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21dc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dc9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DC9Cu;
    SET_GPR_U32(ctx, 31, 0x21DCA4u);
    ctx->pc = 0x21DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DC9Cu;
    // 0x21dca0: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DC9Cu, 0x21DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DCA4u;
label_21dca4:
    // 0x21dca4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DCA4u;
    {
        const bool branch_taken_0x21dca4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCA4u;
        // 0x21dca8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dca4) {
            ctx->pc = 0x21DCB4u;
            goto label_21dcb4;
        }
    }
    ctx->pc = 0x21DCACu;
    // 0x21dcac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x21dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21dcb0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x21dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_21dcb4:
    // 0x21dcb4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21dcb8:
    // 0x21dcb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DCB8u;
    {
        const bool branch_taken_0x21dcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCB8u;
        // 0x21dcbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dcb8) {
            ctx->pc = 0x21DCCCu;
            goto label_21dccc;
        }
    }
    ctx->pc = 0x21DCC0u;
    // 0x21dcc0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21DCC0u;
    SET_GPR_U32(ctx, 31, 0x21DCC8u);
    ctx->pc = 0x21DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DCC0u;
    // 0x21dcc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21DCC0u, 0x21DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DCC8u;
label_21dcc8:
    // 0x21dcc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21dcc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21dccc:
    // 0x21dccc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21dcccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21dcd0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21dcd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21dcd4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x21dcd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21dcd8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21dcd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21dcdc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x21dcdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21dce0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21dce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21dce4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCE4u;
        // 0x21dce8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DCECu;
    // 0x21dcec: 0x0  nop
    ctx->pc = 0x21dcecu;
    // NOP
}
