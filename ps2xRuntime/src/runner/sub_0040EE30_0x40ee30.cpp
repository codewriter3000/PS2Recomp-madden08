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

// Function: sub_0040EE30
// Address: 0x40ee30 - 0x40eec8
void sub_0040EE30_0x40ee30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040EE30_0x40ee30");
#endif

    switch (ctx->pc) {
        case 0x40ee64u: goto label_40ee64;
        case 0x40ee7cu: goto label_40ee7c;
        case 0x40ee98u: goto label_40ee98;
        case 0x40eeb0u: goto label_40eeb0;
        default: break;
    }

    ctx->pc = 0x40ee30u;

    // 0x40ee30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40ee30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40ee34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x40ee34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40ee38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40ee38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40ee3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x40ee3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40ee40: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x40ee40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ee44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ee44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ee48: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x40EE48u;
    {
        const bool branch_taken_0x40ee48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EE48u;
        // 0x40ee4c: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ee48) {
            ctx->pc = 0x40EE84u;
            goto label_40ee84;
        }
    }
    ctx->pc = 0x40EE50u;
    // 0x40ee50: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ee54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x40ee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ee58: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x40ee58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40ee5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x40EE5Cu;
    SET_GPR_U32(ctx, 31, 0x40EE64u);
    ctx->pc = 0x40EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EE5Cu;
    // 0x40ee60: 0x24a51590  addiu       $a1, $a1, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x40EE5Cu, 0x40EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EE64u;
label_40ee64:
    // 0x40ee64: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ee68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ee6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x40ee6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ee70: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x40ee70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x40ee74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x40EE74u;
    SET_GPR_U32(ctx, 31, 0x40EE7Cu);
    ctx->pc = 0x40EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EE74u;
    // 0x40ee78: 0x24a501fe  addiu       $a1, $a1, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x40EE74u, 0x40EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EE7Cu;
label_40ee7c:
    // 0x40ee7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x40EE7Cu;
    {
        const bool branch_taken_0x40ee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EE7Cu;
        // 0x40ee80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ee7c) {
            ctx->pc = 0x40EEB4u;
            goto label_40eeb4;
        }
    }
    ctx->pc = 0x40EE84u;
label_40ee84:
    // 0x40ee84: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ee88: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x40ee88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ee8c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x40ee8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x40ee90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x40EE90u;
    SET_GPR_U32(ctx, 31, 0x40EE98u);
    ctx->pc = 0x40EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EE90u;
    // 0x40ee94: 0x24a51590  addiu       $a1, $a1, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x40EE90u, 0x40EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EE98u;
label_40ee98:
    // 0x40ee98: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ee9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40ee9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eea0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x40eea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eea4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x40eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x40eea8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x40EEA8u;
    SET_GPR_U32(ctx, 31, 0x40EEB0u);
    ctx->pc = 0x40EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EEA8u;
    // 0x40eeac: 0x24a501fe  addiu       $a1, $a1, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x40EEA8u, 0x40EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EEB0u;
label_40eeb0:
    // 0x40eeb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40eeb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_40eeb4:
    // 0x40eeb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x40eeb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40eeb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40eeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40eebc: 0x3e00008  jr          $ra
    ctx->pc = 0x40EEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EEBCu;
        // 0x40eec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EEC4u;
    // 0x40eec4: 0x0  nop
    ctx->pc = 0x40eec4u;
    // NOP
}
