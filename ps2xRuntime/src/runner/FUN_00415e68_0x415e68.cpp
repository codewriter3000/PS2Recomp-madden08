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

// Function: FUN_00415e68
// Address: 0x415e68 - 0x415ed0
void FUN_00415e68_0x415e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415e68_0x415e68");
#endif

    switch (ctx->pc) {
        case 0x415e90u: goto label_415e90;
        case 0x415ea4u: goto label_415ea4;
        default: break;
    }

    ctx->pc = 0x415e68u;

    // 0x415e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x415e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x415e6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x415e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x415e70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x415e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x415e74: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x415e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x415e78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x415e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x415e7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x415e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415e80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x415e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x415e84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x415e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415e8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x415e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_415e90:
    // 0x415e90: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x415E90u;
    {
        const bool branch_taken_0x415e90 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x415E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E90u;
        // 0x415e94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415e90) {
            ctx->pc = 0x415EB0u;
            goto label_415eb0;
        }
    }
    ctx->pc = 0x415E98u;
    // 0x415e98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x415e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415e9c: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x415E9Cu;
    SET_GPR_U32(ctx, 31, 0x415EA4u);
    ctx->pc = 0x415EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415E9Cu;
    // 0x415ea0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x415E9Cu, 0x415EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415EA4u;
label_415ea4:
    // 0x415ea4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x415ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x415ea8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x415EA8u;
    {
        const bool branch_taken_0x415ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x415ea8) {
            ctx->pc = 0x415EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415EA8u;
            // 0x415eac: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x415E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_415e90;
        }
    }
    ctx->pc = 0x415EB0u;
label_415eb0:
    // 0x415eb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x415eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415eb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x415eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x415eb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x415eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x415ebc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x415ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415ec0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x415ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x415EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415EC8u;
        // 0x415ecc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415ED0u;
}
