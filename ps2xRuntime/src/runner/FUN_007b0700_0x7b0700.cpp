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

// Function: FUN_007b0700
// Address: 0x7b0700 - 0x7b0768
void FUN_007b0700_0x7b0700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0700_0x7b0700");
#endif

    switch (ctx->pc) {
        case 0x7b0724u: goto label_7b0724;
        case 0x7b072cu: goto label_7b072c;
        case 0x7b0734u: goto label_7b0734;
        case 0x7b0748u: goto label_7b0748;
        case 0x7b0750u: goto label_7b0750;
        default: break;
    }

    ctx->pc = 0x7b0700u;

    // 0x7b0700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b0700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b0704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b0704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b0708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b0708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b070c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b070cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0710: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b0710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b0714: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b0714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b071c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7B071Cu;
    SET_GPR_U32(ctx, 31, 0x7B0724u);
    ctx->pc = 0x7B0720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B071Cu;
    // 0x7b0720: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7B071Cu, 0x7B0724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0724u;
label_7b0724:
    // 0x7b0724: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7B0724u;
    SET_GPR_U32(ctx, 31, 0x7B072Cu);
    ctx->pc = 0x7B0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0724u;
    // 0x7b0728: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7B0724u, 0x7B072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B072Cu;
label_7b072c:
    // 0x7b072c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7B072Cu;
    SET_GPR_U32(ctx, 31, 0x7B0734u);
    ctx->pc = 0x7B0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B072Cu;
    // 0x7b0730: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7B072Cu, 0x7B0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0734u;
label_7b0734:
    // 0x7b0734: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x7b0734u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7b0738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b0738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b073c: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x7b073cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7b0740: 0xc1ec172  jal         func_7B05C8
    ctx->pc = 0x7B0740u;
    SET_GPR_U32(ctx, 31, 0x7B0748u);
    ctx->pc = 0x7B0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0740u;
    // 0x7b0744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B05C8u, 0x7B0740u, 0x7B0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0748u;
label_7b0748:
    // 0x7b0748: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B0748u;
    SET_GPR_U32(ctx, 31, 0x7B0750u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B0748u, 0x7B0750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0750u;
label_7b0750:
    // 0x7b0750: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b0750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b0754: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b0754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b0758: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b0758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b075c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b075cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0760: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0760u;
        // 0x7b0764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0768u;
}
