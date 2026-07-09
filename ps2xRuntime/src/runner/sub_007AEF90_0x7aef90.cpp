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

// Function: sub_007AEF90
// Address: 0x7aef90 - 0x7aefe8
void sub_007AEF90_0x7aef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AEF90_0x7aef90");
#endif

    switch (ctx->pc) {
        case 0x7aefb0u: goto label_7aefb0;
        case 0x7aefc8u: goto label_7aefc8;
        default: break;
    }

    ctx->pc = 0x7aef90u;

    // 0x7aef90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7aef94: 0x93821a6c  lbu         $v0, 0x1A6C($gp)
    ctx->pc = 0x7aef94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6764)));
    // 0x7aef98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7aef9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aef9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aefa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AEFA0u;
    {
        const bool branch_taken_0x7aefa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEFA0u;
        // 0x7aefa4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aefa0) {
            ctx->pc = 0x7AEFB8u;
            goto label_7aefb8;
        }
    }
    ctx->pc = 0x7AEFA8u;
    // 0x7aefa8: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x7AEFA8u;
    SET_GPR_U32(ctx, 31, 0x7AEFB0u);
    ctx->pc = 0x7AEFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEFA8u;
    // 0x7aefac: 0x938458d4  lbu         $a0, 0x58D4($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x7AEFA8u, 0x7AEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEFB0u;
label_7aefb0:
    // 0x7aefb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AEFB0u;
    {
        const bool branch_taken_0x7aefb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEFB0u;
        // 0x7aefb4: 0xa3801a6c  sb          $zero, 0x1A6C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6764), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aefb0) {
            ctx->pc = 0x7AEFC0u;
            goto label_7aefc0;
        }
    }
    ctx->pc = 0x7AEFB8u;
label_7aefb8:
    // 0x7aefb8: 0x3c10000b  lui         $s0, 0xB
    ctx->pc = 0x7aefb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)11 << 16));
    // 0x7aefbc: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7aefbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7aefc0:
    // 0x7aefc0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AEFC0u;
    SET_GPR_U32(ctx, 31, 0x7AEFC8u);
    ctx->pc = 0x7AEFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEFC0u;
    // 0x7aefc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AEFC0u, 0x7AEFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEFC8u;
label_7aefc8:
    // 0x7aefc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7aefc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aefcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aefccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aefd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aefd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aefd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AEFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEFD4u;
        // 0x7aefd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEFDCu;
    // 0x7aefdc: 0x0  nop
    ctx->pc = 0x7aefdcu;
    // NOP
    // 0x7aefe0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7aefe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7aefe4: 0x0  nop
    ctx->pc = 0x7aefe4u;
    // NOP
}
