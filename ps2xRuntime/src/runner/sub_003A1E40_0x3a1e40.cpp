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

// Function: sub_003A1E40
// Address: 0x3a1e40 - 0x3a1ed8
void sub_003A1E40_0x3a1e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1E40_0x3a1e40");
#endif

    switch (ctx->pc) {
        case 0x3a1e40u: goto label_3a1e40;
        case 0x3a1e44u: goto label_3a1e44;
        case 0x3a1e48u: goto label_3a1e48;
        case 0x3a1e4cu: goto label_3a1e4c;
        case 0x3a1e50u: goto label_3a1e50;
        case 0x3a1e54u: goto label_3a1e54;
        case 0x3a1e58u: goto label_3a1e58;
        case 0x3a1e5cu: goto label_3a1e5c;
        case 0x3a1e60u: goto label_3a1e60;
        case 0x3a1e64u: goto label_3a1e64;
        case 0x3a1e68u: goto label_3a1e68;
        case 0x3a1e6cu: goto label_3a1e6c;
        case 0x3a1e70u: goto label_3a1e70;
        case 0x3a1e74u: goto label_3a1e74;
        case 0x3a1e78u: goto label_3a1e78;
        case 0x3a1e7cu: goto label_3a1e7c;
        case 0x3a1e80u: goto label_3a1e80;
        case 0x3a1e84u: goto label_3a1e84;
        case 0x3a1e88u: goto label_3a1e88;
        case 0x3a1e8cu: goto label_3a1e8c;
        case 0x3a1e90u: goto label_3a1e90;
        case 0x3a1e94u: goto label_3a1e94;
        case 0x3a1e98u: goto label_3a1e98;
        case 0x3a1e9cu: goto label_3a1e9c;
        case 0x3a1ea0u: goto label_3a1ea0;
        case 0x3a1ea4u: goto label_3a1ea4;
        case 0x3a1ea8u: goto label_3a1ea8;
        case 0x3a1eacu: goto label_3a1eac;
        case 0x3a1eb0u: goto label_3a1eb0;
        case 0x3a1eb4u: goto label_3a1eb4;
        case 0x3a1eb8u: goto label_3a1eb8;
        case 0x3a1ebcu: goto label_3a1ebc;
        case 0x3a1ec0u: goto label_3a1ec0;
        case 0x3a1ec4u: goto label_3a1ec4;
        case 0x3a1ec8u: goto label_3a1ec8;
        case 0x3a1eccu: goto label_3a1ecc;
        case 0x3a1ed0u: goto label_3a1ed0;
        case 0x3a1ed4u: goto label_3a1ed4;
        default: break;
    }

    ctx->pc = 0x3a1e40u;

label_3a1e40:
    // 0x3a1e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a1e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a1e44:
    // 0x3a1e44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a1e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a1e48:
    // 0x3a1e48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a1e4c:
    // 0x3a1e4c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a1e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a1e50:
    // 0x3a1e50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a1e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a1e54:
    // 0x3a1e54: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x3a1e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_3a1e58:
    // 0x3a1e58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3a1e5c:
    // 0x3a1e5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a1e5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1e60:
    // 0x3a1e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a1e64:
    // 0x3a1e64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a1e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a1e68:
    // 0x3a1e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a1e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a1e6c:
    // 0x3a1e6c: 0xc1eb932  jal         func_7AE4C8
label_3a1e70:
    if (ctx->pc == 0x3A1E70u) {
        ctx->pc = 0x3A1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E6Cu;
        // 0x3a1e70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E74u;
        goto label_3a1e74;
    }
    ctx->pc = 0x3A1E6Cu;
    SET_GPR_U32(ctx, 31, 0x3A1E74u);
    ctx->pc = 0x3A1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1E6Cu;
    // 0x3a1e70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A1E6Cu, 0x3A1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E74u;
label_3a1e74:
    // 0x3a1e74: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3a1e78:
    if (ctx->pc == 0x3A1E78u) {
        ctx->pc = 0x3A1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E74u;
        // 0x3a1e78: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E7Cu;
        goto label_3a1e7c;
    }
    ctx->pc = 0x3A1E74u;
    {
        const bool branch_taken_0x3a1e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E74u;
        // 0x3a1e78: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1e74) {
            ctx->pc = 0x3A1EA8u;
            goto label_3a1ea8;
        }
    }
    ctx->pc = 0x3A1E7Cu;
label_3a1e7c:
    // 0x3a1e7c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a1e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a1e80:
    // 0x3a1e80: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a1e84:
    if (ctx->pc == 0x3A1E84u) {
        ctx->pc = 0x3A1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E80u;
        // 0x3a1e84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E88u;
        goto label_3a1e88;
    }
    ctx->pc = 0x3A1E80u;
    {
        const bool branch_taken_0x3a1e80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E80u;
        // 0x3a1e84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1e80) {
            ctx->pc = 0x3A1E9Cu;
            goto label_3a1e9c;
        }
    }
    ctx->pc = 0x3A1E88u;
label_3a1e88:
    // 0x3a1e88: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a1e8c:
    // 0x3a1e8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a1e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a1e90:
    // 0x3a1e90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a1e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a1e94:
    // 0x3a1e94: 0x60f809  jalr        $v1
label_3a1e98:
    if (ctx->pc == 0x3A1E98u) {
        ctx->pc = 0x3A1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E94u;
        // 0x3a1e98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1E9Cu;
        goto label_3a1e9c;
    }
    ctx->pc = 0x3A1E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A1E9Cu);
        ctx->pc = 0x3A1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E94u;
        // 0x3a1e98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1E94u, 0x3A1E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1E9Cu;
label_3a1e9c:
    // 0x3a1e9c: 0xa200fff4  sb          $zero, -0xC($s0)
    ctx->pc = 0x3a1e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967284), (uint8_t)GPR_U32(ctx, 0));
label_3a1ea0:
    // 0x3a1ea0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a1ea4:
    if (ctx->pc == 0x3A1EA4u) {
        ctx->pc = 0x3A1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1EA0u;
        // 0x3a1ea4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1EA8u;
        goto label_3a1ea8;
    }
    ctx->pc = 0x3A1EA0u;
    {
        const bool branch_taken_0x3a1ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1EA0u;
        // 0x3a1ea4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1ea0) {
            ctx->pc = 0x3A1EB8u;
            goto label_3a1eb8;
        }
    }
    ctx->pc = 0x3A1EA8u;
label_3a1ea8:
    // 0x3a1ea8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3a1ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3a1eac:
    // 0x3a1eac: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x3a1eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3a1eb0:
    // 0x3a1eb0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_3a1eb4:
    if (ctx->pc == 0x3A1EB4u) {
        ctx->pc = 0x3A1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1EB0u;
        // 0x3a1eb4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1EB8u;
        goto label_3a1eb8;
    }
    ctx->pc = 0x3A1EB0u;
    {
        const bool branch_taken_0x3a1eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1EB0u;
        // 0x3a1eb4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1eb0) {
            ctx->pc = 0x3A1E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a1e68;
        }
    }
    ctx->pc = 0x3A1EB8u;
label_3a1eb8:
    // 0x3a1eb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a1eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a1ebc:
    // 0x3a1ebc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a1ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1ec0:
    // 0x3a1ec0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a1ec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a1ec4:
    // 0x3a1ec4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a1ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1ec8:
    // 0x3a1ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1ecc:
    // 0x3a1ecc: 0x3e00008  jr          $ra
label_3a1ed0:
    if (ctx->pc == 0x3A1ED0u) {
        ctx->pc = 0x3A1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1ECCu;
        // 0x3a1ed0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1ED4u;
        goto label_3a1ed4;
    }
    ctx->pc = 0x3A1ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1ECCu;
        // 0x3a1ed0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1ED4u;
label_3a1ed4:
    // 0x3a1ed4: 0x0  nop
    ctx->pc = 0x3a1ed4u;
    // NOP
}
