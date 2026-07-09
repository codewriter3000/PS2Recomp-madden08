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

// Function: sub_00266D10
// Address: 0x266d10 - 0x266d98
void sub_00266D10_0x266d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266D10_0x266d10");
#endif

    switch (ctx->pc) {
        case 0x266d38u: goto label_266d38;
        case 0x266d50u: goto label_266d50;
        case 0x266d64u: goto label_266d64;
        case 0x266d74u: goto label_266d74;
        default: break;
    }

    ctx->pc = 0x266d10u;

    // 0x266d10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x266d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x266d14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x266d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x266d18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x266d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x266d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x266d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x266d24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x266d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x266d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x266d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266d30: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x266D30u;
    SET_GPR_U32(ctx, 31, 0x266D38u);
    ctx->pc = 0x266D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D30u;
    // 0x266d34: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x266D30u, 0x266D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D38u;
label_266d38:
    // 0x266d38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x266d38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d3c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x266d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x266d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d48: 0xc1a1046  jal         func_684118
    ctx->pc = 0x266D48u;
    SET_GPR_U32(ctx, 31, 0x266D50u);
    ctx->pc = 0x266D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D48u;
    // 0x266d4c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684118u, 0x266D48u, 0x266D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D50u;
label_266d50:
    // 0x266d50: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x266d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x266d54: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x266D54u;
    {
        const bool branch_taken_0x266d54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x266D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D54u;
        // 0x266d58: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d54) {
            ctx->pc = 0x266D78u;
            goto label_266d78;
        }
    }
    ctx->pc = 0x266D5Cu;
    // 0x266d5c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x266D5Cu;
    SET_GPR_U32(ctx, 31, 0x266D64u);
    ctx->pc = 0x266D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D5Cu;
    // 0x266d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x266D5Cu, 0x266D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D64u;
label_266d64:
    // 0x266d64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x266d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x266d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d6c: 0xc1a0f28  jal         func_683CA0
    ctx->pc = 0x266D6Cu;
    SET_GPR_U32(ctx, 31, 0x266D74u);
    ctx->pc = 0x266D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D6Cu;
    // 0x266d70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683CA0u, 0x266D6Cu, 0x266D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D74u;
label_266d74:
    // 0x266d74: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x266d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266d78:
    // 0x266d78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x266d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266d7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x266d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266d80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266d84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x266d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x266D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D8Cu;
        // 0x266d90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266D94u;
    // 0x266d94: 0x0  nop
    ctx->pc = 0x266d94u;
    // NOP
}
