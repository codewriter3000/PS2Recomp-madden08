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

// Function: FUN_00424230
// Address: 0x424230 - 0x424260
void FUN_00424230_0x424230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424230_0x424230");
#endif

    switch (ctx->pc) {
        case 0x424244u: goto label_424244;
        case 0x42424cu: goto label_42424c;
        default: break;
    }

    ctx->pc = 0x424230u;

    // 0x424230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x424234: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x424234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x424238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42423c: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42423Cu;
    SET_GPR_U32(ctx, 31, 0x424244u);
    ctx->pc = 0x424240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42423Cu;
    // 0x424240: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42423Cu, 0x424244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424244u;
label_424244:
    // 0x424244: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x424244u;
    SET_GPR_U32(ctx, 31, 0x42424Cu);
    ctx->pc = 0x424248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424244u;
    // 0x424248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x424244u, 0x42424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42424Cu;
label_42424c:
    // 0x42424c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42424cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x424250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424254: 0xa0403a64  sb          $zero, 0x3A64($v0)
    ctx->pc = 0x424254u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A64u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A64u, _value); } while (0);
    // 0x424258: 0x3e00008  jr          $ra
    ctx->pc = 0x424258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424258u;
        // 0x42425c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424260u;
}
