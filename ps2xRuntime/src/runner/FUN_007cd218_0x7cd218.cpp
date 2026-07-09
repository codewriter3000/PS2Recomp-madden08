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

// Function: FUN_007cd218
// Address: 0x7cd218 - 0x7cd270
void FUN_007cd218_0x7cd218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd218_0x7cd218");
#endif

    switch (ctx->pc) {
        case 0x7cd234u: goto label_7cd234;
        case 0x7cd250u: goto label_7cd250;
        default: break;
    }

    ctx->pc = 0x7cd218u;

    // 0x7cd218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd21c: 0x93821dd5  lbu         $v0, 0x1DD5($gp)
    ctx->pc = 0x7cd21cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7637)));
    // 0x7cd220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd224: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7CD224u;
    {
        const bool branch_taken_0x7cd224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD224u;
        // 0x7cd228: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd224) {
            ctx->pc = 0x7CD258u;
            goto label_7cd258;
        }
    }
    ctx->pc = 0x7CD22Cu;
    // 0x7cd22c: 0xc1f3438  jal         func_7CD0E0
    ctx->pc = 0x7CD22Cu;
    SET_GPR_U32(ctx, 31, 0x7CD234u);
    ctx->pc = 0x7CD0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD0E0u, 0x7CD22Cu, 0x7CD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD234u;
label_7cd234:
    // 0x7cd234: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CD234u;
    {
        const bool branch_taken_0x7cd234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD234u;
        // 0x7cd238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd234) {
            ctx->pc = 0x7CD248u;
            goto label_7cd248;
        }
    }
    ctx->pc = 0x7CD23Cu;
    // 0x7cd23c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7cd23cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd240: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CD240u;
    {
        const bool branch_taken_0x7cd240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD240u;
        // 0x7cd244: 0xa3821dd5  sb          $v0, 0x1DD5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7637), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd240) {
            ctx->pc = 0x7CD260u;
            goto label_7cd260;
        }
    }
    ctx->pc = 0x7CD248u;
label_7cd248:
    // 0x7cd248: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7CD248u;
    SET_GPR_U32(ctx, 31, 0x7CD250u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7CD248u, 0x7CD250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD250u;
label_7cd250:
    // 0x7cd250: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD250u;
    {
        const bool branch_taken_0x7cd250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD250u;
        // 0x7cd254: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd250) {
            ctx->pc = 0x7CD260u;
            goto label_7cd260;
        }
    }
    ctx->pc = 0x7CD258u;
label_7cd258:
    // 0x7cd258: 0x3c030009  lui         $v1, 0x9
    ctx->pc = 0x7cd258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)9 << 16));
    // 0x7cd25c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x7cd25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_7cd260:
    // 0x7cd260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd264: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7cd264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd268: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD268u;
        // 0x7cd26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD270u;
}
