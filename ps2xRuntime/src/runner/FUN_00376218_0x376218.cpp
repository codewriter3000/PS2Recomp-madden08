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

// Function: FUN_00376218
// Address: 0x376218 - 0x376248
void FUN_00376218_0x376218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00376218_0x376218");
#endif

    switch (ctx->pc) {
        case 0x37623cu: goto label_37623c;
        default: break;
    }

    ctx->pc = 0x376218u;

    // 0x376218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x376218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37621c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37621cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376224: 0x2442c9d8  addiu       $v0, $v0, -0x3628
    ctx->pc = 0x376224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953432));
    // 0x376228: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x376228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37622c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37622Cu;
    {
        const bool branch_taken_0x37622c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x376230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37622Cu;
        // 0x376230: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37622c) {
            ctx->pc = 0x37623Cu;
            goto label_37623c;
        }
    }
    ctx->pc = 0x376234u;
    // 0x376234: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x376234u;
    SET_GPR_U32(ctx, 31, 0x37623Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x376234u, 0x37623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37623Cu;
label_37623c:
    // 0x37623c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37623cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376240: 0x3e00008  jr          $ra
    ctx->pc = 0x376240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376240u;
        // 0x376244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376248u;
}
