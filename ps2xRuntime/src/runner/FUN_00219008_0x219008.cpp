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

// Function: FUN_00219008
// Address: 0x219008 - 0x219048
void FUN_00219008_0x219008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219008_0x219008");
#endif

    switch (ctx->pc) {
        case 0x219008u: goto label_219008;
        case 0x21900cu: goto label_21900c;
        case 0x219010u: goto label_219010;
        case 0x219014u: goto label_219014;
        case 0x219018u: goto label_219018;
        case 0x21901cu: goto label_21901c;
        case 0x219020u: goto label_219020;
        case 0x219024u: goto label_219024;
        case 0x219028u: goto label_219028;
        case 0x21902cu: goto label_21902c;
        case 0x219030u: goto label_219030;
        case 0x219034u: goto label_219034;
        case 0x219038u: goto label_219038;
        case 0x21903cu: goto label_21903c;
        case 0x219040u: goto label_219040;
        case 0x219044u: goto label_219044;
        default: break;
    }

    ctx->pc = 0x219008u;

label_219008:
    // 0x219008: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x219008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21900c:
    // 0x21900c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21900cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_219010:
    // 0x219010: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x219010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_219014:
    // 0x219014: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x219014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_219018:
    // 0x219018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21901c:
    // 0x21901c: 0x24424650  addiu       $v0, $v0, 0x4650
    ctx->pc = 0x21901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
label_219020:
    // 0x219020: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x219020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_219024:
    // 0x219024: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x219024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_219028:
    // 0x219028: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x219028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21902c:
    // 0x21902c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x21902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_219030:
    // 0x219030: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x219030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_219034:
    // 0x219034: 0x40f809  jalr        $v0
label_219038:
    if (ctx->pc == 0x219038u) {
        ctx->pc = 0x219038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219034u;
        // 0x219038: 0x312800ff  andi        $t0, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21903Cu;
        goto label_21903c;
    }
    ctx->pc = 0x219034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21903Cu);
        ctx->pc = 0x219038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219034u;
        // 0x219038: 0x312800ff  andi        $t0, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219034u, 0x21903Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21903Cu;
label_21903c:
    // 0x21903c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21903cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_219040:
    // 0x219040: 0x3e00008  jr          $ra
label_219044:
    if (ctx->pc == 0x219044u) {
        ctx->pc = 0x219044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219040u;
        // 0x219044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x219048u;
        goto label_fallthrough_0x219040;
    }
    ctx->pc = 0x219040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219040u;
        // 0x219044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x219040:
    ctx->pc = 0x219048u;
}
