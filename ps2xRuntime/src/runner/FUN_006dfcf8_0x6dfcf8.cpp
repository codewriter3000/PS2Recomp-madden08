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

// Function: FUN_006dfcf8
// Address: 0x6dfcf8 - 0x6dfd30
void FUN_006dfcf8_0x6dfcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dfcf8_0x6dfcf8");
#endif

    switch (ctx->pc) {
        case 0x6dfd10u: goto label_6dfd10;
        case 0x6dfd20u: goto label_6dfd20;
        default: break;
    }

    ctx->pc = 0x6dfcf8u;

    // 0x6dfcf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dfcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dfcfc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6dfcfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6dfd00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dfd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dfd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dfd08: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6DFD08u;
    SET_GPR_U32(ctx, 31, 0x6DFD10u);
    ctx->pc = 0x6DFD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFD08u;
    // 0x6dfd0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6DFD08u, 0x6DFD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFD10u;
label_6dfd10:
    // 0x6dfd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dfd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd14: 0x2446156c  addiu       $a2, $v0, 0x156C
    ctx->pc = 0x6dfd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5484));
    // 0x6dfd18: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6DFD18u;
    SET_GPR_U32(ctx, 31, 0x6DFD20u);
    ctx->pc = 0x6DFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFD18u;
    // 0x6dfd1c: 0x24451590  addiu       $a1, $v0, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6DFD18u, 0x6DFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFD20u;
label_6dfd20:
    // 0x6dfd20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dfd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfd24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfd28: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFD28u;
        // 0x6dfd2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFD30u;
}
