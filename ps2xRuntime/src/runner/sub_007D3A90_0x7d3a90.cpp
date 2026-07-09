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

// Function: sub_007D3A90
// Address: 0x7d3a90 - 0x7d3b18
void sub_007D3A90_0x7d3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3A90_0x7d3a90");
#endif

    switch (ctx->pc) {
        case 0x7d3abcu: goto label_7d3abc;
        case 0x7d3ad0u: goto label_7d3ad0;
        case 0x7d3ad8u: goto label_7d3ad8;
        case 0x7d3ae0u: goto label_7d3ae0;
        case 0x7d3af8u: goto label_7d3af8;
        default: break;
    }

    ctx->pc = 0x7d3a90u;

    // 0x7d3a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d3a94: 0x93821e0b  lbu         $v0, 0x1E0B($gp)
    ctx->pc = 0x7d3a94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7691)));
    // 0x7d3a98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d3a9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d3a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d3aa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d3aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3aa4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D3AA4u;
    {
        const bool branch_taken_0x7d3aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3AA4u;
        // 0x7d3aa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3aa4) {
            ctx->pc = 0x7D3AE8u;
            goto label_7d3ae8;
        }
    }
    ctx->pc = 0x7D3AACu;
    // 0x7d3aac: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7d3ab0: 0x245096c0  addiu       $s0, $v0, -0x6940
    ctx->pc = 0x7d3ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x7d3ab4: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D3AB4u;
    SET_GPR_U32(ctx, 31, 0x7D3ABCu);
    ctx->pc = 0x7D3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3AB4u;
    // 0x7d3ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D3AB4u, 0x7D3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3ABCu;
label_7d3abc:
    // 0x7d3abc: 0x8f8459c4  lw          $a0, 0x59C4($gp)
    ctx->pc = 0x7d3abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22980)));
    // 0x7d3ac0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3AC0u;
    {
        const bool branch_taken_0x7d3ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3ac0) {
            ctx->pc = 0x7D3AD0u;
            goto label_7d3ad0;
        }
    }
    ctx->pc = 0x7D3AC8u;
    // 0x7d3ac8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D3AC8u;
    SET_GPR_U32(ctx, 31, 0x7D3AD0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D3AC8u, 0x7D3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3AD0u;
label_7d3ad0:
    // 0x7d3ad0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D3AD0u;
    SET_GPR_U32(ctx, 31, 0x7D3AD8u);
    ctx->pc = 0x7D3AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3AD0u;
    // 0x7d3ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D3AD0u, 0x7D3AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3AD8u;
label_7d3ad8:
    // 0x7d3ad8: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7D3AD8u;
    SET_GPR_U32(ctx, 31, 0x7D3AE0u);
    ctx->pc = 0x7D3ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3AD8u;
    // 0x7d3adc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7D3AD8u, 0x7D3AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3AE0u;
label_7d3ae0:
    // 0x7d3ae0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3AE0u;
    {
        const bool branch_taken_0x7d3ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3AE0u;
        // 0x7d3ae4: 0xa3801e0b  sb          $zero, 0x1E0B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7691), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3ae0) {
            ctx->pc = 0x7D3AF0u;
            goto label_7d3af0;
        }
    }
    ctx->pc = 0x7D3AE8u;
label_7d3ae8:
    // 0x7d3ae8: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x7d3ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    // 0x7d3aec: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x7d3aecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_7d3af0:
    // 0x7d3af0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D3AF0u;
    SET_GPR_U32(ctx, 31, 0x7D3AF8u);
    ctx->pc = 0x7D3AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3AF0u;
    // 0x7d3af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D3AF0u, 0x7D3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3AF8u;
label_7d3af8:
    // 0x7d3af8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d3af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3afc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d3afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d3b00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d3b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d3b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d3b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3b08: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3B08u;
        // 0x7d3b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3B10u;
    // 0x7d3b10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7d3b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d3b14: 0x0  nop
    ctx->pc = 0x7d3b14u;
    // NOP
}
