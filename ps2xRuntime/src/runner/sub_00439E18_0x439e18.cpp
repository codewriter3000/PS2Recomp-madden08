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

// Function: sub_00439E18
// Address: 0x439e18 - 0x439e78
void sub_00439E18_0x439e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439E18_0x439e18");
#endif

    switch (ctx->pc) {
        case 0x439e64u: goto label_439e64;
        default: break;
    }

    ctx->pc = 0x439e18u;

    // 0x439e18: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x439e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x439e1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x439e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x439e20: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x439e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x439e24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x439e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x439e28: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x439e28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x439e2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439e30: 0x2484c178  addiu       $a0, $a0, -0x3E88
    ctx->pc = 0x439e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951288));
    // 0x439e34: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x439e34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439e38: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x439e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x439e3c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439e40: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x439e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x439e44: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x439e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x439e48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x439e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x439e4c: 0x24a5be90  addiu       $a1, $a1, -0x4170
    ctx->pc = 0x439e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950544));
    // 0x439e50: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x439e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x439e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439e58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x439e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439E5Cu;
    SET_GPR_U32(ctx, 31, 0x439E64u);
    ctx->pc = 0x439E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439E5Cu;
    // 0x439e60: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439E5Cu, 0x439E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439E64u;
label_439e64:
    // 0x439e64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x439e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x439E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439E6Cu;
        // 0x439e70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439E74u;
    // 0x439e74: 0x0  nop
    ctx->pc = 0x439e74u;
    // NOP
}
