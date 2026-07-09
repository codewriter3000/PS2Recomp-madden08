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

// Function: sub_00253E68
// Address: 0x253e68 - 0x253eb8
void sub_00253E68_0x253e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253E68_0x253e68");
#endif

    switch (ctx->pc) {
        case 0x253e88u: goto label_253e88;
        case 0x253e98u: goto label_253e98;
        case 0x253ea0u: goto label_253ea0;
        case 0x253ea8u: goto label_253ea8;
        default: break;
    }

    ctx->pc = 0x253e68u;

    // 0x253e68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x253e6c: 0x8f84e6c8  lw          $a0, -0x1938($gp)
    ctx->pc = 0x253e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x253e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253e74: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x253e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253e78: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x253E78u;
    {
        const bool branch_taken_0x253e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253e78) {
            ctx->pc = 0x253E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253E78u;
            // 0x253e7c: 0x3c055351  lui         $a1, 0x5351 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253E8Cu;
            goto label_253e8c;
        }
    }
    ctx->pc = 0x253E80u;
    // 0x253e80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x253E80u;
    SET_GPR_U32(ctx, 31, 0x253E88u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x253E80u, 0x253E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E88u;
label_253e88:
    // 0x253e88: 0x3c055351  lui         $a1, 0x5351
    ctx->pc = 0x253e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
label_253e8c:
    // 0x253e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e90: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x253E90u;
    SET_GPR_U32(ctx, 31, 0x253E98u);
    ctx->pc = 0x253E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E90u;
    // 0x253e94: 0x34a54c57  ori         $a1, $a1, 0x4C57 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x253E90u, 0x253E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E98u;
label_253e98:
    // 0x253e98: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x253E98u;
    SET_GPR_U32(ctx, 31, 0x253EA0u);
    ctx->pc = 0x253E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E98u;
    // 0x253e9c: 0x8f84e6c8  lw          $a0, -0x1938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x253E98u, 0x253EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253EA0u;
label_253ea0:
    // 0x253ea0: 0xc18ce54  jal         func_633950
    ctx->pc = 0x253EA0u;
    SET_GPR_U32(ctx, 31, 0x253EA8u);
    ctx->pc = 0x253EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253EA0u;
    // 0x253ea4: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x253EA0u, 0x253EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253EA8u;
label_253ea8:
    // 0x253ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253eac: 0x3e00008  jr          $ra
    ctx->pc = 0x253EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253EACu;
        // 0x253eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253EB4u;
    // 0x253eb4: 0x0  nop
    ctx->pc = 0x253eb4u;
    // NOP
}
