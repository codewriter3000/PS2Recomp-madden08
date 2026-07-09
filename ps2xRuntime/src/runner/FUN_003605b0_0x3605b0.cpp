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

// Function: FUN_003605b0
// Address: 0x3605b0 - 0x36060c
void FUN_003605b0_0x3605b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003605b0_0x3605b0");
#endif

    switch (ctx->pc) {
        case 0x3605b0u: goto label_3605b0;
        case 0x3605b4u: goto label_3605b4;
        case 0x3605b8u: goto label_3605b8;
        case 0x3605bcu: goto label_3605bc;
        case 0x3605c0u: goto label_3605c0;
        case 0x3605c4u: goto label_3605c4;
        case 0x3605c8u: goto label_3605c8;
        case 0x3605ccu: goto label_3605cc;
        case 0x3605d0u: goto label_3605d0;
        case 0x3605d4u: goto label_3605d4;
        case 0x3605d8u: goto label_3605d8;
        case 0x3605dcu: goto label_3605dc;
        case 0x3605e0u: goto label_3605e0;
        case 0x3605e4u: goto label_3605e4;
        case 0x3605e8u: goto label_3605e8;
        case 0x3605ecu: goto label_3605ec;
        case 0x3605f0u: goto label_3605f0;
        case 0x3605f4u: goto label_3605f4;
        case 0x3605f8u: goto label_3605f8;
        case 0x3605fcu: goto label_3605fc;
        case 0x360600u: goto label_360600;
        case 0x360604u: goto label_360604;
        case 0x360608u: goto label_360608;
        default: break;
    }

    ctx->pc = 0x3605b0u;

label_3605b0:
    // 0x3605b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3605b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3605b4:
    // 0x3605b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3605b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3605b8:
    // 0x3605b8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3605b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3605bc:
    // 0x3605bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3605c0:
    if (ctx->pc == 0x3605C0u) {
        ctx->pc = 0x3605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605BCu;
        // 0x3605c0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605C4u;
        goto label_3605c4;
    }
    ctx->pc = 0x3605BCu;
    {
        const bool branch_taken_0x3605bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605BCu;
        // 0x3605c0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3605bc) {
            ctx->pc = 0x3605E4u;
            goto label_3605e4;
        }
    }
    ctx->pc = 0x3605C4u;
label_3605c4:
    // 0x3605c4: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x3605c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_3605c8:
    // 0x3605c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3605c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3605cc:
    // 0x3605cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3605ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3605d0:
    // 0x3605d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3605d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3605d4:
    // 0x3605d4: 0x60f809  jalr        $v1
label_3605d8:
    if (ctx->pc == 0x3605D8u) {
        ctx->pc = 0x3605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605D4u;
        // 0x3605d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605DCu;
        goto label_3605dc;
    }
    ctx->pc = 0x3605D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3605DCu);
        ctx->pc = 0x3605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605D4u;
        // 0x3605d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3605D4u, 0x3605DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3605DCu;
label_3605dc:
    // 0x3605dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3605e0:
    if (ctx->pc == 0x3605E0u) {
        ctx->pc = 0x3605E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605DCu;
        // 0x3605e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605E4u;
        goto label_3605e4;
    }
    ctx->pc = 0x3605DCu;
    {
        const bool branch_taken_0x3605dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3605E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605DCu;
        // 0x3605e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3605dc) {
            ctx->pc = 0x360600u;
            goto label_360600;
        }
    }
    ctx->pc = 0x3605E4u;
label_3605e4:
    // 0x3605e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3605e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3605e8:
    // 0x3605e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3605e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3605ec:
    // 0x3605ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3605ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3605f0:
    // 0x3605f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3605f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3605f4:
    // 0x3605f4: 0x60f809  jalr        $v1
label_3605f8:
    if (ctx->pc == 0x3605F8u) {
        ctx->pc = 0x3605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605F4u;
        // 0x3605f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605FCu;
        goto label_3605fc;
    }
    ctx->pc = 0x3605F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3605FCu);
        ctx->pc = 0x3605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605F4u;
        // 0x3605f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3605F4u, 0x3605FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3605FCu;
label_3605fc:
    // 0x3605fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3605fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360600:
    // 0x360600: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x360600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360604:
    // 0x360604: 0x3e00008  jr          $ra
label_360608:
    if (ctx->pc == 0x360608u) {
        ctx->pc = 0x360608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360604u;
        // 0x360608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36060Cu;
        goto label_fallthrough_0x360604;
    }
    ctx->pc = 0x360604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360604u;
        // 0x360608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360604:
    ctx->pc = 0x36060Cu;
}
