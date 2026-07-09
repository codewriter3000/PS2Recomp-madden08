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

// Function: sub_00490AD0
// Address: 0x490ad0 - 0x490b18
void sub_00490AD0_0x490ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490AD0_0x490ad0");
#endif

    switch (ctx->pc) {
        case 0x490ae0u: goto label_490ae0;
        case 0x490b08u: goto label_490b08;
        default: break;
    }

    ctx->pc = 0x490ad0u;

    // 0x490ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x490ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x490ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490ad8: 0xc15f084  jal         func_57C210
    ctx->pc = 0x490AD8u;
    SET_GPR_U32(ctx, 31, 0x490AE0u);
    ctx->pc = 0x57C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C210u, 0x490AD8u, 0x490AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490AE0u;
label_490ae0:
    // 0x490ae0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x490ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x490ae4: 0x3c040049  lui         $a0, 0x49
    ctx->pc = 0x490ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)73 << 16));
    // 0x490ae8: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x490ae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x490aec: 0x3c050049  lui         $a1, 0x49
    ctx->pc = 0x490aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)73 << 16));
    // 0x490af0: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x490af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x490af4: 0x24840608  addiu       $a0, $a0, 0x608
    ctx->pc = 0x490af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1544));
    // 0x490af8: 0x24a50690  addiu       $a1, $a1, 0x690
    ctx->pc = 0x490af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1680));
    // 0x490afc: 0x3012  mflo        $a2
    ctx->pc = 0x490afcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x490b00: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x490B00u;
    SET_GPR_U32(ctx, 31, 0x490B08u);
    ctx->pc = 0x490B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490B00u;
    // 0x490b04: 0x24e7d478  addiu       $a3, $a3, -0x2B88 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x490B00u, 0x490B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490B08u;
label_490b08:
    // 0x490b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x490B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490B0Cu;
        // 0x490b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490B14u;
    // 0x490b14: 0x0  nop
    ctx->pc = 0x490b14u;
    // NOP
}
