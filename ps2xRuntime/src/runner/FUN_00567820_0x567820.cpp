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

// Function: FUN_00567820
// Address: 0x567820 - 0x567918
void FUN_00567820_0x567820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567820_0x567820");
#endif

    switch (ctx->pc) {
        case 0x567858u: goto label_567858;
        case 0x567884u: goto label_567884;
        case 0x56789cu: goto label_56789c;
        case 0x5678acu: goto label_5678ac;
        case 0x5678b8u: goto label_5678b8;
        case 0x5678c8u: goto label_5678c8;
        case 0x5678e0u: goto label_5678e0;
        case 0x5678e8u: goto label_5678e8;
        case 0x5678f8u: goto label_5678f8;
        case 0x567900u: goto label_567900;
        case 0x567908u: goto label_567908;
        default: break;
    }

    ctx->pc = 0x567820u;

    // 0x567820: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x567820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x567824: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567828: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x567828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56782c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x56782cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x567830: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x567830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567834: 0x9062029a  lbu         $v0, 0x29A($v1)
    ctx->pc = 0x567834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 666)));
    // 0x567838: 0x10500033  beq         $v0, $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x567838u;
    {
        const bool branch_taken_0x567838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x56783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567838u;
        // 0x56783c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567838) {
            ctx->pc = 0x567908u;
            goto label_567908;
        }
    }
    ctx->pc = 0x567840u;
    // 0x567840: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x567840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x567844: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x567844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x567848: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x567848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56784c: 0xac62024c  sw          $v0, 0x24C($v1)
    ctx->pc = 0x56784cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 588), GPR_U32(ctx, 2));
    // 0x567850: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x567850u;
    SET_GPR_U32(ctx, 31, 0x567858u);
    ctx->pc = 0x567854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567850u;
    // 0x567854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x567850u, 0x567858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567858u;
label_567858:
    // 0x567858: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x567858u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x56785c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x56785cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x567860: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x567860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x567864: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x567864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x567868: 0xa7a60026  sh          $a2, 0x26($sp)
    ctx->pc = 0x567868u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 6));
    // 0x56786c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x56786cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x567870: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x567870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x567874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x567874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567878: 0xa7a60024  sh          $a2, 0x24($sp)
    ctx->pc = 0x567878u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x56787c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56787Cu;
    SET_GPR_U32(ctx, 31, 0x567884u);
    ctx->pc = 0x567880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56787Cu;
    // 0x567880: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56787Cu, 0x567884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567884u;
label_567884:
    // 0x567884: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x567884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x567888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x567888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56788c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x56788cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x567890: 0x3463006a  ori         $v1, $v1, 0x6A
    ctx->pc = 0x567890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)106);
    // 0x567894: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x567894u;
    SET_GPR_U32(ctx, 31, 0x56789Cu);
    ctx->pc = 0x567898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567894u;
    // 0x567898: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x567894u, 0x56789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56789Cu;
label_56789c:
    // 0x56789c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56789cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5678a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5678a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5678a4: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x5678A4u;
    SET_GPR_U32(ctx, 31, 0x5678ACu);
    ctx->pc = 0x5678A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5678A4u;
    // 0x5678a8: 0xac62024c  sw          $v0, 0x24C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x5678A4u, 0x5678ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678ACu;
label_5678ac:
    // 0x5678ac: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5678acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5678b0: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x5678B0u;
    SET_GPR_U32(ctx, 31, 0x5678B8u);
    ctx->pc = 0x5678B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5678B0u;
    // 0x5678b4: 0xa070029a  sb          $s0, 0x29A($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 666), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x5678B0u, 0x5678B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678B8u;
label_5678b8:
    // 0x5678b8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5678B8u;
    {
        const bool branch_taken_0x5678b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5678BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5678B8u;
        // 0x5678bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5678b8) {
            ctx->pc = 0x56790Cu;
            goto label_56790c;
        }
    }
    ctx->pc = 0x5678C0u;
    // 0x5678c0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5678C0u;
    SET_GPR_U32(ctx, 31, 0x5678C8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5678C0u, 0x5678C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678C8u;
label_5678c8:
    // 0x5678c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5678c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5678cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5678ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5678d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5678d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5678d4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5678d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5678d8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5678D8u;
    SET_GPR_U32(ctx, 31, 0x5678E0u);
    ctx->pc = 0x5678DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5678D8u;
    // 0x5678dc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5678D8u, 0x5678E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678E0u;
label_5678e0:
    // 0x5678e0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5678E0u;
    SET_GPR_U32(ctx, 31, 0x5678E8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5678E0u, 0x5678E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678E8u;
label_5678e8:
    // 0x5678e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5678e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5678ec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5678ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5678f0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x5678F0u;
    SET_GPR_U32(ctx, 31, 0x5678F8u);
    ctx->pc = 0x5678F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5678F0u;
    // 0x5678f4: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x5678F0u, 0x5678F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5678F8u;
label_5678f8:
    // 0x5678f8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5678F8u;
    SET_GPR_U32(ctx, 31, 0x567900u);
    ctx->pc = 0x5678FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5678F8u;
    // 0x5678fc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5678F8u, 0x567900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567900u;
label_567900:
    // 0x567900: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x567900u;
    SET_GPR_U32(ctx, 31, 0x567908u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x567900u, 0x567908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567908u;
label_567908:
    // 0x567908: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x567908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56790c:
    // 0x56790c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x56790cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x567910: 0x3e00008  jr          $ra
    ctx->pc = 0x567910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567910u;
        // 0x567914: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567918u;
}
