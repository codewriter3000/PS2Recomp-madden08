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

// Function: FUN_001e7b30
// Address: 0x1e7b30 - 0x1e7bb8
void FUN_001e7b30_0x1e7b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7b30_0x1e7b30");
#endif

    switch (ctx->pc) {
        case 0x1e7b78u: goto label_1e7b78;
        case 0x1e7b90u: goto label_1e7b90;
        case 0x1e7ba4u: goto label_1e7ba4;
        default: break;
    }

    ctx->pc = 0x1e7b30u;

    // 0x1e7b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7b34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7b38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e7b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e7b3c: 0x24a5bb20  addiu       $a1, $a1, -0x44E0
    ctx->pc = 0x1e7b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949664));
    // 0x1e7b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1e7b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1e7b4c: 0xac202e10  sw          $zero, 0x2E10($at)
    ctx->pc = 0x1e7b4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E10u, _value); } while (0);
    // 0x1e7b50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1e7b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1e7b54: 0x24c62e10  addiu       $a2, $a2, 0x2E10
    ctx->pc = 0x1e7b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11792));
    // 0x1e7b58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1e7b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1e7b5c: 0xac202e14  sw          $zero, 0x2E14($at)
    ctx->pc = 0x1e7b5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E14u, _value); } while (0);
    // 0x1e7b60: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1e7b60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1e7b64: 0x24e72e14  addiu       $a3, $a3, 0x2E14
    ctx->pc = 0x1e7b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11796));
    // 0x1e7b68: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x1e7b68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x1e7b6c: 0x25082e18  addiu       $t0, $t0, 0x2E18
    ctx->pc = 0x1e7b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11800));
    // 0x1e7b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7B70u;
    SET_GPR_U32(ctx, 31, 0x1E7B78u);
    ctx->pc = 0x1E7B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B70u;
    // 0x1e7b74: 0xaf8056a8  sw          $zero, 0x56A8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7B70u, 0x1E7B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B78u;
label_1e7b78:
    // 0x1e7b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b7c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7B7Cu;
    {
        const bool branch_taken_0x1e7b7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B7Cu;
        // 0x1e7b80: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7b7c) {
            ctx->pc = 0x1E7B98u;
            goto label_1e7b98;
        }
    }
    ctx->pc = 0x1E7B84u;
    // 0x1e7b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b88: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1E7B88u;
    SET_GPR_U32(ctx, 31, 0x1E7B90u);
    ctx->pc = 0x1E7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B88u;
    // 0x1e7b8c: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1E7B88u, 0x1E7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B90u;
label_1e7b90:
    // 0x1e7b90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7B90u;
    {
        const bool branch_taken_0x1e7b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B90u;
        // 0x1e7b94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7b90) {
            ctx->pc = 0x1E7BA4u;
            goto label_1e7ba4;
        }
    }
    ctx->pc = 0x1E7B98u;
label_1e7b98:
    // 0x1e7b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b9c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1E7B9Cu;
    SET_GPR_U32(ctx, 31, 0x1E7BA4u);
    ctx->pc = 0x1E7BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B9Cu;
    // 0x1e7ba0: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1E7B9Cu, 0x1E7BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7BA4u;
label_1e7ba4:
    // 0x1e7ba4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e7ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e7bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7BB0u;
        // 0x1e7bb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7BB8u;
}
