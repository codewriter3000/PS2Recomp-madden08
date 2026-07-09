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

// Function: FUN_004e6ee0
// Address: 0x4e6ee0 - 0x4e6f38
void FUN_004e6ee0_0x4e6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6ee0_0x4e6ee0");
#endif

    switch (ctx->pc) {
        case 0x4e6ef8u: goto label_4e6ef8;
        case 0x4e6f14u: goto label_4e6f14;
        case 0x4e6f24u: goto label_4e6f24;
        default: break;
    }

    ctx->pc = 0x4e6ee0u;

    // 0x4e6ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e6ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e6ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e6ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e6ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e6eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e6eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6ef0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E6EF0u;
    SET_GPR_U32(ctx, 31, 0x4E6EF8u);
    ctx->pc = 0x4E6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6EF0u;
    // 0x4e6ef4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E6EF0u, 0x4E6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6EF8u;
label_4e6ef8:
    // 0x4e6ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e6ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6efc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e6efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6f00: 0x9082156b  lbu         $v0, 0x156B($a0)
    ctx->pc = 0x4e6f00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5483)));
    // 0x4e6f04: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E6F04u;
    {
        const bool branch_taken_0x4e6f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6F04u;
        // 0x4e6f08: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6f04) {
            ctx->pc = 0x4E6F1Cu;
            goto label_4e6f1c;
        }
    }
    ctx->pc = 0x4E6F0Cu;
    // 0x4e6f0c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6F0Cu;
    SET_GPR_U32(ctx, 31, 0x4E6F14u);
    ctx->pc = 0x4E6F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6F0Cu;
    // 0x4e6f10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6F0Cu, 0x4E6F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6F14u;
label_4e6f14:
    // 0x4e6f14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E6F14u;
    {
        const bool branch_taken_0x4e6f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6F14u;
        // 0x4e6f18: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6f14) {
            ctx->pc = 0x4E6F28u;
            goto label_4e6f28;
        }
    }
    ctx->pc = 0x4E6F1Cu;
label_4e6f1c:
    // 0x4e6f1c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4E6F1Cu;
    SET_GPR_U32(ctx, 31, 0x4E6F24u);
    ctx->pc = 0x4E6F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6F1Cu;
    // 0x4e6f20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4E6F1Cu, 0x4E6F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6F24u;
label_4e6f24:
    // 0x4e6f24: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x4e6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_4e6f28:
    // 0x4e6f28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e6f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e6f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e6f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6f30: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6F30u;
        // 0x4e6f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6F38u;
}
