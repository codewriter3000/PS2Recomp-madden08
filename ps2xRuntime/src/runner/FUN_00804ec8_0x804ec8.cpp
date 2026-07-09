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

// Function: FUN_00804ec8
// Address: 0x804ec8 - 0x804f0c
void FUN_00804ec8_0x804ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804ec8_0x804ec8");
#endif

    switch (ctx->pc) {
        case 0x804ef0u: goto label_804ef0;
        default: break;
    }

    ctx->pc = 0x804ec8u;

    // 0x804ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x804ecc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x804ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x804ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804ed8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804edc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x804ee0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x804ee4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x804ee8: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x804EE8u;
    SET_GPR_U32(ctx, 31, 0x804EF0u);
    ctx->pc = 0x804EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804EE8u;
    // 0x804eec: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804EE8u, 0x804EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804EF0u;
label_804ef0:
    // 0x804ef0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x804ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804ef8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x804efc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x804f00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804f04: 0x3e00008  jr          $ra
    ctx->pc = 0x804F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804F04u;
        // 0x804f08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804F0Cu;
}
