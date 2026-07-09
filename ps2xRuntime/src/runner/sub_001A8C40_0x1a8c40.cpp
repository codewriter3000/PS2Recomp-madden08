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

// Function: sub_001A8C40
// Address: 0x1a8c40 - 0x1a8cc0
void sub_001A8C40_0x1a8c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8C40_0x1a8c40");
#endif

    switch (ctx->pc) {
        case 0x1a8c60u: goto label_1a8c60;
        case 0x1a8c68u: goto label_1a8c68;
        case 0x1a8c84u: goto label_1a8c84;
        case 0x1a8c8cu: goto label_1a8c8c;
        case 0x1a8c94u: goto label_1a8c94;
        default: break;
    }

    ctx->pc = 0x1a8c40u;

    // 0x1a8c40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8c44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a8c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a8c48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a8c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a8c4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1a8c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1a8c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a8c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a8c58: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A8C58u;
    SET_GPR_U32(ctx, 31, 0x1A8C60u);
    ctx->pc = 0x1A8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C58u;
    // 0x1a8c5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A8C58u, 0x1A8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C60u;
label_1a8c60:
    // 0x1a8c60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8C60u;
    {
        const bool branch_taken_0x1a8c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C60u;
        // 0x1a8c64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c60) {
            ctx->pc = 0x1A8C70u;
            goto label_1a8c70;
        }
    }
    ctx->pc = 0x1A8C68u;
label_1a8c68:
    // 0x1a8c68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a8c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8c6c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a8c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a8c70:
    // 0x1a8c70: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1a8c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a8c74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8C74u;
    {
        const bool branch_taken_0x1a8c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C74u;
        // 0x1a8c78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c74) {
            ctx->pc = 0x1A8C9Cu;
            goto label_1a8c9c;
        }
    }
    ctx->pc = 0x1A8C7Cu;
    // 0x1a8c7c: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A8C7Cu;
    SET_GPR_U32(ctx, 31, 0x1A8C84u);
    ctx->pc = 0x1A8C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C7Cu;
    // 0x1a8c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A8C7Cu, 0x1A8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C84u;
label_1a8c84:
    // 0x1a8c84: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1A8C84u;
    SET_GPR_U32(ctx, 31, 0x1A8C8Cu);
    ctx->pc = 0x1A8C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C84u;
    // 0x1a8c88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1A8C84u, 0x1A8C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C8Cu;
label_1a8c8c:
    // 0x1a8c8c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A8C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A8C94u);
    ctx->pc = 0x1A8C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C8Cu;
    // 0x1a8c90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A8C8Cu, 0x1A8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C94u;
label_1a8c94:
    // 0x1a8c94: 0x1220fff4  beqz        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A8C94u;
    {
        const bool branch_taken_0x1a8c94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C94u;
        // 0x1a8c98: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c94) {
            ctx->pc = 0x1A8C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8c68;
        }
    }
    ctx->pc = 0x1A8C9Cu;
label_1a8c9c:
    // 0x1a8c9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a8c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8ca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a8ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8ca4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1a8ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8cac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8CACu;
        // 0x1a8cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8CB4u;
    // 0x1a8cb4: 0x0  nop
    ctx->pc = 0x1a8cb4u;
    // NOP
    // 0x1a8cb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x1a8cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a8cbc: 0x0  nop
    ctx->pc = 0x1a8cbcu;
    // NOP
}
