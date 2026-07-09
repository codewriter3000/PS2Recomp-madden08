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

// Function: sub_007B71A8
// Address: 0x7b71a8 - 0x7b7240
void sub_007B71A8_0x7b71a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B71A8_0x7b71a8");
#endif

    switch (ctx->pc) {
        case 0x7b71d8u: goto label_7b71d8;
        case 0x7b7200u: goto label_7b7200;
        case 0x7b7210u: goto label_7b7210;
        case 0x7b7218u: goto label_7b7218;
        default: break;
    }

    ctx->pc = 0x7b71a8u;

    // 0x7b71a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b71a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b71ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b71acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b71b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b71b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b71b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b71b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b71b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b71bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b71bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b71c0: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7B71C0u;
    {
        const bool branch_taken_0x7b71c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B71C0u;
        // 0x7b71c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b71c0) {
            ctx->pc = 0x7B7218u;
            goto label_7b7218;
        }
    }
    ctx->pc = 0x7B71C8u;
    // 0x7b71c8: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b71c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b71cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b71ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b71d0: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B71D0u;
    SET_GPR_U32(ctx, 31, 0x7B71D8u);
    ctx->pc = 0x7B71D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B71D0u;
    // 0x7b71d4: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B71D0u, 0x7B71D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B71D8u;
label_7b71d8:
    // 0x7b71d8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7b71d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b71dc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7B71DCu;
    {
        const bool branch_taken_0x7b71dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b71dc) {
            ctx->pc = 0x7B7210u;
            goto label_7b7210;
        }
    }
    ctx->pc = 0x7B71E4u;
    // 0x7b71e4: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x7b71e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x7b71e8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7b71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7b71ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B71ECu;
    {
        const bool branch_taken_0x7b71ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B71ECu;
        // 0x7b71f0: 0xac700020  sw          $s0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b71ec) {
            ctx->pc = 0x7B7210u;
            goto label_7b7210;
        }
    }
    ctx->pc = 0x7B71F4u;
    // 0x7b71f4: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b71f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b71f8: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x7B71F8u;
    SET_GPR_U32(ctx, 31, 0x7B7200u);
    ctx->pc = 0x7B71FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B71F8u;
    // 0x7b71fc: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x7B71F8u, 0x7B7200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7200u;
label_7b7200:
    // 0x7b7200: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b7204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b7204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7208: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7B7208u;
    SET_GPR_U32(ctx, 31, 0x7B7210u);
    ctx->pc = 0x7B720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7208u;
    // 0x7b720c: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7B7208u, 0x7B7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7210u;
label_7b7210:
    // 0x7b7210: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7210u;
    SET_GPR_U32(ctx, 31, 0x7B7218u);
    ctx->pc = 0x7B7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7210u;
    // 0x7b7214: 0x264430d0  addiu       $a0, $s2, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7210u, 0x7B7218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7218u;
label_7b7218:
    // 0x7b7218: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b7218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b721c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b721cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b7220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b7224: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b7224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b7228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b722c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B722Cu;
        // 0x7b7230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B722Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7234u;
    // 0x7b7234: 0x0  nop
    ctx->pc = 0x7b7234u;
    // NOP
    // 0x7b7238: 0x0  nop
    ctx->pc = 0x7b7238u;
    // NOP
    // 0x7b723c: 0x0  nop
    ctx->pc = 0x7b723cu;
    // NOP
}
