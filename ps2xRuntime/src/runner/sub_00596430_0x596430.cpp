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

// Function: sub_00596430
// Address: 0x596430 - 0x5964b8
void sub_00596430_0x596430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596430_0x596430");
#endif

    switch (ctx->pc) {
        case 0x59644cu: goto label_59644c;
        case 0x59645cu: goto label_59645c;
        case 0x596470u: goto label_596470;
        case 0x59647cu: goto label_59647c;
        case 0x596490u: goto label_596490;
        case 0x59649cu: goto label_59649c;
        default: break;
    }

    ctx->pc = 0x596430u;

    // 0x596430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x596430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x596434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x596434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x596438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x596438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59643c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x596440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596444: 0xc1658d6  jal         func_596358
    ctx->pc = 0x596444u;
    SET_GPR_U32(ctx, 31, 0x59644Cu);
    ctx->pc = 0x596358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596358u, 0x596444u, 0x59644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59644Cu;
label_59644c:
    // 0x59644c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x59644cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x596450: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x596450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596454: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x596454u;
    SET_GPR_U32(ctx, 31, 0x59645Cu);
    ctx->pc = 0x596458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596454u;
    // 0x596458: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x596454u, 0x59645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59645Cu;
label_59645c:
    // 0x59645c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59645cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596460: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x596460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596464: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x596464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x596468: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x596468u;
    SET_GPR_U32(ctx, 31, 0x596470u);
    ctx->pc = 0x59646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596468u;
    // 0x59646c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x596468u, 0x596470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596470u;
label_596470:
    // 0x596470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x596470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596474: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x596474u;
    SET_GPR_U32(ctx, 31, 0x59647Cu);
    ctx->pc = 0x596478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596474u;
    // 0x596478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x596474u, 0x59647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59647Cu;
label_59647c:
    // 0x59647c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x59647cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x596480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596484: 0x24a54f48  addiu       $a1, $a1, 0x4F48
    ctx->pc = 0x596484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20296));
    // 0x596488: 0xc204e0c  jal         func_813830
    ctx->pc = 0x596488u;
    SET_GPR_U32(ctx, 31, 0x596490u);
    ctx->pc = 0x59648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596488u;
    // 0x59648c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x596488u, 0x596490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596490u;
label_596490:
    // 0x596490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x596490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596494: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x596494u;
    SET_GPR_U32(ctx, 31, 0x59649Cu);
    ctx->pc = 0x596498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596494u;
    // 0x596498: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x596494u, 0x59649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59649Cu;
label_59649c:
    // 0x59649c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5964a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5964a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5964a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5964a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5964a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5964a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5964ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5964ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5964B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5964ACu;
        // 0x5964b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5964ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5964B4u;
    // 0x5964b4: 0x0  nop
    ctx->pc = 0x5964b4u;
    // NOP
}
