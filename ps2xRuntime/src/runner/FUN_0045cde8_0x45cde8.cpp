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

// Function: FUN_0045cde8
// Address: 0x45cde8 - 0x45ce28
void FUN_0045cde8_0x45cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045cde8_0x45cde8");
#endif

    switch (ctx->pc) {
        case 0x45cdfcu: goto label_45cdfc;
        default: break;
    }

    ctx->pc = 0x45cde8u;

    // 0x45cde8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45cdec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45cdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45cdf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45cdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45cdf4: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45CDF4u;
    SET_GPR_U32(ctx, 31, 0x45CDFCu);
    ctx->pc = 0x45CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CDF4u;
    // 0x45cdf8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45CDF4u, 0x45CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CDFCu;
label_45cdfc:
    // 0x45cdfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45ce00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45ce00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ce04: 0x24635ef8  addiu       $v1, $v1, 0x5EF8
    ctx->pc = 0x45ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24312));
    // 0x45ce08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45ce08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x45ce0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45ce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45ce10: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45ce10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45ce14: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45ce14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x45ce18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45ce18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ce1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ce1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ce20: 0x3e00008  jr          $ra
    ctx->pc = 0x45CE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CE20u;
        // 0x45ce24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45CE28u;
}
