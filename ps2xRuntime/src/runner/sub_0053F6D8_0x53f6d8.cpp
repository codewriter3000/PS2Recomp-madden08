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

// Function: sub_0053F6D8
// Address: 0x53f6d8 - 0x53f738
void sub_0053F6D8_0x53f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F6D8_0x53f6d8");
#endif

    switch (ctx->pc) {
        case 0x53f700u: goto label_53f700;
        case 0x53f710u: goto label_53f710;
        default: break;
    }

    ctx->pc = 0x53f6d8u;

    // 0x53f6d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53f6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53f6dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53f6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53f6e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53f6e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53f6e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f6e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53f6ec: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x53f6ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f6f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x53f6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f6f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53f6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f6fc: 0x0  nop
    ctx->pc = 0x53f6fcu;
    // NOP
label_53f700:
    // 0x53f700: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f704: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53f704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f708: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53F708u;
    SET_GPR_U32(ctx, 31, 0x53F710u);
    ctx->pc = 0x53F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F708u;
    // 0x53f70c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53F708u, 0x53F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F710u;
label_53f710:
    // 0x53f710: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x53f710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x53f714: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x53F714u;
    {
        const bool branch_taken_0x53f714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F714u;
        // 0x53f718: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f714) {
            ctx->pc = 0x53F700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f700;
        }
    }
    ctx->pc = 0x53F71Cu;
    // 0x53f71c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53f71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f720: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53f720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f724: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53f724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f72c: 0x3e00008  jr          $ra
    ctx->pc = 0x53F72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F72Cu;
        // 0x53f730: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F734u;
    // 0x53f734: 0x0  nop
    ctx->pc = 0x53f734u;
    // NOP
}
