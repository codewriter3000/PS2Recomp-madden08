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

// Function: sub_002B2668
// Address: 0x2b2668 - 0x2b26e0
void sub_002B2668_0x2b2668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2668_0x2b2668");
#endif

    switch (ctx->pc) {
        case 0x2b267cu: goto label_2b267c;
        case 0x2b2698u: goto label_2b2698;
        case 0x2b26b0u: goto label_2b26b0;
        case 0x2b26d0u: goto label_2b26d0;
        default: break;
    }

    ctx->pc = 0x2b2668u;

    // 0x2b2668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b2668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b266c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b266cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b2670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b2670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b2674: 0xc0ac9f4  jal         func_2B27D0
    ctx->pc = 0x2B2674u;
    SET_GPR_U32(ctx, 31, 0x2B267Cu);
    ctx->pc = 0x2B2678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2674u;
    // 0x2b2678: 0x24846308  addiu       $a0, $a0, 0x6308 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B27D0u, 0x2B2674u, 0x2B267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B267Cu;
label_2b267c:
    // 0x2b267c: 0x9382026e  lbu         $v0, 0x26E($gp)
    ctx->pc = 0x2b267cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 622)));
    // 0x2b2680: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2680u;
    {
        const bool branch_taken_0x2b2680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2680u;
        // 0x2b2684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2680) {
            ctx->pc = 0x2B2698u;
            goto label_2b2698;
        }
    }
    ctx->pc = 0x2B2688u;
    // 0x2b2688: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x2b2688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x2b268c: 0xa380026e  sb          $zero, 0x26E($gp)
    ctx->pc = 0x2b268cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 622), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b2690: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B2690u;
    SET_GPR_U32(ctx, 31, 0x2B2698u);
    ctx->pc = 0x2B2694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2690u;
    // 0x2b2694: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B2690u, 0x2B2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2698u;
label_2b2698:
    // 0x2b2698: 0x9382026d  lbu         $v0, 0x26D($gp)
    ctx->pc = 0x2b2698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 621)));
    // 0x2b269c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B269Cu;
    {
        const bool branch_taken_0x2b269c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B269Cu;
        // 0x2b26a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b269c) {
            ctx->pc = 0x2B26B4u;
            goto label_2b26b4;
        }
    }
    ctx->pc = 0x2B26A4u;
    // 0x2b26a4: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x2b26a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x2b26a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B26A8u;
    SET_GPR_U32(ctx, 31, 0x2B26B0u);
    ctx->pc = 0x2B26ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26A8u;
    // 0x2b26ac: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B26A8u, 0x2B26B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B26B0u;
label_2b26b0:
    // 0x2b26b0: 0xa380026d  sb          $zero, 0x26D($gp)
    ctx->pc = 0x2b26b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 621), (uint8_t)GPR_U32(ctx, 0));
label_2b26b4:
    // 0x2b26b4: 0x9382026c  lbu         $v0, 0x26C($gp)
    ctx->pc = 0x2b26b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 620)));
    // 0x2b26b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B26B8u;
    {
        const bool branch_taken_0x2b26b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B26B8u;
        // 0x2b26bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b26b8) {
            ctx->pc = 0x2B26D0u;
            goto label_2b26d0;
        }
    }
    ctx->pc = 0x2B26C0u;
    // 0x2b26c0: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x2b26c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x2b26c4: 0xa380026c  sb          $zero, 0x26C($gp)
    ctx->pc = 0x2b26c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 620), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b26c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B26C8u;
    SET_GPR_U32(ctx, 31, 0x2B26D0u);
    ctx->pc = 0x2B26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26C8u;
    // 0x2b26cc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B26C8u, 0x2B26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B26D0u;
label_2b26d0:
    // 0x2b26d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b26d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b26d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B26D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B26D4u;
        // 0x2b26d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B26D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B26DCu;
    // 0x2b26dc: 0x0  nop
    ctx->pc = 0x2b26dcu;
    // NOP
}
