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

// Function: FUN_002b5df8
// Address: 0x2b5df8 - 0x2b5e50
void FUN_002b5df8_0x2b5df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5df8_0x2b5df8");
#endif

    switch (ctx->pc) {
        case 0x2b5e24u: goto label_2b5e24;
        case 0x2b5e3cu: goto label_2b5e3c;
        default: break;
    }

    ctx->pc = 0x2b5df8u;

    // 0x2b5df8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2b5df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2b5dfc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b5dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5e00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2b5e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2b5e04: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2b5e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2b5e08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b5e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b5e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b5e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b5e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e18: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2b5e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2b5e1c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B5E1Cu;
    SET_GPR_U32(ctx, 31, 0x2B5E24u);
    ctx->pc = 0x2B5E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5E1Cu;
    // 0x2b5e20: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B5E1Cu, 0x2B5E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5E24u;
label_2b5e24:
    // 0x2b5e24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b5e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2b5e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e30: 0x24a52f10  addiu       $a1, $a1, 0x2F10
    ctx->pc = 0x2b5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12048));
    // 0x2b5e34: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B5E34u;
    SET_GPR_U32(ctx, 31, 0x2B5E3Cu);
    ctx->pc = 0x2B5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5E34u;
    // 0x2b5e38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B5E34u, 0x2B5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5E3Cu;
label_2b5e3c:
    // 0x2b5e3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2b5e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b5e40: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2b5e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b5e44: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2b5e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b5e48: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E48u;
        // 0x2b5e4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5E50u;
}
