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

// Function: sub_002549A8
// Address: 0x2549a8 - 0x2549f8
void sub_002549A8_0x2549a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002549A8_0x2549a8");
#endif

    switch (ctx->pc) {
        case 0x2549d0u: goto label_2549d0;
        case 0x2549e8u: goto label_2549e8;
        default: break;
    }

    ctx->pc = 0x2549a8u;

    // 0x2549a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2549a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2549ac: 0x8f84e6dc  lw          $a0, -0x1924($gp)
    ctx->pc = 0x2549acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2549b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2549b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2549b4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2549b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2549b8: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x2549b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2549bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2549bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2549c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2549C0u;
    {
        const bool branch_taken_0x2549c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2549C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549C0u;
        // 0x2549c4: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2549c0) {
            ctx->pc = 0x2549D0u;
            goto label_2549d0;
        }
    }
    ctx->pc = 0x2549C8u;
    // 0x2549c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2549C8u;
    SET_GPR_U32(ctx, 31, 0x2549D0u);
    ctx->pc = 0x2549CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2549C8u;
    // 0x2549cc: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2549C8u, 0x2549D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549D0u;
label_2549d0:
    // 0x2549d0: 0x8f84e6dc  lw          $a0, -0x1924($gp)
    ctx->pc = 0x2549d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2549d4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2549d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2549d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2549D8u;
    {
        const bool branch_taken_0x2549d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2549DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549D8u;
        // 0x2549dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2549d8) {
            ctx->pc = 0x2549ECu;
            goto label_2549ec;
        }
    }
    ctx->pc = 0x2549E0u;
    // 0x2549e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2549E0u;
    SET_GPR_U32(ctx, 31, 0x2549E8u);
    ctx->pc = 0x2549E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2549E0u;
    // 0x2549e4: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2549E0u, 0x2549E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549E8u;
label_2549e8:
    // 0x2549e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2549e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2549ec:
    // 0x2549ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2549ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2549F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549ECu;
        // 0x2549f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2549ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2549F4u;
    // 0x2549f4: 0x0  nop
    ctx->pc = 0x2549f4u;
    // NOP
}
