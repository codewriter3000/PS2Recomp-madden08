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

// Function: FUN_0044cfe8
// Address: 0x44cfe8 - 0x44d01c
void FUN_0044cfe8_0x44cfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cfe8_0x44cfe8");
#endif

    switch (ctx->pc) {
        case 0x44d010u: goto label_44d010;
        default: break;
    }

    ctx->pc = 0x44cfe8u;

    // 0x44cfe8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44cfec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cfecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44cff0: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x44cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
    // 0x44cff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44cff8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44cffc: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44d000: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D000u;
    {
        const bool branch_taken_0x44d000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D000u;
        // 0x44d004: 0xaf8020f8  sw          $zero, 0x20F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d000) {
            ctx->pc = 0x44D010u;
            goto label_44d010;
        }
    }
    ctx->pc = 0x44D008u;
    // 0x44d008: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44D008u;
    SET_GPR_U32(ctx, 31, 0x44D010u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D008u, 0x44D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D010u;
label_44d010:
    // 0x44d010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d014: 0x3e00008  jr          $ra
    ctx->pc = 0x44D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D014u;
        // 0x44d018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D01Cu;
}
