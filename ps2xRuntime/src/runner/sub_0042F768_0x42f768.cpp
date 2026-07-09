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

// Function: sub_0042F768
// Address: 0x42f768 - 0x42f810
void sub_0042F768_0x42f768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042F768_0x42f768");
#endif

    switch (ctx->pc) {
        case 0x42f7acu: goto label_42f7ac;
        case 0x42f7bcu: goto label_42f7bc;
        case 0x42f7ccu: goto label_42f7cc;
        case 0x42f7dcu: goto label_42f7dc;
        case 0x42f7ecu: goto label_42f7ec;
        default: break;
    }

    ctx->pc = 0x42f768u;

    // 0x42f768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42f768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42f76c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42f770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f774: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x42f774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x42f778: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x42f778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x42f77c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x42F77Cu;
    {
        const bool branch_taken_0x42f77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F77Cu;
        // 0x42f780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f77c) {
            ctx->pc = 0x42F7ECu;
            goto label_42f7ec;
        }
    }
    ctx->pc = 0x42F784u;
    // 0x42f784: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42f784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42f788: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x42f788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x42f78c: 0x24428440  addiu       $v0, $v0, -0x7BC0
    ctx->pc = 0x42f78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935616));
    // 0x42f790: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42f790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42f794: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x42f794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x42f798: 0x800008  jr          $a0
    ctx->pc = 0x42F798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x42F7A0u: goto label_42f7a0;
            case 0x42F7B4u: goto label_42f7b4;
            case 0x42F7C4u: goto label_42f7c4;
            case 0x42F7ECu: goto label_42f7ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x42F7A0u;
label_42f7a0:
    // 0x42f7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f7a4: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x42F7A4u;
    SET_GPR_U32(ctx, 31, 0x42F7ACu);
    ctx->pc = 0x42F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F7A4u;
    // 0x42f7a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x42F7A4u, 0x42F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F7ACu;
label_42f7ac:
    // 0x42f7ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x42F7ACu;
    {
        const bool branch_taken_0x42f7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F7ACu;
        // 0x42f7b0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f7ac) {
            ctx->pc = 0x42F7F0u;
            goto label_42f7f0;
        }
    }
    ctx->pc = 0x42F7B4u;
label_42f7b4:
    // 0x42f7b4: 0xc10bd94  jal         func_42F650
    ctx->pc = 0x42F7B4u;
    SET_GPR_U32(ctx, 31, 0x42F7BCu);
    ctx->pc = 0x42F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F650u, 0x42F7B4u, 0x42F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F7BCu;
label_42f7bc:
    // 0x42f7bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x42F7BCu;
    {
        const bool branch_taken_0x42f7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F7BCu;
        // 0x42f7c0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f7bc) {
            ctx->pc = 0x42F7F0u;
            goto label_42f7f0;
        }
    }
    ctx->pc = 0x42F7C4u;
label_42f7c4:
    // 0x42f7c4: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42F7C4u;
    SET_GPR_U32(ctx, 31, 0x42F7CCu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42F7C4u, 0x42F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F7CCu;
label_42f7cc:
    // 0x42f7cc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42F7CCu;
    {
        const bool branch_taken_0x42f7cc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42f7cc) {
            ctx->pc = 0x42F7E4u;
            goto label_42f7e4;
        }
    }
    ctx->pc = 0x42F7D4u;
    // 0x42f7d4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F7D4u;
    SET_GPR_U32(ctx, 31, 0x42F7DCu);
    ctx->pc = 0x42F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F7D4u;
    // 0x42f7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F7D4u, 0x42F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F7DCu;
label_42f7dc:
    // 0x42f7dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42F7DCu;
    {
        const bool branch_taken_0x42f7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F7DCu;
        // 0x42f7e0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f7dc) {
            ctx->pc = 0x42F7F0u;
            goto label_42f7f0;
        }
    }
    ctx->pc = 0x42F7E4u;
label_42f7e4:
    // 0x42f7e4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F7E4u;
    SET_GPR_U32(ctx, 31, 0x42F7ECu);
    ctx->pc = 0x42F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F7E4u;
    // 0x42f7e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F7E4u, 0x42F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F7ECu;
label_42f7ec:
    // 0x42f7ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_42f7f0:
    // 0x42f7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f7f4: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x42f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42f7f8: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x42f7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x42f7fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f800: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x42f800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x42f804: 0x3e00008  jr          $ra
    ctx->pc = 0x42F804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F804u;
        // 0x42f808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F80Cu;
    // 0x42f80c: 0x0  nop
    ctx->pc = 0x42f80cu;
    // NOP
}
