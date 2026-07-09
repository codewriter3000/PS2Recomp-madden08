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

// Function: sub_005B11F0
// Address: 0x5b11f0 - 0x5b1220
void sub_005B11F0_0x5b11f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B11F0_0x5b11f0");
#endif

    switch (ctx->pc) {
        case 0x5b1204u: goto label_5b1204;
        default: break;
    }

    ctx->pc = 0x5b11f0u;

    // 0x5b11f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b11f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b11f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b11f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b11f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b11f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b11fc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x5B11FCu;
    SET_GPR_U32(ctx, 31, 0x5B1204u);
    ctx->pc = 0x5B1200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B11FCu;
    // 0x5b1200: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x5B11FCu, 0x5B1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1204u;
label_5b1204:
    // 0x5b1204: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x5b1204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    // 0x5b1208: 0xa20000d5  sb          $zero, 0xD5($s0)
    ctx->pc = 0x5b1208u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 213), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b120c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b120cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1214: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1214u;
        // 0x5b1218: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B121Cu;
    // 0x5b121c: 0x0  nop
    ctx->pc = 0x5b121cu;
    // NOP
}
