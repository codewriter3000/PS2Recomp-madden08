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

// Function: sub_007092B8
// Address: 0x7092b8 - 0x709310
void sub_007092B8_0x7092b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007092B8_0x7092b8");
#endif

    switch (ctx->pc) {
        case 0x7092d0u: goto label_7092d0;
        case 0x7092d8u: goto label_7092d8;
        case 0x7092ecu: goto label_7092ec;
        case 0x7092fcu: goto label_7092fc;
        default: break;
    }

    ctx->pc = 0x7092b8u;

    // 0x7092b8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7092b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7092bc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7092bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7092c0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7092c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7092c4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x7092c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x7092c8: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x7092C8u;
    SET_GPR_U32(ctx, 31, 0x7092D0u);
    ctx->pc = 0x7092CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7092C8u;
    // 0x7092cc: 0x8f84ca60  lw          $a0, -0x35A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x7092C8u, 0x7092D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7092D0u;
label_7092d0:
    // 0x7092d0: 0xc1f29e4  jal         func_7CA790
    ctx->pc = 0x7092D0u;
    SET_GPR_U32(ctx, 31, 0x7092D8u);
    ctx->pc = 0x7092D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7092D0u;
    // 0x7092d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA790u, 0x7092D0u, 0x7092D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7092D8u;
label_7092d8:
    // 0x7092d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7092d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7092dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7092DCu;
    {
        const bool branch_taken_0x7092dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7092E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7092DCu;
        // 0x7092e0: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7092dc) {
            ctx->pc = 0x7092F4u;
            goto label_7092f4;
        }
    }
    ctx->pc = 0x7092E4u;
    // 0x7092e4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x7092E4u;
    SET_GPR_U32(ctx, 31, 0x7092ECu);
    ctx->pc = 0x7092E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7092E4u;
    // 0x7092e8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x7092E4u, 0x7092ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7092ECu;
label_7092ec:
    // 0x7092ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7092ECu;
    {
        const bool branch_taken_0x7092ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7092F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7092ECu;
        // 0x7092f0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7092ec) {
            ctx->pc = 0x709300u;
            goto label_709300;
        }
    }
    ctx->pc = 0x7092F4u;
label_7092f4:
    // 0x7092f4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x7092F4u;
    SET_GPR_U32(ctx, 31, 0x7092FCu);
    ctx->pc = 0x7092F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7092F4u;
    // 0x7092f8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x7092F4u, 0x7092FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7092FCu;
label_7092fc:
    // 0x7092fc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7092fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_709300:
    // 0x709300: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x709300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x709304: 0x3e00008  jr          $ra
    ctx->pc = 0x709304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709304u;
        // 0x709308: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70930Cu;
    // 0x70930c: 0x0  nop
    ctx->pc = 0x70930cu;
    // NOP
}
