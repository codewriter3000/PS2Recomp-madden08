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

// Function: FUN_006ef240
// Address: 0x6ef240 - 0x6ef278
void FUN_006ef240_0x6ef240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef240_0x6ef240");
#endif

    switch (ctx->pc) {
        case 0x6ef268u: goto label_6ef268;
        default: break;
    }

    ctx->pc = 0x6ef240u;

    // 0x6ef240: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6ef240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef244: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ef244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ef248: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6ef248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef24c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ef24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ef250: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ef250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ef254: 0x24a5fe48  addiu       $a1, $a1, -0x1B8
    ctx->pc = 0x6ef254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966856));
    // 0x6ef258: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ef258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ef25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF260u;
    SET_GPR_U32(ctx, 31, 0x6EF268u);
    ctx->pc = 0x6EF264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF260u;
    // 0x6ef264: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF260u, 0x6EF268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF268u;
label_6ef268:
    // 0x6ef268: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef26c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ef26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef270: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF270u;
        // 0x6ef274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF278u;
}
