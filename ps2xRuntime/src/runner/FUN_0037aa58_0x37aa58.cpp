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

// Function: FUN_0037aa58
// Address: 0x37aa58 - 0x37aac4
void FUN_0037aa58_0x37aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037aa58_0x37aa58");
#endif

    switch (ctx->pc) {
        case 0x37aa58u: goto label_37aa58;
        case 0x37aa5cu: goto label_37aa5c;
        case 0x37aa60u: goto label_37aa60;
        case 0x37aa64u: goto label_37aa64;
        case 0x37aa68u: goto label_37aa68;
        case 0x37aa6cu: goto label_37aa6c;
        case 0x37aa70u: goto label_37aa70;
        case 0x37aa74u: goto label_37aa74;
        case 0x37aa78u: goto label_37aa78;
        case 0x37aa7cu: goto label_37aa7c;
        case 0x37aa80u: goto label_37aa80;
        case 0x37aa84u: goto label_37aa84;
        case 0x37aa88u: goto label_37aa88;
        case 0x37aa8cu: goto label_37aa8c;
        case 0x37aa90u: goto label_37aa90;
        case 0x37aa94u: goto label_37aa94;
        case 0x37aa98u: goto label_37aa98;
        case 0x37aa9cu: goto label_37aa9c;
        case 0x37aaa0u: goto label_37aaa0;
        case 0x37aaa4u: goto label_37aaa4;
        case 0x37aaa8u: goto label_37aaa8;
        case 0x37aaacu: goto label_37aaac;
        case 0x37aab0u: goto label_37aab0;
        case 0x37aab4u: goto label_37aab4;
        case 0x37aab8u: goto label_37aab8;
        case 0x37aabcu: goto label_37aabc;
        case 0x37aac0u: goto label_37aac0;
        default: break;
    }

    ctx->pc = 0x37aa58u;

label_37aa58:
    // 0x37aa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37aa5c:
    // 0x37aa5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37aa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37aa60:
    // 0x37aa60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37aa64:
    // 0x37aa64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37aa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37aa68:
    // 0x37aa68: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37aa68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37aa6c:
    // 0x37aa6c: 0x50c00012  beql        $a2, $zero, . + 4 + (0x12 << 2)
label_37aa70:
    if (ctx->pc == 0x37AA70u) {
        ctx->pc = 0x37AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA6Cu;
        // 0x37aa70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AA74u;
        goto label_37aa74;
    }
    ctx->pc = 0x37AA6Cu;
    {
        const bool branch_taken_0x37aa6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x37aa6c) {
            ctx->pc = 0x37AA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37AA6Cu;
            // 0x37aa70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37AAB8u;
            goto label_37aab8;
        }
    }
    ctx->pc = 0x37AA74u;
label_37aa74:
    // 0x37aa74: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_37aa78:
    if (ctx->pc == 0x37AA78u) {
        ctx->pc = 0x37AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA74u;
        // 0x37aa78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AA7Cu;
        goto label_37aa7c;
    }
    ctx->pc = 0x37AA74u;
    {
        const bool branch_taken_0x37aa74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA74u;
        // 0x37aa78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37aa74) {
            ctx->pc = 0x37AA98u;
            goto label_37aa98;
        }
    }
    ctx->pc = 0x37AA7Cu;
label_37aa7c:
    // 0x37aa7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37aa80:
    // 0x37aa80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37aa80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37aa84:
    // 0x37aa84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37aa88:
    // 0x37aa88: 0x60f809  jalr        $v1
label_37aa8c:
    if (ctx->pc == 0x37AA8Cu) {
        ctx->pc = 0x37AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA88u;
        // 0x37aa8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AA90u;
        goto label_37aa90;
    }
    ctx->pc = 0x37AA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37AA90u);
        ctx->pc = 0x37AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA88u;
        // 0x37aa8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AA88u, 0x37AA90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37AA90u;
label_37aa90:
    // 0x37aa90: 0x10000008  b           . + 4 + (0x8 << 2)
label_37aa94:
    if (ctx->pc == 0x37AA94u) {
        ctx->pc = 0x37AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA90u;
        // 0x37aa94: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AA98u;
        goto label_37aa98;
    }
    ctx->pc = 0x37AA90u;
    {
        const bool branch_taken_0x37aa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA90u;
        // 0x37aa94: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37aa90) {
            ctx->pc = 0x37AAB4u;
            goto label_37aab4;
        }
    }
    ctx->pc = 0x37AA98u;
label_37aa98:
    // 0x37aa98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37aa9c:
    // 0x37aa9c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x37aa9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_37aaa0:
    // 0x37aaa0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37aaa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37aaa4:
    // 0x37aaa4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37aaa8:
    // 0x37aaa8: 0x60f809  jalr        $v1
label_37aaac:
    if (ctx->pc == 0x37AAACu) {
        ctx->pc = 0x37AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AAA8u;
        // 0x37aaac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AAB0u;
        goto label_37aab0;
    }
    ctx->pc = 0x37AAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37AAB0u);
        ctx->pc = 0x37AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AAA8u;
        // 0x37aaac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AAA8u, 0x37AAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37AAB0u;
label_37aab0:
    // 0x37aab0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37aab4:
    // 0x37aab4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37aab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37aab8:
    // 0x37aab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37aab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37aabc:
    // 0x37aabc: 0x3e00008  jr          $ra
label_37aac0:
    if (ctx->pc == 0x37AAC0u) {
        ctx->pc = 0x37AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AABCu;
        // 0x37aac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AAC4u;
        goto label_fallthrough_0x37aabc;
    }
    ctx->pc = 0x37AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AABCu;
        // 0x37aac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37aabc:
    ctx->pc = 0x37AAC4u;
}
