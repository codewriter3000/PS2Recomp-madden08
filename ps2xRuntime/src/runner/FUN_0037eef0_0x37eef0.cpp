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

// Function: FUN_0037eef0
// Address: 0x37eef0 - 0x37ef6c
void FUN_0037eef0_0x37eef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037eef0_0x37eef0");
#endif

    switch (ctx->pc) {
        case 0x37ef1cu: goto label_37ef1c;
        case 0x37ef30u: goto label_37ef30;
        case 0x37ef44u: goto label_37ef44;
        case 0x37ef50u: goto label_37ef50;
        default: break;
    }

    ctx->pc = 0x37eef0u;

    // 0x37eef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x37eef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x37eef4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37eef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x37eef8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x37eefc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37eefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37ef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x37ef04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x37ef04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x37ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x37ef0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x37ef0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ef10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ef14: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x37EF14u;
    SET_GPR_U32(ctx, 31, 0x37EF1Cu);
    ctx->pc = 0x37EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF14u;
    // 0x37ef18: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37EF14u, 0x37EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF1Cu;
label_37ef1c:
    // 0x37ef1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37ef1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef20: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x37ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x37ef24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef28: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37EF28u;
    SET_GPR_U32(ctx, 31, 0x37EF30u);
    ctx->pc = 0x37EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF28u;
    // 0x37ef2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37EF28u, 0x37EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF30u;
label_37ef30:
    // 0x37ef30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37ef34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x37ef38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef3c: 0xc0dfc9a  jal         func_37F268
    ctx->pc = 0x37EF3Cu;
    SET_GPR_U32(ctx, 31, 0x37EF44u);
    ctx->pc = 0x37EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF3Cu;
    // 0x37ef40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F268u, 0x37EF3Cu, 0x37EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF44u;
label_37ef44:
    // 0x37ef44: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x37ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x37ef48: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x37EF48u;
    SET_GPR_U32(ctx, 31, 0x37EF50u);
    ctx->pc = 0x37EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF48u;
    // 0x37ef4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x37EF48u, 0x37EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF50u;
label_37ef50:
    // 0x37ef50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37ef50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37ef54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37ef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37ef58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x37ef58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37ef5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37ef5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ef60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x37EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF64u;
        // 0x37ef68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EF6Cu;
}
