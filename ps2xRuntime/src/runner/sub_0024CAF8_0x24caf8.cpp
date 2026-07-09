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

// Function: sub_0024CAF8
// Address: 0x24caf8 - 0x24cb48
void sub_0024CAF8_0x24caf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CAF8_0x24caf8");
#endif

    switch (ctx->pc) {
        case 0x24cb34u: goto label_24cb34;
        default: break;
    }

    ctx->pc = 0x24caf8u;

    // 0x24caf8: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24cafc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24cafcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24cb00: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x24cb00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24cb04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CB04u;
    {
        const bool branch_taken_0x24cb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB04u;
        // 0x24cb08: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb04) {
            ctx->pc = 0x24CB14u;
            goto label_24cb14;
        }
    }
    ctx->pc = 0x24CB0Cu;
    // 0x24cb0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24CB0Cu;
    {
        const bool branch_taken_0x24cb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB0Cu;
        // 0x24cb10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cb0c) {
            ctx->pc = 0x24CB38u;
            goto label_24cb38;
        }
    }
    ctx->pc = 0x24CB14u;
label_24cb14:
    // 0x24cb14: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24cb14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24cb18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24cb1c: 0x24c64e90  addiu       $a2, $a2, 0x4E90
    ctx->pc = 0x24cb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20112));
    // 0x24cb20: 0x24a519c0  addiu       $a1, $a1, 0x19C0
    ctx->pc = 0x24cb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6592));
    // 0x24cb24: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24cb24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24cb28: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24cb28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cb2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24CB2Cu;
    SET_GPR_U32(ctx, 31, 0x24CB34u);
    ctx->pc = 0x24CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CB2Cu;
    // 0x24cb30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24CB2Cu, 0x24CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CB34u;
label_24cb34:
    // 0x24cb34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24cb38:
    // 0x24cb38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24cb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24cb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x24CB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CB3Cu;
        // 0x24cb40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CB44u;
    // 0x24cb44: 0x0  nop
    ctx->pc = 0x24cb44u;
    // NOP
}
