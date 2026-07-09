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

// Function: sub_003A7848
// Address: 0x3a7848 - 0x3a78b8
void sub_003A7848_0x3a7848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7848_0x3a7848");
#endif

    switch (ctx->pc) {
        case 0x3a7848u: goto label_3a7848;
        case 0x3a784cu: goto label_3a784c;
        case 0x3a7850u: goto label_3a7850;
        case 0x3a7854u: goto label_3a7854;
        case 0x3a7858u: goto label_3a7858;
        case 0x3a785cu: goto label_3a785c;
        case 0x3a7860u: goto label_3a7860;
        case 0x3a7864u: goto label_3a7864;
        case 0x3a7868u: goto label_3a7868;
        case 0x3a786cu: goto label_3a786c;
        case 0x3a7870u: goto label_3a7870;
        case 0x3a7874u: goto label_3a7874;
        case 0x3a7878u: goto label_3a7878;
        case 0x3a787cu: goto label_3a787c;
        case 0x3a7880u: goto label_3a7880;
        case 0x3a7884u: goto label_3a7884;
        case 0x3a7888u: goto label_3a7888;
        case 0x3a788cu: goto label_3a788c;
        case 0x3a7890u: goto label_3a7890;
        case 0x3a7894u: goto label_3a7894;
        case 0x3a7898u: goto label_3a7898;
        case 0x3a789cu: goto label_3a789c;
        case 0x3a78a0u: goto label_3a78a0;
        case 0x3a78a4u: goto label_3a78a4;
        case 0x3a78a8u: goto label_3a78a8;
        case 0x3a78acu: goto label_3a78ac;
        case 0x3a78b0u: goto label_3a78b0;
        case 0x3a78b4u: goto label_3a78b4;
        default: break;
    }

    ctx->pc = 0x3a7848u;

label_3a7848:
    // 0x3a7848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a7848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a784c:
    // 0x3a784c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a784cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7850:
    // 0x3a7850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a7850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a7854:
    // 0x3a7854: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3a7854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3a7858:
    // 0x3a7858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a785c:
    // 0x3a785c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a785cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7860:
    // 0x3a7860: 0x2442fc78  addiu       $v0, $v0, -0x388
    ctx->pc = 0x3a7860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966392));
label_3a7864:
    // 0x3a7864: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3a7864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3a7868:
    // 0x3a7868: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x3a7868u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_3a786c:
    // 0x3a786c: 0xc117194  jal         func_45C650
label_3a7870:
    if (ctx->pc == 0x3A7870u) {
        ctx->pc = 0x3A7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A786Cu;
        // 0x3a7870: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7874u;
        goto label_3a7874;
    }
    ctx->pc = 0x3A786Cu;
    SET_GPR_U32(ctx, 31, 0x3A7874u);
    ctx->pc = 0x3A7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A786Cu;
    // 0x3a7870: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3A786Cu, 0x3A7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7874u;
label_3a7874:
    // 0x3a7874: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3a7874u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a7878:
    // 0x3a7878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a7878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a787c:
    // 0x3a787c: 0x8f852d9c  lw          $a1, 0x2D9C($gp)
    ctx->pc = 0x3a787cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11676)));
label_3a7880:
    // 0x3a7880: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a7880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a7884:
    // 0x3a7884: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x3a7884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_3a7888:
    // 0x3a7888: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a7888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a788c:
    // 0x3a788c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x3a788cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_3a7890:
    // 0x3a7890: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3a7890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3a7894:
    // 0x3a7894: 0x60f809  jalr        $v1
label_3a7898:
    if (ctx->pc == 0x3A7898u) {
        ctx->pc = 0x3A7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7894u;
        // 0x3a7898: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A789Cu;
        goto label_3a789c;
    }
    ctx->pc = 0x3A7894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A789Cu);
        ctx->pc = 0x3A7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7894u;
        // 0x3a7898: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7894u, 0x3A789Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A789Cu;
label_3a789c:
    // 0x3a789c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3a789cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3a78a0:
    // 0x3a78a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a78a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a78a4:
    // 0x3a78a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a78a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a78a8:
    // 0x3a78a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a78a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a78ac:
    // 0x3a78ac: 0x3e00008  jr          $ra
label_3a78b0:
    if (ctx->pc == 0x3A78B0u) {
        ctx->pc = 0x3A78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78ACu;
        // 0x3a78b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A78B4u;
        goto label_3a78b4;
    }
    ctx->pc = 0x3A78ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78ACu;
        // 0x3a78b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A78ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A78B4u;
label_3a78b4:
    // 0x3a78b4: 0x0  nop
    ctx->pc = 0x3a78b4u;
    // NOP
}
