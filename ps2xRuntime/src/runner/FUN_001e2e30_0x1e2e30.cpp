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

// Function: FUN_001e2e30
// Address: 0x1e2e30 - 0x1e2f30
void FUN_001e2e30_0x1e2e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e2e30_0x1e2e30");
#endif

    switch (ctx->pc) {
        case 0x1e2e84u: goto label_1e2e84;
        default: break;
    }

    ctx->pc = 0x1e2e30u;

    // 0x1e2e30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e2e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e2e34: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1e2e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1e2e38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1e2e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1e2e3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e2e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e2e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e2e44: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1e2e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e48: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1e2e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1e2e4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e2e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e50: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1e2e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1e2e54: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1e2e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e58: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1e2e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1e2e5c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1e2e5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e60: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x1e2e60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e64: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x1e2e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e2e6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e2e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2e74: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1e2e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e78: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x1e2e78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e2e7c: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x1E2E7Cu;
    SET_GPR_U32(ctx, 31, 0x1E2E84u);
    ctx->pc = 0x1E2E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2E7Cu;
    // 0x1e2e80: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x1E2E7Cu, 0x1E2E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E84u;
label_1e2e84:
    // 0x1e2e84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e88: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E2E88u;
    {
        const bool branch_taken_0x1e2e88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E88u;
        // 0x1e2e8c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2e88) {
            ctx->pc = 0x1E2F08u;
            goto label_1e2f08;
        }
    }
    ctx->pc = 0x1E2E90u;
    // 0x1e2e90: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e2e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e2e94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e2e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2e98: 0x2461818  mult        $v1, $s2, $a2
    ctx->pc = 0x1e2e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2e9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2E9Cu;
    {
        const bool branch_taken_0x1e2e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2e9c) {
            ctx->pc = 0x1E2EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2E9Cu;
            // 0x1e2ea0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2EA4u;
            goto label_1e2ea4;
        }
    }
    ctx->pc = 0x1E2EA4u;
label_1e2ea4:
    // 0x1e2ea4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1e2ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e2ea8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1e2ea8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e2eac: 0x1812  mflo        $v1
    ctx->pc = 0x1e2eacu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e2eb0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2EB0u;
    {
        const bool branch_taken_0x1e2eb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2EB0u;
        // 0x1e2eb4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2eb0) {
            ctx->pc = 0x1E2ED4u;
            goto label_1e2ed4;
        }
    }
    ctx->pc = 0x1E2EB8u;
    // 0x1e2eb8: 0x2261018  mult        $v0, $s1, $a2
    ctx->pc = 0x1e2eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e2ebc: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2EBCu;
    {
        const bool branch_taken_0x1e2ebc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ebc) {
            ctx->pc = 0x1E2EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2EBCu;
            // 0x1e2ec0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2EC4u;
            goto label_1e2ec4;
        }
    }
    ctx->pc = 0x1E2EC4u;
label_1e2ec4:
    // 0x1e2ec4: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1e2ec4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e2ec8: 0x1012  mflo        $v0
    ctx->pc = 0x1e2ec8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e2ecc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2ed0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e2ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1e2ed4:
    // 0x1e2ed4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1e2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e2ed8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1e2ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1e2edc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2ee0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e2ee0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e2ee4: 0x554021  addu        $t0, $v0, $s5
    ctx->pc = 0x1e2ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1e2ee8: 0x113102a  slt         $v0, $t0, $s3
    ctx->pc = 0x1e2ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1e2eec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2EECu;
    {
        const bool branch_taken_0x1e2eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2EECu;
        // 0x1e2ef0: 0xae080000  sw          $t0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2eec) {
            ctx->pc = 0x1E2EFCu;
            goto label_1e2efc;
        }
    }
    ctx->pc = 0x1E2EF4u;
    // 0x1e2ef4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2EF4u;
    {
        const bool branch_taken_0x1e2ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2EF4u;
        // 0x1e2ef8: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ef4) {
            ctx->pc = 0x1E2F08u;
            goto label_1e2f08;
        }
    }
    ctx->pc = 0x1E2EFCu;
label_1e2efc:
    // 0x1e2efc: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x1e2efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e2f00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2F00u;
    {
        const bool branch_taken_0x1e2f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f00) {
            ctx->pc = 0x1E2F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2F00u;
            // 0x1e2f04: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2F08u;
            goto label_1e2f08;
        }
    }
    ctx->pc = 0x1E2F08u;
label_1e2f08:
    // 0x1e2f08: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1e2f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2f0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e2f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f10: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1e2f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2f14: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1e2f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2f18: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e2f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2f1c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1e2f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2f20: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1e2f20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2f24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e2f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F28u;
        // 0x1e2f2c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2F30u;
}
