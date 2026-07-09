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

// Function: sub_006B0370
// Address: 0x6b0370 - 0x6b0470
void sub_006B0370_0x6b0370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0370_0x6b0370");
#endif

    switch (ctx->pc) {
        case 0x6b03e0u: goto label_6b03e0;
        case 0x6b03f0u: goto label_6b03f0;
        case 0x6b0444u: goto label_6b0444;
        case 0x6b0454u: goto label_6b0454;
        default: break;
    }

    ctx->pc = 0x6b0370u;

    // 0x6b0370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b0370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b0374: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6b0374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6b0378: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b0378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b037c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6b037cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6b0380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b0380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b0384: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B0384u;
    {
        const bool branch_taken_0x6b0384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0384u;
        // 0x6b0388: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0384) {
            ctx->pc = 0x6B03D8u;
            goto label_6b03d8;
        }
    }
    ctx->pc = 0x6B038Cu;
    // 0x6b038c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6b038cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6b0390: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0390u;
    {
        const bool branch_taken_0x6b0390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b0390) {
            ctx->pc = 0x6B03B0u;
            goto label_6b03b0;
        }
    }
    ctx->pc = 0x6B0398u;
    // 0x6b0398: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6b0398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6b039c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6b039cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6b03a0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6B03A0u;
    {
        const bool branch_taken_0x6b03a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B03A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03A0u;
        // 0x6b03a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03a0) {
            ctx->pc = 0x6B03F8u;
            goto label_6b03f8;
        }
    }
    ctx->pc = 0x6B03A8u;
    // 0x6b03a8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6B03A8u;
    {
        const bool branch_taken_0x6b03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03A8u;
        // 0x6b03ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03a8) {
            ctx->pc = 0x6B0460u;
            goto label_6b0460;
        }
    }
    ctx->pc = 0x6B03B0u;
label_6b03b0:
    // 0x6b03b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6b03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6b03b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6b03b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6b03b8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B03B8u;
    {
        const bool branch_taken_0x6b03b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b03b8) {
            ctx->pc = 0x6B03E8u;
            goto label_6b03e8;
        }
    }
    ctx->pc = 0x6B03C0u;
    // 0x6b03c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6b03c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6b03c4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6b03c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6b03c8: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6B03C8u;
    {
        const bool branch_taken_0x6b03c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03C8u;
        // 0x6b03cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03c8) {
            ctx->pc = 0x6B044Cu;
            goto label_6b044c;
        }
    }
    ctx->pc = 0x6B03D0u;
    // 0x6b03d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6B03D0u;
    {
        const bool branch_taken_0x6b03d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03D0u;
        // 0x6b03d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03d0) {
            ctx->pc = 0x6B0460u;
            goto label_6b0460;
        }
    }
    ctx->pc = 0x6B03D8u;
label_6b03d8:
    // 0x6b03d8: 0xc1abfd6  jal         func_6AFF58
    ctx->pc = 0x6B03D8u;
    SET_GPR_U32(ctx, 31, 0x6B03E0u);
    ctx->pc = 0x6AFF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFF58u, 0x6B03D8u, 0x6B03E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B03E0u;
label_6b03e0:
    // 0x6b03e0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6B03E0u;
    {
        const bool branch_taken_0x6b03e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03E0u;
        // 0x6b03e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03e0) {
            ctx->pc = 0x6B045Cu;
            goto label_6b045c;
        }
    }
    ctx->pc = 0x6B03E8u;
label_6b03e8:
    // 0x6b03e8: 0xc1abfe8  jal         func_6AFFA0
    ctx->pc = 0x6B03E8u;
    SET_GPR_U32(ctx, 31, 0x6B03F0u);
    ctx->pc = 0x6AFFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFFA0u, 0x6B03E8u, 0x6B03F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B03F0u;
label_6b03f0:
    // 0x6b03f0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6B03F0u;
    {
        const bool branch_taken_0x6b03f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B03F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B03F0u;
        // 0x6b03f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b03f0) {
            ctx->pc = 0x6B045Cu;
            goto label_6b045c;
        }
    }
    ctx->pc = 0x6B03F8u;
label_6b03f8:
    // 0x6b03f8: 0x8cac0014  lw          $t4, 0x14($a1)
    ctx->pc = 0x6b03f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x6b03fc: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x6b03fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6b0400: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x6b0400u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6b0404: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6b0404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6b0408: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x6b0408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6b040c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x6b040cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6b0410: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b0410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b0414: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6b0414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6b0418: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b0418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b041c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6b041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b0420: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6b0420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b0424: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6b0424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6b0428: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6b0428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b042c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6b042cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6b0430: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x6b0430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6b0434: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x6b0434u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b0438: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x6b0438u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b043c: 0xc1aba54  jal         func_6AE950
    ctx->pc = 0x6B043Cu;
    SET_GPR_U32(ctx, 31, 0x6B0444u);
    ctx->pc = 0x6B0440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B043Cu;
    // 0x6b0440: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE950u, 0x6B043Cu, 0x6B0444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0444u;
label_6b0444:
    // 0x6b0444: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B0444u;
    {
        const bool branch_taken_0x6b0444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0444u;
        // 0x6b0448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0444) {
            ctx->pc = 0x6B045Cu;
            goto label_6b045c;
        }
    }
    ctx->pc = 0x6B044Cu;
label_6b044c:
    // 0x6b044c: 0xc1aba50  jal         func_6AE940
    ctx->pc = 0x6B044Cu;
    SET_GPR_U32(ctx, 31, 0x6B0454u);
    ctx->pc = 0x6AE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE940u, 0x6B044Cu, 0x6B0454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0454u;
label_6b0454:
    // 0x6b0454: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6b0454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6b0458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b0458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b045c:
    // 0x6b045c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b045cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6b0460:
    // 0x6b0460: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b0460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0464: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0464u;
        // 0x6b0468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B046Cu;
    // 0x6b046c: 0x0  nop
    ctx->pc = 0x6b046cu;
    // NOP
}
