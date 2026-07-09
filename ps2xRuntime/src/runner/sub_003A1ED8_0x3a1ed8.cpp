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

// Function: sub_003A1ED8
// Address: 0x3a1ed8 - 0x3a1f88
void sub_003A1ED8_0x3a1ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1ED8_0x3a1ed8");
#endif

    switch (ctx->pc) {
        case 0x3a1f10u: goto label_3a1f10;
        case 0x3a1f2cu: goto label_3a1f2c;
        case 0x3a1f78u: goto label_3a1f78;
        default: break;
    }

    ctx->pc = 0x3a1ed8u;

    // 0x3a1ed8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a1ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3a1edc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a1edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3a1ee0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3a1ee4: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a1ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a1ee8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3a1eec: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x3a1eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3a1ef0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3a1ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3a1ef4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a1ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1ef8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3a1ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3a1efc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3a1efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a1f04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1F04u;
    {
        const bool branch_taken_0x3a1f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1F04u;
        // 0x3a1f08: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1f04) {
            ctx->pc = 0x3A1F18u;
            goto label_3a1f18;
        }
    }
    ctx->pc = 0x3A1F0Cu;
    // 0x3a1f0c: 0x0  nop
    ctx->pc = 0x3a1f0cu;
    // NOP
label_3a1f10:
    // 0x3a1f10: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x3a1f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x3a1f14: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a1f14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a1f18:
    // 0x3a1f18: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x3a1f18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3a1f1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A1F1Cu;
    {
        const bool branch_taken_0x3a1f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1F1Cu;
        // 0x3a1f20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1f1c) {
            ctx->pc = 0x3A1F38u;
            goto label_3a1f38;
        }
    }
    ctx->pc = 0x3A1F24u;
    // 0x3a1f24: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3A1F24u;
    SET_GPR_U32(ctx, 31, 0x3A1F2Cu);
    ctx->pc = 0x3A1F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1F24u;
    // 0x3a1f28: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A1F24u, 0x3A1F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1F2Cu;
label_3a1f2c:
    // 0x3a1f2c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3A1F2Cu;
    {
        const bool branch_taken_0x3a1f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a1f2c) {
            ctx->pc = 0x3A1F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A1F2Cu;
            // 0x3a1f30: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A1F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a1f10;
        }
    }
    ctx->pc = 0x3A1F34u;
    // 0x3a1f34: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x3a1f34u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a1f38:
    // 0x3a1f38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3a1f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1f3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a1f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a1f40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a1f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a1f44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a1f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a1f48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3a1f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a1f4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3a1f4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1f54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1F54u;
        // 0x3a1f58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1F5Cu;
    // 0x3a1f5c: 0x0  nop
    ctx->pc = 0x3a1f5cu;
    // NOP
    // 0x3a1f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a1f68: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a1f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a1f6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a1f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1f70: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A1F70u;
    SET_GPR_U32(ctx, 31, 0x3A1F78u);
    ctx->pc = 0x3A1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1F70u;
    // 0x3a1f74: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A1F70u, 0x3A1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1F78u;
label_3a1f78:
    // 0x3a1f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1F7Cu;
        // 0x3a1f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1F84u;
    // 0x3a1f84: 0x0  nop
    ctx->pc = 0x3a1f84u;
    // NOP
}
