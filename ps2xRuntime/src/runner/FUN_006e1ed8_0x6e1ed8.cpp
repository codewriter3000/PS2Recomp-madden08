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

// Function: FUN_006e1ed8
// Address: 0x6e1ed8 - 0x6e1f20
void FUN_006e1ed8_0x6e1ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1ed8_0x6e1ed8");
#endif

    switch (ctx->pc) {
        case 0x6e1f10u: goto label_6e1f10;
        default: break;
    }

    ctx->pc = 0x6e1ed8u;

    // 0x6e1ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1edc: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x6e1edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x6e1ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1ee4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6e1ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e1ee8: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E1EE8u;
    {
        const bool branch_taken_0x6e1ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1EE8u;
        // 0x6e1eec: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1ee8) {
            ctx->pc = 0x6E1F10u;
            goto label_6e1f10;
        }
    }
    ctx->pc = 0x6E1EF0u;
    // 0x6e1ef0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e1ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e1ef4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E1EF4u;
    {
        const bool branch_taken_0x6e1ef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1EF4u;
        // 0x6e1ef8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1ef4) {
            ctx->pc = 0x6E1F10u;
            goto label_6e1f10;
        }
    }
    ctx->pc = 0x6E1EFCu;
    // 0x6e1efc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e1efcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1f00: 0x24a5cd98  addiu       $a1, $a1, -0x3268
    ctx->pc = 0x6e1f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954392));
    // 0x6e1f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1F08u;
    SET_GPR_U32(ctx, 31, 0x6E1F10u);
    ctx->pc = 0x6E1F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1F08u;
    // 0x6e1f0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1F08u, 0x6E1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F10u;
label_6e1f10:
    // 0x6e1f10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1f14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1f18: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F18u;
        // 0x6e1f1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1F20u;
}
