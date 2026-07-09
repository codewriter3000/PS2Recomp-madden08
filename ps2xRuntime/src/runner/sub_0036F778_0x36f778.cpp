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

// Function: sub_0036F778
// Address: 0x36f778 - 0x36f7f8
void sub_0036F778_0x36f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F778_0x36f778");
#endif

    switch (ctx->pc) {
        case 0x36f7a4u: goto label_36f7a4;
        case 0x36f7b8u: goto label_36f7b8;
        default: break;
    }

    ctx->pc = 0x36f778u;

    // 0x36f778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f77c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f780: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f784: 0x2442b878  addiu       $v0, $v0, -0x4788
    ctx->pc = 0x36f784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948984));
    // 0x36f788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f78c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f798: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f79c: 0xc0ddc10  jal         func_377040
    ctx->pc = 0x36F79Cu;
    SET_GPR_U32(ctx, 31, 0x36F7A4u);
    ctx->pc = 0x36F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F79Cu;
    // 0x36f7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377040u, 0x36F79Cu, 0x36F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F7A4u;
label_36f7a4:
    // 0x36f7a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36f7a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36F7A8u;
    {
        const bool branch_taken_0x36f7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7A8u;
        // 0x36f7ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f7a8) {
            ctx->pc = 0x36F7BCu;
            goto label_36f7bc;
        }
    }
    ctx->pc = 0x36F7B0u;
    // 0x36f7b0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36F7B0u;
    SET_GPR_U32(ctx, 31, 0x36F7B8u);
    ctx->pc = 0x36F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F7B0u;
    // 0x36f7b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F7B0u, 0x36F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F7B8u;
label_36f7b8:
    // 0x36f7b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f7bc:
    // 0x36f7bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7C4u;
        // 0x36f7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7CCu;
    // 0x36f7cc: 0x0  nop
    ctx->pc = 0x36f7ccu;
    // NOP
    // 0x36f7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7D0u;
        // 0x36f7d4: 0x9082000b  lbu         $v0, 0xB($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7D8u;
    // 0x36f7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7D8u;
        // 0x36f7dc: 0x9082000a  lbu         $v0, 0xA($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7E0u;
    // 0x36f7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7E0u;
        // 0x36f7e4: 0x90820009  lbu         $v0, 0x9($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7E8u;
    // 0x36f7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7E8u;
        // 0x36f7ec: 0x90820008  lbu         $v0, 0x8($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7F0u;
    // 0x36f7f0: 0x3e00008  jr          $ra
    ctx->pc = 0x36F7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F7F0u;
        // 0x36f7f4: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F7F8u;
}
