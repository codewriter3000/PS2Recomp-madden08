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

// Function: FUN_00576978
// Address: 0x576978 - 0x5769c8
void FUN_00576978_0x576978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00576978_0x576978");
#endif

    switch (ctx->pc) {
        case 0x5769a4u: goto label_5769a4;
        case 0x5769acu: goto label_5769ac;
        case 0x5769b4u: goto label_5769b4;
        default: break;
    }

    ctx->pc = 0x576978u;

    // 0x576978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x576978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57697c: 0x3c086873  lui         $t0, 0x6873
    ctx->pc = 0x57697cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26739 << 16));
    // 0x576980: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x576980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x576984: 0x24060118  addiu       $a2, $zero, 0x118
    ctx->pc = 0x576984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x576988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x576988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57698c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57698cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x576990: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x576990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x576994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576998: 0x3508746b  ori         $t0, $t0, 0x746B
    ctx->pc = 0x576998u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29803);
    // 0x57699c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x57699Cu;
    SET_GPR_U32(ctx, 31, 0x5769A4u);
    ctx->pc = 0x5769A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57699Cu;
    // 0x5769a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x57699Cu, 0x5769A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769A4u;
label_5769a4:
    // 0x5769a4: 0xc206862  jal         func_81A188
    ctx->pc = 0x5769A4u;
    SET_GPR_U32(ctx, 31, 0x5769ACu);
    ctx->pc = 0x5769A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769A4u;
    // 0x5769a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5769A4u, 0x5769ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769ACu;
label_5769ac:
    // 0x5769ac: 0xc15da80  jal         func_576A00
    ctx->pc = 0x5769ACu;
    SET_GPR_U32(ctx, 31, 0x5769B4u);
    ctx->pc = 0x5769B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769ACu;
    // 0x5769b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x5769ACu, 0x5769B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769B4u;
label_5769b4:
    // 0x5769b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5769b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5769b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5769b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5769bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5769bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5769c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5769C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5769C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5769C0u;
        // 0x5769c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5769C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5769C8u;
}
