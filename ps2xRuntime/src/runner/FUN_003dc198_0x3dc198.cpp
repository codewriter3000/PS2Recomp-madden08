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

// Function: FUN_003dc198
// Address: 0x3dc198 - 0x3dc200
void FUN_003dc198_0x3dc198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc198_0x3dc198");
#endif

    switch (ctx->pc) {
        case 0x3dc1c8u: goto label_3dc1c8;
        default: break;
    }

    ctx->pc = 0x3dc198u;

    // 0x3dc198: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x3dc198u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x3dc19c: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3dc19cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3dc1a0: 0x6182a  slt         $v1, $zero, $a2
    ctx->pc = 0x3dc1a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dc1a4: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x3dc1a4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc1a8: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3dc1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3dc1ac: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3dc1acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3dc1b0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3DC1B0u;
    {
        const bool branch_taken_0x3dc1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC1B0u;
        // 0x3dc1b4: 0xc3400b  movn        $t0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc1b0) {
            ctx->pc = 0x3DC1F8u;
            goto label_3dc1f8;
        }
    }
    ctx->pc = 0x3DC1B8u;
    // 0x3dc1b8: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x3DC1B8u;
    {
        const bool branch_taken_0x3dc1b8 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x3DC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC1B8u;
        // 0x3dc1bc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc1b8) {
            ctx->pc = 0x3DC1F8u;
            goto label_3dc1f8;
        }
    }
    ctx->pc = 0x3DC1C0u;
    // 0x3dc1c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3dc1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc1c4: 0x0  nop
    ctx->pc = 0x3dc1c4u;
    // NOP
label_3dc1c8:
    // 0x3dc1c8: 0x30e3000f  andi        $v1, $a3, 0xF
    ctx->pc = 0x3dc1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3dc1cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dc1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dc1d0: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x3dc1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3dc1d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3dc1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3dc1d8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3dc1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x3dc1dc: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x3dc1dcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc1e0: 0x24e2ffd0  addiu       $v0, $a3, -0x30
    ctx->pc = 0x3dc1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x3dc1e4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3dc1e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3dc1e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC1E8u;
    {
        const bool branch_taken_0x3dc1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC1E8u;
        // 0x3dc1ec: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc1e8) {
            ctx->pc = 0x3DC1F8u;
            goto label_3dc1f8;
        }
    }
    ctx->pc = 0x3DC1F0u;
    // 0x3dc1f0: 0x5d00fff5  bgtzl       $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3DC1F0u;
    {
        const bool branch_taken_0x3dc1f0 = (GPR_S32(ctx, 8) > 0);
        if (branch_taken_0x3dc1f0) {
            ctx->pc = 0x3DC1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC1F0u;
            // 0x3dc1f4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc1c8;
        }
    }
    ctx->pc = 0x3DC1F8u;
label_3dc1f8:
    // 0x3dc1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC1F8u;
        // 0x3dc1fc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC200u;
}
