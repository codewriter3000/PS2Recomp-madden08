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

// Function: FUN_0057aa98
// Address: 0x57aa98 - 0x57ab38
void FUN_0057aa98_0x57aa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057aa98_0x57aa98");
#endif

    switch (ctx->pc) {
        case 0x57aab8u: goto label_57aab8;
        case 0x57aad4u: goto label_57aad4;
        case 0x57aaf4u: goto label_57aaf4;
        case 0x57ab08u: goto label_57ab08;
        case 0x57ab20u: goto label_57ab20;
        default: break;
    }

    ctx->pc = 0x57aa98u;

    // 0x57aa98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57aa9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x57aa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x57aaa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57aaa4: 0x24843548  addiu       $a0, $a0, 0x3548
    ctx->pc = 0x57aaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    // 0x57aaa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57aaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57aaac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57aaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57aab0: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x57AAB0u;
    SET_GPR_U32(ctx, 31, 0x57AAB8u);
    ctx->pc = 0x57AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AAB0u;
    // 0x57aab4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x57AAB0u, 0x57AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AAB8u;
label_57aab8:
    // 0x57aab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57aab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aabc: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x57aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57aac0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x57aac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x57aac4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57aac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57aac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57aac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aacc: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57AACCu;
    SET_GPR_U32(ctx, 31, 0x57AAD4u);
    ctx->pc = 0x57AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AACCu;
    // 0x57aad0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57AACCu, 0x57AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AAD4u;
label_57aad4:
    // 0x57aad4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x57AAD4u;
    {
        const bool branch_taken_0x57aad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AAD4u;
        // 0x57aad8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57aad4) {
            ctx->pc = 0x57AB24u;
            goto label_57ab24;
        }
    }
    ctx->pc = 0x57AADCu;
    // 0x57aadc: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57aadcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57aae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57aae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aae4: 0x24e7aa68  addiu       $a3, $a3, -0x5598
    ctx->pc = 0x57aae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945384));
    // 0x57aae8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x57aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57aaec: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57AAECu;
    SET_GPR_U32(ctx, 31, 0x57AAF4u);
    ctx->pc = 0x57AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AAECu;
    // 0x57aaf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57AAECu, 0x57AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AAF4u;
label_57aaf4:
    // 0x57aaf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57aaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aaf8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x57aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57aafc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57aafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab00: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x57AB00u;
    SET_GPR_U32(ctx, 31, 0x57AB08u);
    ctx->pc = 0x57AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB00u;
    // 0x57ab04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x57AB00u, 0x57AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB08u;
label_57ab08:
    // 0x57ab08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57ab08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab0c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x57AB0Cu;
    {
        const bool branch_taken_0x57ab0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AB0Cu;
        // 0x57ab10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ab0c) {
            ctx->pc = 0x57AB20u;
            goto label_57ab20;
        }
    }
    ctx->pc = 0x57AB14u;
    // 0x57ab14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57ab14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab18: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x57AB18u;
    SET_GPR_U32(ctx, 31, 0x57AB20u);
    ctx->pc = 0x57AB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB18u;
    // 0x57ab1c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x57AB18u, 0x57AB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB20u;
label_57ab20:
    // 0x57ab20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x57ab20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_57ab24:
    // 0x57ab24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57ab24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ab28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57ab28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ab2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ab2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ab30: 0x3e00008  jr          $ra
    ctx->pc = 0x57AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AB30u;
        // 0x57ab34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AB38u;
}
