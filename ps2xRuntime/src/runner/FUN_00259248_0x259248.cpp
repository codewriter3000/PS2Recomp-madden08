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

// Function: FUN_00259248
// Address: 0x259248 - 0x259298
void FUN_00259248_0x259248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259248_0x259248");
#endif

    switch (ctx->pc) {
        case 0x259270u: goto label_259270;
        case 0x259288u: goto label_259288;
        default: break;
    }

    ctx->pc = 0x259248u;

    // 0x259248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25924c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x25924cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259254: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x259254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259258: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x259258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25925c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259260: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259268u;
    SET_GPR_U32(ctx, 31, 0x259270u);
    ctx->pc = 0x25926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259268u;
    // 0x25926c: 0x24a55808  addiu       $a1, $a1, 0x5808 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259268u, 0x259270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259270u;
label_259270:
    // 0x259270: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259274: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x259274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259278: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x259278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25927c: 0x24a55840  addiu       $a1, $a1, 0x5840
    ctx->pc = 0x25927cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22592));
    // 0x259280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259280u;
    SET_GPR_U32(ctx, 31, 0x259288u);
    ctx->pc = 0x259284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259280u;
    // 0x259284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259280u, 0x259288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259288u;
label_259288:
    // 0x259288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25928c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25928cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259290: 0x3e00008  jr          $ra
    ctx->pc = 0x259290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259290u;
        // 0x259294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259298u;
}
