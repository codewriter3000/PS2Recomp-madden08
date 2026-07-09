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

// Function: sub_001925C8
// Address: 0x1925c8 - 0x192638
void sub_001925C8_0x1925c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001925C8_0x1925c8");
#endif

    switch (ctx->pc) {
        case 0x192600u: goto label_192600;
        default: break;
    }

    ctx->pc = 0x1925c8u;

    // 0x1925c8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1925c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1925cc: 0x24429d88  addiu       $v0, $v0, -0x6278
    ctx->pc = 0x1925ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
    // 0x1925d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1925d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1925d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1925d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1925d8: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1925D8u;
    {
        const bool branch_taken_0x1925d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1925DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925D8u;
        // 0x1925dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925d8) {
            ctx->pc = 0x192624u;
            goto label_192624;
        }
    }
    ctx->pc = 0x1925E0u;
    // 0x1925e0: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1925e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1925e4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1925e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1925e8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1925e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1925ec: 0x24429db8  addiu       $v0, $v0, -0x6248
    ctx->pc = 0x1925ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942136));
    // 0x1925f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1925f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925f4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1925f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1925f8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1925f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1925fc: 0x0  nop
    ctx->pc = 0x1925fcu;
    // NOP
label_192600:
    // 0x192600: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x192600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x192604: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x192604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x192608: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x192608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19260c: 0x2cc30007  sltiu       $v1, $a2, 0x7
    ctx->pc = 0x19260cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x192610: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x192610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x192614: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x192614u;
    {
        const bool branch_taken_0x192614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192614u;
        // 0x192618: 0x102380a  movz        $a3, $t0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192614) {
            ctx->pc = 0x192600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_192600;
        }
    }
    ctx->pc = 0x19261Cu;
    // 0x19261c: 0x3e00008  jr          $ra
    ctx->pc = 0x19261Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19261Cu;
        // 0x192620: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19261Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192624u;
label_192624:
    // 0x192624: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x192624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192628: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x192628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19262c: 0x3e00008  jr          $ra
    ctx->pc = 0x19262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192634u;
    // 0x192634: 0x0  nop
    ctx->pc = 0x192634u;
    // NOP
}
