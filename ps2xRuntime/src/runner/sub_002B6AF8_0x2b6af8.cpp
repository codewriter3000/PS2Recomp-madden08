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

// Function: sub_002B6AF8
// Address: 0x2b6af8 - 0x2b6b48
void sub_002B6AF8_0x2b6af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6AF8_0x2b6af8");
#endif

    switch (ctx->pc) {
        case 0x2b6b34u: goto label_2b6b34;
        default: break;
    }

    ctx->pc = 0x2b6af8u;

    // 0x2b6af8: 0x8f830304  lw          $v1, 0x304($gp)
    ctx->pc = 0x2b6af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 772)));
    // 0x2b6afc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b6afcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b6b00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b6b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b6b08: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x2b6b08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b6b0c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B6B0Cu;
    {
        const bool branch_taken_0x2b6b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B0Cu;
        // 0x2b6b10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b0c) {
            ctx->pc = 0x2B6B34u;
            goto label_2b6b34;
        }
    }
    ctx->pc = 0x2B6B14u;
    // 0x2b6b14: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b6b14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b6b18: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6b1c: 0x24c66388  addiu       $a2, $a2, 0x6388
    ctx->pc = 0x2b6b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25480));
    // 0x2b6b20: 0x24a53098  addiu       $a1, $a1, 0x3098
    ctx->pc = 0x2b6b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12440));
    // 0x2b6b24: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2b6b24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88638Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88638Cu, _value); } while (0);
    // 0x2b6b28: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b6b28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6b2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6B2Cu;
    SET_GPR_U32(ctx, 31, 0x2B6B34u);
    ctx->pc = 0x2B6B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6B2Cu;
    // 0x2b6b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6B2Cu, 0x2B6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6B34u;
label_2b6b34:
    // 0x2b6b34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b6b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6b38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b6b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B3Cu;
        // 0x2b6b40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6B44u;
    // 0x2b6b44: 0x0  nop
    ctx->pc = 0x2b6b44u;
    // NOP
}
