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

// Function: sub_0043F6F0
// Address: 0x43f6f0 - 0x43f760
void sub_0043F6F0_0x43f6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043F6F0_0x43f6f0");
#endif

    switch (ctx->pc) {
        case 0x43f718u: goto label_43f718;
        case 0x43f720u: goto label_43f720;
        case 0x43f72cu: goto label_43f72c;
        default: break;
    }

    ctx->pc = 0x43f6f0u;

    // 0x43f6f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43f6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43f6f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43f6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43f6f8: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x43f6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x43f6fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43f700: 0x8e02a0d0  lw          $v0, -0x5F30($s0)
    ctx->pc = 0x43f700u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88A0D0u));
    // 0x43f704: 0x2611a0d0  addiu       $s1, $s0, -0x5F30
    ctx->pc = 0x43f704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942928));
    // 0x43f708: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43F708u;
    {
        const bool branch_taken_0x43f708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F708u;
        // 0x43f70c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f708) {
            ctx->pc = 0x43F718u;
            goto label_43f718;
        }
    }
    ctx->pc = 0x43F710u;
    // 0x43f710: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x43F710u;
    SET_GPR_U32(ctx, 31, 0x43F718u);
    ctx->pc = 0x43F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F710u;
    // 0x43f714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x43F710u, 0x43F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F718u;
label_43f718:
    // 0x43f718: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x43F718u;
    SET_GPR_U32(ctx, 31, 0x43F720u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x43F718u, 0x43F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F720u;
label_43f720:
    // 0x43f720: 0x8f850e50  lw          $a1, 0xE50($gp)
    ctx->pc = 0x43f720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3664)));
    // 0x43f724: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x43F724u;
    SET_GPR_U32(ctx, 31, 0x43F72Cu);
    ctx->pc = 0x43F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F724u;
    // 0x43f728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x43F724u, 0x43F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F72Cu;
label_43f72c:
    // 0x43f72c: 0xae00a0d0  sw          $zero, -0x5F30($s0)
    ctx->pc = 0x43f72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294942928), GPR_U32(ctx, 0));
    // 0x43f730: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x43f730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x43f734: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x43f734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x43f738: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x43f738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x43f73c: 0xaf830e50  sw          $v1, 0xE50($gp)
    ctx->pc = 0x43f73cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3664), GPR_U32(ctx, 3));
    // 0x43f740: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x43f740u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x43f744: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x43f744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x43f748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43f748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f74c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43f74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f754: 0x3e00008  jr          $ra
    ctx->pc = 0x43F754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F754u;
        // 0x43f758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F75Cu;
    // 0x43f75c: 0x0  nop
    ctx->pc = 0x43f75cu;
    // NOP
}
