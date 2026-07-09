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

// Function: sub_007B3E30
// Address: 0x7b3e30 - 0x7b3ef0
void sub_007B3E30_0x7b3e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3E30_0x7b3e30");
#endif

    switch (ctx->pc) {
        case 0x7b3e30u: goto label_7b3e30;
        case 0x7b3e34u: goto label_7b3e34;
        case 0x7b3e38u: goto label_7b3e38;
        case 0x7b3e3cu: goto label_7b3e3c;
        case 0x7b3e40u: goto label_7b3e40;
        case 0x7b3e44u: goto label_7b3e44;
        case 0x7b3e48u: goto label_7b3e48;
        case 0x7b3e4cu: goto label_7b3e4c;
        case 0x7b3e50u: goto label_7b3e50;
        case 0x7b3e54u: goto label_7b3e54;
        case 0x7b3e58u: goto label_7b3e58;
        case 0x7b3e5cu: goto label_7b3e5c;
        case 0x7b3e60u: goto label_7b3e60;
        case 0x7b3e64u: goto label_7b3e64;
        case 0x7b3e68u: goto label_7b3e68;
        case 0x7b3e6cu: goto label_7b3e6c;
        case 0x7b3e70u: goto label_7b3e70;
        case 0x7b3e74u: goto label_7b3e74;
        case 0x7b3e78u: goto label_7b3e78;
        case 0x7b3e7cu: goto label_7b3e7c;
        case 0x7b3e80u: goto label_7b3e80;
        case 0x7b3e84u: goto label_7b3e84;
        case 0x7b3e88u: goto label_7b3e88;
        case 0x7b3e8cu: goto label_7b3e8c;
        case 0x7b3e90u: goto label_7b3e90;
        case 0x7b3e94u: goto label_7b3e94;
        case 0x7b3e98u: goto label_7b3e98;
        case 0x7b3e9cu: goto label_7b3e9c;
        case 0x7b3ea0u: goto label_7b3ea0;
        case 0x7b3ea4u: goto label_7b3ea4;
        case 0x7b3ea8u: goto label_7b3ea8;
        case 0x7b3eacu: goto label_7b3eac;
        case 0x7b3eb0u: goto label_7b3eb0;
        case 0x7b3eb4u: goto label_7b3eb4;
        case 0x7b3eb8u: goto label_7b3eb8;
        case 0x7b3ebcu: goto label_7b3ebc;
        case 0x7b3ec0u: goto label_7b3ec0;
        case 0x7b3ec4u: goto label_7b3ec4;
        case 0x7b3ec8u: goto label_7b3ec8;
        case 0x7b3eccu: goto label_7b3ecc;
        case 0x7b3ed0u: goto label_7b3ed0;
        case 0x7b3ed4u: goto label_7b3ed4;
        case 0x7b3ed8u: goto label_7b3ed8;
        case 0x7b3edcu: goto label_7b3edc;
        case 0x7b3ee0u: goto label_7b3ee0;
        case 0x7b3ee4u: goto label_7b3ee4;
        case 0x7b3ee8u: goto label_7b3ee8;
        case 0x7b3eecu: goto label_7b3eec;
        default: break;
    }

    ctx->pc = 0x7b3e30u;

label_7b3e30:
    // 0x7b3e30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b3e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7b3e34:
    // 0x7b3e34: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3e38:
    // 0x7b3e38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b3e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7b3e3c:
    // 0x7b3e3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b3e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7b3e40:
    // 0x7b3e40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e44:
    // 0x7b3e44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b3e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7b3e48:
    // 0x7b3e48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b3e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e4c:
    // 0x7b3e4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b3e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7b3e50:
    // 0x7b3e50: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7b3e50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e54:
    // 0x7b3e54: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b3e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7b3e58:
    // 0x7b3e58: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7b3e58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e5c:
    // 0x7b3e5c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b3e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7b3e60:
    // 0x7b3e60: 0x24542ae8  addiu       $s4, $v0, 0x2AE8
    ctx->pc = 0x7b3e60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b3e64:
    // 0x7b3e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3e68:
    // 0x7b3e68: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x7b3e68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3e6c:
    // 0x7b3e6c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7b3e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e70:
    // 0x7b3e70: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3e74:
    // 0x7b3e74: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x7b3e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3e78:
    // 0x7b3e78: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x7b3e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_7b3e7c:
    // 0x7b3e7c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b3e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b3e80:
    // 0x7b3e80: 0x40f809  jalr        $v0
label_7b3e84:
    if (ctx->pc == 0x7B3E84u) {
        ctx->pc = 0x7B3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E80u;
        // 0x7b3e84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3E88u;
        goto label_7b3e88;
    }
    ctx->pc = 0x7B3E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3E88u);
        ctx->pc = 0x7B3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E80u;
        // 0x7b3e84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3E80u, 0x7B3E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3E88u;
label_7b3e88:
    // 0x7b3e88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_7b3e8c:
    if (ctx->pc == 0x7B3E8Cu) {
        ctx->pc = 0x7B3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E88u;
        // 0x7b3e8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3E90u;
        goto label_7b3e90;
    }
    ctx->pc = 0x7B3E88u;
    {
        const bool branch_taken_0x7b3e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3E88u;
        // 0x7b3e8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3e88) {
            ctx->pc = 0x7B3EBCu;
            goto label_7b3ebc;
        }
    }
    ctx->pc = 0x7B3E90u;
label_7b3e90:
    // 0x7b3e90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3e94:
    // 0x7b3e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b3e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e98:
    // 0x7b3e98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b3e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b3e9c:
    // 0x7b3e9c: 0x751018  mult        $v0, $v1, $s5
    ctx->pc = 0x7b3e9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b3ea0:
    // 0x7b3ea0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7b3ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b3ea4:
    // 0x7b3ea4: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x7b3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_7b3ea8:
    // 0x7b3ea8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7b3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7b3eac:
    // 0x7b3eac: 0x40f809  jalr        $v0
label_7b3eb0:
    if (ctx->pc == 0x7B3EB0u) {
        ctx->pc = 0x7B3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EACu;
        // 0x7b3eb0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3EB4u;
        goto label_7b3eb4;
    }
    ctx->pc = 0x7B3EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3EB4u);
        ctx->pc = 0x7B3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EACu;
        // 0x7b3eb0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3EACu, 0x7B3EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3EB4u;
label_7b3eb4:
    // 0x7b3eb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b3eb8:
    if (ctx->pc == 0x7B3EB8u) {
        ctx->pc = 0x7B3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EB4u;
        // 0x7b3eb8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3EBCu;
        goto label_7b3ebc;
    }
    ctx->pc = 0x7B3EB4u;
    {
        const bool branch_taken_0x7b3eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EB4u;
        // 0x7b3eb8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3eb4) {
            ctx->pc = 0x7B3EC4u;
            goto label_7b3ec4;
        }
    }
    ctx->pc = 0x7B3EBCu;
label_7b3ebc:
    // 0x7b3ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b3ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b3ec0:
    // 0x7b3ec0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b3ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b3ec4:
    // 0x7b3ec4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b3ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b3ec8:
    // 0x7b3ec8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b3ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b3ecc:
    // 0x7b3ecc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b3eccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3ed0:
    // 0x7b3ed0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b3ed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3ed4:
    // 0x7b3ed4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b3ed4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3ed8:
    // 0x7b3ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3edc:
    // 0x7b3edc: 0x3e00008  jr          $ra
label_7b3ee0:
    if (ctx->pc == 0x7B3EE0u) {
        ctx->pc = 0x7B3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EDCu;
        // 0x7b3ee0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3EE4u;
        goto label_7b3ee4;
    }
    ctx->pc = 0x7B3EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3EDCu;
        // 0x7b3ee0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3EE4u;
label_7b3ee4:
    // 0x7b3ee4: 0x0  nop
    ctx->pc = 0x7b3ee4u;
    // NOP
label_7b3ee8:
    // 0x7b3ee8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7b3ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7b3eec:
    // 0x7b3eec: 0x0  nop
    ctx->pc = 0x7b3eecu;
    // NOP
}
