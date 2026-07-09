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

// Function: sub_0027F018
// Address: 0x27f018 - 0x27f088
void sub_0027F018_0x27f018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F018_0x27f018");
#endif

    switch (ctx->pc) {
        case 0x27f030u: goto label_27f030;
        case 0x27f040u: goto label_27f040;
        case 0x27f048u: goto label_27f048;
        case 0x27f054u: goto label_27f054;
        case 0x27f06cu: goto label_27f06c;
        case 0x27f078u: goto label_27f078;
        default: break;
    }

    ctx->pc = 0x27f018u;

    // 0x27f018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27f018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27f01c: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x27f01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x27f020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27f020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27f024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f028: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x27F028u;
    SET_GPR_U32(ctx, 31, 0x27F030u);
    ctx->pc = 0x27F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F028u;
    // 0x27f02c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x27F028u, 0x27F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F030u;
label_27f030:
    // 0x27f030: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x27f030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x27f034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f038: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x27F038u;
    SET_GPR_U32(ctx, 31, 0x27F040u);
    ctx->pc = 0x27F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F038u;
    // 0x27f03c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x27F038u, 0x27F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F040u;
label_27f040:
    // 0x27f040: 0xc09fe40  jal         func_27F900
    ctx->pc = 0x27F040u;
    SET_GPR_U32(ctx, 31, 0x27F048u);
    ctx->pc = 0x27F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F900u, 0x27F040u, 0x27F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F048u;
label_27f048:
    // 0x27f048: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x27f048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x27f04c: 0xc0a714a  jal         func_29C528
    ctx->pc = 0x27F04Cu;
    SET_GPR_U32(ctx, 31, 0x27F054u);
    ctx->pc = 0x27F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F04Cu;
    // 0x27f050: 0x2484efd0  addiu       $a0, $a0, -0x1030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C528u, 0x27F04Cu, 0x27F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F054u;
label_27f054:
    // 0x27f054: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27f054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27f058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27f058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f05c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27f05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27f060: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x27f060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x27f064: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x27F064u;
    SET_GPR_U32(ctx, 31, 0x27F06Cu);
    ctx->pc = 0x27F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F064u;
    // 0x27f068: 0x24841550  addiu       $a0, $a0, 0x1550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x27F064u, 0x27F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F06Cu;
label_27f06c:
    // 0x27f06c: 0x2784f414  addiu       $a0, $gp, -0xBEC
    ctx->pc = 0x27f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964244));
    // 0x27f070: 0xc070c06  jal         func_1C3018
    ctx->pc = 0x27F070u;
    SET_GPR_U32(ctx, 31, 0x27F078u);
    ctx->pc = 0x1C3018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3018u, 0x27F070u, 0x27F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F078u;
label_27f078:
    // 0x27f078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f07c: 0x3e00008  jr          $ra
    ctx->pc = 0x27F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F07Cu;
        // 0x27f080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F084u;
    // 0x27f084: 0x0  nop
    ctx->pc = 0x27f084u;
    // NOP
}
