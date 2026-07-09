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

// Function: FUN_003a0e80
// Address: 0x3a0e80 - 0x3a0ecc
void FUN_003a0e80_0x3a0e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0e80_0x3a0e80");
#endif

    switch (ctx->pc) {
        case 0x3a0e98u: goto label_3a0e98;
        case 0x3a0eb8u: goto label_3a0eb8;
        case 0x3a0ec0u: goto label_3a0ec0;
        default: break;
    }

    ctx->pc = 0x3a0e80u;

    // 0x3a0e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0e84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0e88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0E88u;
    {
        const bool branch_taken_0x3a0e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E88u;
        // 0x3a0e8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e88) {
            ctx->pc = 0x3A0EA0u;
            goto label_3a0ea0;
        }
    }
    ctx->pc = 0x3A0E90u;
    // 0x3a0e90: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0E90u;
    SET_GPR_U32(ctx, 31, 0x3A0E98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E90u, 0x3A0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E98u;
label_3a0e98:
    // 0x3a0e98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3A0E98u;
    {
        const bool branch_taken_0x3a0e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E98u;
        // 0x3a0e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e98) {
            ctx->pc = 0x3A0EC4u;
            goto label_3a0ec4;
        }
    }
    ctx->pc = 0x3A0EA0u;
label_3a0ea0:
    // 0x3a0ea0: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0ea4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3a0ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3a0ea8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A0EA8u;
    {
        const bool branch_taken_0x3a0ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EA8u;
        // 0x3a0eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ea8) {
            ctx->pc = 0x3A0EB8u;
            goto label_3a0eb8;
        }
    }
    ctx->pc = 0x3A0EB0u;
    // 0x3a0eb0: 0xc0e3af4  jal         func_38EBD0
    ctx->pc = 0x3A0EB0u;
    SET_GPR_U32(ctx, 31, 0x3A0EB8u);
    ctx->pc = 0x38EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EBD0u, 0x3A0EB0u, 0x3A0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EB8u;
label_3a0eb8:
    // 0x3a0eb8: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A0EB8u;
    SET_GPR_U32(ctx, 31, 0x3A0EC0u);
    ctx->pc = 0x3A0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0EB8u;
    // 0x3a0ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A0EB8u, 0x3A0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EC0u;
label_3a0ec0:
    // 0x3a0ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0ec4:
    // 0x3a0ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EC4u;
        // 0x3a0ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0ECCu;
}
