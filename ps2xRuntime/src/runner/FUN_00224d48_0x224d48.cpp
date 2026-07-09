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

// Function: FUN_00224d48
// Address: 0x224d48 - 0x224d98
void FUN_00224d48_0x224d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224d48_0x224d48");
#endif

    switch (ctx->pc) {
        case 0x224d7cu: goto label_224d7c;
        default: break;
    }

    ctx->pc = 0x224d48u;

    // 0x224d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x224d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x224d4c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x224d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x224d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x224d54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x224d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x224d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x224d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x224d64: 0x24a53f80  addiu       $a1, $a1, 0x3F80
    ctx->pc = 0x224d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16256));
    // 0x224d68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x224d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x224d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224D74u;
    SET_GPR_U32(ctx, 31, 0x224D7Cu);
    ctx->pc = 0x224D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224D74u;
    // 0x224d78: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224D74u, 0x224D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224D7Cu;
label_224d7c:
    // 0x224d7c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x224d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224d80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x224d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224d84: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x224d84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x224d88: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x224d88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x224d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x224d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224d90: 0x3e00008  jr          $ra
    ctx->pc = 0x224D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D90u;
        // 0x224d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224D98u;
}
