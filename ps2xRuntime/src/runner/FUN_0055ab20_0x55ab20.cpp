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

// Function: FUN_0055ab20
// Address: 0x55ab20 - 0x55abb8
void FUN_0055ab20_0x55ab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055ab20_0x55ab20");
#endif

    switch (ctx->pc) {
        case 0x55ab34u: goto label_55ab34;
        case 0x55ab3cu: goto label_55ab3c;
        case 0x55ab60u: goto label_55ab60;
        case 0x55ab68u: goto label_55ab68;
        case 0x55ab74u: goto label_55ab74;
        case 0x55ab7cu: goto label_55ab7c;
        case 0x55ab88u: goto label_55ab88;
        case 0x55ab90u: goto label_55ab90;
        case 0x55ab9cu: goto label_55ab9c;
        case 0x55aba4u: goto label_55aba4;
        case 0x55abacu: goto label_55abac;
        default: break;
    }

    ctx->pc = 0x55ab20u;

    // 0x55ab20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55ab24: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55ab2c: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x55AB2Cu;
    SET_GPR_U32(ctx, 31, 0x55AB34u);
    ctx->pc = 0x55AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB2Cu;
    // 0x55ab30: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x55AB2Cu, 0x55AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB34u;
label_55ab34:
    // 0x55ab34: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55AB34u;
    SET_GPR_U32(ctx, 31, 0x55AB3Cu);
    ctx->pc = 0x55AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB34u;
    // 0x55ab38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55AB34u, 0x55AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB3Cu;
label_55ab3c:
    // 0x55ab3c: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab40: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x55ab40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55ab44: 0x90820119  lbu         $v0, 0x119($a0)
    ctx->pc = 0x55ab44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 281)));
    // 0x55ab48: 0xa0820118  sb          $v0, 0x118($a0)
    ctx->pc = 0x55ab48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 280), (uint8_t)GPR_U32(ctx, 2));
    // 0x55ab4c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab50: 0xa0650119  sb          $a1, 0x119($v1)
    ctx->pc = 0x55ab50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 5));
    // 0x55ab54: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab58: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x55AB58u;
    SET_GPR_U32(ctx, 31, 0x55AB60u);
    ctx->pc = 0x55AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB58u;
    // 0x55ab5c: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x55AB58u, 0x55AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB60u;
label_55ab60:
    // 0x55ab60: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55AB60u;
    SET_GPR_U32(ctx, 31, 0x55AB68u);
    ctx->pc = 0x55AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB60u;
    // 0x55ab64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55AB60u, 0x55AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB68u;
label_55ab68:
    // 0x55ab68: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab6c: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x55AB6Cu;
    SET_GPR_U32(ctx, 31, 0x55AB74u);
    ctx->pc = 0x55AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB6Cu;
    // 0x55ab70: 0x90640118  lbu         $a0, 0x118($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x55AB6Cu, 0x55AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB74u;
label_55ab74:
    // 0x55ab74: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55AB74u;
    SET_GPR_U32(ctx, 31, 0x55AB7Cu);
    ctx->pc = 0x55AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB74u;
    // 0x55ab78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55AB74u, 0x55AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB7Cu;
label_55ab7c:
    // 0x55ab7c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab80: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x55AB80u;
    SET_GPR_U32(ctx, 31, 0x55AB88u);
    ctx->pc = 0x55AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB80u;
    // 0x55ab84: 0x90640118  lbu         $a0, 0x118($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x55AB80u, 0x55AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB88u;
label_55ab88:
    // 0x55ab88: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55AB88u;
    SET_GPR_U32(ctx, 31, 0x55AB90u);
    ctx->pc = 0x55AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB88u;
    // 0x55ab8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55AB88u, 0x55AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB90u;
label_55ab90:
    // 0x55ab90: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ab94: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x55AB94u;
    SET_GPR_U32(ctx, 31, 0x55AB9Cu);
    ctx->pc = 0x55AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB94u;
    // 0x55ab98: 0x90640118  lbu         $a0, 0x118($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x55AB94u, 0x55AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB9Cu;
label_55ab9c:
    // 0x55ab9c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55AB9Cu;
    SET_GPR_U32(ctx, 31, 0x55ABA4u);
    ctx->pc = 0x55ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB9Cu;
    // 0x55aba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55AB9Cu, 0x55ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ABA4u;
label_55aba4:
    // 0x55aba4: 0xc156434  jal         func_5590D0
    ctx->pc = 0x55ABA4u;
    SET_GPR_U32(ctx, 31, 0x55ABACu);
    ctx->pc = 0x5590D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5590D0u, 0x55ABA4u, 0x55ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ABACu;
label_55abac:
    // 0x55abac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55abacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55abb0: 0x3e00008  jr          $ra
    ctx->pc = 0x55ABB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ABB0u;
        // 0x55abb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55ABB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55ABB8u;
}
