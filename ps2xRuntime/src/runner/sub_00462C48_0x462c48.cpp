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

// Function: sub_00462C48
// Address: 0x462c48 - 0x462c90
void sub_00462C48_0x462c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00462C48_0x462c48");
#endif

    switch (ctx->pc) {
        case 0x462c5cu: goto label_462c5c;
        default: break;
    }

    ctx->pc = 0x462c48u;

    // 0x462c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x462c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x462c4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x462c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x462c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x462c54: 0xc118c10  jal         func_463040
    ctx->pc = 0x462C54u;
    SET_GPR_U32(ctx, 31, 0x462C5Cu);
    ctx->pc = 0x462C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462C54u;
    // 0x462c58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463040u, 0x462C54u, 0x462C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462C5Cu;
label_462c5c:
    // 0x462c5c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x462c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x462c60: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x462c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x462c64: 0x246364a0  addiu       $v1, $v1, 0x64A0
    ctx->pc = 0x462c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25760));
    // 0x462c68: 0x248464d0  addiu       $a0, $a0, 0x64D0
    ctx->pc = 0x462c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25808));
    // 0x462c6c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x462c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x462c70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x462c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x462c74: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x462c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x462c78: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x462c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x462c7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x462c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x462c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x462c84: 0x3e00008  jr          $ra
    ctx->pc = 0x462C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C84u;
        // 0x462c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462C8Cu;
    // 0x462c8c: 0x0  nop
    ctx->pc = 0x462c8cu;
    // NOP
}
