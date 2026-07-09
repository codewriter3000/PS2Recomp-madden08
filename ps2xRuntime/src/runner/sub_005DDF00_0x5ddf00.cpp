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

// Function: sub_005DDF00
// Address: 0x5ddf00 - 0x5ddf78
void sub_005DDF00_0x5ddf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDF00_0x5ddf00");
#endif

    switch (ctx->pc) {
        case 0x5ddf20u: goto label_5ddf20;
        case 0x5ddf28u: goto label_5ddf28;
        case 0x5ddf30u: goto label_5ddf30;
        case 0x5ddf38u: goto label_5ddf38;
        default: break;
    }

    ctx->pc = 0x5ddf00u;

    // 0x5ddf00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ddf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ddf04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ddf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ddf08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ddf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ddf0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5ddf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddf10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ddf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ddf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ddf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ddf18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5ddf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddf1c: 0x0  nop
    ctx->pc = 0x5ddf1cu;
    // NOP
label_5ddf20:
    // 0x5ddf20: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x5ddf20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5ddf24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ddf24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5ddf28:
    // 0x5ddf28: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5DDF28u;
    SET_GPR_U32(ctx, 31, 0x5DDF30u);
    ctx->pc = 0x5DDF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDF28u;
    // 0x5ddf2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5DDF28u, 0x5DDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDF30u;
label_5ddf30:
    // 0x5ddf30: 0xc17784e  jal         func_5DE138
    ctx->pc = 0x5DDF30u;
    SET_GPR_U32(ctx, 31, 0x5DDF38u);
    ctx->pc = 0x5DDF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDF30u;
    // 0x5ddf34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE138u, 0x5DDF30u, 0x5DDF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDF38u;
label_5ddf38:
    // 0x5ddf38: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5ddf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5ddf3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5ddf3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ddf40: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5ddf40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ddf44: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5DDF44u;
    {
        const bool branch_taken_0x5ddf44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DDF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDF44u;
        // 0x5ddf48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddf44) {
            ctx->pc = 0x5DDF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ddf28;
        }
    }
    ctx->pc = 0x5DDF4Cu;
    // 0x5ddf4c: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x5ddf4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5ddf50: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5ddf50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ddf54: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5DDF54u;
    {
        const bool branch_taken_0x5ddf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDF54u;
        // 0x5ddf58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddf54) {
            ctx->pc = 0x5DDF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ddf20;
        }
    }
    ctx->pc = 0x5DDF5Cu;
    // 0x5ddf5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ddf5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ddf60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ddf60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ddf64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ddf64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ddf68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ddf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ddf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDF6Cu;
        // 0x5ddf70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDF74u;
    // 0x5ddf74: 0x0  nop
    ctx->pc = 0x5ddf74u;
    // NOP
}
