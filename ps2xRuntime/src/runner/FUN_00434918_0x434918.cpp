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

// Function: FUN_00434918
// Address: 0x434918 - 0x43495c
void FUN_00434918_0x434918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434918_0x434918");
#endif

    switch (ctx->pc) {
        case 0x434944u: goto label_434944;
        case 0x43494cu: goto label_43494c;
        default: break;
    }

    ctx->pc = 0x434918u;

    // 0x434918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43491c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43491cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x434924: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x434924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43492c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43492cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434930: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x434930u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x434934: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x434934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x434938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x434938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43493c: 0xc10d26a  jal         func_4349A8
    ctx->pc = 0x43493Cu;
    SET_GPR_U32(ctx, 31, 0x434944u);
    ctx->pc = 0x434940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43493Cu;
    // 0x434940: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4349A8u, 0x43493Cu, 0x434944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434944u;
label_434944:
    // 0x434944: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x434944u;
    SET_GPR_U32(ctx, 31, 0x43494Cu);
    ctx->pc = 0x434948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434944u;
    // 0x434948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x434944u, 0x43494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43494Cu;
label_43494c:
    // 0x43494c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43494cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434954: 0x3e00008  jr          $ra
    ctx->pc = 0x434954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434954u;
        // 0x434958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43495Cu;
}
