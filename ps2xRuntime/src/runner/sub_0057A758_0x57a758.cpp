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

// Function: sub_0057A758
// Address: 0x57a758 - 0x57a7d8
void sub_0057A758_0x57a758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A758_0x57a758");
#endif

    switch (ctx->pc) {
        case 0x57a7c0u: goto label_57a7c0;
        case 0x57a7c8u: goto label_57a7c8;
        default: break;
    }

    ctx->pc = 0x57a758u;

    // 0x57a758: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x57a758u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a75c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a760: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x57a760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x57a764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a768: 0x24a4d358  addiu       $a0, $a1, -0x2CA8
    ctx->pc = 0x57a768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x57a76c: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x57a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x57a770: 0x90430031  lbu         $v1, 0x31($v0)
    ctx->pc = 0x57a770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x57a774: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x57A774u;
    {
        const bool branch_taken_0x57a774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A774u;
        // 0x57a778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a774) {
            ctx->pc = 0x57A7CCu;
            goto label_57a7cc;
        }
    }
    ctx->pc = 0x57A77Cu;
    // 0x57a77c: 0x24820028  addiu       $v0, $a0, 0x28
    ctx->pc = 0x57a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x57a780: 0x1222021  addu        $a0, $t1, $v0
    ctx->pc = 0x57a780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x57a784: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x57a784u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x57a788: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x57A788u;
    {
        const bool branch_taken_0x57a788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A788u;
        // 0x57a78c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a788) {
            ctx->pc = 0x57A7CCu;
            goto label_57a7cc;
        }
    }
    ctx->pc = 0x57A790u;
    // 0x57a790: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x57a790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x57a794: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x57a794u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x57a798: 0x246304c8  addiu       $v1, $v1, 0x4C8
    ctx->pc = 0x57a798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1224));
    // 0x57a79c: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x57a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x57a7a0: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x57a7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x57a7a4: 0x8ca4d358  lw          $a0, -0x2CA8($a1)
    ctx->pc = 0x57a7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294955864)));
    // 0x57a7a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57a7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57a7ac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x57a7acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x57a7b0: 0x2508a4a8  addiu       $t0, $t0, -0x5B58
    ctx->pc = 0x57a7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943912));
    // 0x57a7b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57a7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a7b8: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x57A7B8u;
    SET_GPR_U32(ctx, 31, 0x57A7C0u);
    ctx->pc = 0x57A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A7B8u;
    // 0x57a7bc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x57A7B8u, 0x57A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A7C0u;
label_57a7c0:
    // 0x57a7c0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x57A7C0u;
    SET_GPR_U32(ctx, 31, 0x57A7C8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x57A7C0u, 0x57A7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A7C8u;
label_57a7c8:
    // 0x57a7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57a7cc:
    // 0x57a7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x57A7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A7CCu;
        // 0x57a7d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A7D4u;
    // 0x57a7d4: 0x0  nop
    ctx->pc = 0x57a7d4u;
    // NOP
}
