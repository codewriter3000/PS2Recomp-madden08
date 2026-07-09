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

// Function: sub_003452D8
// Address: 0x3452d8 - 0x3453a8
void sub_003452D8_0x3452d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003452D8_0x3452d8");
#endif

    switch (ctx->pc) {
        case 0x3452e8u: goto label_3452e8;
        case 0x345340u: goto label_345340;
        default: break;
    }

    ctx->pc = 0x3452d8u;

    // 0x3452d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3452d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3452dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3452dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3452e0: 0xc0d1a0c  jal         func_346830
    ctx->pc = 0x3452E0u;
    SET_GPR_U32(ctx, 31, 0x3452E8u);
    ctx->pc = 0x3452E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3452E0u;
    // 0x3452e4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346830u, 0x3452E0u, 0x3452E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3452E8u;
label_3452e8:
    // 0x3452e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3452e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3452ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3452ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452ECu;
        // 0x3452f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3452ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3452F4u;
    // 0x3452f4: 0x0  nop
    ctx->pc = 0x3452f4u;
    // NOP
    // 0x3452f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3452f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3452fc: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3452FCu;
    {
        const bool branch_taken_0x3452fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452FCu;
        // 0x345300: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3452fc) {
            ctx->pc = 0x345348u;
            goto label_345348;
        }
    }
    ctx->pc = 0x345304u;
    // 0x345304: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x345304u;
    {
        const bool branch_taken_0x345304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x345308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345304u;
        // 0x345308: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345304) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x34530Cu;
    // 0x34530c: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x34530cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x345310: 0x8c453510  lw          $a1, 0x3510($v0)
    ctx->pc = 0x345310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13584)));
    // 0x345314: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x345314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x345318: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x345318u;
    {
        const bool branch_taken_0x345318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x34531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345318u;
        // 0x34531c: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345318) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345320u;
    // 0x345320: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x345320u;
    {
        const bool branch_taken_0x345320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345320u;
        // 0x345324: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345320) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345328u;
    // 0x345328: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x345328u;
    {
        const bool branch_taken_0x345328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x34532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345328u;
        // 0x34532c: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345328) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345330u;
    // 0x345330: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x345330u;
    {
        const bool branch_taken_0x345330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345330u;
        // 0x345334: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345330) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345338u;
    // 0x345338: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x345338u;
    {
        const bool branch_taken_0x345338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x34533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345338u;
        // 0x34533c: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345338) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345340u;
label_345340:
    // 0x345340: 0x3e00008  jr          $ra
    ctx->pc = 0x345340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345340u;
        // 0x345344: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345348u;
label_345348:
    // 0x345348: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x345348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x34534c: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x34534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x345350: 0x8c453510  lw          $a1, 0x3510($v0)
    ctx->pc = 0x345350u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x893510u));
    // 0x345354: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x345354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x345358: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x345358u;
    {
        const bool branch_taken_0x345358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x34535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345358u;
        // 0x34535c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345358) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345360u;
    // 0x345360: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x345360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x345364: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x345364u;
    {
        const bool branch_taken_0x345364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345364u;
        // 0x345368: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345364) {
            ctx->pc = 0x345384u;
            goto label_345384;
        }
    }
    ctx->pc = 0x34536Cu;
    // 0x34536c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34536Cu;
    {
        const bool branch_taken_0x34536c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34536Cu;
        // 0x345370: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34536c) {
            ctx->pc = 0x345384u;
            goto label_345384;
        }
    }
    ctx->pc = 0x345374u;
    // 0x345374: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x345374u;
    {
        const bool branch_taken_0x345374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x345378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345374u;
        // 0x345378: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345374) {
            ctx->pc = 0x345384u;
            goto label_345384;
        }
    }
    ctx->pc = 0x34537Cu;
    // 0x34537c: 0x1482fff0  bne         $a0, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x34537Cu;
    {
        const bool branch_taken_0x34537c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x345380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34537Cu;
        // 0x345380: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34537c) {
            ctx->pc = 0x345340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345340;
        }
    }
    ctx->pc = 0x345384u;
label_345384:
    // 0x345384: 0x8cc43510  lw          $a0, 0x3510($a2)
    ctx->pc = 0x345384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 13584)));
    // 0x345388: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x345388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x34538c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x34538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x345390: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x345390u;
    {
        const bool branch_taken_0x345390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x345394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345390u;
        // 0x345394: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345390) {
            ctx->pc = 0x34539Cu;
            goto label_34539c;
        }
    }
    ctx->pc = 0x345398u;
    // 0x345398: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x345398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_34539c:
    // 0x34539c: 0x3e00008  jr          $ra
    ctx->pc = 0x34539Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34539Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3453A4u;
    // 0x3453a4: 0x0  nop
    ctx->pc = 0x3453a4u;
    // NOP
}
