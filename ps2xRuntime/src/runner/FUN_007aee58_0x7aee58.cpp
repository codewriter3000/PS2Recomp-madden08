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

// Function: FUN_007aee58
// Address: 0x7aee58 - 0x7aeed4
void FUN_007aee58_0x7aee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aee58_0x7aee58");
#endif

    switch (ctx->pc) {
        case 0x7aee58u: goto label_7aee58;
        case 0x7aee5cu: goto label_7aee5c;
        case 0x7aee60u: goto label_7aee60;
        case 0x7aee64u: goto label_7aee64;
        case 0x7aee68u: goto label_7aee68;
        case 0x7aee6cu: goto label_7aee6c;
        case 0x7aee70u: goto label_7aee70;
        case 0x7aee74u: goto label_7aee74;
        case 0x7aee78u: goto label_7aee78;
        case 0x7aee7cu: goto label_7aee7c;
        case 0x7aee80u: goto label_7aee80;
        case 0x7aee84u: goto label_7aee84;
        case 0x7aee88u: goto label_7aee88;
        case 0x7aee8cu: goto label_7aee8c;
        case 0x7aee90u: goto label_7aee90;
        case 0x7aee94u: goto label_7aee94;
        case 0x7aee98u: goto label_7aee98;
        case 0x7aee9cu: goto label_7aee9c;
        case 0x7aeea0u: goto label_7aeea0;
        case 0x7aeea4u: goto label_7aeea4;
        case 0x7aeea8u: goto label_7aeea8;
        case 0x7aeeacu: goto label_7aeeac;
        case 0x7aeeb0u: goto label_7aeeb0;
        case 0x7aeeb4u: goto label_7aeeb4;
        case 0x7aeeb8u: goto label_7aeeb8;
        case 0x7aeebcu: goto label_7aeebc;
        case 0x7aeec0u: goto label_7aeec0;
        case 0x7aeec4u: goto label_7aeec4;
        case 0x7aeec8u: goto label_7aeec8;
        case 0x7aeeccu: goto label_7aeecc;
        case 0x7aeed0u: goto label_7aeed0;
        default: break;
    }

    ctx->pc = 0x7aee58u;

label_7aee58:
    // 0x7aee58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7aee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7aee5c:
    // 0x7aee5c: 0x8f8358d8  lw          $v1, 0x58D8($gp)
    ctx->pc = 0x7aee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aee60:
    // 0x7aee60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7aee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7aee64:
    // 0x7aee64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7aee64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7aee68:
    // 0x7aee68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7aee68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7aee6c:
    // 0x7aee6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7aee6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7aee70:
    // 0x7aee70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aee74:
    // 0x7aee74: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x7aee74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aee78:
    // 0x7aee78: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aee78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aee7c:
    // 0x7aee7c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7aee7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aee80:
    // 0x7aee80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7aee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7aee84:
    // 0x7aee84: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7aee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7aee88:
    // 0x7aee88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7aee8c:
    if (ctx->pc == 0x7AEE8Cu) {
        ctx->pc = 0x7AEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE88u;
        // 0x7aee8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE90u;
        goto label_7aee90;
    }
    ctx->pc = 0x7AEE88u;
    {
        const bool branch_taken_0x7aee88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE88u;
        // 0x7aee8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aee88) {
            ctx->pc = 0x7AEE98u;
            goto label_7aee98;
        }
    }
    ctx->pc = 0x7AEE90u;
label_7aee90:
    // 0x7aee90: 0x40f809  jalr        $v0
label_7aee94:
    if (ctx->pc == 0x7AEE94u) {
        ctx->pc = 0x7AEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE90u;
        // 0x7aee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE98u;
        goto label_7aee98;
    }
    ctx->pc = 0x7AEE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AEE98u);
        ctx->pc = 0x7AEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE90u;
        // 0x7aee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE90u, 0x7AEE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEE98u;
label_7aee98:
    // 0x7aee98: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aee98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aee9c:
    // 0x7aee9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7aee9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7aeea0:
    // 0x7aeea0: 0x8f8658d8  lw          $a2, 0x58D8($gp)
    ctx->pc = 0x7aeea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aeea4:
    // 0x7aeea4: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x7aeea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aeea8:
    // 0x7aeea8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aeea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7aeeac:
    // 0x7aeeac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aeeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aeeb0:
    // 0x7aeeb0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x7aeeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7aeeb4:
    // 0x7aeeb4: 0xc0f809  jalr        $a2
label_7aeeb8:
    if (ctx->pc == 0x7AEEB8u) {
        ctx->pc = 0x7AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEEB4u;
        // 0x7aeeb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEEBCu;
        goto label_7aeebc;
    }
    ctx->pc = 0x7AEEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7AEEBCu);
        ctx->pc = 0x7AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEEB4u;
        // 0x7aeeb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEEB4u, 0x7AEEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEEBCu;
label_7aeebc:
    // 0x7aeebc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7aeebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7aeec0:
    // 0x7aeec0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7aeec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7aeec4:
    // 0x7aeec4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7aeec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7aeec8:
    // 0x7aeec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aeec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aeecc:
    // 0x7aeecc: 0x3e00008  jr          $ra
label_7aeed0:
    if (ctx->pc == 0x7AEED0u) {
        ctx->pc = 0x7AEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEECCu;
        // 0x7aeed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEED4u;
        goto label_fallthrough_0x7aeecc;
    }
    ctx->pc = 0x7AEECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEECCu;
        // 0x7aeed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7aeecc:
    ctx->pc = 0x7AEED4u;
}
