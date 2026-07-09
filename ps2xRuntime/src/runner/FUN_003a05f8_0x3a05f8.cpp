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

// Function: FUN_003a05f8
// Address: 0x3a05f8 - 0x3a06a0
void FUN_003a05f8_0x3a05f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a05f8_0x3a05f8");
#endif

    switch (ctx->pc) {
        case 0x3a0618u: goto label_3a0618;
        case 0x3a062cu: goto label_3a062c;
        case 0x3a063cu: goto label_3a063c;
        case 0x3a0650u: goto label_3a0650;
        case 0x3a0664u: goto label_3a0664;
        case 0x3a066cu: goto label_3a066c;
        case 0x3a0684u: goto label_3a0684;
        default: break;
    }

    ctx->pc = 0x3a05f8u;

    // 0x3a05f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a05f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3a05fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0600: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3a0604: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3a0608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0608u;
    {
        const bool branch_taken_0x3a0608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0608u;
        // 0x3a060c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0608) {
            ctx->pc = 0x3A0620u;
            goto label_3a0620;
        }
    }
    ctx->pc = 0x3A0610u;
    // 0x3a0610: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0610u;
    SET_GPR_U32(ctx, 31, 0x3A0618u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0610u, 0x3A0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0618u;
label_3a0618:
    // 0x3a0618: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3A0618u;
    {
        const bool branch_taken_0x3a0618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0618u;
        // 0x3a061c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0618) {
            ctx->pc = 0x3A0690u;
            goto label_3a0690;
        }
    }
    ctx->pc = 0x3A0620u;
label_3a0620:
    // 0x3a0620: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0620u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a0624: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A0624u;
    SET_GPR_U32(ctx, 31, 0x3A062Cu);
    ctx->pc = 0x3A0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0624u;
    // 0x3a0628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0624u, 0x3A062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A062Cu;
label_3a062c:
    // 0x3a062c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a062cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a0630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0634: 0xc0e7ef8  jal         func_39FBE0
    ctx->pc = 0x3A0634u;
    SET_GPR_U32(ctx, 31, 0x3A063Cu);
    ctx->pc = 0x3A0638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0634u;
    // 0x3a0638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A0634u, 0x3A063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A063Cu;
label_3a063c:
    // 0x3a063c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A063Cu;
    {
        const bool branch_taken_0x3a063c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A063Cu;
        // 0x3a0640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a063c) {
            ctx->pc = 0x3A0678u;
            goto label_3a0678;
        }
    }
    ctx->pc = 0x3A0644u;
    // 0x3a0644: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a0644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a0648: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A0648u;
    SET_GPR_U32(ctx, 31, 0x3A0650u);
    ctx->pc = 0x3A064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0648u;
    // 0x3a064c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0648u, 0x3A0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0650u;
label_3a0650:
    // 0x3a0650: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a0654: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3a0654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3a0658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a065c: 0xc0e3850  jal         func_38E140
    ctx->pc = 0x3A065Cu;
    SET_GPR_U32(ctx, 31, 0x3A0664u);
    ctx->pc = 0x3A0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A065Cu;
    // 0x3a0660: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E140u, 0x3A065Cu, 0x3A0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0664u;
label_3a0664:
    // 0x3a0664: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A0664u;
    SET_GPR_U32(ctx, 31, 0x3A066Cu);
    ctx->pc = 0x3A0668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0664u;
    // 0x3a0668: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0664u, 0x3A066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A066Cu;
label_3a066c:
    // 0x3a066c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a066cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a0670: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0670u;
    {
        const bool branch_taken_0x3a0670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0670u;
        // 0x3a0674: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0670) {
            ctx->pc = 0x3A0688u;
            goto label_3a0688;
        }
    }
    ctx->pc = 0x3A0678u;
label_3a0678:
    // 0x3a0678: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a067c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A067Cu;
    SET_GPR_U32(ctx, 31, 0x3A0684u);
    ctx->pc = 0x3A0680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A067Cu;
    // 0x3a0680: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A067Cu, 0x3A0684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0684u;
label_3a0684:
    // 0x3a0684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0688:
    // 0x3a0688: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a068c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a068cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0690:
    // 0x3a0690: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a0694: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a0694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a0698: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0698u;
        // 0x3a069c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A06A0u;
}
