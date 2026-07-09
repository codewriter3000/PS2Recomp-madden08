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

// Function: FUN_00387c70
// Address: 0x387c70 - 0x387d00
void FUN_00387c70_0x387c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387c70_0x387c70");
#endif

    switch (ctx->pc) {
        case 0x387c70u: goto label_387c70;
        case 0x387c74u: goto label_387c74;
        case 0x387c78u: goto label_387c78;
        case 0x387c7cu: goto label_387c7c;
        case 0x387c80u: goto label_387c80;
        case 0x387c84u: goto label_387c84;
        case 0x387c88u: goto label_387c88;
        case 0x387c8cu: goto label_387c8c;
        case 0x387c90u: goto label_387c90;
        case 0x387c94u: goto label_387c94;
        case 0x387c98u: goto label_387c98;
        case 0x387c9cu: goto label_387c9c;
        case 0x387ca0u: goto label_387ca0;
        case 0x387ca4u: goto label_387ca4;
        case 0x387ca8u: goto label_387ca8;
        case 0x387cacu: goto label_387cac;
        case 0x387cb0u: goto label_387cb0;
        case 0x387cb4u: goto label_387cb4;
        case 0x387cb8u: goto label_387cb8;
        case 0x387cbcu: goto label_387cbc;
        case 0x387cc0u: goto label_387cc0;
        case 0x387cc4u: goto label_387cc4;
        case 0x387cc8u: goto label_387cc8;
        case 0x387cccu: goto label_387ccc;
        case 0x387cd0u: goto label_387cd0;
        case 0x387cd4u: goto label_387cd4;
        case 0x387cd8u: goto label_387cd8;
        case 0x387cdcu: goto label_387cdc;
        case 0x387ce0u: goto label_387ce0;
        case 0x387ce4u: goto label_387ce4;
        case 0x387ce8u: goto label_387ce8;
        case 0x387cecu: goto label_387cec;
        case 0x387cf0u: goto label_387cf0;
        case 0x387cf4u: goto label_387cf4;
        case 0x387cf8u: goto label_387cf8;
        case 0x387cfcu: goto label_387cfc;
        default: break;
    }

    ctx->pc = 0x387c70u;

label_387c70:
    // 0x387c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x387c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_387c74:
    // 0x387c74: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x387c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_387c78:
    // 0x387c78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x387c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_387c7c:
    // 0x387c7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x387c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_387c80:
    // 0x387c80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x387c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_387c84:
    // 0x387c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387c88:
    // 0x387c88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x387c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387c8c:
    // 0x387c8c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x387c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_387c90:
    // 0x387c90: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x387c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_387c94:
    // 0x387c94: 0xc116efa  jal         func_45BBE8
label_387c98:
    if (ctx->pc == 0x387C98u) {
        ctx->pc = 0x387C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C94u;
        // 0x387c98: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387C9Cu;
        goto label_387c9c;
    }
    ctx->pc = 0x387C94u;
    SET_GPR_U32(ctx, 31, 0x387C9Cu);
    ctx->pc = 0x387C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387C94u;
    // 0x387c98: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387C94u, 0x387C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387C9Cu;
label_387c9c:
    // 0x387c9c: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x387c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_387ca0:
    // 0x387ca0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x387ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387ca4:
    // 0x387ca4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x387ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_387ca8:
    // 0x387ca8: 0x84a40018  lh          $a0, 0x18($a1)
    ctx->pc = 0x387ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
label_387cac:
    // 0x387cac: 0x860601d0  lh          $a2, 0x1D0($s0)
    ctx->pc = 0x387cacu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 464)));
label_387cb0:
    // 0x387cb0: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x387cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_387cb4:
    // 0x387cb4: 0x261001d0  addiu       $s0, $s0, 0x1D0
    ctx->pc = 0x387cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
label_387cb8:
    // 0x387cb8: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x387cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_387cbc:
    // 0x387cbc: 0x60f809  jalr        $v1
label_387cc0:
    if (ctx->pc == 0x387CC0u) {
        ctx->pc = 0x387CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CBCu;
        // 0x387cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387CC4u;
        goto label_387cc4;
    }
    ctx->pc = 0x387CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387CC4u);
        ctx->pc = 0x387CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CBCu;
        // 0x387cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387CBCu, 0x387CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387CC4u;
label_387cc4:
    // 0x387cc4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x387cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387cc8:
    // 0x387cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387ccc:
    // 0x387ccc: 0xc0f809  jalr        $a2
label_387cd0:
    if (ctx->pc == 0x387CD0u) {
        ctx->pc = 0x387CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CCCu;
        // 0x387cd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387CD4u;
        goto label_387cd4;
    }
    ctx->pc = 0x387CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387CD4u);
        ctx->pc = 0x387CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CCCu;
        // 0x387cd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387CCCu, 0x387CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387CD4u;
label_387cd4:
    // 0x387cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387cd8:
    // 0x387cd8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x387cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_387cdc:
    // 0x387cdc: 0xc115d5a  jal         func_457568
label_387ce0:
    if (ctx->pc == 0x387CE0u) {
        ctx->pc = 0x387CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CDCu;
        // 0x387ce0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387CE4u;
        goto label_387ce4;
    }
    ctx->pc = 0x387CDCu;
    SET_GPR_U32(ctx, 31, 0x387CE4u);
    ctx->pc = 0x387CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387CDCu;
    // 0x387ce0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387CDCu, 0x387CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387CE4u;
label_387ce4:
    // 0x387ce4: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x387ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_387ce8:
    // 0x387ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x387ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_387cec:
    // 0x387cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x387cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387cf0:
    // 0x387cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x387cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387cf4:
    // 0x387cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387cf8:
    // 0x387cf8: 0x3e00008  jr          $ra
label_387cfc:
    if (ctx->pc == 0x387CFCu) {
        ctx->pc = 0x387CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CF8u;
        // 0x387cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387D00u;
        goto label_fallthrough_0x387cf8;
    }
    ctx->pc = 0x387CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387CF8u;
        // 0x387cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x387cf8:
    ctx->pc = 0x387D00u;
}
