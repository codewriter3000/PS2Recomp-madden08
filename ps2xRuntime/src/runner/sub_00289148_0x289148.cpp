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

// Function: sub_00289148
// Address: 0x289148 - 0x289188
void sub_00289148_0x289148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289148_0x289148");
#endif

    switch (ctx->pc) {
        case 0x289174u: goto label_289174;
        default: break;
    }

    ctx->pc = 0x289148u;

    // 0x289148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x289148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28914c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28914cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x289150: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x289150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x289154: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289154u;
    {
        const bool branch_taken_0x289154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x289158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289154u;
        // 0x289158: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289154) {
            ctx->pc = 0x289174u;
            goto label_289174;
        }
    }
    ctx->pc = 0x28915Cu;
    // 0x28915c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28915cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x289160: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x289160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289164: 0x24a55440  addiu       $a1, $a1, 0x5440
    ctx->pc = 0x289164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21568));
    // 0x289168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28916c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28916Cu;
    SET_GPR_U32(ctx, 31, 0x289174u);
    ctx->pc = 0x289170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28916Cu;
    // 0x289170: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28916Cu, 0x289174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289174u;
label_289174:
    // 0x289174: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x289174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x289178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28917c: 0x3e00008  jr          $ra
    ctx->pc = 0x28917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28917Cu;
        // 0x289180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289184u;
    // 0x289184: 0x0  nop
    ctx->pc = 0x289184u;
    // NOP
}
