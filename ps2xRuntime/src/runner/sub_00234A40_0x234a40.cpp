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

// Function: sub_00234A40
// Address: 0x234a40 - 0x234aa8
void sub_00234A40_0x234a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234A40_0x234a40");
#endif

    switch (ctx->pc) {
        case 0x234a6cu: goto label_234a6c;
        case 0x234a74u: goto label_234a74;
        case 0x234a7cu: goto label_234a7c;
        case 0x234a8cu: goto label_234a8c;
        default: break;
    }

    ctx->pc = 0x234a40u;

    // 0x234a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x234a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x234a44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x234a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x234a48: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x234a48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234a4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x234a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x234a50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x234a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x234a54: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x234a54u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x234a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234a5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x234a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a60: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x234a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a64: 0xc08d31e  jal         func_234C78
    ctx->pc = 0x234A64u;
    SET_GPR_U32(ctx, 31, 0x234A6Cu);
    ctx->pc = 0x234A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A64u;
    // 0x234a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C78u, 0x234A64u, 0x234A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A6Cu;
label_234a6c:
    // 0x234a6c: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x234A6Cu;
    SET_GPR_U32(ctx, 31, 0x234A74u);
    ctx->pc = 0x234A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A6Cu;
    // 0x234a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x234A6Cu, 0x234A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A74u;
label_234a74:
    // 0x234a74: 0xc08d340  jal         func_234D00
    ctx->pc = 0x234A74u;
    SET_GPR_U32(ctx, 31, 0x234A7Cu);
    ctx->pc = 0x234A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A74u;
    // 0x234a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x234A74u, 0x234A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A7Cu;
label_234a7c:
    // 0x234a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a84: 0xc08d16e  jal         func_2345B8
    ctx->pc = 0x234A84u;
    SET_GPR_U32(ctx, 31, 0x234A8Cu);
    ctx->pc = 0x234A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A84u;
    // 0x234a88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2345B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2345B8u, 0x234A84u, 0x234A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A8Cu;
label_234a8c:
    // 0x234a8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x234a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234a90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x234a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234a94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x234a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x234A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A9Cu;
        // 0x234aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234AA4u;
    // 0x234aa4: 0x0  nop
    ctx->pc = 0x234aa4u;
    // NOP
}
