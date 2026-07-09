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

// Function: sub_007426A0
// Address: 0x7426a0 - 0x7426e0
void sub_007426A0_0x7426a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007426A0_0x7426a0");
#endif

    switch (ctx->pc) {
        case 0x7426a0u: goto label_7426a0;
        case 0x7426a4u: goto label_7426a4;
        case 0x7426a8u: goto label_7426a8;
        case 0x7426acu: goto label_7426ac;
        case 0x7426b0u: goto label_7426b0;
        case 0x7426b4u: goto label_7426b4;
        case 0x7426b8u: goto label_7426b8;
        case 0x7426bcu: goto label_7426bc;
        case 0x7426c0u: goto label_7426c0;
        case 0x7426c4u: goto label_7426c4;
        case 0x7426c8u: goto label_7426c8;
        case 0x7426ccu: goto label_7426cc;
        case 0x7426d0u: goto label_7426d0;
        case 0x7426d4u: goto label_7426d4;
        case 0x7426d8u: goto label_7426d8;
        case 0x7426dcu: goto label_7426dc;
        default: break;
    }

    ctx->pc = 0x7426a0u;

label_7426a0:
    // 0x7426a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7426a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7426a4:
    // 0x7426a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7426a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7426a8:
    // 0x7426a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7426a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7426ac:
    // 0x7426ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7426acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7426b0:
    // 0x7426b0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_7426b4:
    if (ctx->pc == 0x7426B4u) {
        ctx->pc = 0x7426B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426B0u;
        // 0x7426b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7426B8u;
        goto label_7426b8;
    }
    ctx->pc = 0x7426B0u;
    {
        const bool branch_taken_0x7426b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7426B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426B0u;
        // 0x7426b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7426b0) {
            ctx->pc = 0x7426D4u;
            goto label_7426d4;
        }
    }
    ctx->pc = 0x7426B8u;
label_7426b8:
    // 0x7426b8: 0x8c84009c  lw          $a0, 0x9C($a0)
    ctx->pc = 0x7426b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
label_7426bc:
    // 0x7426bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7426c0:
    if (ctx->pc == 0x7426C0u) {
        ctx->pc = 0x7426C4u;
        goto label_7426c4;
    }
    ctx->pc = 0x7426BCu;
    {
        const bool branch_taken_0x7426bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7426bc) {
            ctx->pc = 0x7426D4u;
            goto label_7426d4;
        }
    }
    ctx->pc = 0x7426C4u;
label_7426c4:
    // 0x7426c4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7426c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_7426c8:
    // 0x7426c8: 0x40f809  jalr        $v0
label_7426cc:
    if (ctx->pc == 0x7426CCu) {
        ctx->pc = 0x7426D0u;
        goto label_7426d0;
    }
    ctx->pc = 0x7426C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7426D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7426C8u, 0x7426D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7426D0u;
label_7426d0:
    // 0x7426d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7426d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7426d4:
    // 0x7426d4: 0x3e00008  jr          $ra
label_7426d8:
    if (ctx->pc == 0x7426D8u) {
        ctx->pc = 0x7426D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426D4u;
        // 0x7426d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7426DCu;
        goto label_7426dc;
    }
    ctx->pc = 0x7426D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7426D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426D4u;
        // 0x7426d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7426D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7426DCu;
label_7426dc:
    // 0x7426dc: 0x0  nop
    ctx->pc = 0x7426dcu;
    // NOP
}
