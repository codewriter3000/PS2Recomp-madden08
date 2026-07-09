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

// Function: sub_003950B0
// Address: 0x3950b0 - 0x3950f0
void sub_003950B0_0x3950b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003950B0_0x3950b0");
#endif

    switch (ctx->pc) {
        case 0x3950b0u: goto label_3950b0;
        case 0x3950b4u: goto label_3950b4;
        case 0x3950b8u: goto label_3950b8;
        case 0x3950bcu: goto label_3950bc;
        case 0x3950c0u: goto label_3950c0;
        case 0x3950c4u: goto label_3950c4;
        case 0x3950c8u: goto label_3950c8;
        case 0x3950ccu: goto label_3950cc;
        case 0x3950d0u: goto label_3950d0;
        case 0x3950d4u: goto label_3950d4;
        case 0x3950d8u: goto label_3950d8;
        case 0x3950dcu: goto label_3950dc;
        case 0x3950e0u: goto label_3950e0;
        case 0x3950e4u: goto label_3950e4;
        case 0x3950e8u: goto label_3950e8;
        case 0x3950ecu: goto label_3950ec;
        default: break;
    }

    ctx->pc = 0x3950b0u;

label_3950b0:
    // 0x3950b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3950b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3950b4:
    // 0x3950b4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3950b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3950b8:
    // 0x3950b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3950b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3950bc:
    // 0x3950bc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3950bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3950c0:
    // 0x3950c0: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x3950c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3950c4:
    // 0x3950c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3950c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3950c8:
    // 0x3950c8: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x3950c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3950cc:
    // 0x3950cc: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3950ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3950d0:
    // 0x3950d0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3950d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3950d4:
    // 0x3950d4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3950d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3950d8:
    // 0x3950d8: 0x40f809  jalr        $v0
label_3950dc:
    if (ctx->pc == 0x3950DCu) {
        ctx->pc = 0x3950DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950D8u;
        // 0x3950dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3950E0u;
        goto label_3950e0;
    }
    ctx->pc = 0x3950D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3950E0u);
        ctx->pc = 0x3950DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950D8u;
        // 0x3950dc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3950D8u, 0x3950E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3950E0u;
label_3950e0:
    // 0x3950e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3950e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3950e4:
    // 0x3950e4: 0x3e00008  jr          $ra
label_3950e8:
    if (ctx->pc == 0x3950E8u) {
        ctx->pc = 0x3950E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950E4u;
        // 0x3950e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3950ECu;
        goto label_3950ec;
    }
    ctx->pc = 0x3950E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3950E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950E4u;
        // 0x3950e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3950E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3950ECu;
label_3950ec:
    // 0x3950ec: 0x0  nop
    ctx->pc = 0x3950ecu;
    // NOP
}
