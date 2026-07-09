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

// Function: FUN_00696df8
// Address: 0x696df8 - 0x696f00
void FUN_00696df8_0x696df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00696df8_0x696df8");
#endif

    switch (ctx->pc) {
        case 0x696e84u: goto label_696e84;
        case 0x696e98u: goto label_696e98;
        case 0x696edcu: goto label_696edc;
        case 0x696ee4u: goto label_696ee4;
        default: break;
    }

    ctx->pc = 0x696df8u;

    // 0x696df8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x696df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x696dfc: 0x2782b190  addiu       $v0, $gp, -0x4E70
    ctx->pc = 0x696dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947216));
    // 0x696e00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x696e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x696e04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x696e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696e08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x696e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x696e0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x696e0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696e10: 0x139080  sll         $s2, $s3, 2
    ctx->pc = 0x696e10u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x696e14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x696e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x696e18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x696e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x696e1c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x696e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x696e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x696e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x696e24: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x696e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x696e28: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x696e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x696e2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x696e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696e30: 0x1223000e  beq         $s1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x696E30u;
    {
        const bool branch_taken_0x696e30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x696E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696E30u;
        // 0x696e34: 0xa380b198  sb          $zero, -0x4E68($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947224), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696e30) {
            ctx->pc = 0x696E6Cu;
            goto label_696e6c;
        }
    }
    ctx->pc = 0x696E38u;
    // 0x696e38: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x696e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x696e3c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x696E3Cu;
    {
        const bool branch_taken_0x696e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x696e3c) {
            ctx->pc = 0x696E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x696E3Cu;
            // 0x696e40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x696E54u;
            goto label_696e54;
        }
    }
    ctx->pc = 0x696E44u;
    // 0x696e44: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x696E44u;
    {
        const bool branch_taken_0x696e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x696E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696E44u;
        // 0x696e48: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696e44) {
            ctx->pc = 0x696E5Cu;
            goto label_696e5c;
        }
    }
    ctx->pc = 0x696E4Cu;
    // 0x696e4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x696E4Cu;
    {
        const bool branch_taken_0x696e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x696e4c) {
            ctx->pc = 0x696EA4u;
            goto label_696ea4;
        }
    }
    ctx->pc = 0x696E54u;
label_696e54:
    // 0x696e54: 0x16220013  bne         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x696E54u;
    {
        const bool branch_taken_0x696e54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x696E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696E54u;
        // 0x696e58: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696e54) {
            ctx->pc = 0x696EA4u;
            goto label_696ea4;
        }
    }
    ctx->pc = 0x696E5Cu;
label_696e5c:
    // 0x696e5c: 0x2783b168  addiu       $v1, $gp, -0x4E98
    ctx->pc = 0x696e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947176));
    // 0x696e60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x696e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x696e64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x696E64u;
    {
        const bool branch_taken_0x696e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696E64u;
        // 0x696e68: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696e64) {
            ctx->pc = 0x696EA4u;
            goto label_696ea4;
        }
    }
    ctx->pc = 0x696E6Cu;
label_696e6c:
    // 0x696e6c: 0x2782b168  addiu       $v0, $gp, -0x4E98
    ctx->pc = 0x696e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947176));
    // 0x696e70: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x696e70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x696e74: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x696e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x696e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x696e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696e7c: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x696E7Cu;
    SET_GPR_U32(ctx, 31, 0x696E84u);
    ctx->pc = 0x696E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696E7Cu;
    // 0x696e80: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x696E7Cu, 0x696E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696E84u;
label_696e84:
    // 0x696e84: 0x2783b170  addiu       $v1, $gp, -0x4E90
    ctx->pc = 0x696e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x696e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x696e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696e8c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x696e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x696e90: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x696E90u;
    SET_GPR_U32(ctx, 31, 0x696E98u);
    ctx->pc = 0x696E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696E90u;
    // 0x696e94: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x696E90u, 0x696E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696E98u;
label_696e98:
    // 0x696e98: 0x2783b178  addiu       $v1, $gp, -0x4E88
    ctx->pc = 0x696e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947192));
    // 0x696e9c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x696e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x696ea0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x696ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_696ea4:
    // 0x696ea4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x696EA4u;
    {
        const bool branch_taken_0x696ea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x696EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696EA4u;
        // 0x696ea8: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696ea4) {
            ctx->pc = 0x696EE4u;
            goto label_696ee4;
        }
    }
    ctx->pc = 0x696EACu;
    // 0x696eac: 0x2783b170  addiu       $v1, $gp, -0x4E90
    ctx->pc = 0x696eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947184));
    // 0x696eb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x696eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x696eb4: 0x2784b178  addiu       $a0, $gp, -0x4E88
    ctx->pc = 0x696eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947192));
    // 0x696eb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x696eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x696ebc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x696ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x696ec0: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x696ec0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x696ec4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x696ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x696ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696ecc: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x696eccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x696ed0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x696ed0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696ed4: 0xc16ac4c  jal         func_5AB130
    ctx->pc = 0x696ED4u;
    SET_GPR_U32(ctx, 31, 0x696EDCu);
    ctx->pc = 0x696ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696ED4u;
    // 0x696ed8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB130u, 0x696ED4u, 0x696EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696EDCu;
label_696edc:
    // 0x696edc: 0xc1a5c00  jal         func_697000
    ctx->pc = 0x696EDCu;
    SET_GPR_U32(ctx, 31, 0x696EE4u);
    ctx->pc = 0x696EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696EDCu;
    // 0x696ee0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697000u, 0x696EDCu, 0x696EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696EE4u;
label_696ee4:
    // 0x696ee4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x696ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x696ee8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x696ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x696eec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x696eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696ef0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x696ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x696ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x696ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x696EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696EF8u;
        // 0x696efc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696F00u;
}
