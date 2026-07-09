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

// Function: FUN_006c0fe0
// Address: 0x6c0fe0 - 0x6c1020
void FUN_006c0fe0_0x6c0fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0fe0_0x6c0fe0");
#endif

    switch (ctx->pc) {
        case 0x6c1004u: goto label_6c1004;
        case 0x6c1010u: goto label_6c1010;
        default: break;
    }

    ctx->pc = 0x6c0fe0u;

    // 0x6c0fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c0fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c0fe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c0fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c0fe8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c0fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c0fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c0ff0: 0x2610c870  addiu       $s0, $s0, -0x3790
    ctx->pc = 0x6c0ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953072));
    // 0x6c0ff4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6c0ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6c0ff8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x6c0ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c0ffc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6C0FFCu;
    SET_GPR_U32(ctx, 31, 0x6C1004u);
    ctx->pc = 0x6C1000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0FFCu;
    // 0x6c1000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6C0FFCu, 0x6C1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1004u;
label_6c1004:
    // 0x6c1004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1008: 0xc1b039c  jal         func_6C0E70
    ctx->pc = 0x6C1008u;
    SET_GPR_U32(ctx, 31, 0x6C1010u);
    ctx->pc = 0x6C100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1008u;
    // 0x6c100c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0E70u, 0x6C1008u, 0x6C1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1010u;
label_6c1010:
    // 0x6c1010: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c1010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1018: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1018u;
        // 0x6c101c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1020u;
}
