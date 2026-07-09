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

// Function: sub_002B8B08
// Address: 0x2b8b08 - 0x2b8c68
void sub_002B8B08_0x2b8b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8B08_0x2b8b08");
#endif

    switch (ctx->pc) {
        case 0x2b8b54u: goto label_2b8b54;
        case 0x2b8b64u: goto label_2b8b64;
        case 0x2b8b74u: goto label_2b8b74;
        case 0x2b8b84u: goto label_2b8b84;
        case 0x2b8ba0u: goto label_2b8ba0;
        case 0x2b8bbcu: goto label_2b8bbc;
        case 0x2b8bdcu: goto label_2b8bdc;
        case 0x2b8becu: goto label_2b8bec;
        case 0x2b8c0cu: goto label_2b8c0c;
        case 0x2b8c1cu: goto label_2b8c1c;
        case 0x2b8c2cu: goto label_2b8c2c;
        case 0x2b8c40u: goto label_2b8c40;
        default: break;
    }

    ctx->pc = 0x2b8b08u;

    // 0x2b8b08: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b8b0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8b0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8b10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b8b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b8b14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b8b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b8b18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b8b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b8b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8b20: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b8b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8b24: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2b8b24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2b8b28: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2B8B28u;
    {
        const bool branch_taken_0x2b8b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B28u;
        // 0x2b8b2c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b28) {
            ctx->pc = 0x2B8C48u;
            goto label_2b8c48;
        }
    }
    ctx->pc = 0x2B8B30u;
    // 0x2b8b30: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b8b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b8b34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b8b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b8b38: 0x24423e70  addiu       $v0, $v0, 0x3E70
    ctx->pc = 0x2b8b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15984));
    // 0x2b8b3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b8b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b8b40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8b44: 0x800008  jr          $a0
    ctx->pc = 0x2B8B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B8B4Cu: goto label_2b8b4c;
            case 0x2B8B5Cu: goto label_2b8b5c;
            case 0x2B8B6Cu: goto label_2b8b6c;
            case 0x2B8B7Cu: goto label_2b8b7c;
            case 0x2B8B8Cu: goto label_2b8b8c;
            case 0x2B8BA8u: goto label_2b8ba8;
            case 0x2B8BC4u: goto label_2b8bc4;
            case 0x2B8BE4u: goto label_2b8be4;
            case 0x2B8BF4u: goto label_2b8bf4;
            case 0x2B8C14u: goto label_2b8c14;
            case 0x2B8C24u: goto label_2b8c24;
            case 0x2B8C34u: goto label_2b8c34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8B44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B8B4Cu;
label_2b8b4c:
    // 0x2b8b4c: 0xc0ae0c6  jal         func_2B8318
    ctx->pc = 0x2B8B4Cu;
    SET_GPR_U32(ctx, 31, 0x2B8B54u);
    ctx->pc = 0x2B8318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8318u, 0x2B8B4Cu, 0x2B8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B54u;
label_2b8b54:
    // 0x2b8b54: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2B8B54u;
    {
        const bool branch_taken_0x2b8b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B54u;
        // 0x2b8b58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b54) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8B5Cu;
label_2b8b5c:
    // 0x2b8b5c: 0xc0ae0f4  jal         func_2B83D0
    ctx->pc = 0x2B8B5Cu;
    SET_GPR_U32(ctx, 31, 0x2B8B64u);
    ctx->pc = 0x2B83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B83D0u, 0x2B8B5Cu, 0x2B8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B64u;
label_2b8b64:
    // 0x2b8b64: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B8B64u;
    {
        const bool branch_taken_0x2b8b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B64u;
        // 0x2b8b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b64) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8B6Cu;
label_2b8b6c:
    // 0x2b8b6c: 0xc0ae108  jal         func_2B8420
    ctx->pc = 0x2B8B6Cu;
    SET_GPR_U32(ctx, 31, 0x2B8B74u);
    ctx->pc = 0x2B8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8420u, 0x2B8B6Cu, 0x2B8B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B74u;
label_2b8b74:
    // 0x2b8b74: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2B8B74u;
    {
        const bool branch_taken_0x2b8b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B74u;
        // 0x2b8b78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b74) {
            ctx->pc = 0x2B8C50u;
            goto label_2b8c50;
        }
    }
    ctx->pc = 0x2B8B7Cu;
label_2b8b7c:
    // 0x2b8b7c: 0xc0ae10a  jal         func_2B8428
    ctx->pc = 0x2B8B7Cu;
    SET_GPR_U32(ctx, 31, 0x2B8B84u);
    ctx->pc = 0x2B8428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8428u, 0x2B8B7Cu, 0x2B8B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B84u;
label_2b8b84:
    // 0x2b8b84: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2B8B84u;
    {
        const bool branch_taken_0x2b8b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B84u;
        // 0x2b8b88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b84) {
            ctx->pc = 0x2B8C50u;
            goto label_2b8c50;
        }
    }
    ctx->pc = 0x2B8B8Cu;
label_2b8b8c:
    // 0x2b8b8c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b8b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8b90: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b8b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8b94: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b8b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b8b98: 0xc0ae11e  jal         func_2B8478
    ctx->pc = 0x2B8B98u;
    SET_GPR_U32(ctx, 31, 0x2B8BA0u);
    ctx->pc = 0x2B8B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8B98u;
    // 0x2b8b9c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8478u, 0x2B8B98u, 0x2B8BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BA0u;
label_2b8ba0:
    // 0x2b8ba0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B8BA0u;
    {
        const bool branch_taken_0x2b8ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8BA0u;
        // 0x2b8ba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ba0) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8BA8u;
label_2b8ba8:
    // 0x2b8ba8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b8ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8bac: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b8bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8bb0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b8bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b8bb4: 0xc0ae128  jal         func_2B84A0
    ctx->pc = 0x2B8BB4u;
    SET_GPR_U32(ctx, 31, 0x2B8BBCu);
    ctx->pc = 0x2B8BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8BB4u;
    // 0x2b8bb8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B84A0u, 0x2B8BB4u, 0x2B8BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BBCu;
label_2b8bbc:
    // 0x2b8bbc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B8BBCu;
    {
        const bool branch_taken_0x2b8bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8BBCu;
        // 0x2b8bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8bbc) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8BC4u;
label_2b8bc4:
    // 0x2b8bc4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b8bc8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b8bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8bcc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b8bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8bd0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b8bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b8bd4: 0xc0ae14a  jal         func_2B8528
    ctx->pc = 0x2B8BD4u;
    SET_GPR_U32(ctx, 31, 0x2B8BDCu);
    ctx->pc = 0x2B8BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8BD4u;
    // 0x2b8bd8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8528u, 0x2B8BD4u, 0x2B8BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BDCu;
label_2b8bdc:
    // 0x2b8bdc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2B8BDCu;
    {
        const bool branch_taken_0x2b8bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8BDCu;
        // 0x2b8be0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8bdc) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8BE4u;
label_2b8be4:
    // 0x2b8be4: 0xc0ae18e  jal         func_2B8638
    ctx->pc = 0x2B8BE4u;
    SET_GPR_U32(ctx, 31, 0x2B8BECu);
    ctx->pc = 0x2B8638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8638u, 0x2B8BE4u, 0x2B8BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BECu;
label_2b8bec:
    // 0x2b8bec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B8BECu;
    {
        const bool branch_taken_0x2b8bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8BECu;
        // 0x2b8bf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8bec) {
            ctx->pc = 0x2B8C50u;
            goto label_2b8c50;
        }
    }
    ctx->pc = 0x2B8BF4u;
label_2b8bf4:
    // 0x2b8bf4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b8bf8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b8bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b8bfc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b8bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8c00: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b8c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b8c04: 0xc0ae19c  jal         func_2B8670
    ctx->pc = 0x2B8C04u;
    SET_GPR_U32(ctx, 31, 0x2B8C0Cu);
    ctx->pc = 0x2B8C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C04u;
    // 0x2b8c08: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8670u, 0x2B8C04u, 0x2B8C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C0Cu;
label_2b8c0c:
    // 0x2b8c0c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B8C0Cu;
    {
        const bool branch_taken_0x2b8c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C0Cu;
        // 0x2b8c10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c0c) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8C14u;
label_2b8c14:
    // 0x2b8c14: 0xc0ae22c  jal         func_2B88B0
    ctx->pc = 0x2B8C14u;
    SET_GPR_U32(ctx, 31, 0x2B8C1Cu);
    ctx->pc = 0x2B8C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C14u;
    // 0x2b8c18: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B88B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B88B0u, 0x2B8C14u, 0x2B8C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C1Cu;
label_2b8c1c:
    // 0x2b8c1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B8C1Cu;
    {
        const bool branch_taken_0x2b8c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C1Cu;
        // 0x2b8c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c1c) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8C24u;
label_2b8c24:
    // 0x2b8c24: 0xc0ae234  jal         func_2B88D0
    ctx->pc = 0x2B8C24u;
    SET_GPR_U32(ctx, 31, 0x2B8C2Cu);
    ctx->pc = 0x2B8C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C24u;
    // 0x2b8c28: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B88D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B88D0u, 0x2B8C24u, 0x2B8C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C2Cu;
label_2b8c2c:
    // 0x2b8c2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8C2Cu;
    {
        const bool branch_taken_0x2b8c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C2Cu;
        // 0x2b8c30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c2c) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8C34u;
label_2b8c34:
    // 0x2b8c34: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2b8c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b8c38: 0xc0ae250  jal         func_2B8940
    ctx->pc = 0x2B8C38u;
    SET_GPR_U32(ctx, 31, 0x2B8C40u);
    ctx->pc = 0x2B8C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C38u;
    // 0x2b8c3c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8940u, 0x2B8C38u, 0x2B8C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C40u;
label_2b8c40:
    // 0x2b8c40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B8C40u;
    {
        const bool branch_taken_0x2b8c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C40u;
        // 0x2b8c44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c40) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8C48u;
label_2b8c48:
    // 0x2b8c48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B8C48u;
    {
        const bool branch_taken_0x2b8c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C48u;
        // 0x2b8c4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c48) {
            ctx->pc = 0x2B8C54u;
            goto label_2b8c54;
        }
    }
    ctx->pc = 0x2B8C50u;
label_2b8c50:
    // 0x2b8c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8c54:
    // 0x2b8c54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b8c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C5Cu;
        // 0x2b8c60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8C64u;
    // 0x2b8c64: 0x0  nop
    ctx->pc = 0x2b8c64u;
    // NOP
}
