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

// Function: FUN_00409b60
// Address: 0x409b60 - 0x409c58
void FUN_00409b60_0x409b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409b60_0x409b60");
#endif

    switch (ctx->pc) {
        case 0x409b90u: goto label_409b90;
        case 0x409bc0u: goto label_409bc0;
        case 0x409bf0u: goto label_409bf0;
        case 0x409c20u: goto label_409c20;
        default: break;
    }

    ctx->pc = 0x409b60u;

    // 0x409b60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x409b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x409b64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x409b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x409b68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x409b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x409b6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x409b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x409b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x409b74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x409b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x409b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x409b7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x409b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409b84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x409b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b88: 0xc1025a6  jal         func_409698
    ctx->pc = 0x409B88u;
    SET_GPR_U32(ctx, 31, 0x409B90u);
    ctx->pc = 0x409B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409B88u;
    // 0x409b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409698u, 0x409B88u, 0x409B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409B90u;
label_409b90:
    // 0x409b90: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x409B90u;
    {
        const bool branch_taken_0x409b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409B90u;
        // 0x409b94: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409b90) {
            ctx->pc = 0x409C38u;
            goto label_409c38;
        }
    }
    ctx->pc = 0x409B98u;
    // 0x409b98: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x409b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x409b9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x409b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x409ba0: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x409BA0u;
    {
        const bool branch_taken_0x409ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x409BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409BA0u;
        // 0x409ba4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409ba0) {
            ctx->pc = 0x409C3Cu;
            goto label_409c3c;
        }
    }
    ctx->pc = 0x409BA8u;
    // 0x409ba8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x409ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x409bac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x409bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x409bb0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x409bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x409bb4: 0x24a534f8  addiu       $a1, $a1, 0x34F8
    ctx->pc = 0x409bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13560));
    // 0x409bb8: 0xc1025b4  jal         func_4096D0
    ctx->pc = 0x409BB8u;
    SET_GPR_U32(ctx, 31, 0x409BC0u);
    ctx->pc = 0x409BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409BB8u;
    // 0x409bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096D0u, 0x409BB8u, 0x409BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409BC0u;
label_409bc0:
    // 0x409bc0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x409bc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409bc4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x409BC4u;
    {
        const bool branch_taken_0x409bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x409BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409BC4u;
        // 0x409bc8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409bc4) {
            ctx->pc = 0x409BE4u;
            goto label_409be4;
        }
    }
    ctx->pc = 0x409BCCu;
    // 0x409bcc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x409bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x409bd0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x409bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x409bd4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x409bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x409bd8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x409bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x409bdc: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x409bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x409be0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x409be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_409be4:
    // 0x409be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409be8: 0xc1025b4  jal         func_4096D0
    ctx->pc = 0x409BE8u;
    SET_GPR_U32(ctx, 31, 0x409BF0u);
    ctx->pc = 0x409BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409BE8u;
    // 0x409bec: 0x24a53500  addiu       $a1, $a1, 0x3500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096D0u, 0x409BE8u, 0x409BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409BF0u;
label_409bf0:
    // 0x409bf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x409bf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409bf4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x409BF4u;
    {
        const bool branch_taken_0x409bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x409BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409BF4u;
        // 0x409bf8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409bf4) {
            ctx->pc = 0x409C14u;
            goto label_409c14;
        }
    }
    ctx->pc = 0x409BFCu;
    // 0x409bfc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x409bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x409c00: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x409c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x409c04: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x409c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x409c08: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x409c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x409c0c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x409c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x409c10: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x409c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_409c14:
    // 0x409c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409c18: 0xc1025b4  jal         func_4096D0
    ctx->pc = 0x409C18u;
    SET_GPR_U32(ctx, 31, 0x409C20u);
    ctx->pc = 0x409C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409C18u;
    // 0x409c1c: 0x24a53508  addiu       $a1, $a1, 0x3508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096D0u, 0x409C18u, 0x409C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409C20u;
label_409c20:
    // 0x409c20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x409c20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409c24: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x409C24u;
    {
        const bool branch_taken_0x409c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x409C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409C24u;
        // 0x409c28: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409c24) {
            ctx->pc = 0x409C3Cu;
            goto label_409c3c;
        }
    }
    ctx->pc = 0x409C2Cu;
    // 0x409c2c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x409c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x409c30: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x409c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x409c34: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x409c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_409c38:
    // 0x409c38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x409c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_409c3c:
    // 0x409c3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x409c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x409c40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x409c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x409c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409c48: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x409c48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409c50: 0x3e00008  jr          $ra
    ctx->pc = 0x409C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409C50u;
        // 0x409c54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409C58u;
}
