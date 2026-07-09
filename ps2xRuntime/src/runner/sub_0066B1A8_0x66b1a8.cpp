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

// Function: sub_0066B1A8
// Address: 0x66b1a8 - 0x66b1f0
void sub_0066B1A8_0x66b1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066B1A8_0x66b1a8");
#endif

    switch (ctx->pc) {
        case 0x66b1a8u: goto label_66b1a8;
        case 0x66b1acu: goto label_66b1ac;
        case 0x66b1b0u: goto label_66b1b0;
        case 0x66b1b4u: goto label_66b1b4;
        case 0x66b1b8u: goto label_66b1b8;
        case 0x66b1bcu: goto label_66b1bc;
        case 0x66b1c0u: goto label_66b1c0;
        case 0x66b1c4u: goto label_66b1c4;
        case 0x66b1c8u: goto label_66b1c8;
        case 0x66b1ccu: goto label_66b1cc;
        case 0x66b1d0u: goto label_66b1d0;
        case 0x66b1d4u: goto label_66b1d4;
        case 0x66b1d8u: goto label_66b1d8;
        case 0x66b1dcu: goto label_66b1dc;
        case 0x66b1e0u: goto label_66b1e0;
        case 0x66b1e4u: goto label_66b1e4;
        case 0x66b1e8u: goto label_66b1e8;
        case 0x66b1ecu: goto label_66b1ec;
        default: break;
    }

    ctx->pc = 0x66b1a8u;

label_66b1a8:
    // 0x66b1a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x66b1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_66b1ac:
    // 0x66b1ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66b1acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66b1b0:
    // 0x66b1b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x66b1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_66b1b4:
    // 0x66b1b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_66b1b8:
    // 0x66b1b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x66b1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_66b1bc:
    // 0x66b1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66b1c0:
    // 0x66b1c0: 0x2442a4a8  addiu       $v0, $v0, -0x5B58
    ctx->pc = 0x66b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943912));
label_66b1c4:
    // 0x66b1c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x66b1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_66b1c8:
    // 0x66b1c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_66b1cc:
    // 0x66b1cc: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x66b1ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_66b1d0:
    // 0x66b1d0: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x66b1d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_66b1d4:
    // 0x66b1d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x66b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66b1d8:
    // 0x66b1d8: 0x40f809  jalr        $v0
label_66b1dc:
    if (ctx->pc == 0x66B1DCu) {
        ctx->pc = 0x66B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B1D8u;
        // 0x66b1dc: 0x314900ff  andi        $t1, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B1E0u;
        goto label_66b1e0;
    }
    ctx->pc = 0x66B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66B1E0u);
        ctx->pc = 0x66B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B1D8u;
        // 0x66b1dc: 0x314900ff  andi        $t1, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B1D8u, 0x66B1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66B1E0u;
label_66b1e0:
    // 0x66b1e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66b1e4:
    // 0x66b1e4: 0x3e00008  jr          $ra
label_66b1e8:
    if (ctx->pc == 0x66B1E8u) {
        ctx->pc = 0x66B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B1E4u;
        // 0x66b1e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B1ECu;
        goto label_66b1ec;
    }
    ctx->pc = 0x66B1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B1E4u;
        // 0x66b1e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B1ECu;
label_66b1ec:
    // 0x66b1ec: 0x0  nop
    ctx->pc = 0x66b1ecu;
    // NOP
}
