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

// Function: FUN_002b4e08
// Address: 0x2b4e08 - 0x2b4e50
void FUN_002b4e08_0x2b4e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4e08_0x2b4e08");
#endif

    switch (ctx->pc) {
        case 0x2b4e28u: goto label_2b4e28;
        case 0x2b4e3cu: goto label_2b4e3c;
        default: break;
    }

    ctx->pc = 0x2b4e08u;

    // 0x2b4e08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b4e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b4e0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b4e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b4e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b4e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b4e18: 0x8f8402ac  lw          $a0, 0x2AC($gp)
    ctx->pc = 0x2b4e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4e20: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B4E20u;
    SET_GPR_U32(ctx, 31, 0x2B4E28u);
    ctx->pc = 0x2B4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4E20u;
    // 0x2b4e24: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B4E20u, 0x2B4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4E28u;
label_2b4e28:
    // 0x2b4e28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b4e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e2c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b4e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b4e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e34: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B4E34u;
    SET_GPR_U32(ctx, 31, 0x2B4E3Cu);
    ctx->pc = 0x2B4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4E34u;
    // 0x2b4e38: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B4E34u, 0x2B4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4E3Cu;
label_2b4e3c:
    // 0x2b4e3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b4e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4e48: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4E48u;
        // 0x2b4e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4E50u;
}
