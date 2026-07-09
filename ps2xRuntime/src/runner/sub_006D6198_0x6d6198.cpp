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

// Function: sub_006D6198
// Address: 0x6d6198 - 0x6d6240
void sub_006D6198_0x6d6198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6198_0x6d6198");
#endif

    switch (ctx->pc) {
        case 0x6d61b0u: goto label_6d61b0;
        case 0x6d61d0u: goto label_6d61d0;
        case 0x6d61ecu: goto label_6d61ec;
        case 0x6d61f8u: goto label_6d61f8;
        case 0x6d6210u: goto label_6d6210;
        case 0x6d6218u: goto label_6d6218;
        case 0x6d6220u: goto label_6d6220;
        case 0x6d6228u: goto label_6d6228;
        case 0x6d6230u: goto label_6d6230;
        default: break;
    }

    ctx->pc = 0x6d6198u;

    // 0x6d6198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d619c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d619cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d61a0: 0x908429b0  lbu         $a0, 0x29B0($a0)
    ctx->pc = 0x6d61a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9129B0u));
    // 0x6d61a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d61a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d61a8: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x6D61A8u;
    SET_GPR_U32(ctx, 31, 0x6D61B0u);
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x6D61A8u, 0x6D61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D61B0u;
label_6d61b0:
    // 0x6d61b0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6d61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6d61b4: 0x9383c17e  lbu         $v1, -0x3E82($gp)
    ctx->pc = 0x6d61b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d61b8: 0xa782c178  sh          $v0, -0x3E88($gp)
    ctx->pc = 0x6d61b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294951288), (uint16_t)GPR_U32(ctx, 2));
    // 0x6d61bc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D61BCu;
    {
        const bool branch_taken_0x6d61bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D61C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D61BCu;
        // 0x6d61c0: 0xa380c17d  sb          $zero, -0x3E83($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951293), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d61bc) {
            ctx->pc = 0x6D61D8u;
            goto label_6d61d8;
        }
    }
    ctx->pc = 0x6D61C4u;
    // 0x6d61c4: 0x2785c188  addiu       $a1, $gp, -0x3E78
    ctx->pc = 0x6d61c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951304));
    // 0x6d61c8: 0xc12e0a0  jal         func_4B8280
    ctx->pc = 0x6D61C8u;
    SET_GPR_U32(ctx, 31, 0x6D61D0u);
    ctx->pc = 0x6D61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D61C8u;
    // 0x6d61cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8280u, 0x6D61C8u, 0x6D61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D61D0u;
label_6d61d0:
    // 0x6d61d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D61D0u;
    {
        const bool branch_taken_0x6d61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d61d0) {
            ctx->pc = 0x6D61F0u;
            goto label_6d61f0;
        }
    }
    ctx->pc = 0x6D61D8u;
label_6d61d8:
    // 0x6d61d8: 0x8f85c15c  lw          $a1, -0x3EA4($gp)
    ctx->pc = 0x6d61d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951260)));
    // 0x6d61dc: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D61DCu;
    {
        const bool branch_taken_0x6d61dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d61dc) {
            ctx->pc = 0x6D61E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D61DCu;
            // 0x6d61e0: 0xaf80c15c  sw          $zero, -0x3EA4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294951260), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D61F0u;
            goto label_6d61f0;
        }
    }
    ctx->pc = 0x6D61E4u;
    // 0x6d61e4: 0xc16b062  jal         func_5AC188
    ctx->pc = 0x6D61E4u;
    SET_GPR_U32(ctx, 31, 0x6D61ECu);
    ctx->pc = 0x6D61E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D61E4u;
    // 0x6d61e8: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC188u, 0x6D61E4u, 0x6D61ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D61ECu;
label_6d61ec:
    // 0x6d61ec: 0xaf80c15c  sw          $zero, -0x3EA4($gp)
    ctx->pc = 0x6d61ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951260), GPR_U32(ctx, 0));
label_6d61f0:
    // 0x6d61f0: 0xc1695dc  jal         func_5A5770
    ctx->pc = 0x6D61F0u;
    SET_GPR_U32(ctx, 31, 0x6D61F8u);
    ctx->pc = 0x6D61F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D61F0u;
    // 0x6d61f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5770u, 0x6D61F0u, 0x6D61F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D61F8u;
label_6d61f8:
    // 0x6d61f8: 0x8f83c160  lw          $v1, -0x3EA0($gp)
    ctx->pc = 0x6d61f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951264)));
    // 0x6d61fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d6200: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6200u;
    {
        const bool branch_taken_0x6d6200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d6200) {
            ctx->pc = 0x6D6218u;
            goto label_6d6218;
        }
    }
    ctx->pc = 0x6D6208u;
    // 0x6d6208: 0xc1b5710  jal         func_6D5C40
    ctx->pc = 0x6D6208u;
    SET_GPR_U32(ctx, 31, 0x6D6210u);
    ctx->pc = 0x6D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5C40u, 0x6D6208u, 0x6D6210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6210u;
label_6d6210:
    // 0x6d6210: 0xc1b5750  jal         func_6D5D40
    ctx->pc = 0x6D6210u;
    SET_GPR_U32(ctx, 31, 0x6D6218u);
    ctx->pc = 0x6D5D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5D40u, 0x6D6210u, 0x6D6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6218u;
label_6d6218:
    // 0x6d6218: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6D6218u;
    SET_GPR_U32(ctx, 31, 0x6D6220u);
    ctx->pc = 0x6D621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6218u;
    // 0x6d621c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6D6218u, 0x6D6220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6220u;
label_6d6220:
    // 0x6d6220: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6D6220u;
    SET_GPR_U32(ctx, 31, 0x6D6228u);
    ctx->pc = 0x6D6224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6220u;
    // 0x6d6224: 0x8f84c174  lw          $a0, -0x3E8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6D6220u, 0x6D6228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6228u;
label_6d6228:
    // 0x6d6228: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x6D6228u;
    SET_GPR_U32(ctx, 31, 0x6D6230u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x6D6228u, 0x6D6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6230u;
label_6d6230:
    // 0x6d6230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6234: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6234u;
        // 0x6d6238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D623Cu;
    // 0x6d623c: 0x0  nop
    ctx->pc = 0x6d623cu;
    // NOP
}
