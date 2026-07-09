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

// Function: FUN_0067ff08
// Address: 0x67ff08 - 0x67ff60
void FUN_0067ff08_0x67ff08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ff08_0x67ff08");
#endif

    switch (ctx->pc) {
        case 0x67ff2cu: goto label_67ff2c;
        case 0x67ff3cu: goto label_67ff3c;
        case 0x67ff54u: goto label_67ff54;
        default: break;
    }

    ctx->pc = 0x67ff08u;

    // 0x67ff08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67ff08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67ff0c: 0x9382a625  lbu         $v0, -0x59DB($gp)
    ctx->pc = 0x67ff0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944293)));
    // 0x67ff10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ff10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ff14: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67FF14u;
    {
        const bool branch_taken_0x67ff14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FF14u;
        // 0x67ff18: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ff14) {
            ctx->pc = 0x67FF54u;
            goto label_67ff54;
        }
    }
    ctx->pc = 0x67FF1Cu;
    // 0x67ff1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67ff20: 0xa384a626  sb          $a0, -0x59DA($gp)
    ctx->pc = 0x67ff20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944294), (uint8_t)GPR_U32(ctx, 4));
    // 0x67ff24: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67FF24u;
    SET_GPR_U32(ctx, 31, 0x67FF2Cu);
    ctx->pc = 0x67FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FF24u;
    // 0x67ff28: 0xa382a625  sb          $v0, -0x59DB($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944293), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67FF24u, 0x67FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FF2Cu;
label_67ff2c:
    // 0x67ff2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x67FF2Cu;
    {
        const bool branch_taken_0x67ff2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FF2Cu;
        // 0x67ff30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ff2c) {
            ctx->pc = 0x67FF58u;
            goto label_67ff58;
        }
    }
    ctx->pc = 0x67FF34u;
    // 0x67ff34: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x67FF34u;
    SET_GPR_U32(ctx, 31, 0x67FF3Cu);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x67FF34u, 0x67FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FF3Cu;
label_67ff3c:
    // 0x67ff3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67ff3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ff40: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x67ff40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67ff44: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x67ff44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x67ff48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67ff48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ff4c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67FF4Cu;
    SET_GPR_U32(ctx, 31, 0x67FF54u);
    ctx->pc = 0x67FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FF4Cu;
    // 0x67ff50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67FF4Cu, 0x67FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FF54u;
label_67ff54:
    // 0x67ff54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ff54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67ff58:
    // 0x67ff58: 0x3e00008  jr          $ra
    ctx->pc = 0x67FF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FF58u;
        // 0x67ff5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FF60u;
}
