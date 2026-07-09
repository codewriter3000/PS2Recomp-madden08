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

// Function: FUN_0022fe58
// Address: 0x22fe58 - 0x22fea0
void FUN_0022fe58_0x22fe58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022fe58_0x22fe58");
#endif

    switch (ctx->pc) {
        case 0x22fe90u: goto label_22fe90;
        default: break;
    }

    ctx->pc = 0x22fe58u;

    // 0x22fe58: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x22fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x22fe5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22fe5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22fe60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fe60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fe64: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x22fe64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22fe68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22FE68u;
    {
        const bool branch_taken_0x22fe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE68u;
        // 0x22fe6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe68) {
            ctx->pc = 0x22FE90u;
            goto label_22fe90;
        }
    }
    ctx->pc = 0x22FE70u;
    // 0x22fe70: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22fe70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22fe74: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fe74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fe78: 0x24c647a8  addiu       $a2, $a2, 0x47A8
    ctx->pc = 0x22fe78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18344));
    // 0x22fe7c: 0x24a58548  addiu       $a1, $a1, -0x7AB8
    ctx->pc = 0x22fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935880));
    // 0x22fe80: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x22fe80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x22fe84: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x22fe84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FE88u;
    SET_GPR_U32(ctx, 31, 0x22FE90u);
    ctx->pc = 0x22FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FE88u;
    // 0x22fe8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FE88u, 0x22FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE90u;
label_22fe90:
    // 0x22fe90: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22fe90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fe94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fe94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fe98: 0x3e00008  jr          $ra
    ctx->pc = 0x22FE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE98u;
        // 0x22fe9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FEA0u;
}
