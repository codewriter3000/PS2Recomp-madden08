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

// Function: FUN_0022c860
// Address: 0x22c860 - 0x22c8a8
void FUN_0022c860_0x22c860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c860_0x22c860");
#endif

    switch (ctx->pc) {
        case 0x22c898u: goto label_22c898;
        default: break;
    }

    ctx->pc = 0x22c860u;

    // 0x22c860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c864: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x22c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22c868: 0x9783db2e  lhu         $v1, -0x24D2($gp)
    ctx->pc = 0x22c868u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c86c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c870: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22C870u;
    {
        const bool branch_taken_0x22c870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C870u;
        // 0x22c874: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c870) {
            ctx->pc = 0x22C898u;
            goto label_22c898;
        }
    }
    ctx->pc = 0x22C878u;
    // 0x22c878: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22c878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22c87c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c880: 0x24c64738  addiu       $a2, $a2, 0x4738
    ctx->pc = 0x22c880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18232));
    // 0x22c884: 0x24a57650  addiu       $a1, $a1, 0x7650
    ctx->pc = 0x22c884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30288));
    // 0x22c888: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x22c888u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88473Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88473Cu, _value); } while (0);
    // 0x22c88c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x22c88cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C890u;
    SET_GPR_U32(ctx, 31, 0x22C898u);
    ctx->pc = 0x22C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C890u;
    // 0x22c894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C890u, 0x22C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C898u;
label_22c898:
    // 0x22c898: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22c898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c89c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x22C8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8A0u;
        // 0x22c8a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C8A8u;
}
