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

// Function: FUN_00524510
// Address: 0x524510 - 0x524560
void FUN_00524510_0x524510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524510_0x524510");
#endif

    switch (ctx->pc) {
        case 0x52452cu: goto label_52452c;
        default: break;
    }

    ctx->pc = 0x524510u;

    // 0x524510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x524510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x524514: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524518: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x524518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52451c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x52451cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x524520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524524: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x524524u;
    SET_GPR_U32(ctx, 31, 0x52452Cu);
    ctx->pc = 0x524528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524524u;
    // 0x524528: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x524524u, 0x52452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52452Cu;
label_52452c:
    // 0x52452c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x52452cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x524530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x524530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524534: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x524534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x524538: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x524538u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x52453c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x52453cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x524540: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x524540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x524544: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x524544u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x524548: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x524548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x52454c: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x52454cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x524550: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x524550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524558: 0x3e00008  jr          $ra
    ctx->pc = 0x524558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524558u;
        // 0x52455c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524560u;
}
