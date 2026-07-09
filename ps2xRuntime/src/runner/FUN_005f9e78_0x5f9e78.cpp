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

// Function: FUN_005f9e78
// Address: 0x5f9e78 - 0x5f9f08
void FUN_005f9e78_0x5f9e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9e78_0x5f9e78");
#endif

    switch (ctx->pc) {
        case 0x5f9e9cu: goto label_5f9e9c;
        case 0x5f9ea8u: goto label_5f9ea8;
        case 0x5f9eb0u: goto label_5f9eb0;
        case 0x5f9ebcu: goto label_5f9ebc;
        case 0x5f9eccu: goto label_5f9ecc;
        default: break;
    }

    ctx->pc = 0x5f9e78u;

    // 0x5f9e78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5f9e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5f9e7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5f9e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5f9e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5f9e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5f9e84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f9e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9e88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5f9e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5f9e8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5f9e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5f9e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9e94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F9E94u;
    SET_GPR_U32(ctx, 31, 0x5F9E9Cu);
    ctx->pc = 0x5F9E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9E94u;
    // 0x5f9e98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F9E94u, 0x5F9E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9E9Cu;
label_5f9e9c:
    // 0x5f9e9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f9e9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9ea0: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x5f9ea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5f9ea4: 0x0  nop
    ctx->pc = 0x5f9ea4u;
    // NOP
label_5f9ea8:
    // 0x5f9ea8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F9EA8u;
    SET_GPR_U32(ctx, 31, 0x5F9EB0u);
    ctx->pc = 0x5F9EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9EA8u;
    // 0x5f9eac: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F9EA8u, 0x5F9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9EB0u;
label_5f9eb0:
    // 0x5f9eb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f9eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9eb4: 0xc17e788  jal         func_5F9E20
    ctx->pc = 0x5F9EB4u;
    SET_GPR_U32(ctx, 31, 0x5F9EBCu);
    ctx->pc = 0x5F9EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9EB4u;
    // 0x5f9eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9E20u, 0x5F9EB4u, 0x5F9EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9EBCu;
label_5f9ebc:
    // 0x5f9ebc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9EBCu;
    {
        const bool branch_taken_0x5f9ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f9ebc) {
            ctx->pc = 0x5F9EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9EBCu;
            // 0x5f9ec0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9ED8u;
            goto label_5f9ed8;
        }
    }
    ctx->pc = 0x5F9EC4u;
    // 0x5f9ec4: 0xc181888  jal         func_606220
    ctx->pc = 0x5F9EC4u;
    SET_GPR_U32(ctx, 31, 0x5F9ECCu);
    ctx->pc = 0x5F9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9EC4u;
    // 0x5f9ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5F9EC4u, 0x5F9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9ECCu;
label_5f9ecc:
    // 0x5f9ecc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9ECCu;
    {
        const bool branch_taken_0x5f9ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9ecc) {
            ctx->pc = 0x5F9ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9ECCu;
            // 0x5f9ed0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9EDCu;
            goto label_5f9edc;
        }
    }
    ctx->pc = 0x5F9ED4u;
    // 0x5f9ed4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f9ed4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5f9ed8:
    // 0x5f9ed8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f9ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f9edc:
    // 0x5f9edc: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f9edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f9ee0: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F9EE0u;
    {
        const bool branch_taken_0x5f9ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f9ee0) {
            ctx->pc = 0x5F9EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9EE0u;
            // 0x5f9ee4: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f9ea8;
        }
    }
    ctx->pc = 0x5F9EE8u;
    // 0x5f9ee8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5f9ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9eec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5f9eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f9ef0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5f9ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f9ef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5f9ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f9ef8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5f9ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f9efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9f00: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9F00u;
        // 0x5f9f04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9F08u;
}
