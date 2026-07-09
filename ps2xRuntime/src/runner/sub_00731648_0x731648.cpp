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

// Function: sub_00731648
// Address: 0x731648 - 0x7316e8
void sub_00731648_0x731648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731648_0x731648");
#endif

    switch (ctx->pc) {
        case 0x731664u: goto label_731664;
        case 0x731674u: goto label_731674;
        case 0x731684u: goto label_731684;
        case 0x731698u: goto label_731698;
        case 0x7316acu: goto label_7316ac;
        case 0x7316c0u: goto label_7316c0;
        default: break;
    }

    ctx->pc = 0x731648u;

    // 0x731648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x731648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73164c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x73164cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x731650: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x731650u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x731654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x731654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x731658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73165c: 0xc16c49a  jal         func_5B1268
    ctx->pc = 0x73165Cu;
    SET_GPR_U32(ctx, 31, 0x731664u);
    ctx->pc = 0x731660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73165Cu;
    // 0x731660: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1268u, 0x73165Cu, 0x731664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731664u;
label_731664:
    // 0x731664: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x731664u;
    {
        const bool branch_taken_0x731664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731664u;
        // 0x731668: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731664) {
            ctx->pc = 0x7316D4u;
            goto label_7316d4;
        }
    }
    ctx->pc = 0x73166Cu;
    // 0x73166c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73166Cu;
    SET_GPR_U32(ctx, 31, 0x731674u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73166Cu, 0x731674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731674u;
label_731674:
    // 0x731674: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x731674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x731678: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x731678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x73167c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73167Cu;
    SET_GPR_U32(ctx, 31, 0x731684u);
    ctx->pc = 0x731680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73167Cu;
    // 0x731680: 0x30700008  andi        $s0, $v1, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73167Cu, 0x731684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731684u;
label_731684:
    // 0x731684: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x731684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x731688: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x731688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x73168c: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x73168cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x731690: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731690u;
    SET_GPR_U32(ctx, 31, 0x731698u);
    ctx->pc = 0x731694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731690u;
    // 0x731694: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731690u, 0x731698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731698u;
label_731698:
    // 0x731698: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x731698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x73169c: 0x36020010  ori         $v0, $s0, 0x10
    ctx->pc = 0x73169cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x7316a0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x7316a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x7316a4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7316A4u;
    SET_GPR_U32(ctx, 31, 0x7316ACu);
    ctx->pc = 0x7316A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7316A4u;
    // 0x7316a8: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7316A4u, 0x7316ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7316ACu;
label_7316ac:
    // 0x7316ac: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7316acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7316b0: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x7316b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x7316b4: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x7316b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x7316b8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7316B8u;
    SET_GPR_U32(ctx, 31, 0x7316C0u);
    ctx->pc = 0x7316BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7316B8u;
    // 0x7316bc: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7316B8u, 0x7316C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7316C0u;
label_7316c0:
    // 0x7316c0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7316c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7316c4: 0x36020004  ori         $v0, $s0, 0x4
    ctx->pc = 0x7316c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x7316c8: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x7316c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x7316cc: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7316ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x7316d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7316d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7316d4:
    // 0x7316d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7316d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7316d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7316d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7316dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7316DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7316E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7316DCu;
        // 0x7316e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7316DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7316E4u;
    // 0x7316e4: 0x0  nop
    ctx->pc = 0x7316e4u;
    // NOP
}
