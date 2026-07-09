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

// Function: FUN_006a6048
// Address: 0x6a6048 - 0x6a60a8
void FUN_006a6048_0x6a6048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6048_0x6a6048");
#endif

    switch (ctx->pc) {
        case 0x6a6060u: goto label_6a6060;
        case 0x6a6074u: goto label_6a6074;
        case 0x6a6084u: goto label_6a6084;
        default: break;
    }

    ctx->pc = 0x6a6048u;

    // 0x6a6048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a6048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a604c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a6050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a6050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a6054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6058: 0xc151fb8  jal         func_547EE0
    ctx->pc = 0x6A6058u;
    SET_GPR_U32(ctx, 31, 0x6A6060u);
    ctx->pc = 0x6A605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6058u;
    // 0x6a605c: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547EE0u, 0x6A6058u, 0x6A6060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6060u;
label_6a6060:
    // 0x6a6060: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a6060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6064: 0x5630000b  bnel        $s1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A6064u;
    {
        const bool branch_taken_0x6a6064 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x6a6064) {
            ctx->pc = 0x6A6068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A6064u;
            // 0x6a6068: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A6094u;
            goto label_6a6094;
        }
    }
    ctx->pc = 0x6A606Cu;
    // 0x6a606c: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A606Cu;
    SET_GPR_U32(ctx, 31, 0x6A6074u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A606Cu, 0x6A6074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6074u;
label_6a6074:
    // 0x6a6074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a6074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6078: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x6a6078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6a607c: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x6A607Cu;
    SET_GPR_U32(ctx, 31, 0x6A6084u);
    ctx->pc = 0x6A6080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A607Cu;
    // 0x6a6080: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x6A607Cu, 0x6A6084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6084u;
label_6a6084:
    // 0x6a6084: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a6084u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6088: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A6088u;
    {
        const bool branch_taken_0x6a6088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6088u;
        // 0x6a608c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6088) {
            ctx->pc = 0x6A6094u;
            goto label_6a6094;
        }
    }
    ctx->pc = 0x6A6090u;
    // 0x6a6090: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6a6090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6a6094:
    // 0x6a6094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a6094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a6098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a6098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a609c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a609cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a60a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A60A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A60A0u;
        // 0x6a60a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A60A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A60A8u;
}
