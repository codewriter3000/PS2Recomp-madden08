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

// Function: sub_003E6EC8
// Address: 0x3e6ec8 - 0x3e6f38
void sub_003E6EC8_0x3e6ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6EC8_0x3e6ec8");
#endif

    switch (ctx->pc) {
        case 0x3e6ee8u: goto label_3e6ee8;
        case 0x3e6ef8u: goto label_3e6ef8;
        case 0x3e6f00u: goto label_3e6f00;
        case 0x3e6f0cu: goto label_3e6f0c;
        case 0x3e6f1cu: goto label_3e6f1c;
        default: break;
    }

    ctx->pc = 0x3e6ec8u;

    // 0x3e6ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e6ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e6ecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e6eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e6ed0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e6ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e6ed4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e6ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6ed8: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E6ED8u;
    {
        const bool branch_taken_0x3e6ed8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6ED8u;
        // 0x3e6edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6ed8) {
            ctx->pc = 0x3E6F20u;
            goto label_3e6f20;
        }
    }
    ctx->pc = 0x3E6EE0u;
    // 0x3e6ee0: 0xc0fa7d8  jal         func_3E9F60
    ctx->pc = 0x3E6EE0u;
    SET_GPR_U32(ctx, 31, 0x3E6EE8u);
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x3E6EE0u, 0x3E6EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6EE8u;
label_3e6ee8:
    // 0x3e6ee8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x3e6ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e6eec: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E6EECu;
    {
        const bool branch_taken_0x3e6eec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3E6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6EECu;
        // 0x3e6ef0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6eec) {
            ctx->pc = 0x3E6F14u;
            goto label_3e6f14;
        }
    }
    ctx->pc = 0x3E6EF4u;
    // 0x3e6ef4: 0x0  nop
    ctx->pc = 0x3e6ef4u;
    // NOP
label_3e6ef8:
    // 0x3e6ef8: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3E6EF8u;
    SET_GPR_U32(ctx, 31, 0x3E6F00u);
    ctx->pc = 0x3E6EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6EF8u;
    // 0x3e6efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3E6EF8u, 0x3E6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6F00u;
label_3e6f00:
    // 0x3e6f00: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3e6f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3e6f04: 0xc0f9b9c  jal         func_3E6E70
    ctx->pc = 0x3E6F04u;
    SET_GPR_U32(ctx, 31, 0x3E6F0Cu);
    ctx->pc = 0x3E6F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6F04u;
    // 0x3e6f08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6E70u, 0x3E6F04u, 0x3E6F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6F0Cu;
label_3e6f0c:
    // 0x3e6f0c: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3E6F0Cu;
    {
        const bool branch_taken_0x3e6f0c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x3E6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F0Cu;
        // 0x3e6f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6f0c) {
            ctx->pc = 0x3E6EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e6ef8;
        }
    }
    ctx->pc = 0x3E6F14u;
label_3e6f14:
    // 0x3e6f14: 0xc101516  jal         func_405458
    ctx->pc = 0x3E6F14u;
    SET_GPR_U32(ctx, 31, 0x3E6F1Cu);
    ctx->pc = 0x3E6F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6F14u;
    // 0x3e6f18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405458u, 0x3E6F14u, 0x3E6F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6F1Cu;
label_3e6f1c:
    // 0x3e6f1c: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x3e6f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_3e6f20:
    // 0x3e6f20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e6f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e6f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e6f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e6f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F2Cu;
        // 0x3e6f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6F34u;
    // 0x3e6f34: 0x0  nop
    ctx->pc = 0x3e6f34u;
    // NOP
}
