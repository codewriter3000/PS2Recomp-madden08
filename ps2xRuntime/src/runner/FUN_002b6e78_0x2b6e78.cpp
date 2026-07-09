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

// Function: FUN_002b6e78
// Address: 0x2b6e78 - 0x2b6ee0
void FUN_002b6e78_0x2b6e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6e78_0x2b6e78");
#endif

    switch (ctx->pc) {
        case 0x2b6ea4u: goto label_2b6ea4;
        default: break;
    }

    ctx->pc = 0x2b6e78u;

    // 0x2b6e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b6e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b6e7c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6e80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b6e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b6e84: 0x24a533a8  addiu       $a1, $a1, 0x33A8
    ctx->pc = 0x2b6e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13224));
    // 0x2b6e88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b6e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6e8c: 0x8f870330  lw          $a3, 0x330($gp)
    ctx->pc = 0x2b6e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b6e90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b6e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b6e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6e98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b6e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b6e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6E9Cu;
    SET_GPR_U32(ctx, 31, 0x2B6EA4u);
    ctx->pc = 0x2B6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6E9Cu;
    // 0x2b6ea0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6E9Cu, 0x2B6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6EA4u;
label_2b6ea4:
    // 0x2b6ea4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B6EA4u;
    {
        const bool branch_taken_0x2b6ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6EA4u;
        // 0x2b6ea8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6ea4) {
            ctx->pc = 0x2B6ED0u;
            goto label_2b6ed0;
        }
    }
    ctx->pc = 0x2B6EACu;
    // 0x2b6eac: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B6EACu;
    {
        const bool branch_taken_0x2b6eac = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2B6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6EACu;
        // 0x2b6eb0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6eac) {
            ctx->pc = 0x2B6ED4u;
            goto label_2b6ed4;
        }
    }
    ctx->pc = 0x2B6EB4u;
    // 0x2b6eb4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b6eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6eb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b6eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b6ebc: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x2b6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b6ec0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2b6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2b6ec4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2b6ec4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2b6ec8: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x2b6ec8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2b6ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2b6eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b6ed0:
    // 0x2b6ed0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b6ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b6ed4:
    // 0x2b6ed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b6ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6ED8u;
        // 0x2b6edc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6EE0u;
}
