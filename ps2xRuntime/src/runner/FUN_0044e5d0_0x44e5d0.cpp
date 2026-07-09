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

// Function: FUN_0044e5d0
// Address: 0x44e5d0 - 0x44e650
void FUN_0044e5d0_0x44e5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e5d0_0x44e5d0");
#endif

    switch (ctx->pc) {
        case 0x44e62cu: goto label_44e62c;
        case 0x44e644u: goto label_44e644;
        default: break;
    }

    ctx->pc = 0x44e5d0u;

    // 0x44e5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e5d4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x44e5d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e5d8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x44e5d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e5dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x44e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x44e5e0: 0x10e20014  beq         $a3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x44E5E0u;
    {
        const bool branch_taken_0x44e5e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x44E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E5E0u;
        // 0x44e5e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e5e0) {
            ctx->pc = 0x44E634u;
            goto label_44e634;
        }
    }
    ctx->pc = 0x44E5E8u;
    // 0x44e5e8: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x44e5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x44e5ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x44E5ECu;
    {
        const bool branch_taken_0x44e5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E5ECu;
        // 0x44e5f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e5ec) {
            ctx->pc = 0x44E624u;
            goto label_44e624;
        }
    }
    ctx->pc = 0x44E5F4u;
    // 0x44e5f4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e5f8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x44e5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x44e5fc: 0x244215f0  addiu       $v0, $v0, 0x15F0
    ctx->pc = 0x44e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5616));
    // 0x44e600: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44e600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x44e604: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44e604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x44e608: 0x800008  jr          $a0
    ctx->pc = 0x44E608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44E610u: goto label_44e610;
            case 0x44E618u: goto label_44e618;
            case 0x44E620u: goto label_44e620;
            case 0x44E624u: goto label_44e624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44E610u;
label_44e610:
    // 0x44e610: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x44E610u;
    {
        const bool branch_taken_0x44e610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E610u;
        // 0x44e614: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e610) {
            ctx->pc = 0x44E624u;
            goto label_44e624;
        }
    }
    ctx->pc = 0x44E618u;
label_44e618:
    // 0x44e618: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x44E618u;
    {
        const bool branch_taken_0x44e618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E618u;
        // 0x44e61c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e618) {
            ctx->pc = 0x44E624u;
            goto label_44e624;
        }
    }
    ctx->pc = 0x44E620u;
label_44e620:
    // 0x44e620: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x44e620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44e624:
    // 0x44e624: 0xc1d1eda  jal         func_747B68
    ctx->pc = 0x44E624u;
    SET_GPR_U32(ctx, 31, 0x44E62Cu);
    ctx->pc = 0x44E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E624u;
    // 0x44e628: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747B68u, 0x44E624u, 0x44E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E62Cu;
label_44e62c:
    // 0x44e62c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x44E62Cu;
    {
        const bool branch_taken_0x44e62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E62Cu;
        // 0x44e630: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e62c) {
            ctx->pc = 0x44E648u;
            goto label_44e648;
        }
    }
    ctx->pc = 0x44E634u;
label_44e634:
    // 0x44e634: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x44E634u;
    {
        const bool branch_taken_0x44e634 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x44E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E634u;
        // 0x44e638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e634) {
            ctx->pc = 0x44E648u;
            goto label_44e648;
        }
    }
    ctx->pc = 0x44E63Cu;
    // 0x44e63c: 0xc1d2000  jal         func_748000
    ctx->pc = 0x44E63Cu;
    SET_GPR_U32(ctx, 31, 0x44E644u);
    ctx->pc = 0x44E640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E63Cu;
    // 0x44e640: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748000u, 0x44E63Cu, 0x44E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E644u;
label_44e644:
    // 0x44e644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e648:
    // 0x44e648: 0x3e00008  jr          $ra
    ctx->pc = 0x44E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E648u;
        // 0x44e64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E650u;
}
