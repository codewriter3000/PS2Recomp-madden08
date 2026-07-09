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

// Function: FUN_00460a28
// Address: 0x460a28 - 0x460a9c
void FUN_00460a28_0x460a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460a28_0x460a28");
#endif

    switch (ctx->pc) {
        case 0x460a5cu: goto label_460a5c;
        case 0x460a68u: goto label_460a68;
        case 0x460a74u: goto label_460a74;
        case 0x460a88u: goto label_460a88;
        default: break;
    }

    ctx->pc = 0x460a28u;

    // 0x460a28: 0x27bdf940  addiu       $sp, $sp, -0x6C0
    ctx->pc = 0x460a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965568));
    // 0x460a2c: 0x7fb006b0  sq          $s0, 0x6B0($sp)
    ctx->pc = 0x460a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 16));
    // 0x460a30: 0x7fb106a0  sq          $s1, 0x6A0($sp)
    ctx->pc = 0x460a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 17));
    // 0x460a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x460a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x460a38: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x460a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
    // 0x460a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x460a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x460a40: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x460A40u;
    {
        const bool branch_taken_0x460a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A40u;
        // 0x460a44: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a40) {
            ctx->pc = 0x460A7Cu;
            goto label_460a7c;
        }
    }
    ctx->pc = 0x460A48u;
    // 0x460a48: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x460a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x460a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x460A4Cu;
    {
        const bool branch_taken_0x460a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A4Cu;
        // 0x460a50: 0x27a404f8  addiu       $a0, $sp, 0x4F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a4c) {
            ctx->pc = 0x460A88u;
            goto label_460a88;
        }
    }
    ctx->pc = 0x460A54u;
    // 0x460a54: 0xc117104  jal         func_45C410
    ctx->pc = 0x460A54u;
    SET_GPR_U32(ctx, 31, 0x460A5Cu);
    ctx->pc = 0x460A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A54u;
    // 0x460a58: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x460A54u, 0x460A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A5Cu;
label_460a5c:
    // 0x460a5c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x460a60: 0xc10077c  jal         func_401DF0
    ctx->pc = 0x460A60u;
    SET_GPR_U32(ctx, 31, 0x460A68u);
    ctx->pc = 0x460A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A60u;
    // 0x460a64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x401DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x401DF0u, 0x460A60u, 0x460A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A68u;
label_460a68:
    // 0x460a68: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x460a6c: 0xc100252  jal         func_400948
    ctx->pc = 0x460A6Cu;
    SET_GPR_U32(ctx, 31, 0x460A74u);
    ctx->pc = 0x460A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A6Cu;
    // 0x460a70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A6Cu, 0x460A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A74u;
label_460a74:
    // 0x460a74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x460A74u;
    {
        const bool branch_taken_0x460a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x460A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A74u;
        // 0x460a78: 0x7bb006b0  lq          $s0, 0x6B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460a74) {
            ctx->pc = 0x460A8Cu;
            goto label_460a8c;
        }
    }
    ctx->pc = 0x460A7Cu;
label_460a7c:
    // 0x460a7c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x460a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x460a80: 0xc100252  jal         func_400948
    ctx->pc = 0x460A80u;
    SET_GPR_U32(ctx, 31, 0x460A88u);
    ctx->pc = 0x460A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460A80u;
    // 0x460a84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400948u, 0x460A80u, 0x460A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460A88u;
label_460a88:
    // 0x460a88: 0x7bb006b0  lq          $s0, 0x6B0($sp)
    ctx->pc = 0x460a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
label_460a8c:
    // 0x460a8c: 0x7bb106a0  lq          $s1, 0x6A0($sp)
    ctx->pc = 0x460a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
    // 0x460a90: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x460a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x460a94: 0x3e00008  jr          $ra
    ctx->pc = 0x460A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460A94u;
        // 0x460a98: 0x27bd06c0  addiu       $sp, $sp, 0x6C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460A9Cu;
}
