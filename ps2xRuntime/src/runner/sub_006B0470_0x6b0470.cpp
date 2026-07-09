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

// Function: sub_006B0470
// Address: 0x6b0470 - 0x6b0570
void sub_006B0470_0x6b0470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0470_0x6b0470");
#endif

    switch (ctx->pc) {
        case 0x6b04b8u: goto label_6b04b8;
        case 0x6b04c8u: goto label_6b04c8;
        case 0x6b04f8u: goto label_6b04f8;
        case 0x6b0538u: goto label_6b0538;
        case 0x6b0548u: goto label_6b0548;
        default: break;
    }

    ctx->pc = 0x6b0470u;

    // 0x6b0470: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b0470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b0474: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b0474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b0478: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b0478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b047c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b0480: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b0480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b0484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b0484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b0488: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6b0488u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6b048c: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x6B048Cu;
    {
        const bool branch_taken_0x6b048c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B048Cu;
        // 0x6b0490: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b048c) {
            ctx->pc = 0x6B0550u;
            goto label_6b0550;
        }
    }
    ctx->pc = 0x6B0494u;
    // 0x6b0494: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b0494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b0498: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b0498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b049c: 0x244240a0  addiu       $v0, $v0, 0x40A0
    ctx->pc = 0x6b049cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16544));
    // 0x6b04a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b04a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b04a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b04a8: 0x800008  jr          $a0
    ctx->pc = 0x6B04A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B04B0u: goto label_6b04b0;
            case 0x6B04C0u: goto label_6b04c0;
            case 0x6B04D0u: goto label_6b04d0;
            case 0x6B04E0u: goto label_6b04e0;
            case 0x6B0500u: goto label_6b0500;
            case 0x6B0540u: goto label_6b0540;
            case 0x6B0550u: goto label_6b0550;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B04A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B04B0u;
label_6b04b0:
    // 0x6b04b0: 0xc1abffa  jal         func_6AFFE8
    ctx->pc = 0x6B04B0u;
    SET_GPR_U32(ctx, 31, 0x6B04B8u);
    ctx->pc = 0x6AFFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFFE8u, 0x6B04B0u, 0x6B04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B04B8u;
label_6b04b8:
    // 0x6b04b8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6B04B8u;
    {
        const bool branch_taken_0x6b04b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B04B8u;
        // 0x6b04bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b04b8) {
            ctx->pc = 0x6B055Cu;
            goto label_6b055c;
        }
    }
    ctx->pc = 0x6B04C0u;
label_6b04c0:
    // 0x6b04c0: 0xc1ac00c  jal         func_6B0030
    ctx->pc = 0x6B04C0u;
    SET_GPR_U32(ctx, 31, 0x6B04C8u);
    ctx->pc = 0x6B0030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0030u, 0x6B04C0u, 0x6B04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B04C8u;
label_6b04c8:
    // 0x6b04c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6B04C8u;
    {
        const bool branch_taken_0x6b04c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B04C8u;
        // 0x6b04cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b04c8) {
            ctx->pc = 0x6B055Cu;
            goto label_6b055c;
        }
    }
    ctx->pc = 0x6B04D0u;
label_6b04d0:
    // 0x6b04d0: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6b04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6b04d4: 0x904300c5  lbu         $v1, 0xC5($v0)
    ctx->pc = 0x6b04d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 197)));
    // 0x6b04d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6B04D8u;
    {
        const bool branch_taken_0x6b04d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B04DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B04D8u;
        // 0x6b04dc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b04d8) {
            ctx->pc = 0x6B0558u;
            goto label_6b0558;
        }
    }
    ctx->pc = 0x6B04E0u;
label_6b04e0:
    // 0x6b04e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6b04e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6b04e4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6b04e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b04e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6b04e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b04ec: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6b04ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b04f0: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x6B04F0u;
    SET_GPR_U32(ctx, 31, 0x6B04F8u);
    ctx->pc = 0x6B04F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B04F0u;
    // 0x6b04f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x6B04F0u, 0x6B04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B04F8u;
label_6b04f8:
    // 0x6b04f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6B04F8u;
    {
        const bool branch_taken_0x6b04f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B04F8u;
        // 0x6b04fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b04f8) {
            ctx->pc = 0x6B055Cu;
            goto label_6b055c;
        }
    }
    ctx->pc = 0x6B0500u;
label_6b0500:
    // 0x6b0500: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x6b0500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6b0504: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6b0504u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0508: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x6b0508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6b050c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b050cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0510: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6b0510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b0514: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6b0514u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0518: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x6b0518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b051c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6b051cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6b0520: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6b0520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b0524: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b0524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b0528: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6b0528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b052c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6b052cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b0530: 0xc1aba54  jal         func_6AE950
    ctx->pc = 0x6B0530u;
    SET_GPR_U32(ctx, 31, 0x6B0538u);
    ctx->pc = 0x6B0534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0530u;
    // 0x6b0534: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE950u, 0x6B0530u, 0x6B0538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0538u;
label_6b0538:
    // 0x6b0538: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B0538u;
    {
        const bool branch_taken_0x6b0538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0538u;
        // 0x6b053c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0538) {
            ctx->pc = 0x6B055Cu;
            goto label_6b055c;
        }
    }
    ctx->pc = 0x6B0540u;
label_6b0540:
    // 0x6b0540: 0xc1aba50  jal         func_6AE940
    ctx->pc = 0x6B0540u;
    SET_GPR_U32(ctx, 31, 0x6B0548u);
    ctx->pc = 0x6AE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE940u, 0x6B0540u, 0x6B0548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0548u;
label_6b0548:
    // 0x6b0548: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B0548u;
    {
        const bool branch_taken_0x6b0548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0548u;
        // 0x6b054c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0548) {
            ctx->pc = 0x6B0558u;
            goto label_6b0558;
        }
    }
    ctx->pc = 0x6B0550u;
label_6b0550:
    // 0x6b0550: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B0550u;
    {
        const bool branch_taken_0x6b0550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0550u;
        // 0x6b0554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0550) {
            ctx->pc = 0x6B055Cu;
            goto label_6b055c;
        }
    }
    ctx->pc = 0x6B0558u;
label_6b0558:
    // 0x6b0558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b0558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b055c:
    // 0x6b055c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b055cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b0560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b0560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0564: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0564u;
        // 0x6b0568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B056Cu;
    // 0x6b056c: 0x0  nop
    ctx->pc = 0x6b056cu;
    // NOP
}
