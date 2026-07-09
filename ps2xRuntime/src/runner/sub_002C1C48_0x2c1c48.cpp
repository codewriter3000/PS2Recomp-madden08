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

// Function: sub_002C1C48
// Address: 0x2c1c48 - 0x2c1d00
void sub_002C1C48_0x2c1c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1C48_0x2c1c48");
#endif

    switch (ctx->pc) {
        case 0x2c1c6cu: goto label_2c1c6c;
        case 0x2c1c78u: goto label_2c1c78;
        case 0x2c1c88u: goto label_2c1c88;
        case 0x2c1ca8u: goto label_2c1ca8;
        default: break;
    }

    ctx->pc = 0x2c1c48u;

    // 0x2c1c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c1c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c1c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c1c54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1c58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1c60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1c64: 0xc0b1bb8  jal         func_2C6EE0
    ctx->pc = 0x2C1C64u;
    SET_GPR_U32(ctx, 31, 0x2C1C6Cu);
    ctx->pc = 0x2C1C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C64u;
    // 0x2c1c68: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6EE0u, 0x2C1C64u, 0x2C1C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C6Cu;
label_2c1c6c:
    // 0x2c1c6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c70: 0xc0b0d56  jal         func_2C3558
    ctx->pc = 0x2C1C70u;
    SET_GPR_U32(ctx, 31, 0x2C1C78u);
    ctx->pc = 0x2C1C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C70u;
    // 0x2c1c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3558u, 0x2C1C70u, 0x2C1C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C78u;
label_2c1c78:
    // 0x2c1c78: 0x240700d8  addiu       $a3, $zero, 0xD8
    ctx->pc = 0x2c1c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2c1c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c1c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c80: 0x871818  mult        $v1, $a0, $a3
    ctx->pc = 0x2c1c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c1c84: 0x0  nop
    ctx->pc = 0x2c1c84u;
    // NOP
label_2c1c88:
    // 0x2c1c88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c90: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x2c1c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c1c94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2c1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2c1c98: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x2c1c98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c1c9c: 0x246317f8  addiu       $v1, $v1, 0x17F8
    ctx->pc = 0x2c1c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6136));
    // 0x2c1ca0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2c1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2c1ca4: 0x0  nop
    ctx->pc = 0x2c1ca4u;
    // NOP
label_2c1ca8:
    // 0x2c1ca8: 0xa460ea10  sh          $zero, -0x15F0($v1)
    ctx->pc = 0x2c1ca8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294961680), (uint16_t)GPR_U32(ctx, 0));
    // 0x2c1cac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2c1cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2c1cb0: 0xa460ea12  sh          $zero, -0x15EE($v1)
    ctx->pc = 0x2c1cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294961682), (uint16_t)GPR_U32(ctx, 0));
    // 0x2c1cb4: 0x2ca20012  sltiu       $v0, $a1, 0x12
    ctx->pc = 0x2c1cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2c1cb8: 0xac60ea14  sw          $zero, -0x15EC($v1)
    ctx->pc = 0x2c1cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294961684), GPR_U32(ctx, 0));
    // 0x2c1cbc: 0xac60ea18  sw          $zero, -0x15E8($v1)
    ctx->pc = 0x2c1cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294961688), GPR_U32(ctx, 0));
    // 0x2c1cc0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x2c1cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2c1cc4: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x2c1cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2c1cc8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2c1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2c1ccc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x2c1cccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x2c1cd0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2C1CD0u;
    {
        const bool branch_taken_0x2c1cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1CD0u;
        // 0x2c1cd4: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1cd0) {
            ctx->pc = 0x2C1CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1ca8;
        }
    }
    ctx->pc = 0x2C1CD8u;
    // 0x2c1cd8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2c1cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1cdc: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c1cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c1ce0: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2C1CE0u;
    {
        const bool branch_taken_0x2c1ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1ce0) {
            ctx->pc = 0x2C1CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1CE0u;
            // 0x2c1ce4: 0x871818  mult        $v1, $a0, $a3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1c88;
        }
    }
    ctx->pc = 0x2C1CE8u;
    // 0x2c1ce8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c1ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1cec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c1cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1CF4u;
        // 0x2c1cf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1CFCu;
    // 0x2c1cfc: 0x0  nop
    ctx->pc = 0x2c1cfcu;
    // NOP
}
