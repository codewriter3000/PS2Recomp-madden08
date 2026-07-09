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

// Function: sub_005A0108
// Address: 0x5a0108 - 0x5a0170
void sub_005A0108_0x5a0108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0108_0x5a0108");
#endif

    switch (ctx->pc) {
        case 0x5a012cu: goto label_5a012c;
        case 0x5a0140u: goto label_5a0140;
        case 0x5a0154u: goto label_5a0154;
        default: break;
    }

    ctx->pc = 0x5a0108u;

    // 0x5a0108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a0108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a010c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a010cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a0110: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a0110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a0114: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5a0114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a0118: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a0118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a011c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a011cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a0120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a0124: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A0124u;
    SET_GPR_U32(ctx, 31, 0x5A012Cu);
    ctx->pc = 0x5A0128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0124u;
    // 0x5a0128: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A0124u, 0x5A012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A012Cu;
label_5a012c:
    // 0x5a012c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A012Cu;
    {
        const bool branch_taken_0x5a012c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A012Cu;
        // 0x5a0130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a012c) {
            ctx->pc = 0x5A0148u;
            goto label_5a0148;
        }
    }
    ctx->pc = 0x5A0134u;
    // 0x5a0134: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a0134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0138: 0xc167e6a  jal         func_59F9A8
    ctx->pc = 0x5A0138u;
    SET_GPR_U32(ctx, 31, 0x5A0140u);
    ctx->pc = 0x5A013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0138u;
    // 0x5a013c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59F9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59F9A8u, 0x5A0138u, 0x5A0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0140u;
label_5a0140:
    // 0x5a0140: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0140u;
    {
        const bool branch_taken_0x5a0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0140u;
        // 0x5a0144: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0140) {
            ctx->pc = 0x5A0158u;
            goto label_5a0158;
        }
    }
    ctx->pc = 0x5A0148u;
label_5a0148:
    // 0x5a0148: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a0148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a014c: 0xc167ec4  jal         func_59FB10
    ctx->pc = 0x5A014Cu;
    SET_GPR_U32(ctx, 31, 0x5A0154u);
    ctx->pc = 0x5A0150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A014Cu;
    // 0x5a0150: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59FB10u, 0x5A014Cu, 0x5A0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0154u;
label_5a0154:
    // 0x5a0154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a0154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5a0158:
    // 0x5a0158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a0158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a015c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a015cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a0160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a0160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a0164: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0164u;
        // 0x5a0168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A016Cu;
    // 0x5a016c: 0x0  nop
    ctx->pc = 0x5a016cu;
    // NOP
}
