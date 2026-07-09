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

// Function: FUN_00687060
// Address: 0x687060 - 0x687098
void FUN_00687060_0x687060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687060_0x687060");
#endif

    switch (ctx->pc) {
        case 0x68708cu: goto label_68708c;
        default: break;
    }

    ctx->pc = 0x687060u;

    // 0x687060: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x687060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x687064: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x687064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x687068: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x687068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68706c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687070: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x687070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x687074: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x687074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
    // 0x687078: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x687078u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B4D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B4D8u, _value); } while (0);
    // 0x68707c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x68707cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687080: 0xac430084  sw          $v1, 0x84($v0)
    ctx->pc = 0x687080u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B554u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B554u, _value); } while (0);
    // 0x687084: 0xc18de00  jal         func_637800
    ctx->pc = 0x687084u;
    SET_GPR_U32(ctx, 31, 0x68708Cu);
    ctx->pc = 0x687088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687084u;
    // 0x687088: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x687084u, 0x68708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68708Cu;
label_68708c:
    // 0x68708c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687090: 0x3e00008  jr          $ra
    ctx->pc = 0x687090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687090u;
        // 0x687094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687098u;
}
