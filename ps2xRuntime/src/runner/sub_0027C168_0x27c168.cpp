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

// Function: sub_0027C168
// Address: 0x27c168 - 0x27c1d8
void sub_0027C168_0x27c168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C168_0x27c168");
#endif

    switch (ctx->pc) {
        case 0x27c1c0u: goto label_27c1c0;
        default: break;
    }

    ctx->pc = 0x27c168u;

    // 0x27c168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27c168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27c16c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27C16Cu;
    {
        const bool branch_taken_0x27c16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C16Cu;
        // 0x27c170: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c16c) {
            ctx->pc = 0x27C188u;
            goto label_27c188;
        }
    }
    ctx->pc = 0x27C174u;
    // 0x27c174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c178: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27C178u;
    {
        const bool branch_taken_0x27c178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C178u;
        // 0x27c17c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c178) {
            ctx->pc = 0x27C1C8u;
            goto label_27c1c8;
        }
    }
    ctx->pc = 0x27C180u;
    // 0x27c180: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x27C180u;
    {
        const bool branch_taken_0x27c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c180) {
            ctx->pc = 0x27C1CCu;
            goto label_27c1cc;
        }
    }
    ctx->pc = 0x27C188u;
label_27c188:
    // 0x27c188: 0x8f82f188  lw          $v0, -0xE78($gp)
    ctx->pc = 0x27c188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963592)));
    // 0x27c18c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27C18Cu;
    {
        const bool branch_taken_0x27c18c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C18Cu;
        // 0x27c190: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c18c) {
            ctx->pc = 0x27C1A0u;
            goto label_27c1a0;
        }
    }
    ctx->pc = 0x27C194u;
    // 0x27c194: 0xaf85f188  sw          $a1, -0xE78($gp)
    ctx->pc = 0x27c194u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963592), GPR_U32(ctx, 5));
    // 0x27c198: 0xaf80f18c  sw          $zero, -0xE74($gp)
    ctx->pc = 0x27c198u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963596), GPR_U32(ctx, 0));
    // 0x27c19c: 0x8f82f188  lw          $v0, -0xE78($gp)
    ctx->pc = 0x27c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963592)));
label_27c1a0:
    // 0x27c1a0: 0x8c64136c  lw          $a0, 0x136C($v1)
    ctx->pc = 0x27c1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4972)));
    // 0x27c1a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c1a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27c1ac: 0x24a5fb58  addiu       $a1, $a1, -0x4A8
    ctx->pc = 0x27c1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966104));
    // 0x27c1b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c1b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x27c1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27c1b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C1B8u;
    SET_GPR_U32(ctx, 31, 0x27C1C0u);
    ctx->pc = 0x27C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C1B8u;
    // 0x27c1bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C1B8u, 0x27C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C1C0u;
label_27c1c0:
    // 0x27c1c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27C1C0u;
    {
        const bool branch_taken_0x27c1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C1C0u;
        // 0x27c1c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c1c0) {
            ctx->pc = 0x27C1CCu;
            goto label_27c1cc;
        }
    }
    ctx->pc = 0x27C1C8u;
label_27c1c8:
    // 0x27c1c8: 0xaf85f18c  sw          $a1, -0xE74($gp)
    ctx->pc = 0x27c1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963596), GPR_U32(ctx, 5));
label_27c1cc:
    // 0x27c1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x27C1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C1CCu;
        // 0x27c1d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C1D4u;
    // 0x27c1d4: 0x0  nop
    ctx->pc = 0x27c1d4u;
    // NOP
}
