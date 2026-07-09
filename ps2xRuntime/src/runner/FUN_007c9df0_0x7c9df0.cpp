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

// Function: FUN_007c9df0
// Address: 0x7c9df0 - 0x7c9ed0
void FUN_007c9df0_0x7c9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c9df0_0x7c9df0");
#endif

    switch (ctx->pc) {
        case 0x7c9e38u: goto label_7c9e38;
        case 0x7c9e4cu: goto label_7c9e4c;
        case 0x7c9e64u: goto label_7c9e64;
        case 0x7c9e7cu: goto label_7c9e7c;
        case 0x7c9e90u: goto label_7c9e90;
        default: break;
    }

    ctx->pc = 0x7c9df0u;

    // 0x7c9df0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c9df4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c9df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7c9df8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7c9dfc: 0x2494000c  addiu       $s4, $a0, 0xC
    ctx->pc = 0x7c9dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7c9e00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c9e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7c9e04: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7c9e04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9e08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7c9e0c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c9e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7c9e10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c9e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7c9e14: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7c9e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7c9e18: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x7C9E18u;
    {
        const bool branch_taken_0x7c9e18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9E18u;
        // 0x7c9e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9e18) {
            ctx->pc = 0x7C9EA8u;
            goto label_7c9ea8;
        }
    }
    ctx->pc = 0x7C9E20u;
    // 0x7c9e20: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7c9e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9e24: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7C9E24u;
    {
        const bool branch_taken_0x7c9e24 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9E24u;
        // 0x7c9e28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9e24) {
            ctx->pc = 0x7C9EA8u;
            goto label_7c9ea8;
        }
    }
    ctx->pc = 0x7C9E2Cu;
    // 0x7c9e2c: 0x3c160096  lui         $s6, 0x96
    ctx->pc = 0x7c9e2cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)150 << 16));
    // 0x7c9e30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7c9e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9e34: 0x0  nop
    ctx->pc = 0x7c9e34u;
    // NOP
label_7c9e38:
    // 0x7c9e38: 0x8f821d38  lw          $v0, 0x1D38($gp)
    ctx->pc = 0x7c9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7c9e3c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7c9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7c9e40: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x7c9e40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7c9e44: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7C9E44u;
    SET_GPR_U32(ctx, 31, 0x7C9E4Cu);
    ctx->pc = 0x7C9E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9E44u;
    // 0x7c9e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7C9E44u, 0x7C9E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9E4Cu;
label_7c9e4c:
    // 0x7c9e4c: 0x8f841d38  lw          $a0, 0x1D38($gp)
    ctx->pc = 0x7c9e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7c9e50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c9e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9e54: 0x26c587c0  addiu       $a1, $s6, -0x7840
    ctx->pc = 0x7c9e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936512));
    // 0x7c9e58: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x7c9e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7c9e5c: 0xc1f3242  jal         func_7CC908
    ctx->pc = 0x7C9E5Cu;
    SET_GPR_U32(ctx, 31, 0x7C9E64u);
    ctx->pc = 0x7C9E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9E5Cu;
    // 0x7c9e60: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC908u, 0x7C9E5Cu, 0x7C9E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9E64u;
label_7c9e64:
    // 0x7c9e64: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7C9E64u;
    {
        const bool branch_taken_0x7c9e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9E64u;
        // 0x7c9e68: 0x8f821d34  lw          $v0, 0x1D34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9e64) {
            ctx->pc = 0x7C9E98u;
            goto label_7c9e98;
        }
    }
    ctx->pc = 0x7C9E6Cu;
    // 0x7c9e6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7c9e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9e70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7c9e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9e74: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x7C9E74u;
    SET_GPR_U32(ctx, 31, 0x7C9E7Cu);
    ctx->pc = 0x7C9E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9E74u;
    // 0x7c9e78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x7C9E74u, 0x7C9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9E7Cu;
label_7c9e7c:
    // 0x7c9e7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C9E7Cu;
    {
        const bool branch_taken_0x7c9e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9E7Cu;
        // 0x7c9e80: 0x8f821d34  lw          $v0, 0x1D34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9e7c) {
            ctx->pc = 0x7C9E98u;
            goto label_7c9e98;
        }
    }
    ctx->pc = 0x7C9E84u;
    // 0x7c9e84: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x7c9e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x7c9e88: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7C9E88u;
    SET_GPR_U32(ctx, 31, 0x7C9E90u);
    ctx->pc = 0x7C9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9E88u;
    // 0x7c9e8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7C9E88u, 0x7C9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9E90u;
label_7c9e90:
    // 0x7c9e90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C9E90u;
    {
        const bool branch_taken_0x7c9e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9E90u;
        // 0x7c9e94: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9e90) {
            ctx->pc = 0x7C9EACu;
            goto label_7c9eac;
        }
    }
    ctx->pc = 0x7C9E98u;
label_7c9e98:
    // 0x7c9e98: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7c9e98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7c9e9c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7c9e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c9ea0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7C9EA0u;
    {
        const bool branch_taken_0x7c9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9EA0u;
        // 0x7c9ea4: 0x2652001c  addiu       $s2, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9ea0) {
            ctx->pc = 0x7C9E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9e38;
        }
    }
    ctx->pc = 0x7C9EA8u;
label_7c9ea8:
    // 0x7c9ea8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c9ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c9eac:
    // 0x7c9eac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c9eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c9eb0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c9eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c9eb4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c9eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c9eb8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c9eb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c9ebc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c9ebcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c9ec0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7c9ec0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c9ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c9ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9EC8u;
        // 0x7c9ecc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9ED0u;
}
