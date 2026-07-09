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

// Function: FUN_0022f530
// Address: 0x22f530 - 0x22f570
void FUN_0022f530_0x22f530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022f530_0x22f530");
#endif

    switch (ctx->pc) {
        case 0x22f560u: goto label_22f560;
        default: break;
    }

    ctx->pc = 0x22f530u;

    // 0x22f530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22f530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22f534: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22f534u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22f538: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22f538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22f53c: 0x24c64798  addiu       $a2, $a2, 0x4798
    ctx->pc = 0x22f53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18328));
    // 0x22f540: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x22f540u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x88479Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88479Cu, _value); } while (0);
    // 0x22f544: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x22f544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22f548: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22f548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22f54c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x22f54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x22f550: 0x244583d8  addiu       $a1, $v0, -0x7C28
    ctx->pc = 0x22f550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935512));
    // 0x22f554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F558u;
    SET_GPR_U32(ctx, 31, 0x22F560u);
    ctx->pc = 0x22F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F558u;
    // 0x22f55c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F558u, 0x22F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F560u;
label_22f560:
    // 0x22f560: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22f560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22f564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f568: 0x3e00008  jr          $ra
    ctx->pc = 0x22F568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F568u;
        // 0x22f56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F570u;
}
