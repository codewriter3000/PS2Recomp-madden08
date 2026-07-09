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

// Function: sub_00440C88
// Address: 0x440c88 - 0x440ce8
void sub_00440C88_0x440c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440C88_0x440c88");
#endif

    switch (ctx->pc) {
        case 0x440cb4u: goto label_440cb4;
        case 0x440cd4u: goto label_440cd4;
        default: break;
    }

    ctx->pc = 0x440c88u;

    // 0x440c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x440c8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x440c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x440c90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x440c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x440c94: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x440C94u;
    {
        const bool branch_taken_0x440c94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x440C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440C94u;
        // 0x440c98: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440c94) {
            ctx->pc = 0x440CBCu;
            goto label_440cbc;
        }
    }
    ctx->pc = 0x440C9Cu;
    // 0x440c9c: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x440c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x440ca0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440ca4: 0x24a5ddc0  addiu       $a1, $a1, -0x2240
    ctx->pc = 0x440ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958528));
    // 0x440ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440cac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440CACu;
    SET_GPR_U32(ctx, 31, 0x440CB4u);
    ctx->pc = 0x440CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440CACu;
    // 0x440cb0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440CACu, 0x440CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440CB4u;
label_440cb4:
    // 0x440cb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x440CB4u;
    {
        const bool branch_taken_0x440cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440CB4u;
        // 0x440cb8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440cb4) {
            ctx->pc = 0x440CD8u;
            goto label_440cd8;
        }
    }
    ctx->pc = 0x440CBCu;
label_440cbc:
    // 0x440cbc: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x440cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x440cc0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440cc4: 0x24a5ddf8  addiu       $a1, $a1, -0x2208
    ctx->pc = 0x440cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958584));
    // 0x440cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440CCCu;
    SET_GPR_U32(ctx, 31, 0x440CD4u);
    ctx->pc = 0x440CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440CCCu;
    // 0x440cd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440CCCu, 0x440CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440CD4u;
label_440cd4:
    // 0x440cd4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x440cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_440cd8:
    // 0x440cd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x440cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x440CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440CDCu;
        // 0x440ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440CE4u;
    // 0x440ce4: 0x0  nop
    ctx->pc = 0x440ce4u;
    // NOP
}
