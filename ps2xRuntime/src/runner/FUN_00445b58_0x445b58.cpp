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

// Function: FUN_00445b58
// Address: 0x445b58 - 0x445bd0
void FUN_00445b58_0x445b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445b58_0x445b58");
#endif

    switch (ctx->pc) {
        case 0x445b80u: goto label_445b80;
        case 0x445b90u: goto label_445b90;
        case 0x445bacu: goto label_445bac;
        default: break;
    }

    ctx->pc = 0x445b58u;

    // 0x445b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x445b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x445b5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x445b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x445b60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x445b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x445b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x445b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x445b68: 0x2450a168  addiu       $s0, $v0, -0x5E98
    ctx->pc = 0x445b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943080));
    // 0x445b6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x445b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x445b70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x445b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x445b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x445b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x445b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x445b7c: 0x0  nop
    ctx->pc = 0x445b7cu;
    // NOP
label_445b80:
    // 0x445b80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x445b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x445b84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x445b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x445b88: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x445B88u;
    SET_GPR_U32(ctx, 31, 0x445B90u);
    ctx->pc = 0x445B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445B88u;
    // 0x445b8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x445B88u, 0x445B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445B90u;
label_445b90:
    // 0x445b90: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x445b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x445b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x445b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x445b98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x445b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x445b9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x445B9Cu;
    {
        const bool branch_taken_0x445b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445B9Cu;
        // 0x445ba0: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445b9c) {
            ctx->pc = 0x445BACu;
            goto label_445bac;
        }
    }
    ctx->pc = 0x445BA4u;
    // 0x445ba4: 0xc1c47ca  jal         func_711F28
    ctx->pc = 0x445BA4u;
    SET_GPR_U32(ctx, 31, 0x445BACu);
    ctx->pc = 0x445BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445BA4u;
    // 0x445ba8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x445BA4u, 0x445BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445BACu;
label_445bac:
    // 0x445bac: 0x2e220018  sltiu       $v0, $s1, 0x18
    ctx->pc = 0x445bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x445bb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x445BB0u;
    {
        const bool branch_taken_0x445bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BB0u;
        // 0x445bb4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445bb0) {
            ctx->pc = 0x445B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_445b80;
        }
    }
    ctx->pc = 0x445BB8u;
    // 0x445bb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x445bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x445bbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x445bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x445bc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x445bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x445bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x445bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x445BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445BC8u;
        // 0x445bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x445BD0u;
}
