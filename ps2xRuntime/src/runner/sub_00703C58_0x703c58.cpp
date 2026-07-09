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

// Function: sub_00703C58
// Address: 0x703c58 - 0x703cb0
void sub_00703C58_0x703c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703C58_0x703c58");
#endif

    switch (ctx->pc) {
        case 0x703c6cu: goto label_703c6c;
        case 0x703c78u: goto label_703c78;
        case 0x703c88u: goto label_703c88;
        case 0x703c94u: goto label_703c94;
        default: break;
    }

    ctx->pc = 0x703c58u;

    // 0x703c58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x703c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x703c5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x703c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x703c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x703c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x703c64: 0xc120878  jal         func_4821E0
    ctx->pc = 0x703C64u;
    SET_GPR_U32(ctx, 31, 0x703C6Cu);
    ctx->pc = 0x703C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703C64u;
    // 0x703c68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x703C64u, 0x703C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703C6Cu;
label_703c6c:
    // 0x703c6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x703c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703c70: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x703C70u;
    SET_GPR_U32(ctx, 31, 0x703C78u);
    ctx->pc = 0x703C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703C70u;
    // 0x703c74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x703C70u, 0x703C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703C78u;
label_703c78:
    // 0x703c78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x703C78u;
    {
        const bool branch_taken_0x703c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703C78u;
        // 0x703c7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703c78) {
            ctx->pc = 0x703C9Cu;
            goto label_703c9c;
        }
    }
    ctx->pc = 0x703C80u;
    // 0x703c80: 0xc120878  jal         func_4821E0
    ctx->pc = 0x703C80u;
    SET_GPR_U32(ctx, 31, 0x703C88u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x703C80u, 0x703C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703C88u;
label_703c88:
    // 0x703c88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x703c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703c8c: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x703C8Cu;
    SET_GPR_U32(ctx, 31, 0x703C94u);
    ctx->pc = 0x703C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703C8Cu;
    // 0x703c90: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x703C8Cu, 0x703C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703C94u;
label_703c94:
    // 0x703c94: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x703c94u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x703c98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x703c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_703c9c:
    // 0x703c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703ca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x703ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x703ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x703CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703CA4u;
        // 0x703ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703CACu;
    // 0x703cac: 0x0  nop
    ctx->pc = 0x703cacu;
    // NOP
}
