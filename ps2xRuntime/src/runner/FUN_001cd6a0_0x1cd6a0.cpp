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

// Function: FUN_001cd6a0
// Address: 0x1cd6a0 - 0x1cd708
void FUN_001cd6a0_0x1cd6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cd6a0_0x1cd6a0");
#endif

    switch (ctx->pc) {
        case 0x1cd6a0u: goto label_1cd6a0;
        case 0x1cd6a4u: goto label_1cd6a4;
        case 0x1cd6a8u: goto label_1cd6a8;
        case 0x1cd6acu: goto label_1cd6ac;
        case 0x1cd6b0u: goto label_1cd6b0;
        case 0x1cd6b4u: goto label_1cd6b4;
        case 0x1cd6b8u: goto label_1cd6b8;
        case 0x1cd6bcu: goto label_1cd6bc;
        case 0x1cd6c0u: goto label_1cd6c0;
        case 0x1cd6c4u: goto label_1cd6c4;
        case 0x1cd6c8u: goto label_1cd6c8;
        case 0x1cd6ccu: goto label_1cd6cc;
        case 0x1cd6d0u: goto label_1cd6d0;
        case 0x1cd6d4u: goto label_1cd6d4;
        case 0x1cd6d8u: goto label_1cd6d8;
        case 0x1cd6dcu: goto label_1cd6dc;
        case 0x1cd6e0u: goto label_1cd6e0;
        case 0x1cd6e4u: goto label_1cd6e4;
        case 0x1cd6e8u: goto label_1cd6e8;
        case 0x1cd6ecu: goto label_1cd6ec;
        case 0x1cd6f0u: goto label_1cd6f0;
        case 0x1cd6f4u: goto label_1cd6f4;
        case 0x1cd6f8u: goto label_1cd6f8;
        case 0x1cd6fcu: goto label_1cd6fc;
        case 0x1cd700u: goto label_1cd700;
        case 0x1cd704u: goto label_1cd704;
        default: break;
    }

    ctx->pc = 0x1cd6a0u;

label_1cd6a0:
    // 0x1cd6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cd6a4:
    // 0x1cd6a4: 0x8f83d7cc  lw          $v1, -0x2834($gp)
    ctx->pc = 0x1cd6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
label_1cd6a8:
    // 0x1cd6a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cd6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1cd6ac:
    // 0x1cd6ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cd6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd6b0:
    // 0x1cd6b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1cd6b4:
    // 0x1cd6b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cd6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cd6b8:
    // 0x1cd6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cd6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1cd6bc:
    // 0x1cd6bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1cd6c0:
    if (ctx->pc == 0x1CD6C0u) {
        ctx->pc = 0x1CD6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6BCu;
        // 0x1cd6c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6C4u;
        goto label_1cd6c4;
    }
    ctx->pc = 0x1CD6BCu;
    {
        const bool branch_taken_0x1cd6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6BCu;
        // 0x1cd6c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd6bc) {
            ctx->pc = 0x1CD6CCu;
            goto label_1cd6cc;
        }
    }
    ctx->pc = 0x1CD6C4u;
label_1cd6c4:
    // 0x1cd6c4: 0x60f809  jalr        $v1
label_1cd6c8:
    if (ctx->pc == 0x1CD6C8u) {
        ctx->pc = 0x1CD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6C4u;
        // 0x1cd6c8: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6CCu;
        goto label_1cd6cc;
    }
    ctx->pc = 0x1CD6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1CD6CCu);
        ctx->pc = 0x1CD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6C4u;
        // 0x1cd6c8: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD6C4u, 0x1CD6CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD6CCu;
label_1cd6cc:
    // 0x1cd6cc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_1cd6d0:
    if (ctx->pc == 0x1CD6D0u) {
        ctx->pc = 0x1CD6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6CCu;
        // 0x1cd6d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6D4u;
        goto label_1cd6d4;
    }
    ctx->pc = 0x1CD6CCu;
    {
        const bool branch_taken_0x1cd6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6cc) {
            ctx->pc = 0x1CD6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD6CCu;
            // 0x1cd6d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD6F8u;
            goto label_1cd6f8;
        }
    }
    ctx->pc = 0x1CD6D4u;
label_1cd6d4:
    // 0x1cd6d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd6d8:
    // 0x1cd6d8: 0xc072640  jal         func_1C9900
label_1cd6dc:
    if (ctx->pc == 0x1CD6DCu) {
        ctx->pc = 0x1CD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6D8u;
        // 0x1cd6dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6E0u;
        goto label_1cd6e0;
    }
    ctx->pc = 0x1CD6D8u;
    SET_GPR_U32(ctx, 31, 0x1CD6E0u);
    ctx->pc = 0x1CD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6D8u;
    // 0x1cd6dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9900u, 0x1CD6D8u, 0x1CD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6E0u;
label_1cd6e0:
    // 0x1cd6e0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1cd6e4:
    if (ctx->pc == 0x1CD6E4u) {
        ctx->pc = 0x1CD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6E0u;
        // 0x1cd6e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6E8u;
        goto label_1cd6e8;
    }
    ctx->pc = 0x1CD6E0u;
    {
        const bool branch_taken_0x1cd6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6e0) {
            ctx->pc = 0x1CD6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD6E0u;
            // 0x1cd6e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD6F8u;
            goto label_1cd6f8;
        }
    }
    ctx->pc = 0x1CD6E8u;
label_1cd6e8:
    // 0x1cd6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd6ec:
    // 0x1cd6ec: 0xc074f6e  jal         func_1D3DB8
label_1cd6f0:
    if (ctx->pc == 0x1CD6F0u) {
        ctx->pc = 0x1CD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6ECu;
        // 0x1cd6f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6F4u;
        goto label_1cd6f4;
    }
    ctx->pc = 0x1CD6ECu;
    SET_GPR_U32(ctx, 31, 0x1CD6F4u);
    ctx->pc = 0x1CD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6ECu;
    // 0x1cd6f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1CD6ECu, 0x1CD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6F4u;
label_1cd6f4:
    // 0x1cd6f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cd6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd6f8:
    // 0x1cd6f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cd6fc:
    // 0x1cd6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cd6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cd700:
    // 0x1cd700: 0x3e00008  jr          $ra
label_1cd704:
    if (ctx->pc == 0x1CD704u) {
        ctx->pc = 0x1CD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD700u;
        // 0x1cd704: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD708u;
        goto label_fallthrough_0x1cd700;
    }
    ctx->pc = 0x1CD700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD700u;
        // 0x1cd704: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd700:
    ctx->pc = 0x1CD708u;
}
