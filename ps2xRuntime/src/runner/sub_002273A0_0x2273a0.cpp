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

// Function: sub_002273A0
// Address: 0x2273a0 - 0x227410
void sub_002273A0_0x2273a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002273A0_0x2273a0");
#endif

    switch (ctx->pc) {
        case 0x2273dcu: goto label_2273dc;
        case 0x2273f0u: goto label_2273f0;
        default: break;
    }

    ctx->pc = 0x2273a0u;

    // 0x2273a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2273a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2273a4: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x2273a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2273a8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2273a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2273ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2273acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273b0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2273b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2273b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2273b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273b8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2273b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2273bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2273bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2273c0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2273c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2273c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2273c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273c8: 0xa4440034  sh          $a0, 0x34($v0)
    ctx->pc = 0x2273c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x2273cc: 0x24a552b0  addiu       $a1, $a1, 0x52B0
    ctx->pc = 0x2273ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21168));
    // 0x2273d0: 0x24460030  addiu       $a2, $v0, 0x30
    ctx->pc = 0x2273d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2273d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2273D4u;
    SET_GPR_U32(ctx, 31, 0x2273DCu);
    ctx->pc = 0x2273D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2273D4u;
    // 0x2273d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2273D4u, 0x2273DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2273DCu;
label_2273dc:
    // 0x2273dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2273dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2273e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2273e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2273E8u;
    SET_GPR_U32(ctx, 31, 0x2273F0u);
    ctx->pc = 0x2273ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2273E8u;
    // 0x2273ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2273E8u, 0x2273F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2273F0u;
label_2273f0:
    // 0x2273f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2273f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2273f4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2273f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2273f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2273f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2273fc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2273fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x227400: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x227400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227404: 0x3e00008  jr          $ra
    ctx->pc = 0x227404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227404u;
        // 0x227408: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22740Cu;
    // 0x22740c: 0x0  nop
    ctx->pc = 0x22740cu;
    // NOP
}
