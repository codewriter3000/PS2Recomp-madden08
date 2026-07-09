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

// Function: FUN_00793020
// Address: 0x793020 - 0x793090
void FUN_00793020_0x793020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793020_0x793020");
#endif

    ctx->pc = 0x793020u;

    // 0x793020: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x793020u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x793024: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x793024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x793028: 0x24c601f8  addiu       $a2, $a2, 0x1F8
    ctx->pc = 0x793028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x79302c: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x79302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x793030: 0xacc401dc  sw          $a0, 0x1DC($a2)
    ctx->pc = 0x793030u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9503D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503D4u, _value); } while (0);
    // 0x793034: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x793034u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x793038: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x793038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x79303c: 0x34e7fff0  ori         $a3, $a3, 0xFFF0
    ctx->pc = 0x79303cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65520);
    // 0x793040: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x793040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x793044: 0x24a5fff1  addiu       $a1, $a1, -0xF
    ctx->pc = 0x793044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967281));
    // 0x793048: 0x8cc301dc  lw          $v1, 0x1DC($a2)
    ctx->pc = 0x793048u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503D4u));
    // 0x79304c: 0x24a8ffe0  addiu       $t0, $a1, -0x20
    ctx->pc = 0x79304cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x793050: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x793050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x793054: 0x8cc201dc  lw          $v0, 0x1DC($a2)
    ctx->pc = 0x793054u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503D4u));
    // 0x793058: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x793058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x79305c: 0x8cc301dc  lw          $v1, 0x1DC($a2)
    ctx->pc = 0x79305cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503D4u));
    // 0x793060: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x793060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x793064: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x793064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x793068: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x793068u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x79306c: 0x8cc401dc  lw          $a0, 0x1DC($a2)
    ctx->pc = 0x79306cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9503D4u));
    // 0x793070: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x793070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x793074: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x793074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x793078: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x793078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x79307c: 0x8cc301dc  lw          $v1, 0x1DC($a2)
    ctx->pc = 0x79307cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 476)));
    // 0x793080: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x793080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
    // 0x793084: 0x8cc201dc  lw          $v0, 0x1DC($a2)
    ctx->pc = 0x793084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 476)));
    // 0x793088: 0x3e00008  jr          $ra
    ctx->pc = 0x793088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793088u;
        // 0x79308c: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793090u;
}
