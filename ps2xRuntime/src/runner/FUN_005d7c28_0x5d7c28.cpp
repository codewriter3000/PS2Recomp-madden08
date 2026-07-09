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

// Function: FUN_005d7c28
// Address: 0x5d7c28 - 0x5d7c80
void FUN_005d7c28_0x5d7c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7c28_0x5d7c28");
#endif

    switch (ctx->pc) {
        case 0x5d7c40u: goto label_5d7c40;
        case 0x5d7c58u: goto label_5d7c58;
        case 0x5d7c64u: goto label_5d7c64;
        default: break;
    }

    ctx->pc = 0x5d7c28u;

    // 0x5d7c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d7c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d7c2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d7c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d7c30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d7c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d7c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7c38: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D7C38u;
    SET_GPR_U32(ctx, 31, 0x5D7C40u);
    ctx->pc = 0x5D7C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7C38u;
    // 0x5d7c3c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D7C38u, 0x5D7C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7C40u;
label_5d7c40:
    // 0x5d7c40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d7c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d7c44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d7c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d7c48: 0x42180b  movn        $v1, $v0, $v0
    ctx->pc = 0x5d7c48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x5d7c4c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5d7c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5d7c50: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D7C50u;
    SET_GPR_U32(ctx, 31, 0x5D7C58u);
    ctx->pc = 0x5D7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7C50u;
    // 0x5d7c54: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D7C50u, 0x5D7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7C58u;
label_5d7c58:
    // 0x5d7c58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d7c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7c5c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D7C5Cu;
    SET_GPR_U32(ctx, 31, 0x5D7C64u);
    ctx->pc = 0x5D7C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7C5Cu;
    // 0x5d7c60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D7C5Cu, 0x5D7C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7C64u;
label_5d7c64:
    // 0x5d7c64: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x5d7c64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5d7c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7c6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d7c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7c70: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x5d7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5d7c74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d7c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d7c78: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7C78u;
        // 0x5d7c7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7C80u;
}
