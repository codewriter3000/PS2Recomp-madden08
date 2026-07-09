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

// Function: FUN_0043e5b0
// Address: 0x43e5b0 - 0x43e650
void FUN_0043e5b0_0x43e5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043e5b0_0x43e5b0");
#endif

    switch (ctx->pc) {
        case 0x43e5f0u: goto label_43e5f0;
        case 0x43e600u: goto label_43e600;
        case 0x43e618u: goto label_43e618;
        case 0x43e628u: goto label_43e628;
        case 0x43e638u: goto label_43e638;
        default: break;
    }

    ctx->pc = 0x43e5b0u;

    // 0x43e5b0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43e5b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43e5b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43e5b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43e5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43e5bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43e5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43e5c0: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x43e5c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x43e5c4: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x43E5C4u;
    {
        const bool branch_taken_0x43e5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E5C4u;
        // 0x43e5c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e5c4) {
            ctx->pc = 0x43E640u;
            goto label_43e640;
        }
    }
    ctx->pc = 0x43E5CCu;
    // 0x43e5cc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43e5d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43e5d4: 0x2442c900  addiu       $v0, $v0, -0x3700
    ctx->pc = 0x43e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953216));
    // 0x43e5d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43e5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43e5dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43e5e0: 0x800008  jr          $a0
    ctx->pc = 0x43E5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43E5E8u: goto label_43e5e8;
            case 0x43E5F8u: goto label_43e5f8;
            case 0x43E608u: goto label_43e608;
            case 0x43E620u: goto label_43e620;
            case 0x43E630u: goto label_43e630;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E5E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43E5E8u;
label_43e5e8:
    // 0x43e5e8: 0xc10f872  jal         func_43E1C8
    ctx->pc = 0x43E5E8u;
    SET_GPR_U32(ctx, 31, 0x43E5F0u);
    ctx->pc = 0x43E1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E1C8u, 0x43E5E8u, 0x43E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E5F0u;
label_43e5f0:
    // 0x43e5f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x43E5F0u;
    {
        const bool branch_taken_0x43e5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E5F0u;
        // 0x43e5f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e5f0) {
            ctx->pc = 0x43E644u;
            goto label_43e644;
        }
    }
    ctx->pc = 0x43E5F8u;
label_43e5f8:
    // 0x43e5f8: 0xc10f874  jal         func_43E1D0
    ctx->pc = 0x43E5F8u;
    SET_GPR_U32(ctx, 31, 0x43E600u);
    ctx->pc = 0x43E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E1D0u, 0x43E5F8u, 0x43E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E600u;
label_43e600:
    // 0x43e600: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43E600u;
    {
        const bool branch_taken_0x43e600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E600u;
        // 0x43e604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e600) {
            ctx->pc = 0x43E644u;
            goto label_43e644;
        }
    }
    ctx->pc = 0x43E608u;
label_43e608:
    // 0x43e608: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x43e608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43e60c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x43e60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43e610: 0xc10f876  jal         func_43E1D8
    ctx->pc = 0x43E610u;
    SET_GPR_U32(ctx, 31, 0x43E618u);
    ctx->pc = 0x43E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E610u;
    // 0x43e614: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E1D8u, 0x43E610u, 0x43E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E618u;
label_43e618:
    // 0x43e618: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43E618u;
    {
        const bool branch_taken_0x43e618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E618u;
        // 0x43e61c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e618) {
            ctx->pc = 0x43E644u;
            goto label_43e644;
        }
    }
    ctx->pc = 0x43E620u;
label_43e620:
    // 0x43e620: 0xc10f942  jal         func_43E508
    ctx->pc = 0x43E620u;
    SET_GPR_U32(ctx, 31, 0x43E628u);
    ctx->pc = 0x43E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E508u, 0x43E620u, 0x43E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E628u;
label_43e628:
    // 0x43e628: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x43E628u;
    {
        const bool branch_taken_0x43e628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E628u;
        // 0x43e62c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e628) {
            ctx->pc = 0x43E644u;
            goto label_43e644;
        }
    }
    ctx->pc = 0x43E630u;
label_43e630:
    // 0x43e630: 0xc10f960  jal         func_43E580
    ctx->pc = 0x43E630u;
    SET_GPR_U32(ctx, 31, 0x43E638u);
    ctx->pc = 0x43E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E580u, 0x43E630u, 0x43E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E638u;
label_43e638:
    // 0x43e638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43E638u;
    {
        const bool branch_taken_0x43e638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E638u;
        // 0x43e63c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e638) {
            ctx->pc = 0x43E644u;
            goto label_43e644;
        }
    }
    ctx->pc = 0x43E640u;
label_43e640:
    // 0x43e640: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x43e640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_43e644:
    // 0x43e644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e648: 0x3e00008  jr          $ra
    ctx->pc = 0x43E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E648u;
        // 0x43e64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E650u;
}
