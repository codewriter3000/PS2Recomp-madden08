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

// Function: FUN_002a69d0
// Address: 0x2a69d0 - 0x2a6b28
void FUN_002a69d0_0x2a69d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a69d0_0x2a69d0");
#endif

    switch (ctx->pc) {
        case 0x2a6a1cu: goto label_2a6a1c;
        case 0x2a6a2cu: goto label_2a6a2c;
        case 0x2a6a3cu: goto label_2a6a3c;
        case 0x2a6a4cu: goto label_2a6a4c;
        case 0x2a6a74u: goto label_2a6a74;
        case 0x2a6a84u: goto label_2a6a84;
        case 0x2a6aa4u: goto label_2a6aa4;
        case 0x2a6ab4u: goto label_2a6ab4;
        case 0x2a6ad4u: goto label_2a6ad4;
        case 0x2a6ae8u: goto label_2a6ae8;
        case 0x2a6b04u: goto label_2a6b04;
        default: break;
    }

    ctx->pc = 0x2a69d0u;

    // 0x2a69d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a69d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a69d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a69d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a69d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a69dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a69dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a69e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a69e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a69e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a69e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2a69e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a69ec: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2a69ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2a69f0: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2A69F0u;
    {
        const bool branch_taken_0x2a69f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69F0u;
        // 0x2a69f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a69f0) {
            ctx->pc = 0x2A6B0Cu;
            goto label_2a6b0c;
        }
    }
    ctx->pc = 0x2A69F8u;
    // 0x2a69f8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a69f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a69fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a6a00: 0x2442ddb0  addiu       $v0, $v0, -0x2250
    ctx->pc = 0x2a6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958512));
    // 0x2a6a04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a6a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a6a08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a6a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6a0c: 0x800008  jr          $a0
    ctx->pc = 0x2A6A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A6A14u: goto label_2a6a14;
            case 0x2A6A24u: goto label_2a6a24;
            case 0x2A6A34u: goto label_2a6a34;
            case 0x2A6A44u: goto label_2a6a44;
            case 0x2A6A54u: goto label_2a6a54;
            case 0x2A6A60u: goto label_2a6a60;
            case 0x2A6A7Cu: goto label_2a6a7c;
            case 0x2A6A8Cu: goto label_2a6a8c;
            case 0x2A6AACu: goto label_2a6aac;
            case 0x2A6ABCu: goto label_2a6abc;
            case 0x2A6ADCu: goto label_2a6adc;
            case 0x2A6AF0u: goto label_2a6af0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6A0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A6A14u;
label_2a6a14:
    // 0x2a6a14: 0xc0a9608  jal         func_2A5820
    ctx->pc = 0x2A6A14u;
    SET_GPR_U32(ctx, 31, 0x2A6A1Cu);
    ctx->pc = 0x2A5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5820u, 0x2A6A14u, 0x2A6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A1Cu;
label_2a6a1c:
    // 0x2a6a1c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2A6A1Cu;
    {
        const bool branch_taken_0x2a6a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A1Cu;
        // 0x2a6a20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a1c) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6A24u;
label_2a6a24:
    // 0x2a6a24: 0xc0a962a  jal         func_2A58A8
    ctx->pc = 0x2A6A24u;
    SET_GPR_U32(ctx, 31, 0x2A6A2Cu);
    ctx->pc = 0x2A58A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A58A8u, 0x2A6A24u, 0x2A6A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A2Cu;
label_2a6a2c:
    // 0x2a6a2c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2A6A2Cu;
    {
        const bool branch_taken_0x2a6a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A2Cu;
        // 0x2a6a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a2c) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6A34u;
label_2a6a34:
    // 0x2a6a34: 0xc0a9666  jal         func_2A5998
    ctx->pc = 0x2A6A34u;
    SET_GPR_U32(ctx, 31, 0x2A6A3Cu);
    ctx->pc = 0x2A6A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A34u;
    // 0x2a6a38: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5998u, 0x2A6A34u, 0x2A6A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A3Cu;
label_2a6a3c:
    // 0x2a6a3c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2A6A3Cu;
    {
        const bool branch_taken_0x2a6a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A3Cu;
        // 0x2a6a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a3c) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6A44u;
label_2a6a44:
    // 0x2a6a44: 0xc0a96d4  jal         func_2A5B50
    ctx->pc = 0x2A6A44u;
    SET_GPR_U32(ctx, 31, 0x2A6A4Cu);
    ctx->pc = 0x2A5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5B50u, 0x2A6A44u, 0x2A6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A4Cu;
label_2a6a4c:
    // 0x2a6a4c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2A6A4Cu;
    {
        const bool branch_taken_0x2a6a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A4Cu;
        // 0x2a6a50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a4c) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6A54u;
label_2a6a54:
    // 0x2a6a54: 0x8f82ff6c  lw          $v0, -0x94($gp)
    ctx->pc = 0x2a6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967148)));
    // 0x2a6a58: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2A6A58u;
    {
        const bool branch_taken_0x2a6a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A58u;
        // 0x2a6a5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a58) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6A60u;
label_2a6a60:
    // 0x2a6a60: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2a6a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a6a64: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a6a68: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x2a6a68u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x2a6a6c: 0xc0a967a  jal         func_2A59E8
    ctx->pc = 0x2A6A6Cu;
    SET_GPR_U32(ctx, 31, 0x2A6A74u);
    ctx->pc = 0x2A6A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A6Cu;
    // 0x2a6a70: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A59E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A59E8u, 0x2A6A6Cu, 0x2A6A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A74u;
label_2a6a74:
    // 0x2a6a74: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2A6A74u;
    {
        const bool branch_taken_0x2a6a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A74u;
        // 0x2a6a78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a74) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6A7Cu;
label_2a6a7c:
    // 0x2a6a7c: 0xc0a99ea  jal         func_2A67A8
    ctx->pc = 0x2A6A7Cu;
    SET_GPR_U32(ctx, 31, 0x2A6A84u);
    ctx->pc = 0x2A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A67A8u, 0x2A6A7Cu, 0x2A6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A84u;
label_2a6a84:
    // 0x2a6a84: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2A6A84u;
    {
        const bool branch_taken_0x2a6a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A84u;
        // 0x2a6a88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a84) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6A8Cu;
label_2a6a8c:
    // 0x2a6a8c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2a6a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2a6a90: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2a6a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a6a94: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a6a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a6a98: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a6a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a6a9c: 0xc0a96b8  jal         func_2A5AE0
    ctx->pc = 0x2A6A9Cu;
    SET_GPR_U32(ctx, 31, 0x2A6AA4u);
    ctx->pc = 0x2A6AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A9Cu;
    // 0x2a6aa0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5AE0u, 0x2A6A9Cu, 0x2A6AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6AA4u;
label_2a6aa4:
    // 0x2a6aa4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A6AA4u;
    {
        const bool branch_taken_0x2a6aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6AA4u;
        // 0x2a6aa8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6aa4) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6AACu;
label_2a6aac:
    // 0x2a6aac: 0xc0a96f4  jal         func_2A5BD0
    ctx->pc = 0x2A6AACu;
    SET_GPR_U32(ctx, 31, 0x2A6AB4u);
    ctx->pc = 0x2A6AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6AACu;
    // 0x2a6ab0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5BD0u, 0x2A6AACu, 0x2A6AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6AB4u;
label_2a6ab4:
    // 0x2a6ab4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2A6AB4u;
    {
        const bool branch_taken_0x2a6ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6AB4u;
        // 0x2a6ab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ab4) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6ABCu;
label_2a6abc:
    // 0x2a6abc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2a6abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2a6ac0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2a6ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a6ac4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a6ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a6ac8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a6ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a6acc: 0xc0a97b6  jal         func_2A5ED8
    ctx->pc = 0x2A6ACCu;
    SET_GPR_U32(ctx, 31, 0x2A6AD4u);
    ctx->pc = 0x2A6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6ACCu;
    // 0x2a6ad0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5ED8u, 0x2A6ACCu, 0x2A6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6AD4u;
label_2a6ad4:
    // 0x2a6ad4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A6AD4u;
    {
        const bool branch_taken_0x2a6ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6AD4u;
        // 0x2a6ad8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ad4) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6ADCu;
label_2a6adc:
    // 0x2a6adc: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x2a6adcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2a6ae0: 0xc0a9812  jal         func_2A6048
    ctx->pc = 0x2A6AE0u;
    SET_GPR_U32(ctx, 31, 0x2A6AE8u);
    ctx->pc = 0x2A6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6AE0u;
    // 0x2a6ae4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6048u, 0x2A6AE0u, 0x2A6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6AE8u;
label_2a6ae8:
    // 0x2a6ae8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A6AE8u;
    {
        const bool branch_taken_0x2a6ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6AE8u;
        // 0x2a6aec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ae8) {
            ctx->pc = 0x2A6B14u;
            goto label_2a6b14;
        }
    }
    ctx->pc = 0x2A6AF0u;
label_2a6af0:
    // 0x2a6af0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2a6af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a6af4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2a6af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a6af8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2a6af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a6afc: 0xc0a982e  jal         func_2A60B8
    ctx->pc = 0x2A6AFCu;
    SET_GPR_U32(ctx, 31, 0x2A6B04u);
    ctx->pc = 0x2A6B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6AFCu;
    // 0x2a6b00: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A60B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A60B8u, 0x2A6AFCu, 0x2A6B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B04u;
label_2a6b04:
    // 0x2a6b04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6B04u;
    {
        const bool branch_taken_0x2a6b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B04u;
        // 0x2a6b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b04) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6B0Cu;
label_2a6b0c:
    // 0x2a6b0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A6B0Cu;
    {
        const bool branch_taken_0x2a6b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B0Cu;
        // 0x2a6b10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b0c) {
            ctx->pc = 0x2A6B18u;
            goto label_2a6b18;
        }
    }
    ctx->pc = 0x2A6B14u;
label_2a6b14:
    // 0x2a6b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a6b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a6b18:
    // 0x2a6b18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a6b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a6b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6b20: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B20u;
        // 0x2a6b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6B28u;
}
