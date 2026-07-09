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

// Function: sub_003C2E78
// Address: 0x3c2e78 - 0x3c2f30
void sub_003C2E78_0x3c2e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2E78_0x3c2e78");
#endif

    switch (ctx->pc) {
        case 0x3c2eb8u: goto label_3c2eb8;
        case 0x3c2ec0u: goto label_3c2ec0;
        case 0x3c2ed4u: goto label_3c2ed4;
        case 0x3c2ef4u: goto label_3c2ef4;
        case 0x3c2f00u: goto label_3c2f00;
        default: break;
    }

    ctx->pc = 0x3c2e78u;

    // 0x3c2e78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3c2e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3c2e7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3c2e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3c2e80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3c2e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3c2e84: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3c2e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3c2e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3c2e8c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3c2e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3c2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3c2e94: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x3c2e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2e98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3c2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3c2e9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c2e9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ea0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3c2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3c2ea4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3c2ea4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ea8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3c2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3c2eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c2eb0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C2EB0u;
    SET_GPR_U32(ctx, 31, 0x3C2EB8u);
    ctx->pc = 0x3C2EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2EB0u;
    // 0x3c2eb4: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C2EB0u, 0x3C2EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2EB8u;
label_3c2eb8:
    // 0x3c2eb8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C2EB8u;
    SET_GPR_U32(ctx, 31, 0x3C2EC0u);
    ctx->pc = 0x3C2EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2EB8u;
    // 0x3c2ebc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C2EB8u, 0x3C2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2EC0u;
label_3c2ec0:
    // 0x3c2ec0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c2ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ec4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x3c2ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3c2ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ecc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C2ECCu;
    SET_GPR_U32(ctx, 31, 0x3C2ED4u);
    ctx->pc = 0x3C2ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2ECCu;
    // 0x3c2ed0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C2ECCu, 0x3C2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2ED4u;
label_3c2ed4:
    // 0x3c2ed4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3c2ed4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ed8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3c2ed8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2edc: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x3c2edcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ee0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3c2ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ee4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3c2ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ee8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3c2ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2eec: 0xc0f0b58  jal         func_3C2D60
    ctx->pc = 0x3C2EECu;
    SET_GPR_U32(ctx, 31, 0x3C2EF4u);
    ctx->pc = 0x3C2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2EECu;
    // 0x3c2ef0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2D60u, 0x3C2EECu, 0x3C2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2EF4u;
label_3c2ef4:
    // 0x3c2ef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c2ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2ef8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C2EF8u;
    SET_GPR_U32(ctx, 31, 0x3C2F00u);
    ctx->pc = 0x3C2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2EF8u;
    // 0x3c2efc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C2EF8u, 0x3C2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2F00u;
label_3c2f00:
    // 0x3c2f00: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c2f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3c2f04: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c2f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3c2f08: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c2f08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c2f0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c2f0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c2f10: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3c2f10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c2f14: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3c2f14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c2f18: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3c2f18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c2f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c2f20: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F20u;
        // 0x3c2f24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2F28u;
    // 0x3c2f28: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F28u;
        // 0x3c2f2c: 0x8c82005c  lw          $v0, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2F30u;
}
