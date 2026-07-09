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

// Function: FUN_0037c230
// Address: 0x37c230 - 0x37c260
void FUN_0037c230_0x37c230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c230_0x37c230");
#endif

    switch (ctx->pc) {
        case 0x37c254u: goto label_37c254;
        default: break;
    }

    ctx->pc = 0x37c230u;

    // 0x37c230: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c234: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37c234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37c238: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x37c238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x37c23c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c240: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x37c240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37c244: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37C244u;
    {
        const bool branch_taken_0x37c244 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C244u;
        // 0x37c248: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c244) {
            ctx->pc = 0x37C254u;
            goto label_37c254;
        }
    }
    ctx->pc = 0x37C24Cu;
    // 0x37c24c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x37C24Cu;
    SET_GPR_U32(ctx, 31, 0x37C254u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x37C24Cu, 0x37C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C254u;
label_37c254:
    // 0x37c254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c258: 0x3e00008  jr          $ra
    ctx->pc = 0x37C258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C258u;
        // 0x37c25c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C260u;
}
