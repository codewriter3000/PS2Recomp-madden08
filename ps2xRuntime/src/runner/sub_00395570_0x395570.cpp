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

// Function: sub_00395570
// Address: 0x395570 - 0x3955f0
void sub_00395570_0x395570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395570_0x395570");
#endif

    switch (ctx->pc) {
        case 0x395570u: goto label_395570;
        case 0x395574u: goto label_395574;
        case 0x395578u: goto label_395578;
        case 0x39557cu: goto label_39557c;
        case 0x395580u: goto label_395580;
        case 0x395584u: goto label_395584;
        case 0x395588u: goto label_395588;
        case 0x39558cu: goto label_39558c;
        case 0x395590u: goto label_395590;
        case 0x395594u: goto label_395594;
        case 0x395598u: goto label_395598;
        case 0x39559cu: goto label_39559c;
        case 0x3955a0u: goto label_3955a0;
        case 0x3955a4u: goto label_3955a4;
        case 0x3955a8u: goto label_3955a8;
        case 0x3955acu: goto label_3955ac;
        case 0x3955b0u: goto label_3955b0;
        case 0x3955b4u: goto label_3955b4;
        case 0x3955b8u: goto label_3955b8;
        case 0x3955bcu: goto label_3955bc;
        case 0x3955c0u: goto label_3955c0;
        case 0x3955c4u: goto label_3955c4;
        case 0x3955c8u: goto label_3955c8;
        case 0x3955ccu: goto label_3955cc;
        case 0x3955d0u: goto label_3955d0;
        case 0x3955d4u: goto label_3955d4;
        case 0x3955d8u: goto label_3955d8;
        case 0x3955dcu: goto label_3955dc;
        case 0x3955e0u: goto label_3955e0;
        case 0x3955e4u: goto label_3955e4;
        case 0x3955e8u: goto label_3955e8;
        case 0x3955ecu: goto label_3955ec;
        default: break;
    }

    ctx->pc = 0x395570u;

label_395570:
    // 0x395570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395574:
    // 0x395574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395578:
    // 0x395578: 0xc1171a0  jal         func_45C680
label_39557c:
    if (ctx->pc == 0x39557Cu) {
        ctx->pc = 0x395580u;
        goto label_395580;
    }
    ctx->pc = 0x395578u;
    SET_GPR_U32(ctx, 31, 0x395580u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x395578u, 0x395580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395580u;
label_395580:
    // 0x395580: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395584:
    // 0x395584: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x395584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_395588:
    // 0x395588: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x395588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39558c:
    // 0x39558c: 0xa0f809  jalr        $a1
label_395590:
    if (ctx->pc == 0x395590u) {
        ctx->pc = 0x395590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39558Cu;
        // 0x395590: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395594u;
        goto label_395594;
    }
    ctx->pc = 0x39558Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395594u);
        ctx->pc = 0x395590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39558Cu;
        // 0x395590: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39558Cu, 0x395594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395594u;
label_395594:
    // 0x395594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395598:
    // 0x395598: 0x3e00008  jr          $ra
label_39559c:
    if (ctx->pc == 0x39559Cu) {
        ctx->pc = 0x39559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395598u;
        // 0x39559c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3955A0u;
        goto label_3955a0;
    }
    ctx->pc = 0x395598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395598u;
        // 0x39559c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3955A0u;
label_3955a0:
    // 0x3955a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3955a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3955a4:
    // 0x3955a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3955a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3955a8:
    // 0x3955a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3955a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3955ac:
    // 0x3955ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3955acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3955b0:
    // 0x3955b0: 0x24a51538  addiu       $a1, $a1, 0x1538
    ctx->pc = 0x3955b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5432));
label_3955b4:
    // 0x3955b4: 0xc0e3cea  jal         func_38F3A8
label_3955b8:
    if (ctx->pc == 0x3955B8u) {
        ctx->pc = 0x3955B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955B4u;
        // 0x3955b8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3955BCu;
        goto label_3955bc;
    }
    ctx->pc = 0x3955B4u;
    SET_GPR_U32(ctx, 31, 0x3955BCu);
    ctx->pc = 0x3955B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3955B4u;
    // 0x3955b8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3955B4u, 0x3955BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3955BCu;
label_3955bc:
    // 0x3955bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3955bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3955c0:
    // 0x3955c0: 0x3e00008  jr          $ra
label_3955c4:
    if (ctx->pc == 0x3955C4u) {
        ctx->pc = 0x3955C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955C0u;
        // 0x3955c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3955C8u;
        goto label_3955c8;
    }
    ctx->pc = 0x3955C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3955C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955C0u;
        // 0x3955c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3955C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3955C8u;
label_3955c8:
    // 0x3955c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3955c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3955cc:
    // 0x3955cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3955ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3955d0:
    // 0x3955d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3955d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3955d4:
    // 0x3955d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3955d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3955d8:
    // 0x3955d8: 0x24a51550  addiu       $a1, $a1, 0x1550
    ctx->pc = 0x3955d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5456));
label_3955dc:
    // 0x3955dc: 0xc0e3cea  jal         func_38F3A8
label_3955e0:
    if (ctx->pc == 0x3955E0u) {
        ctx->pc = 0x3955E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955DCu;
        // 0x3955e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3955E4u;
        goto label_3955e4;
    }
    ctx->pc = 0x3955DCu;
    SET_GPR_U32(ctx, 31, 0x3955E4u);
    ctx->pc = 0x3955E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3955DCu;
    // 0x3955e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3955DCu, 0x3955E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3955E4u;
label_3955e4:
    // 0x3955e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3955e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3955e8:
    // 0x3955e8: 0x3e00008  jr          $ra
label_3955ec:
    if (ctx->pc == 0x3955ECu) {
        ctx->pc = 0x3955ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955E8u;
        // 0x3955ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3955F0u;
        goto label_fallthrough_0x3955e8;
    }
    ctx->pc = 0x3955E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3955ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3955E8u;
        // 0x3955ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3955E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3955e8:
    ctx->pc = 0x3955F0u;
}
