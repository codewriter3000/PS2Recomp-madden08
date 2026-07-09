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

// Function: sub_001BE708
// Address: 0x1be708 - 0x1be758
void sub_001BE708_0x1be708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE708_0x1be708");
#endif

    switch (ctx->pc) {
        case 0x1be730u: goto label_1be730;
        default: break;
    }

    ctx->pc = 0x1be708u;

    // 0x1be708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be70c: 0x9382d782  lbu         $v0, -0x287E($gp)
    ctx->pc = 0x1be70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956930)));
    // 0x1be710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be714: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1BE714u;
    {
        const bool branch_taken_0x1be714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE714u;
        // 0x1be718: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be714) {
            ctx->pc = 0x1BE744u;
            goto label_1be744;
        }
    }
    ctx->pc = 0x1BE71Cu;
    // 0x1be71c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1be71cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1be720: 0x3c055350  lui         $a1, 0x5350
    ctx->pc = 0x1be720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21328 << 16));
    // 0x1be724: 0x2484e6c8  addiu       $a0, $a0, -0x1938
    ctx->pc = 0x1be724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960840));
    // 0x1be728: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1BE728u;
    SET_GPR_U32(ctx, 31, 0x1BE730u);
    ctx->pc = 0x1BE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE728u;
    // 0x1be72c: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1BE728u, 0x1BE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE730u;
label_1be730:
    // 0x1be730: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1be730u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be734: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BE734u;
    {
        const bool branch_taken_0x1be734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE734u;
        // 0x1be738: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be734) {
            ctx->pc = 0x1BE748u;
            goto label_1be748;
        }
    }
    ctx->pc = 0x1BE73Cu;
    // 0x1be73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be740: 0xa382d782  sb          $v0, -0x287E($gp)
    ctx->pc = 0x1be740u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956930), (uint8_t)GPR_U32(ctx, 2));
label_1be744:
    // 0x1be744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be748:
    // 0x1be748: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1be748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be74c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE74Cu;
        // 0x1be750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE754u;
    // 0x1be754: 0x0  nop
    ctx->pc = 0x1be754u;
    // NOP
}
