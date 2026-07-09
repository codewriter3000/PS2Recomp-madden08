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

// Function: sub_003A54E0
// Address: 0x3a54e0 - 0x3a5648
void sub_003A54E0_0x3a54e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A54E0_0x3a54e0");
#endif

    switch (ctx->pc) {
        case 0x3a5500u: goto label_3a5500;
        case 0x3a5508u: goto label_3a5508;
        case 0x3a551cu: goto label_3a551c;
        case 0x3a5564u: goto label_3a5564;
        case 0x3a5594u: goto label_3a5594;
        case 0x3a55c4u: goto label_3a55c4;
        case 0x3a5600u: goto label_3a5600;
        case 0x3a560cu: goto label_3a560c;
        case 0x3a5620u: goto label_3a5620;
        default: break;
    }

    ctx->pc = 0x3a54e0u;

    // 0x3a54e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a54e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a54e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a54e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a54e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a54ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a54ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a54f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a54f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a54f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3a54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a54f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A54F8u;
    {
        const bool branch_taken_0x3a54f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A54F8u;
        // 0x3a54fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a54f8) {
            ctx->pc = 0x3A5528u;
            goto label_3a5528;
        }
    }
    ctx->pc = 0x3A5500u;
label_3a5500:
    // 0x3a5500: 0xc0ca8fa  jal         func_32A3E8
    ctx->pc = 0x3A5500u;
    SET_GPR_U32(ctx, 31, 0x3A5508u);
    ctx->pc = 0x3A5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5500u;
    // 0x3a5504: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x3A5500u, 0x3A5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5508u;
label_3a5508:
    // 0x3a5508: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3a5508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a550c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a550cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5514: 0xc0c9b0e  jal         func_326C38
    ctx->pc = 0x3A5514u;
    SET_GPR_U32(ctx, 31, 0x3A551Cu);
    ctx->pc = 0x3A5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5514u;
    // 0x3a5518: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x3A5514u, 0x3A551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A551Cu;
label_3a551c:
    // 0x3a551c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3a551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a5520: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3A5520u;
    {
        const bool branch_taken_0x3a5520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a5520) {
            ctx->pc = 0x3A5500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5500;
        }
    }
    ctx->pc = 0x3A5528u;
label_3a5528:
    // 0x3a5528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a552c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a552cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5534: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5534u;
        // 0x3a5538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A553Cu;
    // 0x3a553c: 0x0  nop
    ctx->pc = 0x3a553cu;
    // NOP
    // 0x3a5540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a554c: 0x2442f0f8  addiu       $v0, $v0, -0xF08
    ctx->pc = 0x3a554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963448));
    // 0x3a5550: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a5550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a5554: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5554u;
    {
        const bool branch_taken_0x3a5554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5554u;
        // 0x3a5558: 0xac820100  sw          $v0, 0x100($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5554) {
            ctx->pc = 0x3A5564u;
            goto label_3a5564;
        }
    }
    ctx->pc = 0x3A555Cu;
    // 0x3a555c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A555Cu;
    SET_GPR_U32(ctx, 31, 0x3A5564u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A555Cu, 0x3A5564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5564u;
label_3a5564:
    // 0x3a5564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5568: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5568u;
        // 0x3a556c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5570u;
    // 0x3a5570: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5574: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5578: 0x2442f0e0  addiu       $v0, $v0, -0xF20
    ctx->pc = 0x3a5578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963424));
    // 0x3a557c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a557cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5580: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a5580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a5584: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5584u;
    {
        const bool branch_taken_0x3a5584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5584u;
        // 0x3a5588: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5584) {
            ctx->pc = 0x3A5594u;
            goto label_3a5594;
        }
    }
    ctx->pc = 0x3A558Cu;
    // 0x3a558c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A558Cu;
    SET_GPR_U32(ctx, 31, 0x3A5594u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A558Cu, 0x3A5594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5594u;
label_3a5594:
    // 0x3a5594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5598: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5598u;
        // 0x3a559c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A55A0u;
    // 0x3a55a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a55a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a55a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a55a8: 0x2442f0c8  addiu       $v0, $v0, -0xF38
    ctx->pc = 0x3a55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963400));
    // 0x3a55ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a55acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a55b0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a55b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a55b4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A55B4u;
    {
        const bool branch_taken_0x3a55b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A55B4u;
        // 0x3a55b8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a55b4) {
            ctx->pc = 0x3A55C4u;
            goto label_3a55c4;
        }
    }
    ctx->pc = 0x3A55BCu;
    // 0x3a55bc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A55BCu;
    SET_GPR_U32(ctx, 31, 0x3A55C4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A55BCu, 0x3A55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A55C4u;
label_3a55c4:
    // 0x3a55c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a55c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a55c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A55C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A55CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A55C8u;
        // 0x3a55cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A55C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A55D0u;
    // 0x3a55d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a55d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a55d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a55d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a55d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a55dc: 0x2442f110  addiu       $v0, $v0, -0xEF0
    ctx->pc = 0x3a55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963472));
    // 0x3a55e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a55e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a55e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a55e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a55e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a55e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a55ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a55ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a55f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a55f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a55f4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a55f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a55f8: 0xc0e9598  jal         func_3A5660
    ctx->pc = 0x3A55F8u;
    SET_GPR_U32(ctx, 31, 0x3A5600u);
    ctx->pc = 0x3A55FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A55F8u;
    // 0x3a55fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5660u, 0x3A55F8u, 0x3A5600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5600u;
label_3a5600:
    // 0x3a5600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5604: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5604u;
    SET_GPR_U32(ctx, 31, 0x3A560Cu);
    ctx->pc = 0x3A5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5604u;
    // 0x3a5608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5604u, 0x3A560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A560Cu;
label_3a560c:
    // 0x3a560c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a560cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5610: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5610u;
    {
        const bool branch_taken_0x3a5610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5610u;
        // 0x3a5614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5610) {
            ctx->pc = 0x3A5620u;
            goto label_3a5620;
        }
    }
    ctx->pc = 0x3A5618u;
    // 0x3a5618: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5618u;
    SET_GPR_U32(ctx, 31, 0x3A5620u);
    ctx->pc = 0x3A561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5618u;
    // 0x3a561c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5618u, 0x3A5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5620u;
label_3a5620:
    // 0x3a5620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a562c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A562Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A562Cu;
        // 0x3a5630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A562Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5634u;
    // 0x3a5634: 0x0  nop
    ctx->pc = 0x3a5634u;
    // NOP
    // 0x3a5638: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a5638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a563c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A563Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A563Cu;
        // 0x3a5640: 0x24421e10  addiu       $v0, $v0, 0x1E10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A563Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5644u;
    // 0x3a5644: 0x0  nop
    ctx->pc = 0x3a5644u;
    // NOP
}
