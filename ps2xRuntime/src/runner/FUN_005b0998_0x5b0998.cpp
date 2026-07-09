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

// Function: FUN_005b0998
// Address: 0x5b0998 - 0x5b0a20
void FUN_005b0998_0x5b0998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0998_0x5b0998");
#endif

    switch (ctx->pc) {
        case 0x5b09acu: goto label_5b09ac;
        case 0x5b09c8u: goto label_5b09c8;
        default: break;
    }

    ctx->pc = 0x5b0998u;

    // 0x5b0998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b099c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b09a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b09a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b09a4: 0xc16c1d4  jal         func_5B0750
    ctx->pc = 0x5B09A4u;
    SET_GPR_U32(ctx, 31, 0x5B09ACu);
    ctx->pc = 0x5B09A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B09A4u;
    // 0x5b09a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0750u, 0x5B09A4u, 0x5B09ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B09ACu;
label_5b09ac:
    // 0x5b09ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b09acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b09b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5b09b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b09b4: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x5b09b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b09b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b09b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b09bc: 0x2603009c  addiu       $v1, $s0, 0x9C
    ctx->pc = 0x5b09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x5b09c0: 0x26040094  addiu       $a0, $s0, 0x94
    ctx->pc = 0x5b09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x5b09c4: 0x0  nop
    ctx->pc = 0x5b09c4u;
    // NOP
label_5b09c8:
    // 0x5b09c8: 0xa060ffce  sb          $zero, -0x32($v1)
    ctx->pc = 0x5b09c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967246), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b09cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5b09ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5b09d0: 0xa066ffd0  sb          $a2, -0x30($v1)
    ctx->pc = 0x5b09d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967248), (uint8_t)GPR_U32(ctx, 6));
    // 0x5b09d4: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x5b09d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b09d8: 0xa060ffec  sb          $zero, -0x14($v1)
    ctx->pc = 0x5b09d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967276), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b09dc: 0xac80fff8  sw          $zero, -0x8($a0)
    ctx->pc = 0x5b09dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 0));
    // 0x5b09e0: 0xac80ffec  sw          $zero, -0x14($a0)
    ctx->pc = 0x5b09e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967276), GPR_U32(ctx, 0));
    // 0x5b09e4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5b09e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5b09e8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x5b09e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b09ec: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5b09ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5b09f0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x5B09F0u;
    {
        const bool branch_taken_0x5b09f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B09F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B09F0u;
        // 0x5b09f4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b09f0) {
            ctx->pc = 0x5B09C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b09c8;
        }
    }
    ctx->pc = 0x5B09F8u;
    // 0x5b09f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b09f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b09fc: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x5b09fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
    // 0x5b0a00: 0xa20200ab  sb          $v0, 0xAB($s0)
    ctx->pc = 0x5b0a00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 171), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b0a04: 0xa20000a8  sb          $zero, 0xA8($s0)
    ctx->pc = 0x5b0a04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a08: 0xa20000a9  sb          $zero, 0xA9($s0)
    ctx->pc = 0x5b0a08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 169), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a0c: 0xa20000aa  sb          $zero, 0xAA($s0)
    ctx->pc = 0x5b0a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 170), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b0a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b0a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0a18: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0A18u;
        // 0x5b0a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0A20u;
}
