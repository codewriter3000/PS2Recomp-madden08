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

// Function: sub_0025EC00
// Address: 0x25ec00 - 0x25eca8
void sub_0025EC00_0x25ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EC00_0x25ec00");
#endif

    switch (ctx->pc) {
        case 0x25ec3cu: goto label_25ec3c;
        case 0x25ec5cu: goto label_25ec5c;
        case 0x25ec7cu: goto label_25ec7c;
        case 0x25ec8cu: goto label_25ec8c;
        default: break;
    }

    ctx->pc = 0x25ec00u;

    // 0x25ec00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25ec04: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25ec04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ec08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25ec0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25ec0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25ec10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ec10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25ec14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25ec18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25ec18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec1c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25ec1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec20: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x25ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25ec24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25ec28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec2c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25ec30: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x25ec30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x25ec34: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x25EC34u;
    SET_GPR_U32(ctx, 31, 0x25EC3Cu);
    ctx->pc = 0x25EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC34u;
    // 0x25ec38: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x25EC34u, 0x25EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC3Cu;
label_25ec3c:
    // 0x25ec3c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ec40: 0x8f88eb40  lw          $t0, -0x14C0($gp)
    ctx->pc = 0x25ec40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25ec44: 0x24a57f98  addiu       $a1, $a1, 0x7F98
    ctx->pc = 0x25ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32664));
    // 0x25ec48: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x25ec48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec50: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x25ec50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25ec54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25EC54u;
    SET_GPR_U32(ctx, 31, 0x25EC5Cu);
    ctx->pc = 0x25EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC54u;
    // 0x25ec58: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25EC54u, 0x25EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC5Cu;
label_25ec5c:
    // 0x25ec5c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x25EC5Cu;
    {
        const bool branch_taken_0x25ec5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ec5c) {
            ctx->pc = 0x25EC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EC5Cu;
            // 0x25ec60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EC80u;
            goto label_25ec80;
        }
    }
    ctx->pc = 0x25EC64u;
    // 0x25ec64: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x25ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ec68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25ec68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec6c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x25ec6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x25ec70: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x25ec70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25ec74: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x25EC74u;
    SET_GPR_U32(ctx, 31, 0x25EC7Cu);
    ctx->pc = 0x25EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC74u;
    // 0x25ec78: 0x442018  mult        $a0, $v0, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x25EC74u, 0x25EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC7Cu;
label_25ec7c:
    // 0x25ec7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ec80:
    // 0x25ec80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25ec80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25EC84u;
    SET_GPR_U32(ctx, 31, 0x25EC8Cu);
    ctx->pc = 0x25EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC84u;
    // 0x25ec88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25EC84u, 0x25EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC8Cu;
label_25ec8c:
    // 0x25ec8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25ec8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25ec90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25ec90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ec94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25ec94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ec98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25ec98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ec9c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC9Cu;
        // 0x25eca0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ECA4u;
    // 0x25eca4: 0x0  nop
    ctx->pc = 0x25eca4u;
    // NOP
}
