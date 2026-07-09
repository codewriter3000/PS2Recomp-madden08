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

// Function: FUN_004bf760
// Address: 0x4bf760 - 0x4bf810
void FUN_004bf760_0x4bf760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf760_0x4bf760");
#endif

    switch (ctx->pc) {
        case 0x4bf7b8u: goto label_4bf7b8;
        case 0x4bf7d4u: goto label_4bf7d4;
        default: break;
    }

    ctx->pc = 0x4bf760u;

    // 0x4bf760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bf760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bf764: 0x2ca20007  sltiu       $v0, $a1, 0x7
    ctx->pc = 0x4bf764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4bf768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bf768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bf76c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bf76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bf770: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4bf770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf774: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bf774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bf778: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bf778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf77c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bf77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bf780: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4bf780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf784: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4BF784u;
    {
        const bool branch_taken_0x4bf784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF784u;
        // 0x4bf788: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf784) {
            ctx->pc = 0x4BF7F4u;
            goto label_4bf7f4;
        }
    }
    ctx->pc = 0x4BF78Cu;
    // 0x4bf78c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4bf78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4bf790: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4bf790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4bf794: 0x24420820  addiu       $v0, $v0, 0x820
    ctx->pc = 0x4bf794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2080));
    // 0x4bf798: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4bf798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4bf79c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4bf79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bf7a0: 0x800008  jr          $a0
    ctx->pc = 0x4BF7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BF7A8u: goto label_4bf7a8;
            case 0x4BF7F4u: goto label_4bf7f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF7A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BF7A8u;
label_4bf7a8:
    // 0x4bf7a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bf7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf7ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bf7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf7b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BF7B0u;
    SET_GPR_U32(ctx, 31, 0x4BF7B8u);
    ctx->pc = 0x4BF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF7B0u;
    // 0x4bf7b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BF7B0u, 0x4BF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF7B8u;
label_4bf7b8:
    // 0x4bf7b8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x4bf7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4bf7bc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bf7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bf7c0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4bf7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bf7c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bf7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf7c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bf7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf7cc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4BF7CCu;
    SET_GPR_U32(ctx, 31, 0x4BF7D4u);
    ctx->pc = 0x4BF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF7CCu;
    // 0x4bf7d0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4BF7CCu, 0x4BF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF7D4u;
label_4bf7d4:
    // 0x4bf7d4: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4bf7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bf7d8: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x4bf7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4bf7dc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4bf7dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bf7e0: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BF7E0u;
    {
        const bool branch_taken_0x4bf7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF7E0u;
        // 0x4bf7e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf7e0) {
            ctx->pc = 0x4BF7F8u;
            goto label_4bf7f8;
        }
    }
    ctx->pc = 0x4BF7E8u;
    // 0x4bf7e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bf7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bf7ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4bf7ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bf7f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4bf7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4bf7f4:
    // 0x4bf7f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4bf7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4bf7f8:
    // 0x4bf7f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bf7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bf7fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bf7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bf800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bf804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf808: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF808u;
        // 0x4bf80c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF810u;
}
