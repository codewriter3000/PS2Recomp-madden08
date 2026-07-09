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

// Function: FUN_0033aa58
// Address: 0x33aa58 - 0x33aacc
void FUN_0033aa58_0x33aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033aa58_0x33aa58");
#endif

    switch (ctx->pc) {
        case 0x33aa58u: goto label_33aa58;
        case 0x33aa5cu: goto label_33aa5c;
        case 0x33aa60u: goto label_33aa60;
        case 0x33aa64u: goto label_33aa64;
        case 0x33aa68u: goto label_33aa68;
        case 0x33aa6cu: goto label_33aa6c;
        case 0x33aa70u: goto label_33aa70;
        case 0x33aa74u: goto label_33aa74;
        case 0x33aa78u: goto label_33aa78;
        case 0x33aa7cu: goto label_33aa7c;
        case 0x33aa80u: goto label_33aa80;
        case 0x33aa84u: goto label_33aa84;
        case 0x33aa88u: goto label_33aa88;
        case 0x33aa8cu: goto label_33aa8c;
        case 0x33aa90u: goto label_33aa90;
        case 0x33aa94u: goto label_33aa94;
        case 0x33aa98u: goto label_33aa98;
        case 0x33aa9cu: goto label_33aa9c;
        case 0x33aaa0u: goto label_33aaa0;
        case 0x33aaa4u: goto label_33aaa4;
        case 0x33aaa8u: goto label_33aaa8;
        case 0x33aaacu: goto label_33aaac;
        case 0x33aab0u: goto label_33aab0;
        case 0x33aab4u: goto label_33aab4;
        case 0x33aab8u: goto label_33aab8;
        case 0x33aabcu: goto label_33aabc;
        case 0x33aac0u: goto label_33aac0;
        case 0x33aac4u: goto label_33aac4;
        case 0x33aac8u: goto label_33aac8;
        default: break;
    }

    ctx->pc = 0x33aa58u;

label_33aa58:
    // 0x33aa58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33aa5c:
    // 0x33aa5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33aa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33aa60:
    // 0x33aa60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33aa64:
    // 0x33aa64: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33aa64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33aa68:
    // 0x33aa68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33aa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33aa6c:
    // 0x33aa6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33aa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33aa70:
    // 0x33aa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33aa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33aa74:
    // 0x33aa74: 0x26040df4  addiu       $a0, $s0, 0xDF4
    ctx->pc = 0x33aa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3572));
label_33aa78:
    // 0x33aa78: 0xae000e68  sw          $zero, 0xE68($s0)
    ctx->pc = 0x33aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3688), GPR_U32(ctx, 0));
label_33aa7c:
    // 0x33aa7c: 0xc1eb53a  jal         func_7AD4E8
label_33aa80:
    if (ctx->pc == 0x33AA80u) {
        ctx->pc = 0x33AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA7Cu;
        // 0x33aa80: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA84u;
        goto label_33aa84;
    }
    ctx->pc = 0x33AA7Cu;
    SET_GPR_U32(ctx, 31, 0x33AA84u);
    ctx->pc = 0x33AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA7Cu;
    // 0x33aa80: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33AA7Cu, 0x33AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA84u;
label_33aa84:
    // 0x33aa84: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x33aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33aa88:
    // 0x33aa88: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_33aa8c:
    if (ctx->pc == 0x33AA8Cu) {
        ctx->pc = 0x33AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA88u;
        // 0x33aa8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA90u;
        goto label_33aa90;
    }
    ctx->pc = 0x33AA88u;
    {
        const bool branch_taken_0x33aa88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA88u;
        // 0x33aa8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa88) {
            ctx->pc = 0x33AABCu;
            goto label_33aabc;
        }
    }
    ctx->pc = 0x33AA90u;
label_33aa90:
    // 0x33aa90: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x33aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_33aa94:
    // 0x33aa94: 0x0  nop
    ctx->pc = 0x33aa94u;
    // NOP
label_33aa98:
    // 0x33aa98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x33aa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_33aa9c:
    // 0x33aa9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33aa9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33aaa0:
    // 0x33aaa0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33aaa4:
    // 0x33aaa4: 0x60f809  jalr        $v1
label_33aaa8:
    if (ctx->pc == 0x33AAA8u) {
        ctx->pc = 0x33AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAA4u;
        // 0x33aaa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AAACu;
        goto label_33aaac;
    }
    ctx->pc = 0x33AAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33AAACu);
        ctx->pc = 0x33AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAA4u;
        // 0x33aaa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AAA4u, 0x33AAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33AAACu;
label_33aaac:
    // 0x33aaac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x33aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_33aab0:
    // 0x33aab0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_33aab4:
    if (ctx->pc == 0x33AAB4u) {
        ctx->pc = 0x33AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAB0u;
        // 0x33aab4: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AAB8u;
        goto label_33aab8;
    }
    ctx->pc = 0x33AAB0u;
    {
        const bool branch_taken_0x33aab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33aab0) {
            ctx->pc = 0x33AAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AAB0u;
            // 0x33aab4: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33aa98;
        }
    }
    ctx->pc = 0x33AAB8u;
label_33aab8:
    // 0x33aab8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33aab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33aabc:
    // 0x33aabc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33aabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33aac0:
    // 0x33aac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33aac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33aac4:
    // 0x33aac4: 0x3e00008  jr          $ra
label_33aac8:
    if (ctx->pc == 0x33AAC8u) {
        ctx->pc = 0x33AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAC4u;
        // 0x33aac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AACCu;
        goto label_fallthrough_0x33aac4;
    }
    ctx->pc = 0x33AAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAC4u;
        // 0x33aac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33aac4:
    ctx->pc = 0x33AACCu;
}
