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

// Function: FUN_00225e60
// Address: 0x225e60 - 0x225ee8
void FUN_00225e60_0x225e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225e60_0x225e60");
#endif

    switch (ctx->pc) {
        case 0x225e8cu: goto label_225e8c;
        case 0x225ea4u: goto label_225ea4;
        case 0x225eb8u: goto label_225eb8;
        default: break;
    }

    ctx->pc = 0x225e60u;

    // 0x225e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x225e64: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x225e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x225e68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x225e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x225e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x225e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225e70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x225e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225e74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x225e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x225e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x225e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225e80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x225e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x225e84: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x225E84u;
    SET_GPR_U32(ctx, 31, 0x225E8Cu);
    ctx->pc = 0x225E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225E84u;
    // 0x225e88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x225E84u, 0x225E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E8Cu;
label_225e8c:
    // 0x225e8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x225e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225e90: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x225e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x225e94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x225E94u;
    {
        const bool branch_taken_0x225e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E94u;
        // 0x225e98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225e94) {
            ctx->pc = 0x225ECCu;
            goto label_225ecc;
        }
    }
    ctx->pc = 0x225E9Cu;
    // 0x225e9c: 0xc089614  jal         func_225850
    ctx->pc = 0x225E9Cu;
    SET_GPR_U32(ctx, 31, 0x225EA4u);
    ctx->pc = 0x225850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225850u, 0x225E9Cu, 0x225EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225EA4u;
label_225ea4:
    // 0x225ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ea8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225EA8u;
    {
        const bool branch_taken_0x225ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225EA8u;
        // 0x225eac: 0x8f82d998  lw          $v0, -0x2668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ea8) {
            ctx->pc = 0x225EC0u;
            goto label_225ec0;
        }
    }
    ctx->pc = 0x225EB0u;
    // 0x225eb0: 0xc08968c  jal         func_225A30
    ctx->pc = 0x225EB0u;
    SET_GPR_U32(ctx, 31, 0x225EB8u);
    ctx->pc = 0x225A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225A30u, 0x225EB0u, 0x225EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225EB8u;
label_225eb8:
    // 0x225eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ebc: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
label_225ec0:
    // 0x225ec0: 0x8c43028c  lw          $v1, 0x28C($v0)
    ctx->pc = 0x225ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x225ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x225EC4u;
    {
        const bool branch_taken_0x225ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225EC4u;
        // 0x225ec8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ec4) {
            ctx->pc = 0x225ED0u;
            goto label_225ed0;
        }
    }
    ctx->pc = 0x225ECCu;
label_225ecc:
    // 0x225ecc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x225eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_225ed0:
    // 0x225ed0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x225ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ed4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x225ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225ed8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x225ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225edc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x225EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225EE0u;
        // 0x225ee4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225EE8u;
}
