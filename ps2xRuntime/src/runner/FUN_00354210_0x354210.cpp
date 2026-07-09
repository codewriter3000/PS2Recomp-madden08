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

// Function: FUN_00354210
// Address: 0x354210 - 0x354240
void FUN_00354210_0x354210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354210_0x354210");
#endif

    switch (ctx->pc) {
        case 0x354210u: goto label_354210;
        case 0x354214u: goto label_354214;
        case 0x354218u: goto label_354218;
        case 0x35421cu: goto label_35421c;
        case 0x354220u: goto label_354220;
        case 0x354224u: goto label_354224;
        case 0x354228u: goto label_354228;
        case 0x35422cu: goto label_35422c;
        case 0x354230u: goto label_354230;
        case 0x354234u: goto label_354234;
        case 0x354238u: goto label_354238;
        case 0x35423cu: goto label_35423c;
        default: break;
    }

    ctx->pc = 0x354210u;

label_354210:
    // 0x354210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354214:
    // 0x354214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354218:
    // 0x354218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35421c:
    // 0x35421c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x35421cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354220:
    // 0x354220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x354220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_354224:
    // 0x354224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354228:
    // 0x354228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35422c:
    // 0x35422c: 0x60f809  jalr        $v1
label_354230:
    if (ctx->pc == 0x354230u) {
        ctx->pc = 0x354230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35422Cu;
        // 0x354230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354234u;
        goto label_354234;
    }
    ctx->pc = 0x35422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354234u);
        ctx->pc = 0x354230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35422Cu;
        // 0x354230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35422Cu, 0x354234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354234u;
label_354234:
    // 0x354234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354238:
    // 0x354238: 0x3e00008  jr          $ra
label_35423c:
    if (ctx->pc == 0x35423Cu) {
        ctx->pc = 0x35423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354238u;
        // 0x35423c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354240u;
        goto label_fallthrough_0x354238;
    }
    ctx->pc = 0x354238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354238u;
        // 0x35423c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354238:
    ctx->pc = 0x354240u;
}
