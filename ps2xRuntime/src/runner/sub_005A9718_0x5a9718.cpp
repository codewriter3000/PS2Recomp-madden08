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

// Function: sub_005A9718
// Address: 0x5a9718 - 0x5a9790
void sub_005A9718_0x5a9718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9718_0x5a9718");
#endif

    switch (ctx->pc) {
        case 0x5a9740u: goto label_5a9740;
        case 0x5a9758u: goto label_5a9758;
        default: break;
    }

    ctx->pc = 0x5a9718u;

    // 0x5a9718: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a971c: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x5a971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5a9720: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x5a9720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5a9724: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5a9724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5a9728: 0x2463d34c  addiu       $v1, $v1, -0x2CB4
    ctx->pc = 0x5a9728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955852));
    // 0x5a972c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a972cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9730: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5a9730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a9734: 0x24080078  addiu       $t0, $zero, 0x78
    ctx->pc = 0x5a9734u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a9738: 0x882818  mult        $a1, $a0, $t0
    ctx->pc = 0x5a9738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a973c: 0x0  nop
    ctx->pc = 0x5a973cu;
    // NOP
label_5a9740:
    // 0x5a9740: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x5a9740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x5a9744: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x5a9744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5a9748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a9748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a974c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a9750: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x5a9750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x5a9754: 0x0  nop
    ctx->pc = 0x5a9754u;
    // NOP
label_5a9758:
    // 0x5a9758: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x5a9758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x5a975c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x5a975cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5a9760: 0x0  nop
    ctx->pc = 0x5a9760u;
    // NOP
    // 0x5a9764: 0x0  nop
    ctx->pc = 0x5a9764u;
    // NOP
    // 0x5a9768: 0x0  nop
    ctx->pc = 0x5a9768u;
    // NOP
    // 0x5a976c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A976Cu;
    {
        const bool branch_taken_0x5a976c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x5A9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A976Cu;
        // 0x5a9770: 0x2442ffd8  addiu       $v0, $v0, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a976c) {
            ctx->pc = 0x5A9758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a9758;
        }
    }
    ctx->pc = 0x5A9774u;
    // 0x5a9774: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a9774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9778: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x5a9778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5a977c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5A977Cu;
    {
        const bool branch_taken_0x5a977c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A977Cu;
        // 0x5a9780: 0x882818  mult        $a1, $a0, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a977c) {
            ctx->pc = 0x5A9740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a9740;
        }
    }
    ctx->pc = 0x5A9784u;
    // 0x5a9784: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A978Cu;
    // 0x5a978c: 0x0  nop
    ctx->pc = 0x5a978cu;
    // NOP
}
