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

// Function: FUN_00262c08
// Address: 0x262c08 - 0x262c48
void FUN_00262c08_0x262c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262c08_0x262c08");
#endif

    switch (ctx->pc) {
        case 0x262c20u: goto label_262c20;
        case 0x262c38u: goto label_262c38;
        default: break;
    }

    ctx->pc = 0x262c08u;

    // 0x262c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262c0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x262c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x262c10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262c18: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x262C18u;
    SET_GPR_U32(ctx, 31, 0x262C20u);
    ctx->pc = 0x262C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C18u;
    // 0x262c1c: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x262C18u, 0x262C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C20u;
label_262c20:
    // 0x262c20: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x262c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262c24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x262c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c28: 0x24a590e0  addiu       $a1, $a1, -0x6F20
    ctx->pc = 0x262c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938848));
    // 0x262c2c: 0x2447ffad  addiu       $a3, $v0, -0x53
    ctx->pc = 0x262c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967213));
    // 0x262c30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262C30u;
    SET_GPR_U32(ctx, 31, 0x262C38u);
    ctx->pc = 0x262C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C30u;
    // 0x262c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262C30u, 0x262C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C38u;
label_262c38:
    // 0x262c38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262c40: 0x3e00008  jr          $ra
    ctx->pc = 0x262C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C40u;
        // 0x262c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262C48u;
}
