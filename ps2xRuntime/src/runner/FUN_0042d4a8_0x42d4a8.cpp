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

// Function: FUN_0042d4a8
// Address: 0x42d4a8 - 0x42d4e0
void FUN_0042d4a8_0x42d4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d4a8_0x42d4a8");
#endif

    switch (ctx->pc) {
        case 0x42d4bcu: goto label_42d4bc;
        case 0x42d4c4u: goto label_42d4c4;
        default: break;
    }

    ctx->pc = 0x42d4a8u;

    // 0x42d4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d4ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42d4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42d4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d4b4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42D4B4u;
    SET_GPR_U32(ctx, 31, 0x42D4BCu);
    ctx->pc = 0x42D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D4B4u;
    // 0x42d4b8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42D4B4u, 0x42D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D4BCu;
label_42d4bc:
    // 0x42d4bc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42D4BCu;
    SET_GPR_U32(ctx, 31, 0x42D4C4u);
    ctx->pc = 0x42D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D4BCu;
    // 0x42d4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42D4BCu, 0x42D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D4C4u;
label_42d4c4:
    // 0x42d4c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d4cc: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x42d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x42d4d0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x42d4d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x888003u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x888003u, _value); } while (0);
    // 0x42d4d4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x42d4d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x888001u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x888001u, _value); } while (0);
    // 0x42d4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x42D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D4D8u;
        // 0x42d4dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D4E0u;
}
