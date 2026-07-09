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

// Function: sub_00663468
// Address: 0x663468 - 0x663500
void sub_00663468_0x663468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00663468_0x663468");
#endif

    switch (ctx->pc) {
        case 0x663468u: goto label_663468;
        case 0x66346cu: goto label_66346c;
        case 0x663470u: goto label_663470;
        case 0x663474u: goto label_663474;
        case 0x663478u: goto label_663478;
        case 0x66347cu: goto label_66347c;
        case 0x663480u: goto label_663480;
        case 0x663484u: goto label_663484;
        case 0x663488u: goto label_663488;
        case 0x66348cu: goto label_66348c;
        case 0x663490u: goto label_663490;
        case 0x663494u: goto label_663494;
        case 0x663498u: goto label_663498;
        case 0x66349cu: goto label_66349c;
        case 0x6634a0u: goto label_6634a0;
        case 0x6634a4u: goto label_6634a4;
        case 0x6634a8u: goto label_6634a8;
        case 0x6634acu: goto label_6634ac;
        case 0x6634b0u: goto label_6634b0;
        case 0x6634b4u: goto label_6634b4;
        case 0x6634b8u: goto label_6634b8;
        case 0x6634bcu: goto label_6634bc;
        case 0x6634c0u: goto label_6634c0;
        case 0x6634c4u: goto label_6634c4;
        case 0x6634c8u: goto label_6634c8;
        case 0x6634ccu: goto label_6634cc;
        case 0x6634d0u: goto label_6634d0;
        case 0x6634d4u: goto label_6634d4;
        case 0x6634d8u: goto label_6634d8;
        case 0x6634dcu: goto label_6634dc;
        case 0x6634e0u: goto label_6634e0;
        case 0x6634e4u: goto label_6634e4;
        case 0x6634e8u: goto label_6634e8;
        case 0x6634ecu: goto label_6634ec;
        case 0x6634f0u: goto label_6634f0;
        case 0x6634f4u: goto label_6634f4;
        case 0x6634f8u: goto label_6634f8;
        case 0x6634fcu: goto label_6634fc;
        default: break;
    }

    ctx->pc = 0x663468u;

label_663468:
    // 0x663468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x663468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_66346c:
    // 0x66346c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x66346cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_663470:
    // 0x663470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x663470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_663474:
    // 0x663474: 0x24632d88  addiu       $v1, $v1, 0x2D88
    ctx->pc = 0x663474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11656));
label_663478:
    // 0x663478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x663478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66347c:
    // 0x66347c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x66347cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663480:
    // 0x663480: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x663480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_663484:
    // 0x663484: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x663484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_663488:
    // 0x663488: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x663488u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_66348c:
    // 0x66348c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66348cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663490:
    // 0x663490: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x663490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_663494:
    // 0x663494: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x663494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
label_663498:
    // 0x663498: 0x40f809  jalr        $v0
label_66349c:
    if (ctx->pc == 0x66349Cu) {
        ctx->pc = 0x66349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663498u;
        // 0x66349c: 0xe6800a  movz        $s0, $a3, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634A0u;
        goto label_6634a0;
    }
    ctx->pc = 0x663498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6634A0u);
        ctx->pc = 0x66349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663498u;
        // 0x66349c: 0xe6800a  movz        $s0, $a3, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663498u, 0x6634A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6634A0u;
label_6634a0:
    // 0x6634a0: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x6634a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6634a4:
    // 0x6634a4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_6634a8:
    if (ctx->pc == 0x6634A8u) {
        ctx->pc = 0x6634A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634A4u;
        // 0x6634a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634ACu;
        goto label_6634ac;
    }
    ctx->pc = 0x6634A4u;
    {
        const bool branch_taken_0x6634a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6634A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634A4u;
        // 0x6634a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6634a4) {
            ctx->pc = 0x6634E8u;
            goto label_6634e8;
        }
    }
    ctx->pc = 0x6634ACu;
label_6634ac:
    // 0x6634ac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6634acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_6634b0:
    // 0x6634b0: 0x94642738  lhu         $a0, 0x2738($v1)
    ctx->pc = 0x6634b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10040)));
label_6634b4:
    // 0x6634b4: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x6634b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_6634b8:
    // 0x6634b8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_6634bc:
    if (ctx->pc == 0x6634BCu) {
        ctx->pc = 0x6634BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634B8u;
        // 0x6634bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634C0u;
        goto label_6634c0;
    }
    ctx->pc = 0x6634B8u;
    {
        const bool branch_taken_0x6634b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6634b8) {
            ctx->pc = 0x6634BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6634B8u;
            // 0x6634bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6634ECu;
            goto label_6634ec;
        }
    }
    ctx->pc = 0x6634C0u;
label_6634c0:
    // 0x6634c0: 0x24662738  addiu       $a2, $v1, 0x2738
    ctx->pc = 0x6634c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 10040));
label_6634c4:
    // 0x6634c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6634c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6634c8:
    // 0x6634c8: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x6634c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_6634cc:
    // 0x6634cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6634d0:
    if (ctx->pc == 0x6634D0u) {
        ctx->pc = 0x6634D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634CCu;
        // 0x6634d0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634D4u;
        goto label_6634d4;
    }
    ctx->pc = 0x6634CCu;
    {
        const bool branch_taken_0x6634cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6634D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634CCu;
        // 0x6634d0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6634cc) {
            ctx->pc = 0x6634E8u;
            goto label_6634e8;
        }
    }
    ctx->pc = 0x6634D4u;
label_6634d4:
    // 0x6634d4: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x6634d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_6634d8:
    // 0x6634d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6634d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_6634dc:
    // 0x6634dc: 0xe4182b  sltu        $v1, $a3, $a0
    ctx->pc = 0x6634dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_6634e0:
    // 0x6634e0: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
label_6634e4:
    if (ctx->pc == 0x6634E4u) {
        ctx->pc = 0x6634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634E0u;
        // 0x6634e4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634E8u;
        goto label_6634e8;
    }
    ctx->pc = 0x6634E0u;
    {
        const bool branch_taken_0x6634e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6634e0) {
            ctx->pc = 0x6634E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6634E0u;
            // 0x6634e4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6634C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6634c8;
        }
    }
    ctx->pc = 0x6634E8u;
label_6634e8:
    // 0x6634e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6634e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6634ec:
    // 0x6634ec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6634ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6634f0:
    // 0x6634f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6634f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6634f4:
    // 0x6634f4: 0x3e00008  jr          $ra
label_6634f8:
    if (ctx->pc == 0x6634F8u) {
        ctx->pc = 0x6634F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634F4u;
        // 0x6634f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6634FCu;
        goto label_6634fc;
    }
    ctx->pc = 0x6634F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6634F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6634F4u;
        // 0x6634f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6634F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6634FCu;
label_6634fc:
    // 0x6634fc: 0x0  nop
    ctx->pc = 0x6634fcu;
    // NOP
}
