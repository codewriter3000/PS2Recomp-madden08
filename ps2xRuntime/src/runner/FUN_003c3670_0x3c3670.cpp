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

// Function: FUN_003c3670
// Address: 0x3c3670 - 0x3c36e8
void FUN_003c3670_0x3c3670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3670_0x3c3670");
#endif

    switch (ctx->pc) {
        case 0x3c3670u: goto label_3c3670;
        case 0x3c3674u: goto label_3c3674;
        case 0x3c3678u: goto label_3c3678;
        case 0x3c367cu: goto label_3c367c;
        case 0x3c3680u: goto label_3c3680;
        case 0x3c3684u: goto label_3c3684;
        case 0x3c3688u: goto label_3c3688;
        case 0x3c368cu: goto label_3c368c;
        case 0x3c3690u: goto label_3c3690;
        case 0x3c3694u: goto label_3c3694;
        case 0x3c3698u: goto label_3c3698;
        case 0x3c369cu: goto label_3c369c;
        case 0x3c36a0u: goto label_3c36a0;
        case 0x3c36a4u: goto label_3c36a4;
        case 0x3c36a8u: goto label_3c36a8;
        case 0x3c36acu: goto label_3c36ac;
        case 0x3c36b0u: goto label_3c36b0;
        case 0x3c36b4u: goto label_3c36b4;
        case 0x3c36b8u: goto label_3c36b8;
        case 0x3c36bcu: goto label_3c36bc;
        case 0x3c36c0u: goto label_3c36c0;
        case 0x3c36c4u: goto label_3c36c4;
        case 0x3c36c8u: goto label_3c36c8;
        case 0x3c36ccu: goto label_3c36cc;
        case 0x3c36d0u: goto label_3c36d0;
        case 0x3c36d4u: goto label_3c36d4;
        case 0x3c36d8u: goto label_3c36d8;
        case 0x3c36dcu: goto label_3c36dc;
        case 0x3c36e0u: goto label_3c36e0;
        case 0x3c36e4u: goto label_3c36e4;
        default: break;
    }

    ctx->pc = 0x3c3670u;

label_3c3670:
    // 0x3c3670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3674:
    // 0x3c3674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3678:
    // 0x3c3678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c367c:
    // 0x3c367c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c367cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3680:
    // 0x3c3680: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3c3680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3c3684:
    // 0x3c3684: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3c3688:
    if (ctx->pc == 0x3C3688u) {
        ctx->pc = 0x3C3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3684u;
        // 0x3c3688: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C368Cu;
        goto label_3c368c;
    }
    ctx->pc = 0x3C3684u;
    {
        const bool branch_taken_0x3c3684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c3684) {
            ctx->pc = 0x3C3688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C3684u;
            // 0x3c3688: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C36B4u;
            goto label_3c36b4;
        }
    }
    ctx->pc = 0x3C368Cu;
label_3c368c:
    // 0x3c368c: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3c368cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3c3690:
    // 0x3c3690: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3c3690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3c3694:
    // 0x3c3694: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3c3694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3c3698:
    // 0x3c3698: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c3698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c369c:
    // 0x3c369c: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3c369cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c36a0:
    // 0x3c36a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c36a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c36a4:
    // 0x3c36a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c36a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c36a8:
    // 0x3c36a8: 0x60f809  jalr        $v1
label_3c36ac:
    if (ctx->pc == 0x3C36ACu) {
        ctx->pc = 0x3C36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36A8u;
        // 0x3c36ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36B0u;
        goto label_3c36b0;
    }
    ctx->pc = 0x3C36A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C36B0u);
        ctx->pc = 0x3C36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36A8u;
        // 0x3c36ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36A8u, 0x3C36B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C36B0u;
label_3c36b0:
    // 0x3c36b0: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3c36b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3c36b4:
    // 0x3c36b4: 0xc115d5a  jal         func_457568
label_3c36b8:
    if (ctx->pc == 0x3C36B8u) {
        ctx->pc = 0x3C36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36B4u;
        // 0x3c36b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36BCu;
        goto label_3c36bc;
    }
    ctx->pc = 0x3C36B4u;
    SET_GPR_U32(ctx, 31, 0x3C36BCu);
    ctx->pc = 0x3C36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C36B4u;
    // 0x3c36b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C36B4u, 0x3C36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C36BCu;
label_3c36bc:
    // 0x3c36bc: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x3c36bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_3c36c0:
    // 0x3c36c0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3c36c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3c36c4:
    // 0x3c36c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c36c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c36c8:
    // 0x3c36c8: 0x84440138  lh          $a0, 0x138($v0)
    ctx->pc = 0x3c36c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
label_3c36cc:
    // 0x3c36cc: 0x8c43013c  lw          $v1, 0x13C($v0)
    ctx->pc = 0x3c36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
label_3c36d0:
    // 0x3c36d0: 0x60f809  jalr        $v1
label_3c36d4:
    if (ctx->pc == 0x3C36D4u) {
        ctx->pc = 0x3C36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36D0u;
        // 0x3c36d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36D8u;
        goto label_3c36d8;
    }
    ctx->pc = 0x3C36D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C36D8u);
        ctx->pc = 0x3C36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36D0u;
        // 0x3c36d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36D0u, 0x3C36D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C36D8u;
label_3c36d8:
    // 0x3c36d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c36d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c36dc:
    // 0x3c36dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c36dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c36e0:
    // 0x3c36e0: 0x3e00008  jr          $ra
label_3c36e4:
    if (ctx->pc == 0x3C36E4u) {
        ctx->pc = 0x3C36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36E0u;
        // 0x3c36e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C36E8u;
        goto label_fallthrough_0x3c36e0;
    }
    ctx->pc = 0x3C36E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C36E0u;
        // 0x3c36e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C36E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c36e0:
    ctx->pc = 0x3C36E8u;
}
