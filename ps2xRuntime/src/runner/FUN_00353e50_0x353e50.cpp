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

// Function: FUN_00353e50
// Address: 0x353e50 - 0x353ee4
void FUN_00353e50_0x353e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353e50_0x353e50");
#endif

    switch (ctx->pc) {
        case 0x353e50u: goto label_353e50;
        case 0x353e54u: goto label_353e54;
        case 0x353e58u: goto label_353e58;
        case 0x353e5cu: goto label_353e5c;
        case 0x353e60u: goto label_353e60;
        case 0x353e64u: goto label_353e64;
        case 0x353e68u: goto label_353e68;
        case 0x353e6cu: goto label_353e6c;
        case 0x353e70u: goto label_353e70;
        case 0x353e74u: goto label_353e74;
        case 0x353e78u: goto label_353e78;
        case 0x353e7cu: goto label_353e7c;
        case 0x353e80u: goto label_353e80;
        case 0x353e84u: goto label_353e84;
        case 0x353e88u: goto label_353e88;
        case 0x353e8cu: goto label_353e8c;
        case 0x353e90u: goto label_353e90;
        case 0x353e94u: goto label_353e94;
        case 0x353e98u: goto label_353e98;
        case 0x353e9cu: goto label_353e9c;
        case 0x353ea0u: goto label_353ea0;
        case 0x353ea4u: goto label_353ea4;
        case 0x353ea8u: goto label_353ea8;
        case 0x353eacu: goto label_353eac;
        case 0x353eb0u: goto label_353eb0;
        case 0x353eb4u: goto label_353eb4;
        case 0x353eb8u: goto label_353eb8;
        case 0x353ebcu: goto label_353ebc;
        case 0x353ec0u: goto label_353ec0;
        case 0x353ec4u: goto label_353ec4;
        case 0x353ec8u: goto label_353ec8;
        case 0x353eccu: goto label_353ecc;
        case 0x353ed0u: goto label_353ed0;
        case 0x353ed4u: goto label_353ed4;
        case 0x353ed8u: goto label_353ed8;
        case 0x353edcu: goto label_353edc;
        case 0x353ee0u: goto label_353ee0;
        default: break;
    }

    ctx->pc = 0x353e50u;

label_353e50:
    // 0x353e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353e54:
    // 0x353e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353e58:
    // 0x353e58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353e5c:
    // 0x353e5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353e60:
    // 0x353e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353e64:
    // 0x353e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353e68:
    // 0x353e68: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x353e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_353e6c:
    // 0x353e6c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_353e70:
    if (ctx->pc == 0x353E70u) {
        ctx->pc = 0x353E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E6Cu;
        // 0x353e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E74u;
        goto label_353e74;
    }
    ctx->pc = 0x353E6Cu;
    {
        const bool branch_taken_0x353e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E6Cu;
        // 0x353e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e6c) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E74u;
label_353e74:
    // 0x353e74: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353e78:
    // 0x353e78: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_353e7c:
    if (ctx->pc == 0x353E7Cu) {
        ctx->pc = 0x353E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E78u;
        // 0x353e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E80u;
        goto label_353e80;
    }
    ctx->pc = 0x353E78u;
    {
        const bool branch_taken_0x353e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e78) {
            ctx->pc = 0x353E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E78u;
            // 0x353e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353E90u;
            goto label_353e90;
        }
    }
    ctx->pc = 0x353E80u;
label_353e80:
    // 0x353e80: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
label_353e84:
    if (ctx->pc == 0x353E84u) {
        ctx->pc = 0x353E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E80u;
        // 0x353e84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E88u;
        goto label_353e88;
    }
    ctx->pc = 0x353E80u;
    {
        const bool branch_taken_0x353e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e80) {
            ctx->pc = 0x353E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E80u;
            // 0x353e84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E88u;
label_353e88:
    // 0x353e88: 0x1000000c  b           . + 4 + (0xC << 2)
label_353e8c:
    if (ctx->pc == 0x353E8Cu) {
        ctx->pc = 0x353E90u;
        goto label_353e90;
    }
    ctx->pc = 0x353E88u;
    {
        const bool branch_taken_0x353e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e88) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E90u;
label_353e90:
    // 0x353e90: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_353e94:
    if (ctx->pc == 0x353E94u) {
        ctx->pc = 0x353E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E90u;
        // 0x353e94: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E98u;
        goto label_353e98;
    }
    ctx->pc = 0x353E90u;
    {
        const bool branch_taken_0x353e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353e90) {
            ctx->pc = 0x353E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E90u;
            // 0x353e94: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353EA0u;
            goto label_353ea0;
        }
    }
    ctx->pc = 0x353E98u;
label_353e98:
    // 0x353e98: 0x10000008  b           . + 4 + (0x8 << 2)
label_353e9c:
    if (ctx->pc == 0x353E9Cu) {
        ctx->pc = 0x353EA0u;
        goto label_353ea0;
    }
    ctx->pc = 0x353E98u;
    {
        const bool branch_taken_0x353e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e98) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353EA0u;
label_353ea0:
    // 0x353ea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353ea4:
    // 0x353ea4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x353ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_353ea8:
    // 0x353ea8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353eac:
    // 0x353eac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x353eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353eb0:
    // 0x353eb0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353eb4:
    // 0x353eb4: 0x60f809  jalr        $v1
label_353eb8:
    if (ctx->pc == 0x353EB8u) {
        ctx->pc = 0x353EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EB4u;
        // 0x353eb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EBCu;
        goto label_353ebc;
    }
    ctx->pc = 0x353EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353EBCu);
        ctx->pc = 0x353EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EB4u;
        // 0x353eb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353EB4u, 0x353EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353EBCu;
label_353ebc:
    // 0x353ebc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_353ec0:
    if (ctx->pc == 0x353EC0u) {
        ctx->pc = 0x353EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EBCu;
        // 0x353ec0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EC4u;
        goto label_353ec4;
    }
    ctx->pc = 0x353EBCu;
    {
        const bool branch_taken_0x353ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x353EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EBCu;
        // 0x353ec0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ebc) {
            ctx->pc = 0x353ED0u;
            goto label_353ed0;
        }
    }
    ctx->pc = 0x353EC4u;
label_353ec4:
    // 0x353ec4: 0xc115d3c  jal         func_4574F0
label_353ec8:
    if (ctx->pc == 0x353EC8u) {
        ctx->pc = 0x353EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EC4u;
        // 0x353ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353ECCu;
        goto label_353ecc;
    }
    ctx->pc = 0x353EC4u;
    SET_GPR_U32(ctx, 31, 0x353ECCu);
    ctx->pc = 0x353EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353EC4u;
    // 0x353ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353EC4u, 0x353ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353ECCu;
label_353ecc:
    // 0x353ecc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353ed0:
    // 0x353ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353ed4:
    // 0x353ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353ed8:
    // 0x353ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353edc:
    // 0x353edc: 0x3e00008  jr          $ra
label_353ee0:
    if (ctx->pc == 0x353EE0u) {
        ctx->pc = 0x353EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EDCu;
        // 0x353ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EE4u;
        goto label_fallthrough_0x353edc;
    }
    ctx->pc = 0x353EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EDCu;
        // 0x353ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x353edc:
    ctx->pc = 0x353EE4u;
}
