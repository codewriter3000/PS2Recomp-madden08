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

// Function: sub_006C9EF0
// Address: 0x6c9ef0 - 0x6c9f80
void sub_006C9EF0_0x6c9ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9EF0_0x6c9ef0");
#endif

    switch (ctx->pc) {
        case 0x6c9f18u: goto label_6c9f18;
        case 0x6c9f20u: goto label_6c9f20;
        case 0x6c9f38u: goto label_6c9f38;
        case 0x6c9f48u: goto label_6c9f48;
        default: break;
    }

    ctx->pc = 0x6c9ef0u;

    // 0x6c9ef0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c9ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c9ef4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c9ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c9ef8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c9ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c9efc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c9efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c9f00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c9f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9f04: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c9f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c9f08: 0x2450cb38  addiu       $s0, $v0, -0x34C8
    ctx->pc = 0x6c9f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953784));
    // 0x6c9f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9f10: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6c9f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9f14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6c9f14u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86CB38u));
label_6c9f18:
    // 0x6c9f18: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6C9F18u;
    SET_GPR_U32(ctx, 31, 0x6C9F20u);
    ctx->pc = 0x6C9F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9F18u;
    // 0x6c9f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6C9F18u, 0x6C9F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9F20u;
label_6c9f20:
    // 0x6c9f20: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6C9F20u;
    {
        const bool branch_taken_0x6c9f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c9f20) {
            ctx->pc = 0x6C9F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9F20u;
            // 0x6c9f24: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9F4Cu;
            goto label_6c9f4c;
        }
    }
    ctx->pc = 0x6C9F28u;
    // 0x6c9f28: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9F28u;
    {
        const bool branch_taken_0x6c9f28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9F28u;
        // 0x6c9f2c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9f28) {
            ctx->pc = 0x6C9F40u;
            goto label_6c9f40;
        }
    }
    ctx->pc = 0x6C9F30u;
    // 0x6c9f30: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6C9F30u;
    SET_GPR_U32(ctx, 31, 0x6C9F38u);
    ctx->pc = 0x6C9F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9F30u;
    // 0x6c9f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6C9F30u, 0x6C9F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9F38u;
label_6c9f38:
    // 0x6c9f38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9F38u;
    {
        const bool branch_taken_0x6c9f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9F38u;
        // 0x6c9f3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9f38) {
            ctx->pc = 0x6C9F48u;
            goto label_6c9f48;
        }
    }
    ctx->pc = 0x6C9F40u;
label_6c9f40:
    // 0x6c9f40: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6C9F40u;
    SET_GPR_U32(ctx, 31, 0x6C9F48u);
    ctx->pc = 0x6C9F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9F40u;
    // 0x6c9f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6C9F40u, 0x6C9F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9F48u;
label_6c9f48:
    // 0x6c9f48: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6c9f48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6c9f4c:
    // 0x6c9f4c: 0x2e42000c  sltiu       $v0, $s2, 0xC
    ctx->pc = 0x6c9f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6c9f50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9F50u;
    {
        const bool branch_taken_0x6c9f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9F50u;
        // 0x6c9f54: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9f50) {
            ctx->pc = 0x6C9F60u;
            goto label_6c9f60;
        }
    }
    ctx->pc = 0x6C9F58u;
    // 0x6c9f58: 0x5220ffef  beql        $s1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6C9F58u;
    {
        const bool branch_taken_0x6c9f58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9f58) {
            ctx->pc = 0x6C9F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9F58u;
            // 0x6c9f5c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c9f18;
        }
    }
    ctx->pc = 0x6C9F60u;
label_6c9f60:
    // 0x6c9f60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c9f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9f64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c9f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c9f68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c9f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9f6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c9f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9f74: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9F74u;
        // 0x6c9f78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9F7Cu;
    // 0x6c9f7c: 0x0  nop
    ctx->pc = 0x6c9f7cu;
    // NOP
}
