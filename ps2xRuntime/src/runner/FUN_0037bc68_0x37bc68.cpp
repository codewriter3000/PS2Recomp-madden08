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

// Function: FUN_0037bc68
// Address: 0x37bc68 - 0x37bc98
void FUN_0037bc68_0x37bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bc68_0x37bc68");
#endif

    switch (ctx->pc) {
        case 0x37bc8cu: goto label_37bc8c;
        default: break;
    }

    ctx->pc = 0x37bc68u;

    // 0x37bc68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37bc6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bc6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37bc70: 0x2442a3d0  addiu       $v0, $v0, -0x5C30
    ctx->pc = 0x37bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
    // 0x37bc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bc78: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x37bc78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37bc7c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37BC7Cu;
    {
        const bool branch_taken_0x37bc7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BC7Cu;
        // 0x37bc80: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bc7c) {
            ctx->pc = 0x37BC8Cu;
            goto label_37bc8c;
        }
    }
    ctx->pc = 0x37BC84u;
    // 0x37bc84: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x37BC84u;
    SET_GPR_U32(ctx, 31, 0x37BC8Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x37BC84u, 0x37BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BC8Cu;
label_37bc8c:
    // 0x37bc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bc90: 0x3e00008  jr          $ra
    ctx->pc = 0x37BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BC90u;
        // 0x37bc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BC98u;
}
