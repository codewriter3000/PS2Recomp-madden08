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

// Function: sub_00565288
// Address: 0x565288 - 0x5652c0
void sub_00565288_0x565288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00565288_0x565288");
#endif

    switch (ctx->pc) {
        case 0x5652acu: goto label_5652ac;
        default: break;
    }

    ctx->pc = 0x565288u;

    // 0x565288: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x565288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56528c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x56528cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x565290: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x565290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565294: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x565294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x565298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x565298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x56529c: 0x24a561f0  addiu       $a1, $a1, 0x61F0
    ctx->pc = 0x56529cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25072));
    // 0x5652a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5652a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5652a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5652A4u;
    SET_GPR_U32(ctx, 31, 0x5652ACu);
    ctx->pc = 0x5652A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5652A4u;
    // 0x5652a8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5652A4u, 0x5652ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5652ACu;
label_5652ac:
    // 0x5652ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5652acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5652b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5652b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5652b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5652B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5652B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5652B4u;
        // 0x5652b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5652B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5652BCu;
    // 0x5652bc: 0x0  nop
    ctx->pc = 0x5652bcu;
    // NOP
}
