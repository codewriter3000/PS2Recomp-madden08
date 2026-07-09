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

// Function: sub_007DE038
// Address: 0x7de038 - 0x7de0c8
void sub_007DE038_0x7de038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE038_0x7de038");
#endif

    switch (ctx->pc) {
        case 0x7de064u: goto label_7de064;
        case 0x7de074u: goto label_7de074;
        case 0x7de088u: goto label_7de088;
        case 0x7de09cu: goto label_7de09c;
        case 0x7de0a8u: goto label_7de0a8;
        default: break;
    }

    ctx->pc = 0x7de038u;

    // 0x7de038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7de038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7de03c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7de03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7de040: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7de040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7de044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7de044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de048: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7de048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7de04c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7de04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de050: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7de050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de054: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE054u;
    {
        const bool branch_taken_0x7de054 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE054u;
        // 0x7de058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de054) {
            ctx->pc = 0x7DE06Cu;
            goto label_7de06c;
        }
    }
    ctx->pc = 0x7DE05Cu;
    // 0x7de05c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7DE05Cu;
    SET_GPR_U32(ctx, 31, 0x7DE064u);
    ctx->pc = 0x7DE060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE05Cu;
    // 0x7de060: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7DE05Cu, 0x7DE064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE064u;
label_7de064:
    // 0x7de064: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7DE064u;
    {
        const bool branch_taken_0x7de064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de064) {
            ctx->pc = 0x7DE0A0u;
            goto label_7de0a0;
        }
    }
    ctx->pc = 0x7DE06Cu;
label_7de06c:
    // 0x7de06c: 0xc1f633e  jal         func_7D8CF8
    ctx->pc = 0x7DE06Cu;
    SET_GPR_U32(ctx, 31, 0x7DE074u);
    ctx->pc = 0x7DE070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE06Cu;
    // 0x7de070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CF8u, 0x7DE06Cu, 0x7DE074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE074u;
label_7de074:
    // 0x7de074: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE074u;
    {
        const bool branch_taken_0x7de074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE074u;
        // 0x7de078: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de074) {
            ctx->pc = 0x7DE090u;
            goto label_7de090;
        }
    }
    ctx->pc = 0x7DE07Cu;
    // 0x7de07c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de080: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x7DE080u;
    SET_GPR_U32(ctx, 31, 0x7DE088u);
    ctx->pc = 0x7DE084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE080u;
    // 0x7de084: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x7DE080u, 0x7DE088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE088u;
label_7de088:
    // 0x7de088: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE088u;
    {
        const bool branch_taken_0x7de088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE088u;
        // 0x7de08c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de088) {
            ctx->pc = 0x7DE0A0u;
            goto label_7de0a0;
        }
    }
    ctx->pc = 0x7DE090u;
label_7de090:
    // 0x7de090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de094: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x7DE094u;
    SET_GPR_U32(ctx, 31, 0x7DE09Cu);
    ctx->pc = 0x7DE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE094u;
    // 0x7de098: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x7DE094u, 0x7DE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE09Cu;
label_7de09c:
    // 0x7de09c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7de09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7de0a0:
    // 0x7de0a0: 0xc1e846c  jal         func_7A11B0
    ctx->pc = 0x7DE0A0u;
    SET_GPR_U32(ctx, 31, 0x7DE0A8u);
    ctx->pc = 0x7DE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE0A0u;
    // 0x7de0a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A11B0u, 0x7DE0A0u, 0x7DE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE0A8u;
label_7de0a8:
    // 0x7de0a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7de0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7de0ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7de0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de0b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7de0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE0B8u;
        // 0x7de0bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE0C0u;
    // 0x7de0c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7de0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7de0c4: 0x0  nop
    ctx->pc = 0x7de0c4u;
    // NOP
}
