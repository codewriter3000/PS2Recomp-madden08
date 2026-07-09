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

// Function: sub_0066AAA0
// Address: 0x66aaa0 - 0x66ab10
void sub_0066AAA0_0x66aaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AAA0_0x66aaa0");
#endif

    switch (ctx->pc) {
        case 0x66aaccu: goto label_66aacc;
        case 0x66aaf4u: goto label_66aaf4;
        case 0x66aafcu: goto label_66aafc;
        default: break;
    }

    ctx->pc = 0x66aaa0u;

    // 0x66aaa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66aaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66aaa4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x66aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x66aaa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66aaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66aaac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66aaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66aab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66aab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66aab8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x66aabc: 0x24a54390  addiu       $a1, $a1, 0x4390
    ctx->pc = 0x66aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17296));
    // 0x66aac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66aac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aac4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AAC4u;
    SET_GPR_U32(ctx, 31, 0x66AACCu);
    ctx->pc = 0x66AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AAC4u;
    // 0x66aac8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AAC4u, 0x66AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AACCu;
label_66aacc:
    // 0x66aacc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x66aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66aad0: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x66aad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x66aad4: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x66AAD4u;
    {
        const bool branch_taken_0x66aad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66aad4) {
            ctx->pc = 0x66AAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AAD4u;
            // 0x66aad8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66AB00u;
            goto label_66ab00;
        }
    }
    ctx->pc = 0x66AADCu;
    // 0x66aadc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66AADCu;
    {
        const bool branch_taken_0x66aadc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AADCu;
        // 0x66aae0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aadc) {
            ctx->pc = 0x66AAF4u;
            goto label_66aaf4;
        }
    }
    ctx->pc = 0x66AAE4u;
    // 0x66aae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66aae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aae8: 0x24a543b8  addiu       $a1, $a1, 0x43B8
    ctx->pc = 0x66aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17336));
    // 0x66aaec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AAECu;
    SET_GPR_U32(ctx, 31, 0x66AAF4u);
    ctx->pc = 0x66AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AAECu;
    // 0x66aaf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AAECu, 0x66AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AAF4u;
label_66aaf4:
    // 0x66aaf4: 0xc19aa64  jal         func_66A990
    ctx->pc = 0x66AAF4u;
    SET_GPR_U32(ctx, 31, 0x66AAFCu);
    ctx->pc = 0x66A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A990u, 0x66AAF4u, 0x66AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AAFCu;
label_66aafc:
    // 0x66aafc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66aafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66ab00:
    // 0x66ab00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66ab00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ab04: 0x3e00008  jr          $ra
    ctx->pc = 0x66AB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AB04u;
        // 0x66ab08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AB0Cu;
    // 0x66ab0c: 0x0  nop
    ctx->pc = 0x66ab0cu;
    // NOP
}
