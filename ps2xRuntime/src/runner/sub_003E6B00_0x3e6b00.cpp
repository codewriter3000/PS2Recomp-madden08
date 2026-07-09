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

// Function: sub_003E6B00
// Address: 0x3e6b00 - 0x3e6b50
void sub_003E6B00_0x3e6b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6B00_0x3e6b00");
#endif

    switch (ctx->pc) {
        case 0x3e6b14u: goto label_3e6b14;
        case 0x3e6b24u: goto label_3e6b24;
        case 0x3e6b2cu: goto label_3e6b2c;
        case 0x3e6b38u: goto label_3e6b38;
        default: break;
    }

    ctx->pc = 0x3e6b00u;

    // 0x3e6b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e6b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e6b04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e6b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e6b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6b0c: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3E6B0Cu;
    SET_GPR_U32(ctx, 31, 0x3E6B14u);
    ctx->pc = 0x3E6B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6B0Cu;
    // 0x3e6b10: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3E6B0Cu, 0x3E6B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6B14u;
label_3e6b14:
    // 0x3e6b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e6b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6b18: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x3e6b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e6b1c: 0xc0f69fe  jal         func_3DA7F8
    ctx->pc = 0x3E6B1Cu;
    SET_GPR_U32(ctx, 31, 0x3E6B24u);
    ctx->pc = 0x3E6B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6B1Cu;
    // 0x3e6b20: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA7F8u, 0x3E6B1Cu, 0x3E6B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6B24u;
label_3e6b24:
    // 0x3e6b24: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3E6B24u;
    SET_GPR_U32(ctx, 31, 0x3E6B2Cu);
    ctx->pc = 0x3E6B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6B24u;
    // 0x3e6b28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3E6B24u, 0x3E6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6B2Cu;
label_3e6b2c:
    // 0x3e6b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6b30: 0xc0f6b0e  jal         func_3DAC38
    ctx->pc = 0x3E6B30u;
    SET_GPR_U32(ctx, 31, 0x3E6B38u);
    ctx->pc = 0x3E6B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6B30u;
    // 0x3e6b34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x3E6B30u, 0x3E6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6B38u;
label_3e6b38:
    // 0x3e6b38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e6b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6b40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e6b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e6b44: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6B44u;
        // 0x3e6b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6B4Cu;
    // 0x3e6b4c: 0x0  nop
    ctx->pc = 0x3e6b4cu;
    // NOP
}
