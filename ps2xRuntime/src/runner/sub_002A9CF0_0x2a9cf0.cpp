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

// Function: sub_002A9CF0
// Address: 0x2a9cf0 - 0x2a9d40
void sub_002A9CF0_0x2a9cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9CF0_0x2a9cf0");
#endif

    switch (ctx->pc) {
        case 0x2a9d1cu: goto label_2a9d1c;
        case 0x2a9d2cu: goto label_2a9d2c;
        default: break;
    }

    ctx->pc = 0x2a9cf0u;

    // 0x2a9cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a9cf4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a9cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a9cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a9cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a9cfc: 0x24c660c0  addiu       $a2, $a2, 0x60C0
    ctx->pc = 0x2a9cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24768));
    // 0x2a9d00: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2a9d00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8860C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860C4u, _value); } while (0);
    // 0x2a9d04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9d08: 0x24a5f400  addiu       $a1, $a1, -0xC00
    ctx->pc = 0x2a9d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964224));
    // 0x2a9d0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a9d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a9d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9D14u;
    SET_GPR_U32(ctx, 31, 0x2A9D1Cu);
    ctx->pc = 0x2A9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9D14u;
    // 0x2a9d18: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9D14u, 0x2A9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D1Cu;
label_2a9d1c:
    // 0x2a9d1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A9D1Cu;
    {
        const bool branch_taken_0x2a9d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9D1Cu;
        // 0x2a9d20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9d1c) {
            ctx->pc = 0x2A9D30u;
            goto label_2a9d30;
        }
    }
    ctx->pc = 0x2A9D24u;
    // 0x2a9d24: 0xc097c40  jal         func_25F100
    ctx->pc = 0x2A9D24u;
    SET_GPR_U32(ctx, 31, 0x2A9D2Cu);
    ctx->pc = 0x2A9D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9D24u;
    // 0x2a9d28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F100u, 0x2A9D24u, 0x2A9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D2Cu;
label_2a9d2c:
    // 0x2a9d2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a9d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a9d30:
    // 0x2a9d30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a9d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9d34: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9D34u;
        // 0x2a9d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9D3Cu;
    // 0x2a9d3c: 0x0  nop
    ctx->pc = 0x2a9d3cu;
    // NOP
}
