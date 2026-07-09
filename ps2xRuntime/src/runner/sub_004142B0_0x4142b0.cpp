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

// Function: sub_004142B0
// Address: 0x4142b0 - 0x414320
void sub_004142B0_0x4142b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004142B0_0x4142b0");
#endif

    switch (ctx->pc) {
        case 0x4142d0u: goto label_4142d0;
        default: break;
    }

    ctx->pc = 0x4142b0u;

    // 0x4142b0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x4142b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4142b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4142b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4142b8: 0xa84821  addu        $t1, $a1, $t0
    ctx->pc = 0x4142b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x4142bc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x4142bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4142c0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x4142c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4142c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4142C4u;
    {
        const bool branch_taken_0x4142c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4142C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4142C4u;
        // 0x4142c8: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4142c4) {
            ctx->pc = 0x414314u;
            goto label_414314;
        }
    }
    ctx->pc = 0x4142CCu;
    // 0x4142cc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x4142ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4142d0:
    // 0x4142d0: 0x31260007  andi        $a2, $t1, 0x7
    ctx->pc = 0x4142d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x4142d4: 0x920c2  srl         $a0, $t1, 3
    ctx->pc = 0x4142d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), 3));
    // 0x4142d8: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x4142d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x4142dc: 0xcb1004  sllv        $v0, $t3, $a2
    ctx->pc = 0x4142dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x4142e0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x4142e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4142e4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x4142e4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x4142e8: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x4142e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x4142ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4142ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4142f0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4142f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4142f4: 0xc31804  sllv        $v1, $v1, $a2
    ctx->pc = 0x4142f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
    // 0x4142f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4142f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4142fc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x4142fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414300: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x414300u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x414304: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x414304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x414308: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x414308u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x41430c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x41430Cu;
    {
        const bool branch_taken_0x41430c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x414310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41430Cu;
        // 0x414310: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41430c) {
            ctx->pc = 0x4142D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4142d0;
        }
    }
    ctx->pc = 0x414314u;
label_414314:
    // 0x414314: 0x3e00008  jr          $ra
    ctx->pc = 0x414314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41431Cu;
    // 0x41431c: 0x0  nop
    ctx->pc = 0x41431cu;
    // NOP
}
