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

// Function: FUN_005e0e58
// Address: 0x5e0e58 - 0x5e0ec0
void FUN_005e0e58_0x5e0e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0e58_0x5e0e58");
#endif

    switch (ctx->pc) {
        case 0x5e0e6cu: goto label_5e0e6c;
        case 0x5e0e74u: goto label_5e0e74;
        case 0x5e0e84u: goto label_5e0e84;
        case 0x5e0e94u: goto label_5e0e94;
        case 0x5e0ea4u: goto label_5e0ea4;
        case 0x5e0eb0u: goto label_5e0eb0;
        default: break;
    }

    ctx->pc = 0x5e0e58u;

    // 0x5e0e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e0e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e0e5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e0e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e0e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0e64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5E0E64u;
    SET_GPR_U32(ctx, 31, 0x5E0E6Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5E0E64u, 0x5E0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0E6Cu;
label_5e0e6c:
    // 0x5e0e6c: 0xc1480da  jal         func_520368
    ctx->pc = 0x5E0E6Cu;
    SET_GPR_U32(ctx, 31, 0x5E0E74u);
    ctx->pc = 0x5E0E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0E6Cu;
    // 0x5e0e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x5E0E6Cu, 0x5E0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0E74u;
label_5e0e74:
    // 0x5e0e74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E0E74u;
    {
        const bool branch_taken_0x5e0e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0E74u;
        // 0x5e0e78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0e74) {
            ctx->pc = 0x5E0EB4u;
            goto label_5e0eb4;
        }
    }
    ctx->pc = 0x5E0E7Cu;
    // 0x5e0e7c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5E0E7Cu;
    SET_GPR_U32(ctx, 31, 0x5E0E84u);
    ctx->pc = 0x5E0E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0E7Cu;
    // 0x5e0e80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5E0E7Cu, 0x5E0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0E84u;
label_5e0e84:
    // 0x5e0e84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E0E84u;
    {
        const bool branch_taken_0x5e0e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0E84u;
        // 0x5e0e88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0e84) {
            ctx->pc = 0x5E0EA8u;
            goto label_5e0ea8;
        }
    }
    ctx->pc = 0x5E0E8Cu;
    // 0x5e0e8c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5E0E8Cu;
    SET_GPR_U32(ctx, 31, 0x5E0E94u);
    ctx->pc = 0x5E0E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0E8Cu;
    // 0x5e0e90: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5E0E8Cu, 0x5E0E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0E94u;
label_5e0e94:
    // 0x5e0e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e0e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0e98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e0e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0e9c: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5E0E9Cu;
    SET_GPR_U32(ctx, 31, 0x5E0EA4u);
    ctx->pc = 0x5E0EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0E9Cu;
    // 0x5e0ea0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5E0E9Cu, 0x5E0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0EA4u;
label_5e0ea4:
    // 0x5e0ea4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5e0ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5e0ea8:
    // 0x5e0ea8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0EA8u;
    SET_GPR_U32(ctx, 31, 0x5E0EB0u);
    ctx->pc = 0x5E0EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0EA8u;
    // 0x5e0eac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0EA8u, 0x5E0EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0EB0u;
label_5e0eb0:
    // 0x5e0eb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e0eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e0eb4:
    // 0x5e0eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0EB8u;
        // 0x5e0ebc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0EC0u;
}
