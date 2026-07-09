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

// Function: sub_006CC9F0
// Address: 0x6cc9f0 - 0x6cca48
void sub_006CC9F0_0x6cc9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CC9F0_0x6cc9f0");
#endif

    switch (ctx->pc) {
        case 0x6cca34u: goto label_6cca34;
        default: break;
    }

    ctx->pc = 0x6cc9f0u;

    // 0x6cc9f0: 0x9783be1a  lhu         $v1, -0x41E6($gp)
    ctx->pc = 0x6cc9f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950426)));
    // 0x6cc9f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cc9f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cc9f8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6cc9f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cc9fc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6cc9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6cca00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cca00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cca04: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x6cca04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6cca08: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6CCA08u;
    {
        const bool branch_taken_0x6cca08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCA08u;
        // 0x6cca0c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cca08) {
            ctx->pc = 0x6CCA34u;
            goto label_6cca34;
        }
    }
    ctx->pc = 0x6CCA10u;
    // 0x6cca10: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6cca10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6cca14: 0x8f87be2c  lw          $a3, -0x41D4($gp)
    ctx->pc = 0x6cca14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6cca18: 0x24c6cd40  addiu       $a2, $a2, -0x32C0
    ctx->pc = 0x6cca18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954304));
    // 0x6cca1c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cca20: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6cca20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CD44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CD44u, _value); } while (0);
    // 0x6cca24: 0x24a58210  addiu       $a1, $a1, -0x7DF0
    ctx->pc = 0x6cca24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935056));
    // 0x6cca28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cca2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCA2Cu;
    SET_GPR_U32(ctx, 31, 0x6CCA34u);
    ctx->pc = 0x6CCA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCA2Cu;
    // 0x6cca30: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCA2Cu, 0x6CCA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCA34u;
label_6cca34:
    // 0x6cca34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cca34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cca38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cca38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cca3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCA3Cu;
        // 0x6cca40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCA44u;
    // 0x6cca44: 0x0  nop
    ctx->pc = 0x6cca44u;
    // NOP
}
