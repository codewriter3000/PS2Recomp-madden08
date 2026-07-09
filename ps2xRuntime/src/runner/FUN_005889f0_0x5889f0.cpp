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

// Function: FUN_005889f0
// Address: 0x5889f0 - 0x588ad8
void FUN_005889f0_0x5889f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005889f0_0x5889f0");
#endif

    switch (ctx->pc) {
        case 0x588a1cu: goto label_588a1c;
        case 0x588a44u: goto label_588a44;
        case 0x588a4cu: goto label_588a4c;
        case 0x588a64u: goto label_588a64;
        case 0x588a6cu: goto label_588a6c;
        case 0x588a84u: goto label_588a84;
        case 0x588a8cu: goto label_588a8c;
        case 0x588a9cu: goto label_588a9c;
        case 0x588ab4u: goto label_588ab4;
        case 0x588ac0u: goto label_588ac0;
        default: break;
    }

    ctx->pc = 0x5889f0u;

    // 0x5889f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5889f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5889f4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5889f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5889f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5889f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5889fc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5889fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x588a00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588a04: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x588a04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588a08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588a0c: 0x2611d8f8  addiu       $s1, $s0, -0x2708
    ctx->pc = 0x588a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957304));
    // 0x588a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588a14: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x588A14u;
    SET_GPR_U32(ctx, 31, 0x588A1Cu);
    ctx->pc = 0x588A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A14u;
    // 0x588a18: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x588A14u, 0x588A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A1Cu;
label_588a1c:
    // 0x588a1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x588a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x588a20: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x588a20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x588a24: 0x8e0636e0  lw          $a2, 0x36E0($s0)
    ctx->pc = 0x588a24u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8636E0u));
    // 0x588a28: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x588a28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588a2c: 0x8c453f04  lw          $a1, 0x3F04($v0)
    ctx->pc = 0x588a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x863F04u));
    // 0x588a30: 0x261036e0  addiu       $s0, $s0, 0x36E0
    ctx->pc = 0x588a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14048));
    // 0x588a34: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588a34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588a38: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588a38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588a3c: 0xc161b56  jal         func_586D58
    ctx->pc = 0x588A3Cu;
    SET_GPR_U32(ctx, 31, 0x588A44u);
    ctx->pc = 0x588A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A3Cu;
    // 0x588a40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D58u, 0x588A3Cu, 0x588A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A44u;
label_588a44:
    // 0x588a44: 0xc126888  jal         func_49A220
    ctx->pc = 0x588A44u;
    SET_GPR_U32(ctx, 31, 0x588A4Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x588A44u, 0x588A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A4Cu;
label_588a4c:
    // 0x588a4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588a50: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588a50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588a54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x588a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588a58: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x588a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x588a5c: 0xc1de0c8  jal         func_778320
    ctx->pc = 0x588A5Cu;
    SET_GPR_U32(ctx, 31, 0x588A64u);
    ctx->pc = 0x588A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A5Cu;
    // 0x588a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778320u, 0x588A5Cu, 0x588A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A64u;
label_588a64:
    // 0x588a64: 0xc12688a  jal         func_49A228
    ctx->pc = 0x588A64u;
    SET_GPR_U32(ctx, 31, 0x588A6Cu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x588A64u, 0x588A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A6Cu;
label_588a6c:
    // 0x588a6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588a70: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588a70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588a74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x588a74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588a78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x588a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x588a7c: 0xc1de0c8  jal         func_778320
    ctx->pc = 0x588A7Cu;
    SET_GPR_U32(ctx, 31, 0x588A84u);
    ctx->pc = 0x588A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A7Cu;
    // 0x588a80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778320u, 0x588A7Cu, 0x588A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A84u;
label_588a84:
    // 0x588a84: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x588A84u;
    SET_GPR_U32(ctx, 31, 0x588A8Cu);
    ctx->pc = 0x588A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A84u;
    // 0x588a88: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x588A84u, 0x588A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A8Cu;
label_588a8c:
    // 0x588a8c: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x588a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x588a90: 0x2650d8f8  addiu       $s0, $s2, -0x2708
    ctx->pc = 0x588a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x588a94: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x588A94u;
    SET_GPR_U32(ctx, 31, 0x588A9Cu);
    ctx->pc = 0x588A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588A94u;
    // 0x588a98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x588A94u, 0x588A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588A9Cu;
label_588a9c:
    // 0x588a9c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x588a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x588aa0: 0x2642d8f8  addiu       $v0, $s2, -0x2708
    ctx->pc = 0x588aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x588aa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x588aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588aa8: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x588aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x588aac: 0xc161cdc  jal         func_587370
    ctx->pc = 0x588AACu;
    SET_GPR_U32(ctx, 31, 0x588AB4u);
    ctx->pc = 0x588AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588AACu;
    // 0x588ab0: 0x8c460034  lw          $a2, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x587370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x587370u, 0x588AACu, 0x588AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588AB4u;
label_588ab4:
    // 0x588ab4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x588ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x588ab8: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x588AB8u;
    SET_GPR_U32(ctx, 31, 0x588AC0u);
    ctx->pc = 0x588ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588AB8u;
    // 0x588abc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x588AB8u, 0x588AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588AC0u;
label_588ac0:
    // 0x588ac0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x588ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x588ac4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x588ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588ac8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x588ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x588AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588AD0u;
        // 0x588ad4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588AD8u;
}
