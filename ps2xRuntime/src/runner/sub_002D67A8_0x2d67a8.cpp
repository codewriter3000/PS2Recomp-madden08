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

// Function: sub_002D67A8
// Address: 0x2d67a8 - 0x2d6828
void sub_002D67A8_0x2d67a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D67A8_0x2d67a8");
#endif

    switch (ctx->pc) {
        case 0x2d67a8u: goto label_2d67a8;
        case 0x2d67acu: goto label_2d67ac;
        case 0x2d67b0u: goto label_2d67b0;
        case 0x2d67b4u: goto label_2d67b4;
        case 0x2d67b8u: goto label_2d67b8;
        case 0x2d67bcu: goto label_2d67bc;
        case 0x2d67c0u: goto label_2d67c0;
        case 0x2d67c4u: goto label_2d67c4;
        case 0x2d67c8u: goto label_2d67c8;
        case 0x2d67ccu: goto label_2d67cc;
        case 0x2d67d0u: goto label_2d67d0;
        case 0x2d67d4u: goto label_2d67d4;
        case 0x2d67d8u: goto label_2d67d8;
        case 0x2d67dcu: goto label_2d67dc;
        case 0x2d67e0u: goto label_2d67e0;
        case 0x2d67e4u: goto label_2d67e4;
        case 0x2d67e8u: goto label_2d67e8;
        case 0x2d67ecu: goto label_2d67ec;
        case 0x2d67f0u: goto label_2d67f0;
        case 0x2d67f4u: goto label_2d67f4;
        case 0x2d67f8u: goto label_2d67f8;
        case 0x2d67fcu: goto label_2d67fc;
        case 0x2d6800u: goto label_2d6800;
        case 0x2d6804u: goto label_2d6804;
        case 0x2d6808u: goto label_2d6808;
        case 0x2d680cu: goto label_2d680c;
        case 0x2d6810u: goto label_2d6810;
        case 0x2d6814u: goto label_2d6814;
        case 0x2d6818u: goto label_2d6818;
        case 0x2d681cu: goto label_2d681c;
        case 0x2d6820u: goto label_2d6820;
        case 0x2d6824u: goto label_2d6824;
        default: break;
    }

    ctx->pc = 0x2d67a8u;

label_2d67a8:
    // 0x2d67a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d67ac:
    // 0x2d67ac: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d67acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2d67b0:
    // 0x2d67b0: 0x8c43162c  lw          $v1, 0x162C($v0)
    ctx->pc = 0x2d67b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5676)));
label_2d67b4:
    // 0x2d67b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d67b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2d67b8:
    // 0x2d67b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2d67bc:
    // 0x2d67bc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_2d67c0:
    if (ctx->pc == 0x2D67C0u) {
        ctx->pc = 0x2D67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67BCu;
        // 0x2d67c0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D67C4u;
        goto label_2d67c4;
    }
    ctx->pc = 0x2D67BCu;
    {
        const bool branch_taken_0x2d67bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67BCu;
        // 0x2d67c0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d67bc) {
            ctx->pc = 0x2D6810u;
            goto label_2d6810;
        }
    }
    ctx->pc = 0x2D67C4u;
label_2d67c4:
    // 0x2d67c4: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2d67c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2d67c8:
    // 0x2d67c8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d67c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2d67cc:
    // 0x2d67cc: 0x8e263124  lw          $a2, 0x3124($s1)
    ctx->pc = 0x2d67ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12580)));
label_2d67d0:
    // 0x2d67d0: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8
    ctx->pc = 0x2d67d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
label_2d67d4:
    // 0x2d67d4: 0xc1eb8be  jal         func_7AE2F8
label_2d67d8:
    if (ctx->pc == 0x2D67D8u) {
        ctx->pc = 0x2D67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67D4u;
        // 0x2d67d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D67DCu;
        goto label_2d67dc;
    }
    ctx->pc = 0x2D67D4u;
    SET_GPR_U32(ctx, 31, 0x2D67DCu);
    ctx->pc = 0x2D67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D67D4u;
    // 0x2d67d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2D67D4u, 0x2D67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D67DCu;
label_2d67dc:
    // 0x2d67dc: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2d67dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2d67e0:
    // 0x2d67e0: 0x26103058  addiu       $s0, $s0, 0x3058
    ctx->pc = 0x2d67e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
label_2d67e4:
    // 0x2d67e4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2d67e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2d67e8:
    // 0x2d67e8: 0x40f809  jalr        $v0
label_2d67ec:
    if (ctx->pc == 0x2D67ECu) {
        ctx->pc = 0x2D67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67E8u;
        // 0x2d67ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D67F0u;
        goto label_2d67f0;
    }
    ctx->pc = 0x2D67E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D67F0u);
        ctx->pc = 0x2D67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67E8u;
        // 0x2d67ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D67E8u, 0x2D67F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D67F0u;
label_2d67f0:
    // 0x2d67f0: 0x8e233124  lw          $v1, 0x3124($s1)
    ctx->pc = 0x2d67f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12580)));
label_2d67f4:
    // 0x2d67f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d67f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d67f8:
    // 0x2d67f8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x2d67f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2d67fc:
    // 0x2d67fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2d67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d6800:
    // 0x2d6800: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2d6800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2d6804:
    // 0x2d6804: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2d6804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2d6808:
    // 0x2d6808: 0xc0f809  jalr        $a2
label_2d680c:
    if (ctx->pc == 0x2D680Cu) {
        ctx->pc = 0x2D680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6808u;
        // 0x2d680c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6810u;
        goto label_2d6810;
    }
    ctx->pc = 0x2D6808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x2D6810u);
        ctx->pc = 0x2D680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6808u;
        // 0x2d680c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6808u, 0x2D6810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6810u;
label_2d6810:
    // 0x2d6810: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d6810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d6814:
    // 0x2d6814: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d6814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d6818:
    // 0x2d6818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d6818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d681c:
    // 0x2d681c: 0x3e00008  jr          $ra
label_2d6820:
    if (ctx->pc == 0x2D6820u) {
        ctx->pc = 0x2D6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D681Cu;
        // 0x2d6820: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6824u;
        goto label_2d6824;
    }
    ctx->pc = 0x2D681Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D681Cu;
        // 0x2d6820: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D681Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6824u;
label_2d6824:
    // 0x2d6824: 0x0  nop
    ctx->pc = 0x2d6824u;
    // NOP
}
