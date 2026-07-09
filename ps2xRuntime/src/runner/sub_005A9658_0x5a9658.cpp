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

// Function: sub_005A9658
// Address: 0x5a9658 - 0x5a9718
void sub_005A9658_0x5a9658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9658_0x5a9658");
#endif

    switch (ctx->pc) {
        case 0x5a967cu: goto label_5a967c;
        case 0x5a96acu: goto label_5a96ac;
        case 0x5a96b4u: goto label_5a96b4;
        case 0x5a96c4u: goto label_5a96c4;
        case 0x5a96d4u: goto label_5a96d4;
        case 0x5a96e4u: goto label_5a96e4;
        case 0x5a96f4u: goto label_5a96f4;
        default: break;
    }

    ctx->pc = 0x5a9658u;

    // 0x5a9658: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x5a9658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x5a965c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a965cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9660: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x5a9660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x5a9664: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x5a9664u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a9668: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5a9668u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a966c: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x5a966cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x5a9670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a9670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9674: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x5A9674u;
    SET_GPR_U32(ctx, 31, 0x5A967Cu);
    ctx->pc = 0x5A9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9674u;
    // 0x5a9678: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x5A9674u, 0x5A967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A967Cu;
label_5a967c:
    // 0x5a967c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a967cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9680: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x5a9680u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x5a9684: 0x8d082828  lw          $t0, 0x2828($t0)
    ctx->pc = 0x5a9684u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9688: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a968c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a968cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9690: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5a9690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a9694: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5a9694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9698: 0x1101021  addu        $v0, $t0, $s0
    ctx->pc = 0x5a9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x5a969c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5a969cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a96a0: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5a96a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a96a4: 0xc1bcce4  jal         func_6F3390
    ctx->pc = 0x5A96A4u;
    SET_GPR_U32(ctx, 31, 0x5A96ACu);
    ctx->pc = 0x5A96A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96A4u;
    // 0x5a96a8: 0x8d051590  lw          $a1, 0x1590($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 5520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3390u, 0x5A96A4u, 0x5A96ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96ACu;
label_5a96ac:
    // 0x5a96ac: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x5A96ACu;
    SET_GPR_U32(ctx, 31, 0x5A96B4u);
    ctx->pc = 0x5A96B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96ACu;
    // 0x5a96b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x5A96ACu, 0x5A96B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96B4u;
label_5a96b4:
    // 0x5a96b4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5A96B4u;
    {
        const bool branch_taken_0x5a96b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A96B4u;
        // 0x5a96b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a96b4) {
            ctx->pc = 0x5A9704u;
            goto label_5a9704;
        }
    }
    ctx->pc = 0x5A96BCu;
    // 0x5a96bc: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x5A96BCu;
    SET_GPR_U32(ctx, 31, 0x5A96C4u);
    ctx->pc = 0x5A96C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96BCu;
    // 0x5a96c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x5A96BCu, 0x5A96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96C4u;
label_5a96c4:
    // 0x5a96c4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A96C4u;
    {
        const bool branch_taken_0x5a96c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A96C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A96C4u;
        // 0x5a96c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a96c4) {
            ctx->pc = 0x5A9704u;
            goto label_5a9704;
        }
    }
    ctx->pc = 0x5A96CCu;
    // 0x5a96cc: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A96CCu;
    SET_GPR_U32(ctx, 31, 0x5A96D4u);
    ctx->pc = 0x5A96D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96CCu;
    // 0x5a96d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A96CCu, 0x5A96D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96D4u;
label_5a96d4:
    // 0x5a96d4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A96D4u;
    {
        const bool branch_taken_0x5a96d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A96D4u;
        // 0x5a96d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a96d4) {
            ctx->pc = 0x5A9704u;
            goto label_5a9704;
        }
    }
    ctx->pc = 0x5A96DCu;
    // 0x5a96dc: 0xc168890  jal         func_5A2240
    ctx->pc = 0x5A96DCu;
    SET_GPR_U32(ctx, 31, 0x5A96E4u);
    ctx->pc = 0x5A96E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96DCu;
    // 0x5a96e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x5A96DCu, 0x5A96E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96E4u;
label_5a96e4:
    // 0x5a96e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A96E4u;
    {
        const bool branch_taken_0x5a96e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A96E4u;
        // 0x5a96e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a96e4) {
            ctx->pc = 0x5A9704u;
            goto label_5a9704;
        }
    }
    ctx->pc = 0x5A96ECu;
    // 0x5a96ec: 0xc168888  jal         func_5A2220
    ctx->pc = 0x5A96ECu;
    SET_GPR_U32(ctx, 31, 0x5A96F4u);
    ctx->pc = 0x5A96F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A96ECu;
    // 0x5a96f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x5A96ECu, 0x5A96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A96F4u;
label_5a96f4:
    // 0x5a96f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a96f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a96f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5a96f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a96fc: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x5a96fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x5a9700: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a9700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5a9704:
    // 0x5a9704: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x5a9704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5a9708: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x5a9708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5a970c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A970Cu;
        // 0x5a9710: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9714u;
    // 0x5a9714: 0x0  nop
    ctx->pc = 0x5a9714u;
    // NOP
}
