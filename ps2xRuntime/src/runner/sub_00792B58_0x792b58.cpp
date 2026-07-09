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

// Function: sub_00792B58
// Address: 0x792b58 - 0x792bc8
void sub_00792B58_0x792b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00792B58_0x792b58");
#endif

    switch (ctx->pc) {
        case 0x792b70u: goto label_792b70;
        case 0x792b88u: goto label_792b88;
        case 0x792b90u: goto label_792b90;
        case 0x792b9cu: goto label_792b9c;
        default: break;
    }

    ctx->pc = 0x792b58u;

    // 0x792b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x792b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x792b5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x792b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x792b60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x792b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x792b64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x792b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x792b68: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x792B68u;
    SET_GPR_U32(ctx, 31, 0x792B70u);
    ctx->pc = 0x792B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792B68u;
    // 0x792b6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x792B68u, 0x792B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792B70u;
label_792b70:
    // 0x792b70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x792b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792b74: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x792B74u;
    {
        const bool branch_taken_0x792b74 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x792B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B74u;
        // 0x792b78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792b74) {
            ctx->pc = 0x792BA4u;
            goto label_792ba4;
        }
    }
    ctx->pc = 0x792B7Cu;
    // 0x792b7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x792B7Cu;
    {
        const bool branch_taken_0x792b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B7Cu;
        // 0x792b80: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792b7c) {
            ctx->pc = 0x792B90u;
            goto label_792b90;
        }
    }
    ctx->pc = 0x792B84u;
    // 0x792b84: 0x0  nop
    ctx->pc = 0x792b84u;
    // NOP
label_792b88:
    // 0x792b88: 0xc1e65ec  jal         func_7997B0
    ctx->pc = 0x792B88u;
    SET_GPR_U32(ctx, 31, 0x792B90u);
    ctx->pc = 0x792B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792B88u;
    // 0x792b8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7997B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7997B0u, 0x792B88u, 0x792B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792B90u;
label_792b90:
    // 0x792b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x792b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792b94: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x792B94u;
    SET_GPR_U32(ctx, 31, 0x792B9Cu);
    ctx->pc = 0x792B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792B94u;
    // 0x792b98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x792B94u, 0x792B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792B9Cu;
label_792b9c:
    // 0x792b9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792B9Cu;
    {
        const bool branch_taken_0x792b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B9Cu;
        // 0x792ba0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792b9c) {
            ctx->pc = 0x792B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792b88;
        }
    }
    ctx->pc = 0x792BA4u;
label_792ba4:
    // 0x792ba4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x792ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792ba8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x792ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x792bac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x792bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x792bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x792bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x792BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792BB4u;
        // 0x792bb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792BBCu;
    // 0x792bbc: 0x0  nop
    ctx->pc = 0x792bbcu;
    // NOP
    // 0x792bc0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x792bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x792bc4: 0x0  nop
    ctx->pc = 0x792bc4u;
    // NOP
}
