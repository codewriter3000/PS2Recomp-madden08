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

// Function: FUN_003c0788
// Address: 0x3c0788 - 0x3c0800
void FUN_003c0788_0x3c0788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0788_0x3c0788");
#endif

    switch (ctx->pc) {
        case 0x3c0788u: goto label_3c0788;
        case 0x3c078cu: goto label_3c078c;
        case 0x3c0790u: goto label_3c0790;
        case 0x3c0794u: goto label_3c0794;
        case 0x3c0798u: goto label_3c0798;
        case 0x3c079cu: goto label_3c079c;
        case 0x3c07a0u: goto label_3c07a0;
        case 0x3c07a4u: goto label_3c07a4;
        case 0x3c07a8u: goto label_3c07a8;
        case 0x3c07acu: goto label_3c07ac;
        case 0x3c07b0u: goto label_3c07b0;
        case 0x3c07b4u: goto label_3c07b4;
        case 0x3c07b8u: goto label_3c07b8;
        case 0x3c07bcu: goto label_3c07bc;
        case 0x3c07c0u: goto label_3c07c0;
        case 0x3c07c4u: goto label_3c07c4;
        case 0x3c07c8u: goto label_3c07c8;
        case 0x3c07ccu: goto label_3c07cc;
        case 0x3c07d0u: goto label_3c07d0;
        case 0x3c07d4u: goto label_3c07d4;
        case 0x3c07d8u: goto label_3c07d8;
        case 0x3c07dcu: goto label_3c07dc;
        case 0x3c07e0u: goto label_3c07e0;
        case 0x3c07e4u: goto label_3c07e4;
        case 0x3c07e8u: goto label_3c07e8;
        case 0x3c07ecu: goto label_3c07ec;
        case 0x3c07f0u: goto label_3c07f0;
        case 0x3c07f4u: goto label_3c07f4;
        case 0x3c07f8u: goto label_3c07f8;
        case 0x3c07fcu: goto label_3c07fc;
        default: break;
    }

    ctx->pc = 0x3c0788u;

label_3c0788:
    // 0x3c0788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c078c:
    // 0x3c078c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3c078cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3c0790:
    // 0x3c0790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0794:
    // 0x3c0794: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c0794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c0798:
    // 0x3c0798: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c079c:
    // 0x3c079c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c079cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c07a0:
    // 0x3c07a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c07a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c07a4:
    // 0x3c07a4: 0x246321a0  addiu       $v1, $v1, 0x21A0
    ctx->pc = 0x3c07a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8608));
label_3c07a8:
    // 0x3c07a8: 0x24422198  addiu       $v0, $v0, 0x2198
    ctx->pc = 0x3c07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8600));
label_3c07ac:
    // 0x3c07ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c07acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c07b0:
    // 0x3c07b0: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x3c07b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_3c07b4:
    // 0x3c07b4: 0xc0f02a6  jal         func_3C0A98
label_3c07b8:
    if (ctx->pc == 0x3C07B8u) {
        ctx->pc = 0x3C07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07B4u;
        // 0x3c07b8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C07BCu;
        goto label_3c07bc;
    }
    ctx->pc = 0x3C07B4u;
    SET_GPR_U32(ctx, 31, 0x3C07BCu);
    ctx->pc = 0x3C07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C07B4u;
    // 0x3c07b8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3C07B4u, 0x3C07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C07BCu;
label_3c07bc:
    // 0x3c07bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c07bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c07c0:
    // 0x3c07c0: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x3c07c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c07c4:
    // 0x3c07c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c07c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c07c8:
    // 0x3c07c8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3c07c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3c07cc:
    // 0x3c07cc: 0x8c670064  lw          $a3, 0x64($v1)
    ctx->pc = 0x3c07ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3c07d0:
    // 0x3c07d0: 0xe0f809  jalr        $a3
label_3c07d4:
    if (ctx->pc == 0x3C07D4u) {
        ctx->pc = 0x3C07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07D0u;
        // 0x3c07d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C07D8u;
        goto label_3c07d8;
    }
    ctx->pc = 0x3C07D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3C07D8u);
        ctx->pc = 0x3C07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07D0u;
        // 0x3c07d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C07D0u, 0x3C07D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C07D8u;
label_3c07d8:
    // 0x3c07d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c07d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c07dc:
    // 0x3c07dc: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c07e0:
    // 0x3c07e0: 0xc115d5a  jal         func_457568
label_3c07e4:
    if (ctx->pc == 0x3C07E4u) {
        ctx->pc = 0x3C07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07E0u;
        // 0x3c07e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C07E8u;
        goto label_3c07e8;
    }
    ctx->pc = 0x3C07E0u;
    SET_GPR_U32(ctx, 31, 0x3C07E8u);
    ctx->pc = 0x3C07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C07E0u;
    // 0x3c07e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C07E0u, 0x3C07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C07E8u;
label_3c07e8:
    // 0x3c07e8: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c07e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c07ec:
    // 0x3c07ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c07ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c07f0:
    // 0x3c07f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c07f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c07f4:
    // 0x3c07f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c07f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c07f8:
    // 0x3c07f8: 0x3e00008  jr          $ra
label_3c07fc:
    if (ctx->pc == 0x3C07FCu) {
        ctx->pc = 0x3C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07F8u;
        // 0x3c07fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0800u;
        goto label_fallthrough_0x3c07f8;
    }
    ctx->pc = 0x3C07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C07F8u;
        // 0x3c07fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C07F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c07f8:
    ctx->pc = 0x3C0800u;
}
