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

// Function: sub_006F3650
// Address: 0x6f3650 - 0x6f36c0
void sub_006F3650_0x6f3650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3650_0x6f3650");
#endif

    switch (ctx->pc) {
        case 0x6f3684u: goto label_6f3684;
        case 0x6f36a4u: goto label_6f36a4;
        default: break;
    }

    ctx->pc = 0x6f3650u;

    // 0x6f3650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f3650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f3654: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6f3654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6f3658: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f3658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f365c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f365cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f3660: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f3660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3664: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f3664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f3668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f3668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f366c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f366cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f3670: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F3670u;
    {
        const bool branch_taken_0x6f3670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3670u;
        // 0x6f3674: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3670) {
            ctx->pc = 0x6F36A4u;
            goto label_6f36a4;
        }
    }
    ctx->pc = 0x6F3678u;
    // 0x6f3678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f3678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f367c: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x6F367Cu;
    SET_GPR_U32(ctx, 31, 0x6F3684u);
    ctx->pc = 0x6F3680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F367Cu;
    // 0x6f3680: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x6F367Cu, 0x6F3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3684u;
label_6f3684:
    // 0x6f3684: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f3688: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x6f3688u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6f368c: 0x24a512e8  addiu       $a1, $a1, 0x12E8
    ctx->pc = 0x6f368cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4840));
    // 0x6f3690: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f3690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3694: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f3694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3698: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x6f3698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6f369c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F369Cu;
    SET_GPR_U32(ctx, 31, 0x6F36A4u);
    ctx->pc = 0x6F36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F369Cu;
    // 0x6f36a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F369Cu, 0x6F36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F36A4u;
label_6f36a4:
    // 0x6f36a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f36a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f36a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f36a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f36ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f36acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f36b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f36b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f36b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F36B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F36B4u;
        // 0x6f36b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F36B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F36BCu;
    // 0x6f36bc: 0x0  nop
    ctx->pc = 0x6f36bcu;
    // NOP
}
