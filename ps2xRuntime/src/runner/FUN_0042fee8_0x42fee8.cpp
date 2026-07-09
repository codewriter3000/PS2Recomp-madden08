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

// Function: FUN_0042fee8
// Address: 0x42fee8 - 0x42ffb0
void FUN_0042fee8_0x42fee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042fee8_0x42fee8");
#endif

    switch (ctx->pc) {
        case 0x42fef8u: goto label_42fef8;
        case 0x42ff00u: goto label_42ff00;
        case 0x42ff08u: goto label_42ff08;
        case 0x42ff20u: goto label_42ff20;
        case 0x42ff28u: goto label_42ff28;
        case 0x42ff38u: goto label_42ff38;
        case 0x42ff40u: goto label_42ff40;
        case 0x42ff4cu: goto label_42ff4c;
        case 0x42ff54u: goto label_42ff54;
        case 0x42ff74u: goto label_42ff74;
        case 0x42ff7cu: goto label_42ff7c;
        case 0x42ff88u: goto label_42ff88;
        case 0x42ff98u: goto label_42ff98;
        case 0x42ffa4u: goto label_42ffa4;
        default: break;
    }

    ctx->pc = 0x42fee8u;

    // 0x42fee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42fee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42feec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42feecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42fef0: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42FEF0u;
    SET_GPR_U32(ctx, 31, 0x42FEF8u);
    ctx->pc = 0x42FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FEF0u;
    // 0x42fef4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42FEF0u, 0x42FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FEF8u;
label_42fef8:
    // 0x42fef8: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42FEF8u;
    SET_GPR_U32(ctx, 31, 0x42FF00u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42FEF8u, 0x42FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF00u;
label_42ff00:
    // 0x42ff00: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42FF00u;
    SET_GPR_U32(ctx, 31, 0x42FF08u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42FF00u, 0x42FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF08u;
label_42ff08:
    // 0x42ff08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42ff08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42ff0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff14: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ff14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff18: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42FF18u;
    SET_GPR_U32(ctx, 31, 0x42FF20u);
    ctx->pc = 0x42FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF18u;
    // 0x42ff1c: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42FF18u, 0x42FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF20u;
label_42ff20:
    // 0x42ff20: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42FF20u;
    SET_GPR_U32(ctx, 31, 0x42FF28u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42FF20u, 0x42FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF28u;
label_42ff28:
    // 0x42ff28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff2c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42ff2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff30: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42FF30u;
    SET_GPR_U32(ctx, 31, 0x42FF38u);
    ctx->pc = 0x42FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF30u;
    // 0x42ff34: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42FF30u, 0x42FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF38u;
label_42ff38:
    // 0x42ff38: 0xc154994  jal         func_552650
    ctx->pc = 0x42FF38u;
    SET_GPR_U32(ctx, 31, 0x42FF40u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x42FF38u, 0x42FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF40u;
label_42ff40:
    // 0x42ff40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42ff40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42ff44: 0xc1549a8  jal         func_5526A0
    ctx->pc = 0x42FF44u;
    SET_GPR_U32(ctx, 31, 0x42FF4Cu);
    ctx->pc = 0x5526A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A0u, 0x42FF44u, 0x42FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF4Cu;
label_42ff4c:
    // 0x42ff4c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x42FF4Cu;
    SET_GPR_U32(ctx, 31, 0x42FF54u);
    ctx->pc = 0x42FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF4Cu;
    // 0x42ff50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x42FF4Cu, 0x42FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF54u;
label_42ff54:
    // 0x42ff54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ff58: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x42ff58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42ff5c: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x42ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42ff60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ff60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff64: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x42ff64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x42ff68: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x42ff68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943D7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943D7Cu, _value); } while (0);
    // 0x42ff6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42FF6Cu;
    SET_GPR_U32(ctx, 31, 0x42FF74u);
    ctx->pc = 0x42FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF6Cu;
    // 0x42ff70: 0xa4400060  sh          $zero, 0x60($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42FF6Cu, 0x42FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF74u;
label_42ff74:
    // 0x42ff74: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42FF74u;
    SET_GPR_U32(ctx, 31, 0x42FF7Cu);
    ctx->pc = 0x42FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF74u;
    // 0x42ff78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42FF74u, 0x42FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF7Cu;
label_42ff7c:
    // 0x42ff7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ff7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ff80: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42FF80u;
    SET_GPR_U32(ctx, 31, 0x42FF88u);
    ctx->pc = 0x42FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF80u;
    // 0x42ff84: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42FF80u, 0x42FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF88u;
label_42ff88:
    // 0x42ff88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42ff8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42ff8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42ff90: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42FF90u;
    SET_GPR_U32(ctx, 31, 0x42FF98u);
    ctx->pc = 0x42FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF90u;
    // 0x42ff94: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42FF90u, 0x42FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FF98u;
label_42ff98:
    // 0x42ff98: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42ff9c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42FF9Cu;
    SET_GPR_U32(ctx, 31, 0x42FFA4u);
    ctx->pc = 0x42FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FF9Cu;
    // 0x42ffa0: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42FF9Cu, 0x42FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FFA4u;
label_42ffa4:
    // 0x42ffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x42FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FFA8u;
        // 0x42ffac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FFB0u;
}
