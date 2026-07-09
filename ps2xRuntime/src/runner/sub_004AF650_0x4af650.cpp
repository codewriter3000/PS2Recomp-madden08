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

// Function: sub_004AF650
// Address: 0x4af650 - 0x4af748
void sub_004AF650_0x4af650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF650_0x4af650");
#endif

    switch (ctx->pc) {
        case 0x4af6c4u: goto label_4af6c4;
        case 0x4af6d8u: goto label_4af6d8;
        case 0x4af6e4u: goto label_4af6e4;
        case 0x4af6f0u: goto label_4af6f0;
        case 0x4af70cu: goto label_4af70c;
        default: break;
    }

    ctx->pc = 0x4af650u;

    // 0x4af650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4af650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4af654: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4af654u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4af658: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4af658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4af65c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4af65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4af660: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4af660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4af664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4af668: 0x26060400  addiu       $a2, $s0, 0x400
    ctx->pc = 0x4af668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x4af66c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x4af66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x4af670: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4AF670u;
    {
        const bool branch_taken_0x4af670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF670u;
        // 0x4af674: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af670) {
            ctx->pc = 0x4AF72Cu;
            goto label_4af72c;
        }
    }
    ctx->pc = 0x4AF678u;
    // 0x4af678: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x4af678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4af67c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4af67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4af680: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4af680u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4af684: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x4AF684u;
    {
        const bool branch_taken_0x4af684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF684u;
        // 0x4af688: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af684) {
            ctx->pc = 0x4AF72Cu;
            goto label_4af72c;
        }
    }
    ctx->pc = 0x4AF68Cu;
    // 0x4af68c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4af68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4af690: 0x2442fa70  addiu       $v0, $v0, -0x590
    ctx->pc = 0x4af690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965872));
    // 0x4af694: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4af694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4af698: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4af698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4af69c: 0x800008  jr          $a0
    ctx->pc = 0x4AF69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AF6A4u: goto label_4af6a4;
            case 0x4AF728u: goto label_4af728;
            case 0x4AF72Cu: goto label_4af72c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF69Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AF6A4u;
label_4af6a4:
    // 0x4af6a4: 0x14a00022  bnez        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AF6A4u;
    {
        const bool branch_taken_0x4af6a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF6A4u;
        // 0x4af6a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af6a4) {
            ctx->pc = 0x4AF730u;
            goto label_4af730;
        }
    }
    ctx->pc = 0x4AF6ACu;
    // 0x4af6ac: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x4af6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x4af6b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4af6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af6b4: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4AF6B4u;
    {
        const bool branch_taken_0x4af6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4af6b4) {
            ctx->pc = 0x4AF6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF6B4u;
            // 0x4af6b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF72Cu;
            goto label_4af72c;
        }
    }
    ctx->pc = 0x4AF6BCu;
    // 0x4af6bc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4AF6BCu;
    SET_GPR_U32(ctx, 31, 0x4AF6C4u);
    ctx->pc = 0x4AF6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF6BCu;
    // 0x4af6c0: 0x24c40004  addiu       $a0, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4AF6BCu, 0x4AF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF6C4u;
label_4af6c4:
    // 0x4af6c4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4AF6C4u;
    {
        const bool branch_taken_0x4af6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF6C4u;
        // 0x4af6c8: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af6c4) {
            ctx->pc = 0x4AF72Cu;
            goto label_4af72c;
        }
    }
    ctx->pc = 0x4AF6CCu;
    // 0x4af6cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4af6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af6d0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4AF6D0u;
    SET_GPR_U32(ctx, 31, 0x4AF6D8u);
    ctx->pc = 0x4AF6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF6D0u;
    // 0x4af6d4: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4AF6D0u, 0x4AF6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF6D8u;
label_4af6d8:
    // 0x4af6d8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4af6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4af6dc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4AF6DCu;
    SET_GPR_U32(ctx, 31, 0x4AF6E4u);
    ctx->pc = 0x4AF6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF6DCu;
    // 0x4af6e0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4AF6DCu, 0x4AF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF6E4u;
label_4af6e4:
    // 0x4af6e4: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4af6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4af6e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AF6E8u;
    SET_GPR_U32(ctx, 31, 0x4AF6F0u);
    ctx->pc = 0x4AF6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF6E8u;
    // 0x4af6ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AF6E8u, 0x4AF6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF6F0u;
label_4af6f0:
    // 0x4af6f0: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4af6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4af6f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4af6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4af6f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4af6f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4af6fc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4AF6FCu;
    {
        const bool branch_taken_0x4af6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF6FCu;
        // 0x4af700: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af6fc) {
            ctx->pc = 0x4AF730u;
            goto label_4af730;
        }
    }
    ctx->pc = 0x4AF704u;
    // 0x4af704: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4AF704u;
    SET_GPR_U32(ctx, 31, 0x4AF70Cu);
    ctx->pc = 0x4AF708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF704u;
    // 0x4af708: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4AF704u, 0x4AF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF70Cu;
label_4af70c:
    // 0x4af70c: 0x3c0141a2  lui         $at, 0x41A2
    ctx->pc = 0x4af70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16802 << 16));
    // 0x4af710: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4af710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4af714: 0x0  nop
    ctx->pc = 0x4af714u;
    // NOP
    // 0x4af718: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4af718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af71c: 0x0  nop
    ctx->pc = 0x4af71cu;
    // NOP
    // 0x4af720: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4AF720u;
    {
        const bool branch_taken_0x4af720 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF720u;
        // 0x4af724: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af720) {
            ctx->pc = 0x4AF730u;
            goto label_4af730;
        }
    }
    ctx->pc = 0x4AF728u;
label_4af728:
    // 0x4af728: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4af728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4af72c:
    // 0x4af72c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4af72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4af730:
    // 0x4af730: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4af730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af734: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4af734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4af738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af73c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF73Cu;
        // 0x4af740: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF744u;
    // 0x4af744: 0x0  nop
    ctx->pc = 0x4af744u;
    // NOP
}
