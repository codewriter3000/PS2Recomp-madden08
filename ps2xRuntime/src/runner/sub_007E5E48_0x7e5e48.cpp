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

// Function: sub_007E5E48
// Address: 0x7e5e48 - 0x7e5e98
void sub_007E5E48_0x7e5e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5E48_0x7e5e48");
#endif

    switch (ctx->pc) {
        case 0x7e5e5cu: goto label_7e5e5c;
        default: break;
    }

    ctx->pc = 0x7e5e48u;

    // 0x7e5e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e5e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e5e4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e5e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e5e50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e5e54: 0xc1f96c2  jal         func_7E5B08
    ctx->pc = 0x7E5E54u;
    SET_GPR_U32(ctx, 31, 0x7E5E5Cu);
    ctx->pc = 0x7E5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5E54u;
    // 0x7e5e58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B08u, 0x7E5E54u, 0x7E5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5E5Cu;
label_7e5e5c:
    // 0x7e5e5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7e5e5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5e60: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7e5e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7e5e64: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7e5e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e5e68: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E5E68u;
    {
        const bool branch_taken_0x7e5e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5E68u;
        // 0x7e5e6c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5e68) {
            ctx->pc = 0x7E5E84u;
            goto label_7e5e84;
        }
    }
    ctx->pc = 0x7E5E70u;
    // 0x7e5e70: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x7e5e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x7e5e74: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7e5e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e5e78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e5e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e5e7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e5e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e5e80: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x7e5e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
label_7e5e84:
    // 0x7e5e84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e5e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e5e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e5e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5E8Cu;
        // 0x7e5e90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5E94u;
    // 0x7e5e94: 0x0  nop
    ctx->pc = 0x7e5e94u;
    // NOP
}
