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

// Function: FUN_0036b678
// Address: 0x36b678 - 0x36b6e0
void FUN_0036b678_0x36b678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b678_0x36b678");
#endif

    switch (ctx->pc) {
        case 0x36b678u: goto label_36b678;
        case 0x36b67cu: goto label_36b67c;
        case 0x36b680u: goto label_36b680;
        case 0x36b684u: goto label_36b684;
        case 0x36b688u: goto label_36b688;
        case 0x36b68cu: goto label_36b68c;
        case 0x36b690u: goto label_36b690;
        case 0x36b694u: goto label_36b694;
        case 0x36b698u: goto label_36b698;
        case 0x36b69cu: goto label_36b69c;
        case 0x36b6a0u: goto label_36b6a0;
        case 0x36b6a4u: goto label_36b6a4;
        case 0x36b6a8u: goto label_36b6a8;
        case 0x36b6acu: goto label_36b6ac;
        case 0x36b6b0u: goto label_36b6b0;
        case 0x36b6b4u: goto label_36b6b4;
        case 0x36b6b8u: goto label_36b6b8;
        case 0x36b6bcu: goto label_36b6bc;
        case 0x36b6c0u: goto label_36b6c0;
        case 0x36b6c4u: goto label_36b6c4;
        case 0x36b6c8u: goto label_36b6c8;
        case 0x36b6ccu: goto label_36b6cc;
        case 0x36b6d0u: goto label_36b6d0;
        case 0x36b6d4u: goto label_36b6d4;
        case 0x36b6d8u: goto label_36b6d8;
        case 0x36b6dcu: goto label_36b6dc;
        default: break;
    }

    ctx->pc = 0x36b678u;

label_36b678:
    // 0x36b678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36b678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36b67c:
    // 0x36b67c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b680:
    // 0x36b680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36b680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36b684:
    // 0x36b684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b688:
    // 0x36b688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b68c:
    // 0x36b68c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b690:
    // 0x36b690: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b694:
    // 0x36b694: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b698:
    // 0x36b698: 0x40f809  jalr        $v0
label_36b69c:
    if (ctx->pc == 0x36B69Cu) {
        ctx->pc = 0x36B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B698u;
        // 0x36b69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B6A0u;
        goto label_36b6a0;
    }
    ctx->pc = 0x36B698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B6A0u);
        ctx->pc = 0x36B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B698u;
        // 0x36b69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B698u, 0x36B6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B6A0u;
label_36b6a0:
    // 0x36b6a0: 0xc116b84  jal         func_45AE10
label_36b6a4:
    if (ctx->pc == 0x36B6A4u) {
        ctx->pc = 0x36B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6A0u;
        // 0x36b6a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B6A8u;
        goto label_36b6a8;
    }
    ctx->pc = 0x36B6A0u;
    SET_GPR_U32(ctx, 31, 0x36B6A8u);
    ctx->pc = 0x36B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B6A0u;
    // 0x36b6a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x36B6A0u, 0x36B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B6A8u;
label_36b6a8:
    // 0x36b6a8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x36b6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36b6ac:
    // 0x36b6ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36b6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36b6b0:
    // 0x36b6b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36b6b4:
    // 0x36b6b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36b6b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36b6b8:
    // 0x36b6b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b6bc:
    // 0x36b6bc: 0x60f809  jalr        $v1
label_36b6c0:
    if (ctx->pc == 0x36B6C0u) {
        ctx->pc = 0x36B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6BCu;
        // 0x36b6c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B6C4u;
        goto label_36b6c4;
    }
    ctx->pc = 0x36B6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B6C4u);
        ctx->pc = 0x36B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6BCu;
        // 0x36b6c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B6BCu, 0x36B6C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B6C4u;
label_36b6c4:
    // 0x36b6c4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36b6c8:
    // 0x36b6c8: 0xc115d3c  jal         func_4574F0
label_36b6cc:
    if (ctx->pc == 0x36B6CCu) {
        ctx->pc = 0x36B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6C8u;
        // 0x36b6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B6D0u;
        goto label_36b6d0;
    }
    ctx->pc = 0x36B6C8u;
    SET_GPR_U32(ctx, 31, 0x36B6D0u);
    ctx->pc = 0x36B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B6C8u;
    // 0x36b6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B6C8u, 0x36B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B6D0u;
label_36b6d0:
    // 0x36b6d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36b6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b6d4:
    // 0x36b6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b6d8:
    // 0x36b6d8: 0x3e00008  jr          $ra
label_36b6dc:
    if (ctx->pc == 0x36B6DCu) {
        ctx->pc = 0x36B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6D8u;
        // 0x36b6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B6E0u;
        goto label_fallthrough_0x36b6d8;
    }
    ctx->pc = 0x36B6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B6D8u;
        // 0x36b6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b6d8:
    ctx->pc = 0x36B6E0u;
}
