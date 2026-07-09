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

// Function: FUN_004a6f00
// Address: 0x4a6f00 - 0x4a6f50
void FUN_004a6f00_0x4a6f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6f00_0x4a6f00");
#endif

    switch (ctx->pc) {
        case 0x4a6f1cu: goto label_4a6f1c;
        default: break;
    }

    ctx->pc = 0x4a6f00u;

    // 0x4a6f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a6f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a6f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a6f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6f08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a6f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a6f0c: 0x240601dc  addiu       $a2, $zero, 0x1DC
    ctx->pc = 0x4a6f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
    // 0x4a6f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6f14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A6F14u;
    SET_GPR_U32(ctx, 31, 0x4A6F1Cu);
    ctx->pc = 0x4A6F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6F14u;
    // 0x4a6f18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A6F14u, 0x4A6F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6F1Cu;
label_4a6f1c:
    // 0x4a6f1c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a6f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a6f20: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4a6f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a6f24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a6f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a6f28: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4a6f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4a6f2c: 0xa20201d3  sb          $v0, 0x1D3($s0)
    ctx->pc = 0x4a6f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 467), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a6f30: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x4a6f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x4a6f34: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x4a6f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x4a6f38: 0xa20001d0  sb          $zero, 0x1D0($s0)
    ctx->pc = 0x4a6f38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 464), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a6f3c: 0xa20001d1  sb          $zero, 0x1D1($s0)
    ctx->pc = 0x4a6f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 465), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a6f40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a6f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6f48: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6F48u;
        // 0x4a6f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6F50u;
}
