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

// Function: sub_0083D6F8
// Address: 0x83d6f8 - 0x83d7b0
void sub_0083D6F8_0x83d6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D6F8_0x83d6f8");
#endif

    switch (ctx->pc) {
        case 0x83d720u: goto label_83d720;
        case 0x83d748u: goto label_83d748;
        default: break;
    }

    ctx->pc = 0x83d6f8u;

    // 0x83d6f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83d6fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83d700: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83D700u;
    {
        const bool branch_taken_0x83d700 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D700u;
        // 0x83d704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d700) {
            ctx->pc = 0x83D728u;
            goto label_83d728;
        }
    }
    ctx->pc = 0x83D708u;
    // 0x83d708: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x83d708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x83d70c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x83d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x83d710: 0x248445e8  addiu       $a0, $a0, 0x45E8
    ctx->pc = 0x83d710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17896));
    // 0x83d714: 0x24a54818  addiu       $a1, $a1, 0x4818
    ctx->pc = 0x83d714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18456));
    // 0x83d718: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x83D718u;
    SET_GPR_U32(ctx, 31, 0x83D720u);
    ctx->pc = 0x83D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D718u;
    // 0x83d71c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x83D718u, 0x83D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D720u;
label_83d720:
    // 0x83d720: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x83D720u;
    {
        const bool branch_taken_0x83d720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D720u;
        // 0x83d724: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d720) {
            ctx->pc = 0x83D750u;
            goto label_83d750;
        }
    }
    ctx->pc = 0x83D728u;
label_83d728:
    // 0x83d728: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x83d728u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x83d72c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83d72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d730: 0x261045e8  addiu       $s0, $s0, 0x45E8
    ctx->pc = 0x83d730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17896));
    // 0x83d734: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x83d734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x83d738: 0x24c62540  addiu       $a2, $a2, 0x2540
    ctx->pc = 0x83d738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9536));
    // 0x83d73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83d73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d740: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x83D740u;
    SET_GPR_U32(ctx, 31, 0x83D748u);
    ctx->pc = 0x83D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D740u;
    // 0x83d744: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x83D740u, 0x83D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D748u;
label_83d748:
    // 0x83d748: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x83d748u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x83d74c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d750:
    // 0x83d750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d754: 0x3e00008  jr          $ra
    ctx->pc = 0x83D754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D754u;
        // 0x83d758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D75Cu;
    // 0x83d75c: 0x0  nop
    ctx->pc = 0x83d75cu;
    // NOP
    // 0x83d760: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83d760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83d764: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x83d764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83d768: 0x3e00008  jr          $ra
    ctx->pc = 0x83D768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D768u;
        // 0x83d76c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D770u;
    // 0x83d770: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x83d770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83d774: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83d774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83d778: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83D778u;
    {
        const bool branch_taken_0x83d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83d778) {
            ctx->pc = 0x83D7A4u;
            goto label_83d7a4;
        }
    }
    ctx->pc = 0x83D780u;
    // 0x83d780: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x83d780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x83d784: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83D784u;
    {
        const bool branch_taken_0x83d784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83d784) {
            ctx->pc = 0x83D7A4u;
            goto label_83d7a4;
        }
    }
    ctx->pc = 0x83D78Cu;
    // 0x83d78c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x83d78cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83d790: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x83d790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83d794: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83D794u;
    {
        const bool branch_taken_0x83d794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D794u;
        // 0x83d798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d794) {
            ctx->pc = 0x83D7A4u;
            goto label_83d7a4;
        }
    }
    ctx->pc = 0x83D79Cu;
    // 0x83d79c: 0x3e00008  jr          $ra
    ctx->pc = 0x83D79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D79Cu;
        // 0x83d7a0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D7A4u;
label_83d7a4:
    // 0x83d7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x83D7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D7A4u;
        // 0x83d7a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D7ACu;
    // 0x83d7ac: 0x0  nop
    ctx->pc = 0x83d7acu;
    // NOP
}
