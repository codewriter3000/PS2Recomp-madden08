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

// Function: FUN_006a9c58
// Address: 0x6a9c58 - 0x6a9cd0
void FUN_006a9c58_0x6a9c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9c58_0x6a9c58");
#endif

    switch (ctx->pc) {
        case 0x6a9ca0u: goto label_6a9ca0;
        case 0x6a9ca8u: goto label_6a9ca8;
        default: break;
    }

    ctx->pc = 0x6a9c58u;

    // 0x6a9c58: 0x8f83b5bc  lw          $v1, -0x4A44($gp)
    ctx->pc = 0x6a9c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948284)));
    // 0x6a9c5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a9c5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a9c60: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6a9c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6a9c64: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A9C64u;
    {
        const bool branch_taken_0x6a9c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9C64u;
        // 0x6a9c68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9c64) {
            ctx->pc = 0x6A9CC0u;
            goto label_6a9cc0;
        }
    }
    ctx->pc = 0x6A9C6Cu;
    // 0x6a9c6c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9c70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a9c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a9c74: 0x24422180  addiu       $v0, $v0, 0x2180
    ctx->pc = 0x6a9c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8576));
    // 0x6a9c78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9c7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a9c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a9c80: 0x800008  jr          $a0
    ctx->pc = 0x6A9C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A9C88u: goto label_6a9c88;
            case 0x6A9C94u: goto label_6a9c94;
            case 0x6A9CC0u: goto label_6a9cc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9C80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A9C88u;
label_6a9c88:
    // 0x6a9c88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6a9c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a9c8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A9C8Cu;
    {
        const bool branch_taken_0x6a9c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9C8Cu;
        // 0x6a9c90: 0xaf82b5b8  sw          $v0, -0x4A48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9c8c) {
            ctx->pc = 0x6A9CC0u;
            goto label_6a9cc0;
        }
    }
    ctx->pc = 0x6A9C94u;
label_6a9c94:
    // 0x6a9c94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a9c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a9c98: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x6A9C98u;
    SET_GPR_U32(ctx, 31, 0x6A9CA0u);
    ctx->pc = 0x6A9C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9C98u;
    // 0x6a9c9c: 0xaf82b5a8  sw          $v0, -0x4A58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x6A9C98u, 0x6A9CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9CA0u;
label_6a9ca0:
    // 0x6a9ca0: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x6A9CA0u;
    SET_GPR_U32(ctx, 31, 0x6A9CA8u);
    ctx->pc = 0x6A9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9CA0u;
    // 0x6a9ca4: 0xaf82b5ac  sw          $v0, -0x4A54($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x6A9CA0u, 0x6A9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9CA8u;
label_6a9ca8:
    // 0x6a9ca8: 0x8f83b5a8  lw          $v1, -0x4A58($gp)
    ctx->pc = 0x6a9ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9cac: 0x8f84b5ac  lw          $a0, -0x4A54($gp)
    ctx->pc = 0x6a9cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948268)));
    // 0x6a9cb0: 0xaf82b5b0  sw          $v0, -0x4A50($gp)
    ctx->pc = 0x6a9cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948272), GPR_U32(ctx, 2));
    // 0x6a9cb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6a9cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6a9cb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9cbc: 0xaf83b5b8  sw          $v1, -0x4A48($gp)
    ctx->pc = 0x6a9cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948280), GPR_U32(ctx, 3));
label_6a9cc0:
    // 0x6a9cc0: 0x8f82b5b8  lw          $v0, -0x4A48($gp)
    ctx->pc = 0x6a9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948280)));
    // 0x6a9cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a9cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a9cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9CC8u;
        // 0x6a9ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9CD0u;
}
