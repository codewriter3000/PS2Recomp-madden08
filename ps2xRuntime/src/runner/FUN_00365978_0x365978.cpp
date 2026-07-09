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

// Function: FUN_00365978
// Address: 0x365978 - 0x365a00
void FUN_00365978_0x365978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365978_0x365978");
#endif

    switch (ctx->pc) {
        case 0x365978u: goto label_365978;
        case 0x36597cu: goto label_36597c;
        case 0x365980u: goto label_365980;
        case 0x365984u: goto label_365984;
        case 0x365988u: goto label_365988;
        case 0x36598cu: goto label_36598c;
        case 0x365990u: goto label_365990;
        case 0x365994u: goto label_365994;
        case 0x365998u: goto label_365998;
        case 0x36599cu: goto label_36599c;
        case 0x3659a0u: goto label_3659a0;
        case 0x3659a4u: goto label_3659a4;
        case 0x3659a8u: goto label_3659a8;
        case 0x3659acu: goto label_3659ac;
        case 0x3659b0u: goto label_3659b0;
        case 0x3659b4u: goto label_3659b4;
        case 0x3659b8u: goto label_3659b8;
        case 0x3659bcu: goto label_3659bc;
        case 0x3659c0u: goto label_3659c0;
        case 0x3659c4u: goto label_3659c4;
        case 0x3659c8u: goto label_3659c8;
        case 0x3659ccu: goto label_3659cc;
        case 0x3659d0u: goto label_3659d0;
        case 0x3659d4u: goto label_3659d4;
        case 0x3659d8u: goto label_3659d8;
        case 0x3659dcu: goto label_3659dc;
        case 0x3659e0u: goto label_3659e0;
        case 0x3659e4u: goto label_3659e4;
        case 0x3659e8u: goto label_3659e8;
        case 0x3659ecu: goto label_3659ec;
        case 0x3659f0u: goto label_3659f0;
        case 0x3659f4u: goto label_3659f4;
        case 0x3659f8u: goto label_3659f8;
        case 0x3659fcu: goto label_3659fc;
        default: break;
    }

    ctx->pc = 0x365978u;

label_365978:
    // 0x365978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36597c:
    // 0x36597c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36597cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365980:
    // 0x365980: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x365980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_365984:
    // 0x365984: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_365988:
    if (ctx->pc == 0x365988u) {
        ctx->pc = 0x365988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365984u;
        // 0x365988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36598Cu;
        goto label_36598c;
    }
    ctx->pc = 0x365984u;
    {
        const bool branch_taken_0x365984 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x365988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365984u;
        // 0x365988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365984) {
            ctx->pc = 0x3659F4u;
            goto label_3659f4;
        }
    }
    ctx->pc = 0x36598Cu;
label_36598c:
    // 0x36598c: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x36598cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_365990:
    // 0x365990: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_365994:
    if (ctx->pc == 0x365994u) {
        ctx->pc = 0x365994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365990u;
        // 0x365994: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365998u;
        goto label_365998;
    }
    ctx->pc = 0x365990u;
    {
        const bool branch_taken_0x365990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x365994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365990u;
        // 0x365994: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365990) {
            ctx->pc = 0x3659ACu;
            goto label_3659ac;
        }
    }
    ctx->pc = 0x365998u;
label_365998:
    // 0x365998: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x365998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36599c:
    // 0x36599c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_3659a0:
    if (ctx->pc == 0x3659A0u) {
        ctx->pc = 0x3659A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36599Cu;
        // 0x3659a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659A4u;
        goto label_3659a4;
    }
    ctx->pc = 0x36599Cu;
    {
        const bool branch_taken_0x36599c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3659A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36599Cu;
        // 0x3659a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36599c) {
            ctx->pc = 0x3659C0u;
            goto label_3659c0;
        }
    }
    ctx->pc = 0x3659A4u;
label_3659a4:
    // 0x3659a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_3659a8:
    if (ctx->pc == 0x3659A8u) {
        ctx->pc = 0x3659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659A4u;
        // 0x3659a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659ACu;
        goto label_3659ac;
    }
    ctx->pc = 0x3659A4u;
    {
        const bool branch_taken_0x3659a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659A4u;
        // 0x3659a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659a4) {
            ctx->pc = 0x3659E0u;
            goto label_3659e0;
        }
    }
    ctx->pc = 0x3659ACu;
label_3659ac:
    // 0x3659ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3659acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3659b0:
    // 0x3659b0: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x3659b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_3659b4:
    // 0x3659b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3659b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3659b8:
    // 0x3659b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3659bc:
    if (ctx->pc == 0x3659BCu) {
        ctx->pc = 0x3659BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659B8u;
        // 0x3659bc: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659C0u;
        goto label_3659c0;
    }
    ctx->pc = 0x3659B8u;
    {
        const bool branch_taken_0x3659b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659B8u;
        // 0x3659bc: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659b8) {
            ctx->pc = 0x3659D0u;
            goto label_3659d0;
        }
    }
    ctx->pc = 0x3659C0u;
label_3659c0:
    // 0x3659c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3659c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3659c4:
    // 0x3659c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3659c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3659c8:
    // 0x3659c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3659c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3659cc:
    // 0x3659cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3659ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3659d0:
    // 0x3659d0: 0x60f809  jalr        $v1
label_3659d4:
    if (ctx->pc == 0x3659D4u) {
        ctx->pc = 0x3659D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D0u;
        // 0x3659d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659D8u;
        goto label_3659d8;
    }
    ctx->pc = 0x3659D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3659D8u);
        ctx->pc = 0x3659D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D0u;
        // 0x3659d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659D0u, 0x3659D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3659D8u;
label_3659d8:
    // 0x3659d8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3659dc:
    if (ctx->pc == 0x3659DCu) {
        ctx->pc = 0x3659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D8u;
        // 0x3659dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659E0u;
        goto label_3659e0;
    }
    ctx->pc = 0x3659D8u;
    {
        const bool branch_taken_0x3659d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659D8u;
        // 0x3659dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3659d8) {
            ctx->pc = 0x3659F4u;
            goto label_3659f4;
        }
    }
    ctx->pc = 0x3659E0u;
label_3659e0:
    // 0x3659e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3659e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3659e4:
    // 0x3659e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3659e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3659e8:
    // 0x3659e8: 0x60f809  jalr        $v1
label_3659ec:
    if (ctx->pc == 0x3659ECu) {
        ctx->pc = 0x3659ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659E8u;
        // 0x3659ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3659F0u;
        goto label_3659f0;
    }
    ctx->pc = 0x3659E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3659F0u);
        ctx->pc = 0x3659ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659E8u;
        // 0x3659ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659E8u, 0x3659F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3659F0u;
label_3659f0:
    // 0x3659f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3659f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3659f4:
    // 0x3659f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3659f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3659f8:
    // 0x3659f8: 0x3e00008  jr          $ra
label_3659fc:
    if (ctx->pc == 0x3659FCu) {
        ctx->pc = 0x3659FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659F8u;
        // 0x3659fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A00u;
        goto label_fallthrough_0x3659f8;
    }
    ctx->pc = 0x3659F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3659FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3659F8u;
        // 0x3659fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3659F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3659f8:
    ctx->pc = 0x365A00u;
}
