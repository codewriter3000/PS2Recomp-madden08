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

// Function: sub_002D4470
// Address: 0x2d4470 - 0x2d4540
void sub_002D4470_0x2d4470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4470_0x2d4470");
#endif

    switch (ctx->pc) {
        case 0x2d4494u: goto label_2d4494;
        case 0x2d44b4u: goto label_2d44b4;
        case 0x2d44d4u: goto label_2d44d4;
        case 0x2d44f4u: goto label_2d44f4;
        case 0x2d4514u: goto label_2d4514;
        default: break;
    }

    ctx->pc = 0x2d4470u;

    // 0x2d4470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d4470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d4474: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2d4474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2d4478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d4478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d447c: 0x24a5e050  addiu       $a1, $a1, -0x1FB0
    ctx->pc = 0x2d447cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959184));
    // 0x2d4480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d4480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d4484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d4484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d4488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d448c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D448Cu;
    SET_GPR_U32(ctx, 31, 0x2D4494u);
    ctx->pc = 0x2D4490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D448Cu;
    // 0x2d4490: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D448Cu, 0x2D4494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4494u;
label_2d4494:
    // 0x2d4494: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4494u;
    {
        const bool branch_taken_0x2d4494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4494u;
        // 0x2d4498: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4494) {
            ctx->pc = 0x2D44A8u;
            goto label_2d44a8;
        }
    }
    ctx->pc = 0x2D449Cu;
    // 0x2d449c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d449cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d44a0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D44A0u;
    {
        const bool branch_taken_0x2d44a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D44A0u;
        // 0x2d44a4: 0x8c517be8  lw          $s1, 0x7BE8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d44a0) {
            ctx->pc = 0x2D4524u;
            goto label_2d4524;
        }
    }
    ctx->pc = 0x2D44A8u;
label_2d44a8:
    // 0x2d44a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d44a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d44ac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D44ACu;
    SET_GPR_U32(ctx, 31, 0x2D44B4u);
    ctx->pc = 0x2D44B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D44ACu;
    // 0x2d44b0: 0x24a5e058  addiu       $a1, $a1, -0x1FA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D44ACu, 0x2D44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D44B4u;
label_2d44b4:
    // 0x2d44b4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D44B4u;
    {
        const bool branch_taken_0x2d44b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d44b4) {
            ctx->pc = 0x2D44B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D44B4u;
            // 0x2d44b8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D44C8u;
            goto label_2d44c8;
        }
    }
    ctx->pc = 0x2D44BCu;
    // 0x2d44bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d44c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2D44C0u;
    {
        const bool branch_taken_0x2d44c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D44C0u;
        // 0x2d44c4: 0x8c517bf0  lw          $s1, 0x7BF0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d44c0) {
            ctx->pc = 0x2D4524u;
            goto label_2d4524;
        }
    }
    ctx->pc = 0x2D44C8u;
label_2d44c8:
    // 0x2d44c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d44c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d44cc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D44CCu;
    SET_GPR_U32(ctx, 31, 0x2D44D4u);
    ctx->pc = 0x2D44D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D44CCu;
    // 0x2d44d0: 0x24a57940  addiu       $a1, $a1, 0x7940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D44CCu, 0x2D44D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D44D4u;
label_2d44d4:
    // 0x2d44d4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D44D4u;
    {
        const bool branch_taken_0x2d44d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d44d4) {
            ctx->pc = 0x2D44D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D44D4u;
            // 0x2d44d8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D44E8u;
            goto label_2d44e8;
        }
    }
    ctx->pc = 0x2D44DCu;
    // 0x2d44dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d44e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2D44E0u;
    {
        const bool branch_taken_0x2d44e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D44E0u;
        // 0x2d44e4: 0x8c517bf8  lw          $s1, 0x7BF8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d44e0) {
            ctx->pc = 0x2D4524u;
            goto label_2d4524;
        }
    }
    ctx->pc = 0x2D44E8u;
label_2d44e8:
    // 0x2d44e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d44e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d44ec: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D44ECu;
    SET_GPR_U32(ctx, 31, 0x2D44F4u);
    ctx->pc = 0x2D44F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D44ECu;
    // 0x2d44f0: 0x24a57950  addiu       $a1, $a1, 0x7950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D44ECu, 0x2D44F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D44F4u;
label_2d44f4:
    // 0x2d44f4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D44F4u;
    {
        const bool branch_taken_0x2d44f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d44f4) {
            ctx->pc = 0x2D44F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D44F4u;
            // 0x2d44f8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4508u;
            goto label_2d4508;
        }
    }
    ctx->pc = 0x2D44FCu;
    // 0x2d44fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d4500: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D4500u;
    {
        const bool branch_taken_0x2d4500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4500u;
        // 0x2d4504: 0x8c517c00  lw          $s1, 0x7C00($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4500) {
            ctx->pc = 0x2D4524u;
            goto label_2d4524;
        }
    }
    ctx->pc = 0x2D4508u;
label_2d4508:
    // 0x2d4508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d4508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d450c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D450Cu;
    SET_GPR_U32(ctx, 31, 0x2D4514u);
    ctx->pc = 0x2D4510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D450Cu;
    // 0x2d4510: 0x24a57960  addiu       $a1, $a1, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D450Cu, 0x2D4514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4514u;
label_2d4514:
    // 0x2d4514: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4514u;
    {
        const bool branch_taken_0x2d4514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4514u;
        // 0x2d4518: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4514) {
            ctx->pc = 0x2D4528u;
            goto label_2d4528;
        }
    }
    ctx->pc = 0x2D451Cu;
    // 0x2d451c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d451cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d4520: 0x8c517c08  lw          $s1, 0x7C08($v0)
    ctx->pc = 0x2d4520u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x177C08u));
label_2d4524:
    // 0x2d4524: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2d4524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d4528:
    // 0x2d4528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d4528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d452c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d452cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d4530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4534: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4534u;
        // 0x2d4538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D453Cu;
    // 0x2d453c: 0x0  nop
    ctx->pc = 0x2d453cu;
    // NOP
}
