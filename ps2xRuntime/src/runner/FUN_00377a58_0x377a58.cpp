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

// Function: FUN_00377a58
// Address: 0x377a58 - 0x377ad8
void FUN_00377a58_0x377a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377a58_0x377a58");
#endif

    switch (ctx->pc) {
        case 0x377a58u: goto label_377a58;
        case 0x377a5cu: goto label_377a5c;
        case 0x377a60u: goto label_377a60;
        case 0x377a64u: goto label_377a64;
        case 0x377a68u: goto label_377a68;
        case 0x377a6cu: goto label_377a6c;
        case 0x377a70u: goto label_377a70;
        case 0x377a74u: goto label_377a74;
        case 0x377a78u: goto label_377a78;
        case 0x377a7cu: goto label_377a7c;
        case 0x377a80u: goto label_377a80;
        case 0x377a84u: goto label_377a84;
        case 0x377a88u: goto label_377a88;
        case 0x377a8cu: goto label_377a8c;
        case 0x377a90u: goto label_377a90;
        case 0x377a94u: goto label_377a94;
        case 0x377a98u: goto label_377a98;
        case 0x377a9cu: goto label_377a9c;
        case 0x377aa0u: goto label_377aa0;
        case 0x377aa4u: goto label_377aa4;
        case 0x377aa8u: goto label_377aa8;
        case 0x377aacu: goto label_377aac;
        case 0x377ab0u: goto label_377ab0;
        case 0x377ab4u: goto label_377ab4;
        case 0x377ab8u: goto label_377ab8;
        case 0x377abcu: goto label_377abc;
        case 0x377ac0u: goto label_377ac0;
        case 0x377ac4u: goto label_377ac4;
        case 0x377ac8u: goto label_377ac8;
        case 0x377accu: goto label_377acc;
        case 0x377ad0u: goto label_377ad0;
        case 0x377ad4u: goto label_377ad4;
        default: break;
    }

    ctx->pc = 0x377a58u;

label_377a58:
    // 0x377a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x377a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_377a5c:
    // 0x377a5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x377a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_377a60:
    // 0x377a60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377a64:
    // 0x377a64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x377a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_377a68:
    // 0x377a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x377a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_377a6c:
    // 0x377a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377a70:
    // 0x377a70: 0xc115cd0  jal         func_457340
label_377a74:
    if (ctx->pc == 0x377A74u) {
        ctx->pc = 0x377A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A70u;
        // 0x377a74: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377A78u;
        goto label_377a78;
    }
    ctx->pc = 0x377A70u;
    SET_GPR_U32(ctx, 31, 0x377A78u);
    ctx->pc = 0x377A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377A70u;
    // 0x377a74: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x377A70u, 0x377A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A78u;
label_377a78:
    // 0x377a78: 0xc1171dc  jal         func_45C770
label_377a7c:
    if (ctx->pc == 0x377A7Cu) {
        ctx->pc = 0x377A80u;
        goto label_377a80;
    }
    ctx->pc = 0x377A78u;
    SET_GPR_U32(ctx, 31, 0x377A80u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x377A78u, 0x377A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A80u;
label_377a80:
    // 0x377a80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x377a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_377a84:
    // 0x377a84: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x377a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_377a88:
    // 0x377a88: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x377a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_377a8c:
    // 0x377a8c: 0xa0f809  jalr        $a1
label_377a90:
    if (ctx->pc == 0x377A90u) {
        ctx->pc = 0x377A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A8Cu;
        // 0x377a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377A94u;
        goto label_377a94;
    }
    ctx->pc = 0x377A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x377A94u);
        ctx->pc = 0x377A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A8Cu;
        // 0x377a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377A8Cu, 0x377A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377A94u;
label_377a94:
    // 0x377a94: 0xc117170  jal         func_45C5C0
label_377a98:
    if (ctx->pc == 0x377A98u) {
        ctx->pc = 0x377A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A94u;
        // 0x377a98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377A9Cu;
        goto label_377a9c;
    }
    ctx->pc = 0x377A94u;
    SET_GPR_U32(ctx, 31, 0x377A9Cu);
    ctx->pc = 0x377A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377A94u;
    // 0x377a98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377A94u, 0x377A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A9Cu;
label_377a9c:
    // 0x377a9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x377a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_377aa0:
    // 0x377aa0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x377aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_377aa4:
    // 0x377aa4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377aa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377aa8:
    // 0x377aa8: 0xc116fd0  jal         func_45BF40
label_377aac:
    if (ctx->pc == 0x377AACu) {
        ctx->pc = 0x377AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377AA8u;
        // 0x377aac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377AB0u;
        goto label_377ab0;
    }
    ctx->pc = 0x377AA8u;
    SET_GPR_U32(ctx, 31, 0x377AB0u);
    ctx->pc = 0x377AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377AA8u;
    // 0x377aac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x377AA8u, 0x377AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377AB0u;
label_377ab0:
    // 0x377ab0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x377ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_377ab4:
    // 0x377ab4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x377ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_377ab8:
    // 0x377ab8: 0x2463d408  addiu       $v1, $v1, -0x2BF8
    ctx->pc = 0x377ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956040));
label_377abc:
    // 0x377abc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x377abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_377ac0:
    // 0x377ac0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x377ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_377ac4:
    // 0x377ac4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x377ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377ac8:
    // 0x377ac8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x377ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377acc:
    // 0x377acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377ad0:
    // 0x377ad0: 0x3e00008  jr          $ra
label_377ad4:
    if (ctx->pc == 0x377AD4u) {
        ctx->pc = 0x377AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377AD0u;
        // 0x377ad4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377AD8u;
        goto label_fallthrough_0x377ad0;
    }
    ctx->pc = 0x377AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377AD0u;
        // 0x377ad4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x377ad0:
    ctx->pc = 0x377AD8u;
}
