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

// Function: sub_007E1A38
// Address: 0x7e1a38 - 0x7e1a90
void sub_007E1A38_0x7e1a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1A38_0x7e1a38");
#endif

    switch (ctx->pc) {
        case 0x7e1a38u: goto label_7e1a38;
        case 0x7e1a3cu: goto label_7e1a3c;
        case 0x7e1a40u: goto label_7e1a40;
        case 0x7e1a44u: goto label_7e1a44;
        case 0x7e1a48u: goto label_7e1a48;
        case 0x7e1a4cu: goto label_7e1a4c;
        case 0x7e1a50u: goto label_7e1a50;
        case 0x7e1a54u: goto label_7e1a54;
        case 0x7e1a58u: goto label_7e1a58;
        case 0x7e1a5cu: goto label_7e1a5c;
        case 0x7e1a60u: goto label_7e1a60;
        case 0x7e1a64u: goto label_7e1a64;
        case 0x7e1a68u: goto label_7e1a68;
        case 0x7e1a6cu: goto label_7e1a6c;
        case 0x7e1a70u: goto label_7e1a70;
        case 0x7e1a74u: goto label_7e1a74;
        case 0x7e1a78u: goto label_7e1a78;
        case 0x7e1a7cu: goto label_7e1a7c;
        case 0x7e1a80u: goto label_7e1a80;
        case 0x7e1a84u: goto label_7e1a84;
        case 0x7e1a88u: goto label_7e1a88;
        case 0x7e1a8cu: goto label_7e1a8c;
        default: break;
    }

    ctx->pc = 0x7e1a38u;

label_7e1a38:
    // 0x7e1a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e1a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7e1a3c:
    // 0x7e1a3c: 0x8f831f30  lw          $v1, 0x1F30($gp)
    ctx->pc = 0x7e1a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7984)));
label_7e1a40:
    // 0x7e1a40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e1a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7e1a44:
    // 0x7e1a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e1a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7e1a48:
    // 0x7e1a48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e1a4c:
    // 0x7e1a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e1a50:
    // 0x7e1a50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e1a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e1a54:
    // 0x7e1a54: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7e1a58:
    if (ctx->pc == 0x7E1A58u) {
        ctx->pc = 0x7E1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A54u;
        // 0x7e1a58: 0x8f821f2c  lw          $v0, 0x1F2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1A5Cu;
        goto label_7e1a5c;
    }
    ctx->pc = 0x7E1A54u;
    {
        const bool branch_taken_0x7e1a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A54u;
        // 0x7e1a58: 0x8f821f2c  lw          $v0, 0x1F2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1a54) {
            ctx->pc = 0x7E1A64u;
            goto label_7e1a64;
        }
    }
    ctx->pc = 0x7E1A5Cu;
label_7e1a5c:
    // 0x7e1a5c: 0x60f809  jalr        $v1
label_7e1a60:
    if (ctx->pc == 0x7E1A60u) {
        ctx->pc = 0x7E1A64u;
        goto label_7e1a64;
    }
    ctx->pc = 0x7E1A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E1A64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1A5Cu, 0x7E1A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E1A64u;
label_7e1a64:
    // 0x7e1a64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e1a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e1a68:
    // 0x7e1a68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e1a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e1a6c:
    // 0x7e1a6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1a70:
    // 0x7e1a70: 0xc1f1cd0  jal         func_7C7340
label_7e1a74:
    if (ctx->pc == 0x7E1A74u) {
        ctx->pc = 0x7E1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A70u;
        // 0x7e1a74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1A78u;
        goto label_7e1a78;
    }
    ctx->pc = 0x7E1A70u;
    SET_GPR_U32(ctx, 31, 0x7E1A78u);
    ctx->pc = 0x7E1A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1A70u;
    // 0x7e1a74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7E1A70u, 0x7E1A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1A78u;
label_7e1a78:
    // 0x7e1a78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e1a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e1a7c:
    // 0x7e1a7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e1a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e1a80:
    // 0x7e1a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e1a84:
    // 0x7e1a84: 0x3e00008  jr          $ra
label_7e1a88:
    if (ctx->pc == 0x7E1A88u) {
        ctx->pc = 0x7E1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A84u;
        // 0x7e1a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1A8Cu;
        goto label_7e1a8c;
    }
    ctx->pc = 0x7E1A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A84u;
        // 0x7e1a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1A8Cu;
label_7e1a8c:
    // 0x7e1a8c: 0x0  nop
    ctx->pc = 0x7e1a8cu;
    // NOP
}
