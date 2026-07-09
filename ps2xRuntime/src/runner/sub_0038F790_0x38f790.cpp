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

// Function: sub_0038F790
// Address: 0x38f790 - 0x38f7e0
void sub_0038F790_0x38f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F790_0x38f790");
#endif

    switch (ctx->pc) {
        case 0x38f790u: goto label_38f790;
        case 0x38f794u: goto label_38f794;
        case 0x38f798u: goto label_38f798;
        case 0x38f79cu: goto label_38f79c;
        case 0x38f7a0u: goto label_38f7a0;
        case 0x38f7a4u: goto label_38f7a4;
        case 0x38f7a8u: goto label_38f7a8;
        case 0x38f7acu: goto label_38f7ac;
        case 0x38f7b0u: goto label_38f7b0;
        case 0x38f7b4u: goto label_38f7b4;
        case 0x38f7b8u: goto label_38f7b8;
        case 0x38f7bcu: goto label_38f7bc;
        case 0x38f7c0u: goto label_38f7c0;
        case 0x38f7c4u: goto label_38f7c4;
        case 0x38f7c8u: goto label_38f7c8;
        case 0x38f7ccu: goto label_38f7cc;
        case 0x38f7d0u: goto label_38f7d0;
        case 0x38f7d4u: goto label_38f7d4;
        case 0x38f7d8u: goto label_38f7d8;
        case 0x38f7dcu: goto label_38f7dc;
        default: break;
    }

    ctx->pc = 0x38f790u;

label_38f790:
    // 0x38f790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38f794:
    // 0x38f794: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38f794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38f798:
    // 0x38f798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f79c:
    // 0x38f79c: 0xc0e3f9e  jal         func_38FE78
label_38f7a0:
    if (ctx->pc == 0x38F7A0u) {
        ctx->pc = 0x38F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F79Cu;
        // 0x38f7a0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F7A4u;
        goto label_38f7a4;
    }
    ctx->pc = 0x38F79Cu;
    SET_GPR_U32(ctx, 31, 0x38F7A4u);
    ctx->pc = 0x38F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F79Cu;
    // 0x38f7a0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FE78u, 0x38F79Cu, 0x38F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F7A4u;
label_38f7a4:
    // 0x38f7a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38f7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f7a8:
    // 0x38f7a8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_38f7ac:
    if (ctx->pc == 0x38F7ACu) {
        ctx->pc = 0x38F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7A8u;
        // 0x38f7ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F7B0u;
        goto label_38f7b0;
    }
    ctx->pc = 0x38F7A8u;
    {
        const bool branch_taken_0x38f7a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7A8u;
        // 0x38f7ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f7a8) {
            ctx->pc = 0x38F7CCu;
            goto label_38f7cc;
        }
    }
    ctx->pc = 0x38F7B0u;
label_38f7b0:
    // 0x38f7b0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38f7b4:
    // 0x38f7b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38f7b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38f7b8:
    // 0x38f7b8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38f7bc:
    // 0x38f7bc: 0x40f809  jalr        $v0
label_38f7c0:
    if (ctx->pc == 0x38F7C0u) {
        ctx->pc = 0x38F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7BCu;
        // 0x38f7c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F7C4u;
        goto label_38f7c4;
    }
    ctx->pc = 0x38F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F7C4u);
        ctx->pc = 0x38F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7BCu;
        // 0x38f7c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F7BCu, 0x38F7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F7C4u;
label_38f7c4:
    // 0x38f7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38f7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f7c8:
    // 0x38f7c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38f7c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f7cc:
    // 0x38f7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f7d0:
    // 0x38f7d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38f7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f7d4:
    // 0x38f7d4: 0x3e00008  jr          $ra
label_38f7d8:
    if (ctx->pc == 0x38F7D8u) {
        ctx->pc = 0x38F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7D4u;
        // 0x38f7d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F7DCu;
        goto label_38f7dc;
    }
    ctx->pc = 0x38F7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F7D4u;
        // 0x38f7d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F7DCu;
label_38f7dc:
    // 0x38f7dc: 0x0  nop
    ctx->pc = 0x38f7dcu;
    // NOP
}
