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

// Function: sub_002B69A8
// Address: 0x2b69a8 - 0x2b6af8
void sub_002B69A8_0x2b69a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B69A8_0x2b69a8");
#endif

    switch (ctx->pc) {
        case 0x2b69f4u: goto label_2b69f4;
        case 0x2b6a04u: goto label_2b6a04;
        case 0x2b6a14u: goto label_2b6a14;
        case 0x2b6a30u: goto label_2b6a30;
        case 0x2b6a4cu: goto label_2b6a4c;
        case 0x2b6a6cu: goto label_2b6a6c;
        case 0x2b6a90u: goto label_2b6a90;
        case 0x2b6aa0u: goto label_2b6aa0;
        case 0x2b6ab0u: goto label_2b6ab0;
        case 0x2b6ac0u: goto label_2b6ac0;
        case 0x2b6ad0u: goto label_2b6ad0;
        default: break;
    }

    ctx->pc = 0x2b69a8u;

    // 0x2b69a8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b69a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b69ac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b69acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b69b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b69b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b69b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b69b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b69b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b69b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b69bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b69bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b69c0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b69c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b69c4: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2b69c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b69c8: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B69C8u;
    {
        const bool branch_taken_0x2b69c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B69C8u;
        // 0x2b69cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b69c8) {
            ctx->pc = 0x2B6AD8u;
            goto label_2b6ad8;
        }
    }
    ctx->pc = 0x2B69D0u;
    // 0x2b69d0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b69d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b69d8: 0x24423160  addiu       $v0, $v0, 0x3160
    ctx->pc = 0x2b69d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12640));
    // 0x2b69dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b69dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b69e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b69e4: 0x800008  jr          $a0
    ctx->pc = 0x2B69E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B69ECu: goto label_2b69ec;
            case 0x2B69FCu: goto label_2b69fc;
            case 0x2B6A0Cu: goto label_2b6a0c;
            case 0x2B6A1Cu: goto label_2b6a1c;
            case 0x2B6A38u: goto label_2b6a38;
            case 0x2B6A54u: goto label_2b6a54;
            case 0x2B6A74u: goto label_2b6a74;
            case 0x2B6A98u: goto label_2b6a98;
            case 0x2B6AA8u: goto label_2b6aa8;
            case 0x2B6AB8u: goto label_2b6ab8;
            case 0x2B6AC8u: goto label_2b6ac8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B69E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B69ECu;
label_2b69ec:
    // 0x2b69ec: 0xc0ad960  jal         func_2B6580
    ctx->pc = 0x2B69ECu;
    SET_GPR_U32(ctx, 31, 0x2B69F4u);
    ctx->pc = 0x2B6580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6580u, 0x2B69ECu, 0x2B69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B69F4u;
label_2b69f4:
    // 0x2b69f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B69F4u;
    {
        const bool branch_taken_0x2b69f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B69F4u;
        // 0x2b69f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b69f4) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B69FCu;
label_2b69fc:
    // 0x2b69fc: 0xc0ad97a  jal         func_2B65E8
    ctx->pc = 0x2B69FCu;
    SET_GPR_U32(ctx, 31, 0x2B6A04u);
    ctx->pc = 0x2B65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B65E8u, 0x2B69FCu, 0x2B6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A04u;
label_2b6a04:
    // 0x2b6a04: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B6A04u;
    {
        const bool branch_taken_0x2b6a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A04u;
        // 0x2b6a08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a04) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6A0Cu;
label_2b6a0c:
    // 0x2b6a0c: 0xc0ad9a2  jal         func_2B6688
    ctx->pc = 0x2B6A0Cu;
    SET_GPR_U32(ctx, 31, 0x2B6A14u);
    ctx->pc = 0x2B6688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6688u, 0x2B6A0Cu, 0x2B6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A14u;
label_2b6a14:
    // 0x2b6a14: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2B6A14u;
    {
        const bool branch_taken_0x2b6a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A14u;
        // 0x2b6a18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a14) {
            ctx->pc = 0x2B6AE0u;
            goto label_2b6ae0;
        }
    }
    ctx->pc = 0x2B6A1Cu;
label_2b6a1c:
    // 0x2b6a1c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b6a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6a20: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6a24: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b6a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b6a28: 0xc0ad9a4  jal         func_2B6690
    ctx->pc = 0x2B6A28u;
    SET_GPR_U32(ctx, 31, 0x2B6A30u);
    ctx->pc = 0x2B6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A28u;
    // 0x2b6a2c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6690u, 0x2B6A28u, 0x2B6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A30u;
label_2b6a30:
    // 0x2b6a30: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B6A30u;
    {
        const bool branch_taken_0x2b6a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A30u;
        // 0x2b6a34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a30) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6A38u;
label_2b6a38:
    // 0x2b6a38: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6a3c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6a40: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b6a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b6a44: 0xc0ad9b0  jal         func_2B66C0
    ctx->pc = 0x2B6A44u;
    SET_GPR_U32(ctx, 31, 0x2B6A4Cu);
    ctx->pc = 0x2B6A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A44u;
    // 0x2b6a48: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B66C0u, 0x2B6A44u, 0x2B6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A4Cu;
label_2b6a4c:
    // 0x2b6a4c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B6A4Cu;
    {
        const bool branch_taken_0x2b6a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A4Cu;
        // 0x2b6a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a4c) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6A54u;
label_2b6a54:
    // 0x2b6a54: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b6a58: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b6a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6a5c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6a60: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b6a60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b6a64: 0xc0ad9ca  jal         func_2B6728
    ctx->pc = 0x2B6A64u;
    SET_GPR_U32(ctx, 31, 0x2B6A6Cu);
    ctx->pc = 0x2B6A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A64u;
    // 0x2b6a68: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6728u, 0x2B6A64u, 0x2B6A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A6Cu;
label_2b6a6c:
    // 0x2b6a6c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2B6A6Cu;
    {
        const bool branch_taken_0x2b6a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A6Cu;
        // 0x2b6a70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a6c) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6A74u;
label_2b6a74:
    // 0x2b6a74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b6a78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b6a7c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b6a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b6a80: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b6a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b6a84: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2b6a84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b6a88: 0xc0ada16  jal         func_2B6858
    ctx->pc = 0x2B6A88u;
    SET_GPR_U32(ctx, 31, 0x2B6A90u);
    ctx->pc = 0x2B6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A88u;
    // 0x2b6a8c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6858u, 0x2B6A88u, 0x2B6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6A90u;
label_2b6a90:
    // 0x2b6a90: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B6A90u;
    {
        const bool branch_taken_0x2b6a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6A90u;
        // 0x2b6a94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6a90) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6A98u;
label_2b6a98:
    // 0x2b6a98: 0xc0ada36  jal         func_2B68D8
    ctx->pc = 0x2B6A98u;
    SET_GPR_U32(ctx, 31, 0x2B6AA0u);
    ctx->pc = 0x2B6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6A98u;
    // 0x2b6a9c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B68D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B68D8u, 0x2B6A98u, 0x2B6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6AA0u;
label_2b6aa0:
    // 0x2b6aa0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B6AA0u;
    {
        const bool branch_taken_0x2b6aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AA0u;
        // 0x2b6aa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6aa0) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6AA8u;
label_2b6aa8:
    // 0x2b6aa8: 0xc0ada44  jal         func_2B6910
    ctx->pc = 0x2B6AA8u;
    SET_GPR_U32(ctx, 31, 0x2B6AB0u);
    ctx->pc = 0x2B6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6AA8u;
    // 0x2b6aac: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6910u, 0x2B6AA8u, 0x2B6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6AB0u;
label_2b6ab0:
    // 0x2b6ab0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B6AB0u;
    {
        const bool branch_taken_0x2b6ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AB0u;
        // 0x2b6ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6ab0) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6AB8u;
label_2b6ab8:
    // 0x2b6ab8: 0xc0ada54  jal         func_2B6950
    ctx->pc = 0x2B6AB8u;
    SET_GPR_U32(ctx, 31, 0x2B6AC0u);
    ctx->pc = 0x2B6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6950u, 0x2B6AB8u, 0x2B6AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6AC0u;
label_2b6ac0:
    // 0x2b6ac0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6AC0u;
    {
        const bool branch_taken_0x2b6ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AC0u;
        // 0x2b6ac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6ac0) {
            ctx->pc = 0x2B6AE0u;
            goto label_2b6ae0;
        }
    }
    ctx->pc = 0x2B6AC8u;
label_2b6ac8:
    // 0x2b6ac8: 0xc0ada56  jal         func_2B6958
    ctx->pc = 0x2B6AC8u;
    SET_GPR_U32(ctx, 31, 0x2B6AD0u);
    ctx->pc = 0x2B6ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6AC8u;
    // 0x2b6acc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6958u, 0x2B6AC8u, 0x2B6AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6AD0u;
label_2b6ad0:
    // 0x2b6ad0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6AD0u;
    {
        const bool branch_taken_0x2b6ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AD0u;
        // 0x2b6ad4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6ad0) {
            ctx->pc = 0x2B6AE0u;
            goto label_2b6ae0;
        }
    }
    ctx->pc = 0x2B6AD8u;
label_2b6ad8:
    // 0x2b6ad8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B6AD8u;
    {
        const bool branch_taken_0x2b6ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AD8u;
        // 0x2b6adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6ad8) {
            ctx->pc = 0x2B6AE4u;
            goto label_2b6ae4;
        }
    }
    ctx->pc = 0x2B6AE0u;
label_2b6ae0:
    // 0x2b6ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b6ae4:
    // 0x2b6ae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b6ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6aec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AECu;
        // 0x2b6af0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6AF4u;
    // 0x2b6af4: 0x0  nop
    ctx->pc = 0x2b6af4u;
    // NOP
}
