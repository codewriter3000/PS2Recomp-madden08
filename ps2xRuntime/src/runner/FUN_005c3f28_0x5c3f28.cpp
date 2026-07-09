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

// Function: FUN_005c3f28
// Address: 0x5c3f28 - 0x5c3f88
void FUN_005c3f28_0x5c3f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c3f28_0x5c3f28");
#endif

    switch (ctx->pc) {
        case 0x5c3f4cu: goto label_5c3f4c;
        default: break;
    }

    ctx->pc = 0x5c3f28u;

    // 0x5c3f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c3f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c3f2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c3f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c3f30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c3f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c3f34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c3f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c3f38: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5c3f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3f3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c3f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3f44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C3F44u;
    SET_GPR_U32(ctx, 31, 0x5C3F4Cu);
    ctx->pc = 0x5C3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3F44u;
    // 0x5c3f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C3F44u, 0x5C3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3F4Cu;
label_5c3f4c:
    // 0x5c3f4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5c3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c3f50: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5c3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c3f54: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x5c3f54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c3f58: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c3f58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c3f5c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C3F5Cu;
    {
        const bool branch_taken_0x5c3f5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3F5Cu;
        // 0x5c3f60: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3f5c) {
            ctx->pc = 0x5C3F68u;
            goto label_5c3f68;
        }
    }
    ctx->pc = 0x5C3F64u;
    // 0x5c3f64: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5c3f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_5c3f68:
    // 0x5c3f68: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x5c3f68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c3f6c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x5c3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x5c3f70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c3f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3f74: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x5c3f74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c3f78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c3f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c3f80: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3F80u;
        // 0x5c3f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3F88u;
}
