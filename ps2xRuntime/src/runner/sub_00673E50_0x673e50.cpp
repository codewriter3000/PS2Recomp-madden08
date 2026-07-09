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

// Function: sub_00673E50
// Address: 0x673e50 - 0x673ee8
void sub_00673E50_0x673e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673E50_0x673e50");
#endif

    switch (ctx->pc) {
        case 0x673e74u: goto label_673e74;
        case 0x673e88u: goto label_673e88;
        case 0x673ec0u: goto label_673ec0;
        case 0x673ed0u: goto label_673ed0;
        default: break;
    }

    ctx->pc = 0x673e50u;

label_673e50:
    // 0x673e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x673e54: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673e58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x673e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x673e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673e64: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x673e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x673e68: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x673e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x673e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673E6Cu;
    SET_GPR_U32(ctx, 31, 0x673E74u);
    ctx->pc = 0x673E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673E6Cu;
    // 0x673e70: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673E6Cu, 0x673E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E74u;
label_673e74:
    // 0x673e74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673e78: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673E78u;
    {
        const bool branch_taken_0x673e78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E78u;
        // 0x673e7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673e78) {
            ctx->pc = 0x673E8Cu;
            goto label_673e8c;
        }
    }
    ctx->pc = 0x673E80u;
    // 0x673e80: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x673E80u;
    SET_GPR_U32(ctx, 31, 0x673E88u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x673E80u, 0x673E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673E88u;
label_673e88:
    // 0x673e88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673e8c:
    // 0x673e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673e90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673e94: 0x3e00008  jr          $ra
    ctx->pc = 0x673E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673E94u;
        // 0x673e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673E9Cu;
    // 0x673e9c: 0x0  nop
    ctx->pc = 0x673e9cu;
    // NOP
    // 0x673ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x673EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673EA0u;
        // 0x673ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673EA8u;
    // 0x673ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x673EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673EA8u;
        // 0x673eac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673EB0u;
    // 0x673eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673eb8: 0xc19cf94  jal         func_673E50
    ctx->pc = 0x673EB8u;
    SET_GPR_U32(ctx, 31, 0x673EC0u);
    ctx->pc = 0x673E50u;
    goto label_673e50;
    ctx->pc = 0x673EC0u;
label_673ec0:
    // 0x673ec0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673EC0u;
    {
        const bool branch_taken_0x673ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673EC0u;
        // 0x673ec4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673ec0) {
            ctx->pc = 0x673ED4u;
            goto label_673ed4;
        }
    }
    ctx->pc = 0x673EC8u;
    // 0x673ec8: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x673EC8u;
    SET_GPR_U32(ctx, 31, 0x673ED0u);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x673EC8u, 0x673ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673ED0u;
label_673ed0:
    // 0x673ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_673ed4:
    // 0x673ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x673ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673ED4u;
        // 0x673ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673EDCu;
    // 0x673edc: 0x0  nop
    ctx->pc = 0x673edcu;
    // NOP
    // 0x673ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x673EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673EE0u;
        // 0x673ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673EE8u;
}
