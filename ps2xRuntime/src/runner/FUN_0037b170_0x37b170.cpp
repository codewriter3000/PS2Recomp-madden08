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

// Function: FUN_0037b170
// Address: 0x37b170 - 0x37b1a0
void FUN_0037b170_0x37b170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b170_0x37b170");
#endif

    switch (ctx->pc) {
        case 0x37b194u: goto label_37b194;
        default: break;
    }

    ctx->pc = 0x37b170u;

    // 0x37b170: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b174: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37b178: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x37b178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
    // 0x37b17c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b180: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x37b180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37b184: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37B184u;
    {
        const bool branch_taken_0x37b184 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B184u;
        // 0x37b188: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b184) {
            ctx->pc = 0x37B194u;
            goto label_37b194;
        }
    }
    ctx->pc = 0x37B18Cu;
    // 0x37b18c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x37B18Cu;
    SET_GPR_U32(ctx, 31, 0x37B194u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x37B18Cu, 0x37B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B194u;
label_37b194:
    // 0x37b194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b198: 0x3e00008  jr          $ra
    ctx->pc = 0x37B198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B198u;
        // 0x37b19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B1A0u;
}
