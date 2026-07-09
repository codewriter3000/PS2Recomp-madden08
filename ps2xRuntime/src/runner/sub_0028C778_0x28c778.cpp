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

// Function: sub_0028C778
// Address: 0x28c778 - 0x28c7e0
void sub_0028C778_0x28c778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C778_0x28c778");
#endif

    switch (ctx->pc) {
        case 0x28c7b8u: goto label_28c7b8;
        case 0x28c7c0u: goto label_28c7c0;
        default: break;
    }

    ctx->pc = 0x28c778u;

    // 0x28c778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c77c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x28c77cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x28c780: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28c784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28c784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28c78c: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28C78Cu;
    {
        const bool branch_taken_0x28c78c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C78Cu;
        // 0x28c790: 0x8f90f820  lw          $s0, -0x7E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c78c) {
            ctx->pc = 0x28C7C0u;
            goto label_28c7c0;
        }
    }
    ctx->pc = 0x28C794u;
    // 0x28c794: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28c794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c798: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28c798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28c79c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28c7a0: 0x8c645b10  lw          $a0, 0x5B10($v1)
    ctx->pc = 0x28c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885B10u));
    // 0x28c7a4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x28c7a4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28c7a8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28C7A8u;
    {
        const bool branch_taken_0x28c7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7A8u;
        // 0x28c7ac: 0xaf90f820  sw          $s0, -0x7E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c7a8) {
            ctx->pc = 0x28C7C0u;
            goto label_28c7c0;
        }
    }
    ctx->pc = 0x28C7B0u;
    // 0x28c7b0: 0xc0a2d94  jal         func_28B650
    ctx->pc = 0x28C7B0u;
    SET_GPR_U32(ctx, 31, 0x28C7B8u);
    ctx->pc = 0x28B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B650u, 0x28C7B0u, 0x28C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C7B8u;
label_28c7b8:
    // 0x28c7b8: 0xc0a2d7e  jal         func_28B5F8
    ctx->pc = 0x28C7B8u;
    SET_GPR_U32(ctx, 31, 0x28C7C0u);
    ctx->pc = 0x28C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C7B8u;
    // 0x28c7bc: 0x8f84f810  lw          $a0, -0x7F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B5F8u, 0x28C7B8u, 0x28C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C7C0u;
label_28c7c0:
    // 0x28c7c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c7c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28c7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28c7c8: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x28c7c8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x28c7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c7d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28c7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x28C7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7D4u;
        // 0x28c7d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C7DCu;
    // 0x28c7dc: 0x0  nop
    ctx->pc = 0x28c7dcu;
    // NOP
}
