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

// Function: sub_004A1E38
// Address: 0x4a1e38 - 0x4a1eb8
void sub_004A1E38_0x4a1e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1E38_0x4a1e38");
#endif

    switch (ctx->pc) {
        case 0x4a1e68u: goto label_4a1e68;
        case 0x4a1e7cu: goto label_4a1e7c;
        case 0x4a1e94u: goto label_4a1e94;
        default: break;
    }

    ctx->pc = 0x4a1e38u;

    // 0x4a1e38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a1e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a1e3c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a1e40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a1e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a1e44: 0x24429fc8  addiu       $v0, $v0, -0x6038
    ctx->pc = 0x4a1e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a1e48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a1e4c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x4a1e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4a1e50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a1e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a1e54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a1e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1e5c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x4a1e5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a1e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a1e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1e64: 0x0  nop
    ctx->pc = 0x4a1e64u;
    // NOP
label_4a1e68:
    // 0x4a1e68: 0x82020009  lb          $v0, 0x9($s0)
    ctx->pc = 0x4a1e68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4a1e6c: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1E6Cu;
    {
        const bool branch_taken_0x4a1e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4A1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1E6Cu;
        // 0x4a1e70: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1e6c) {
            ctx->pc = 0x4A1E7Cu;
            goto label_4a1e7c;
        }
    }
    ctx->pc = 0x4A1E74u;
    // 0x4a1e74: 0xc128802  jal         func_4A2008
    ctx->pc = 0x4A1E74u;
    SET_GPR_U32(ctx, 31, 0x4A1E7Cu);
    ctx->pc = 0x4A2008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2008u, 0x4A1E74u, 0x4A1E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1E7Cu;
label_4a1e7c:
    // 0x4a1e7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a1e80: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x4a1e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x4a1e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1E84u;
    {
        const bool branch_taken_0x4a1e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1E84u;
        // 0x4a1e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1e84) {
            ctx->pc = 0x4A1E94u;
            goto label_4a1e94;
        }
    }
    ctx->pc = 0x4A1E8Cu;
    // 0x4a1e8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x4A1E8Cu;
    SET_GPR_U32(ctx, 31, 0x4A1E94u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4A1E8Cu, 0x4A1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1E94u;
label_4a1e94:
    // 0x4a1e94: 0x1a20fff4  blez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4A1E94u;
    {
        const bool branch_taken_0x4a1e94 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x4A1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1E94u;
        // 0x4a1e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1e94) {
            ctx->pc = 0x4A1E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1e68;
        }
    }
    ctx->pc = 0x4A1E9Cu;
    // 0x4a1e9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a1e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1ea0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a1ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1ea4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a1ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1eac: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1EACu;
        // 0x4a1eb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1EB4u;
    // 0x4a1eb4: 0x0  nop
    ctx->pc = 0x4a1eb4u;
    // NOP
}
