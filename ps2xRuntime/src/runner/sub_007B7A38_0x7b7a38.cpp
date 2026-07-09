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

// Function: sub_007B7A38
// Address: 0x7b7a38 - 0x7b7ad8
void sub_007B7A38_0x7b7a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7A38_0x7b7a38");
#endif

    switch (ctx->pc) {
        case 0x7b7a9cu: goto label_7b7a9c;
        case 0x7b7aacu: goto label_7b7aac;
        case 0x7b7abcu: goto label_7b7abc;
        case 0x7b7ac4u: goto label_7b7ac4;
        default: break;
    }

    ctx->pc = 0x7b7a38u;

    // 0x7b7a38: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7b7a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7a3c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b7a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b7a40: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b7a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7a44: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b7a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b7a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b7a4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7b7a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b7a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7a54: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7b7a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b7a58: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7b7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7b7a5c: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x7b7a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x7b7a60: 0x10640014  beq         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B7A60u;
    {
        const bool branch_taken_0x7b7a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7B7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7A60u;
        // 0x7b7a64: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7a60) {
            ctx->pc = 0x7B7AB4u;
            goto label_7b7ab4;
        }
    }
    ctx->pc = 0x7B7A68u;
    // 0x7b7a68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B7A68u;
    {
        const bool branch_taken_0x7b7a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7A68u;
        // 0x7b7a6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7a68) {
            ctx->pc = 0x7B7A80u;
            goto label_7b7a80;
        }
    }
    ctx->pc = 0x7B7A70u;
    // 0x7b7a70: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B7A70u;
    {
        const bool branch_taken_0x7b7a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b7a70) {
            ctx->pc = 0x7B7AA4u;
            goto label_7b7aa4;
        }
    }
    ctx->pc = 0x7B7A78u;
    // 0x7b7a78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7B7A78u;
    {
        const bool branch_taken_0x7b7a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b7a78) {
            ctx->pc = 0x7B7ABCu;
            goto label_7b7abc;
        }
    }
    ctx->pc = 0x7B7A80u;
label_7b7a80:
    // 0x7b7a80: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7b7a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b7a84: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7A84u;
    {
        const bool branch_taken_0x7b7a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7A84u;
        // 0x7b7a88: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7a84) {
            ctx->pc = 0x7B7A94u;
            goto label_7b7a94;
        }
    }
    ctx->pc = 0x7B7A8Cu;
    // 0x7b7a8c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B7A8Cu;
    {
        const bool branch_taken_0x7b7a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b7a8c) {
            ctx->pc = 0x7B7ABCu;
            goto label_7b7abc;
        }
    }
    ctx->pc = 0x7B7A94u;
label_7b7a94:
    // 0x7b7a94: 0xc1ee6a0  jal         func_7B9A80
    ctx->pc = 0x7B7A94u;
    SET_GPR_U32(ctx, 31, 0x7B7A9Cu);
    ctx->pc = 0x7B7A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7A94u;
    // 0x7b7a98: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9A80u, 0x7B7A94u, 0x7B7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7A9Cu;
label_7b7a9c:
    // 0x7b7a9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B7A9Cu;
    {
        const bool branch_taken_0x7b7a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b7a9c) {
            ctx->pc = 0x7B7ABCu;
            goto label_7b7abc;
        }
    }
    ctx->pc = 0x7B7AA4u;
label_7b7aa4:
    // 0x7b7aa4: 0xc1ee4e2  jal         func_7B9388
    ctx->pc = 0x7B7AA4u;
    SET_GPR_U32(ctx, 31, 0x7B7AACu);
    ctx->pc = 0x7B7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7AA4u;
    // 0x7b7aa8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9388u, 0x7B7AA4u, 0x7B7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7AACu;
label_7b7aac:
    // 0x7b7aac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7AACu;
    {
        const bool branch_taken_0x7b7aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b7aac) {
            ctx->pc = 0x7B7ABCu;
            goto label_7b7abc;
        }
    }
    ctx->pc = 0x7B7AB4u;
label_7b7ab4:
    // 0x7b7ab4: 0xc1ee9b8  jal         func_7BA6E0
    ctx->pc = 0x7B7AB4u;
    SET_GPR_U32(ctx, 31, 0x7B7ABCu);
    ctx->pc = 0x7B7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7AB4u;
    // 0x7b7ab8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA6E0u, 0x7B7AB4u, 0x7B7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7ABCu;
label_7b7abc:
    // 0x7b7abc: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7ABCu;
    SET_GPR_U32(ctx, 31, 0x7B7AC4u);
    ctx->pc = 0x7B7AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7ABCu;
    // 0x7b7ac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7ABCu, 0x7B7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7AC4u;
label_7b7ac4:
    // 0x7b7ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7ac8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b7ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7ACCu;
        // 0x7b7ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7AD4u;
    // 0x7b7ad4: 0x0  nop
    ctx->pc = 0x7b7ad4u;
    // NOP
}
