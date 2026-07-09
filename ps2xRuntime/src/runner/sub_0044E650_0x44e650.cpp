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

// Function: sub_0044E650
// Address: 0x44e650 - 0x44e710
void sub_0044E650_0x44e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E650_0x44e650");
#endif

    switch (ctx->pc) {
        case 0x44e664u: goto label_44e664;
        case 0x44e6b4u: goto label_44e6b4;
        default: break;
    }

    ctx->pc = 0x44e650u;

label_44e650:
    // 0x44e650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44e654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44e658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e65c: 0xc1d2074  jal         func_7481D0
    ctx->pc = 0x44E65Cu;
    SET_GPR_U32(ctx, 31, 0x44E664u);
    ctx->pc = 0x44E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E65Cu;
    // 0x44e660: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x44E65Cu, 0x44E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E664u;
label_44e664:
    // 0x44e664: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x44e664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e668: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x44e668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x44e66c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44E66Cu;
    {
        const bool branch_taken_0x44e66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x44E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E66Cu;
        // 0x44e670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e66c) {
            ctx->pc = 0x44E684u;
            goto label_44e684;
        }
    }
    ctx->pc = 0x44E674u;
    // 0x44e674: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x44e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x44e678: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x44e678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x44e67c: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x44e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x44e680: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x44e680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_44e684:
    // 0x44e684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e688: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x44e688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e690: 0x3e00008  jr          $ra
    ctx->pc = 0x44E690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E690u;
        // 0x44e694: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E698u;
    // 0x44e698: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x44e698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x44e69c: 0x0  nop
    ctx->pc = 0x44e69cu;
    // NOP
    // 0x44e6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44e6a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44e6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e6ac: 0xc113994  jal         func_44E650
    ctx->pc = 0x44E6ACu;
    SET_GPR_U32(ctx, 31, 0x44E6B4u);
    ctx->pc = 0x44E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E6ACu;
    // 0x44e6b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E650u;
    goto label_44e650;
    ctx->pc = 0x44E6B4u;
label_44e6b4:
    // 0x44e6b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x44e6b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e6b8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x44e6b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x44e6bc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x44E6BCu;
    {
        const bool branch_taken_0x44e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E6BCu;
        // 0x44e6c0: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e6bc) {
            ctx->pc = 0x44E6F8u;
            goto label_44e6f8;
        }
    }
    ctx->pc = 0x44E6C4u;
    // 0x44e6c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x44e6c8: 0x24421620  addiu       $v0, $v0, 0x1620
    ctx->pc = 0x44e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5664));
    // 0x44e6cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x44e6d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x44e6d4: 0x800008  jr          $a0
    ctx->pc = 0x44E6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44E6DCu: goto label_44e6dc;
            case 0x44E6E4u: goto label_44e6e4;
            case 0x44E6ECu: goto label_44e6ec;
            case 0x44E6F4u: goto label_44e6f4;
            case 0x44E6F8u: goto label_44e6f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E6D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44E6DCu;
label_44e6dc:
    // 0x44e6dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x44E6DCu;
    {
        const bool branch_taken_0x44e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E6DCu;
        // 0x44e6e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e6dc) {
            ctx->pc = 0x44E6F8u;
            goto label_44e6f8;
        }
    }
    ctx->pc = 0x44E6E4u;
label_44e6e4:
    // 0x44e6e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x44E6E4u;
    {
        const bool branch_taken_0x44e6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E6E4u;
        // 0x44e6e8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e6e4) {
            ctx->pc = 0x44E6F8u;
            goto label_44e6f8;
        }
    }
    ctx->pc = 0x44E6ECu;
label_44e6ec:
    // 0x44e6ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x44E6ECu;
    {
        const bool branch_taken_0x44e6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E6ECu;
        // 0x44e6f0: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e6ec) {
            ctx->pc = 0x44E6F8u;
            goto label_44e6f8;
        }
    }
    ctx->pc = 0x44E6F4u;
label_44e6f4:
    // 0x44e6f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x44e6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44e6f8:
    // 0x44e6f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44e6f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e704: 0x3e00008  jr          $ra
    ctx->pc = 0x44E704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E704u;
        // 0x44e708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E70Cu;
    // 0x44e70c: 0x0  nop
    ctx->pc = 0x44e70cu;
    // NOP
}
