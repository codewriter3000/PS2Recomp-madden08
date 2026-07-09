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

// Function: FUN_007a3730
// Address: 0x7a3730 - 0x7a37c0
void FUN_007a3730_0x7a3730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3730_0x7a3730");
#endif

    switch (ctx->pc) {
        case 0x7a3768u: goto label_7a3768;
        default: break;
    }

    ctx->pc = 0x7a3730u;

    // 0x7a3730: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a3730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a3734: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7a3734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a3738: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a3738u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a373c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7a373cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3740: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a3740u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3744: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x7a3744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a3748: 0xc31018  mult        $v0, $a2, $v1
    ctx->pc = 0x7a3748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a374c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x7a374cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a3750: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x7a3750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x7a3754: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a3754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3758: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x7a3758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a375c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x7a375cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a3760: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x7a3760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x7a3764: 0x0  nop
    ctx->pc = 0x7a3764u;
    // NOP
label_7a3768:
    // 0x7a3768: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a3768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a376c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7a376cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7a3770: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x7a3770u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a3774: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A3774u;
    {
        const bool branch_taken_0x7a3774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3774u;
        // 0x7a3778: 0xa082000a  sb          $v0, 0xA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3774) {
            ctx->pc = 0x7A3784u;
            goto label_7a3784;
        }
    }
    ctx->pc = 0x7A377Cu;
    // 0x7a377c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7A377Cu;
    {
        const bool branch_taken_0x7a377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A377Cu;
        // 0x7a3780: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a377c) {
            ctx->pc = 0x7A37B0u;
            goto label_7a37b0;
        }
    }
    ctx->pc = 0x7A3784u;
label_7a3784:
    // 0x7a3784: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x7a3784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a3788: 0x24a5fff4  addiu       $a1, $a1, -0xC
    ctx->pc = 0x7a3788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x7a378c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7a378cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7a3790: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A3790u;
    {
        const bool branch_taken_0x7a3790 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7A3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3790u;
        // 0x7a3794: 0xa082000a  sb          $v0, 0xA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3790) {
            ctx->pc = 0x7A37A0u;
            goto label_7a37a0;
        }
    }
    ctx->pc = 0x7A3798u;
    // 0x7a3798: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7a3798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a379c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7a379cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a37a0:
    // 0x7a37a0: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x7a37a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x7a37a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7a37a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a37a8: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x7a37a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a37ac: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x7a37acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7a37b0:
    // 0x7a37b0: 0x5100ffed  beql        $t0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7A37B0u;
    {
        const bool branch_taken_0x7a37b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a37b0) {
            ctx->pc = 0x7A37B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A37B0u;
            // 0x7a37b4: 0x9082000a  lbu         $v0, 0xA($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3768;
        }
    }
    ctx->pc = 0x7A37B8u;
    // 0x7a37b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A37B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A37BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A37B8u;
        // 0x7a37bc: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A37B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A37C0u;
}
