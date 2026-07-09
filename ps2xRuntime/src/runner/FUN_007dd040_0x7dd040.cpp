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

// Function: FUN_007dd040
// Address: 0x7dd040 - 0x7dd080
void FUN_007dd040_0x7dd040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd040_0x7dd040");
#endif

    switch (ctx->pc) {
        case 0x7dd074u: goto label_7dd074;
        default: break;
    }

    ctx->pc = 0x7dd040u;

    // 0x7dd040: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd044: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dd044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dd048: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dd048u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd04c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd04cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd050: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dd050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dd054: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd05c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dd05cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dd060: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd064: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD064u;
    {
        const bool branch_taken_0x7dd064 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD064u;
        // 0x7dd068: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd064) {
            ctx->pc = 0x7DD074u;
            goto label_7dd074;
        }
    }
    ctx->pc = 0x7DD06Cu;
    // 0x7dd06c: 0xc20e92c  jal         func_83A4B0
    ctx->pc = 0x7DD06Cu;
    SET_GPR_U32(ctx, 31, 0x7DD074u);
    ctx->pc = 0x83A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A4B0u, 0x7DD06Cu, 0x7DD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD074u;
label_7dd074:
    // 0x7dd074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd078: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD078u;
        // 0x7dd07c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD080u;
}
