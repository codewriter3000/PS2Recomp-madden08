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

// Function: sub_00257B00
// Address: 0x257b00 - 0x257c30
void sub_00257B00_0x257b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257B00_0x257b00");
#endif

    switch (ctx->pc) {
        case 0x257b48u: goto label_257b48;
        case 0x257b58u: goto label_257b58;
        case 0x257b68u: goto label_257b68;
        case 0x257b98u: goto label_257b98;
        case 0x257bb4u: goto label_257bb4;
        case 0x257bd0u: goto label_257bd0;
        case 0x257becu: goto label_257bec;
        case 0x257c08u: goto label_257c08;
        default: break;
    }

    ctx->pc = 0x257b00u;

    // 0x257b00: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x257b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x257b04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257b08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x257b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x257b0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x257b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x257b10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x257b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x257b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257b18: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x257b18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x257b1c: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x257B1Cu;
    {
        const bool branch_taken_0x257b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B1Cu;
        // 0x257b20: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b1c) {
            ctx->pc = 0x257C10u;
            goto label_257c10;
        }
    }
    ctx->pc = 0x257B24u;
    // 0x257b24: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x257b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x257b28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x257b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x257b2c: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x257b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x257b30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x257b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x257b34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x257b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x257b38: 0x800008  jr          $a0
    ctx->pc = 0x257B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x257B40u: goto label_257b40;
            case 0x257B50u: goto label_257b50;
            case 0x257B60u: goto label_257b60;
            case 0x257B70u: goto label_257b70;
            case 0x257BA0u: goto label_257ba0;
            case 0x257BBCu: goto label_257bbc;
            case 0x257BD8u: goto label_257bd8;
            case 0x257BF4u: goto label_257bf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257B38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257B40u;
label_257b40:
    // 0x257b40: 0xc095db6  jal         func_2576D8
    ctx->pc = 0x257B40u;
    SET_GPR_U32(ctx, 31, 0x257B48u);
    ctx->pc = 0x2576D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2576D8u, 0x257B40u, 0x257B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B48u;
label_257b48:
    // 0x257b48: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x257B48u;
    {
        const bool branch_taken_0x257b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B48u;
        // 0x257b4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b48) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257B50u;
label_257b50:
    // 0x257b50: 0xc095dd2  jal         func_257748
    ctx->pc = 0x257B50u;
    SET_GPR_U32(ctx, 31, 0x257B58u);
    ctx->pc = 0x257748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257748u, 0x257B50u, 0x257B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B58u;
label_257b58:
    // 0x257b58: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x257B58u;
    {
        const bool branch_taken_0x257b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B58u;
        // 0x257b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b58) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257B60u;
label_257b60:
    // 0x257b60: 0xc095de6  jal         func_257798
    ctx->pc = 0x257B60u;
    SET_GPR_U32(ctx, 31, 0x257B68u);
    ctx->pc = 0x257798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257798u, 0x257B60u, 0x257B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B68u;
label_257b68:
    // 0x257b68: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x257B68u;
    {
        const bool branch_taken_0x257b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B68u;
        // 0x257b6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b68) {
            ctx->pc = 0x257C18u;
            goto label_257c18;
        }
    }
    ctx->pc = 0x257B70u;
label_257b70:
    // 0x257b70: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x257b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x257b74: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x257b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x257b78: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x257b78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x257b7c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x257b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257b80: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x257b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257b84: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x257b84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x257b88: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x257b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257b8c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x257b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x257b90: 0xc095e22  jal         func_257888
    ctx->pc = 0x257B90u;
    SET_GPR_U32(ctx, 31, 0x257B98u);
    ctx->pc = 0x257B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257B90u;
    // 0x257b94: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257888u, 0x257B90u, 0x257B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B98u;
label_257b98:
    // 0x257b98: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x257B98u;
    {
        const bool branch_taken_0x257b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257B98u;
        // 0x257b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257b98) {
            ctx->pc = 0x257C18u;
            goto label_257c18;
        }
    }
    ctx->pc = 0x257BA0u;
label_257ba0:
    // 0x257ba0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x257ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257ba4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x257ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257ba8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x257ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257bac: 0xc095de8  jal         func_2577A0
    ctx->pc = 0x257BACu;
    SET_GPR_U32(ctx, 31, 0x257BB4u);
    ctx->pc = 0x257BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257BACu;
    // 0x257bb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2577A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2577A0u, 0x257BACu, 0x257BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257BB4u;
label_257bb4:
    // 0x257bb4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x257BB4u;
    {
        const bool branch_taken_0x257bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BB4u;
        // 0x257bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bb4) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257BBCu;
label_257bbc:
    // 0x257bbc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x257bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257bc0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x257bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257bc4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x257bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257bc8: 0xc095e64  jal         func_257990
    ctx->pc = 0x257BC8u;
    SET_GPR_U32(ctx, 31, 0x257BD0u);
    ctx->pc = 0x257BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257BC8u;
    // 0x257bcc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257990u, 0x257BC8u, 0x257BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257BD0u;
label_257bd0:
    // 0x257bd0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x257BD0u;
    {
        const bool branch_taken_0x257bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BD0u;
        // 0x257bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bd0) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257BD8u;
label_257bd8:
    // 0x257bd8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x257bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257bdc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x257bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257be0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x257be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257be4: 0xc095e8a  jal         func_257A28
    ctx->pc = 0x257BE4u;
    SET_GPR_U32(ctx, 31, 0x257BECu);
    ctx->pc = 0x257BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257BE4u;
    // 0x257be8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257A28u, 0x257BE4u, 0x257BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257BECu;
label_257bec:
    // 0x257bec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x257BECu;
    {
        const bool branch_taken_0x257bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BECu;
        // 0x257bf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257bec) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257BF4u;
label_257bf4:
    // 0x257bf4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x257bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x257bf8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x257bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x257bfc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x257bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x257c00: 0xc095ea6  jal         func_257A98
    ctx->pc = 0x257C00u;
    SET_GPR_U32(ctx, 31, 0x257C08u);
    ctx->pc = 0x257C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C00u;
    // 0x257c04: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257A98u, 0x257C00u, 0x257C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C08u;
label_257c08:
    // 0x257c08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x257C08u;
    {
        const bool branch_taken_0x257c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C08u;
        // 0x257c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c08) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257C10u;
label_257c10:
    // 0x257c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x257C10u;
    {
        const bool branch_taken_0x257c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C10u;
        // 0x257c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c10) {
            ctx->pc = 0x257C1Cu;
            goto label_257c1c;
        }
    }
    ctx->pc = 0x257C18u;
label_257c18:
    // 0x257c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x257c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_257c1c:
    // 0x257c1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x257c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257c24: 0x3e00008  jr          $ra
    ctx->pc = 0x257C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C24u;
        // 0x257c28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C2Cu;
    // 0x257c2c: 0x0  nop
    ctx->pc = 0x257c2cu;
    // NOP
}
