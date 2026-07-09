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

// Function: FUN_00689af8
// Address: 0x689af8 - 0x689cb0
void FUN_00689af8_0x689af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00689af8_0x689af8");
#endif

    switch (ctx->pc) {
        case 0x689b0cu: goto label_689b0c;
        case 0x689c98u: goto label_689c98;
        default: break;
    }

    ctx->pc = 0x689af8u;

    // 0x689af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x689af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x689afc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x689afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x689b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689b04: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x689B04u;
    SET_GPR_U32(ctx, 31, 0x689B0Cu);
    ctx->pc = 0x689B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689B04u;
    // 0x689b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x689B04u, 0x689B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689B0Cu;
label_689b0c:
    // 0x689b0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x689b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689b10: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x689b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x689b14: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x689B14u;
    {
        const bool branch_taken_0x689b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x689B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689B14u;
        // 0x689b18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689b14) {
            ctx->pc = 0x689C9Cu;
            goto label_689c9c;
        }
    }
    ctx->pc = 0x689B1Cu;
    // 0x689b1c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x689b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x689b20: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x689b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x689b24: 0x2442c280  addiu       $v0, $v0, -0x3D80
    ctx->pc = 0x689b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951552));
    // 0x689b28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x689b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x689b2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x689b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x689b30: 0x800008  jr          $a0
    ctx->pc = 0x689B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x689B38u: goto label_689b38;
            case 0x689B50u: goto label_689b50;
            case 0x689B68u: goto label_689b68;
            case 0x689B80u: goto label_689b80;
            case 0x689B98u: goto label_689b98;
            case 0x689BB0u: goto label_689bb0;
            case 0x689BC8u: goto label_689bc8;
            case 0x689BE0u: goto label_689be0;
            case 0x689BF8u: goto label_689bf8;
            case 0x689C04u: goto label_689c04;
            case 0x689C10u: goto label_689c10;
            case 0x689C1Cu: goto label_689c1c;
            case 0x689C28u: goto label_689c28;
            case 0x689C40u: goto label_689c40;
            case 0x689C4Cu: goto label_689c4c;
            case 0x689C58u: goto label_689c58;
            case 0x689C64u: goto label_689c64;
            case 0x689C70u: goto label_689c70;
            case 0x689C7Cu: goto label_689c7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689B30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x689B38u;
label_689b38:
    // 0x689b38: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689b3c: 0x3c067361  lui         $a2, 0x7361
    ctx->pc = 0x689b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
    // 0x689b40: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689b44: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689b48: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x689B48u;
    {
        const bool branch_taken_0x689b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689B48u;
        // 0x689b4c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689b48) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689B50u;
label_689b50:
    // 0x689b50: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689b50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689b54: 0x3c066f66  lui         $a2, 0x6F66
    ctx->pc = 0x689b54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
    // 0x689b58: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689b5c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689b60: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x689B60u;
    {
        const bool branch_taken_0x689b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689B60u;
        // 0x689b64: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689b60) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689B68u;
label_689b68:
    // 0x689b68: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689b6c: 0x3c066966  lui         $a2, 0x6966
    ctx->pc = 0x689b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
    // 0x689b70: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689b74: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689b74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689b78: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x689B78u;
    {
        const bool branch_taken_0x689b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689B78u;
        // 0x689b7c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689b78) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689B80u;
label_689b80:
    // 0x689b80: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689b84: 0x3c066c70  lui         $a2, 0x6C70
    ctx->pc = 0x689b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
    // 0x689b88: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689b8c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689b8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689b90: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x689B90u;
    {
        const bool branch_taken_0x689b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689B90u;
        // 0x689b94: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689b90) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689B98u;
label_689b98:
    // 0x689b98: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689b9c: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x689b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x689ba0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689ba4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689ba8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x689BA8u;
    {
        const bool branch_taken_0x689ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689BA8u;
        // 0x689bac: 0x34c65250  ori         $a2, $a2, 0x5250 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689ba8) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689BB0u;
label_689bb0:
    // 0x689bb0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689bb4: 0x3c066363  lui         $a2, 0x6363
    ctx->pc = 0x689bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
    // 0x689bb8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689bbc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689bc0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x689BC0u;
    {
        const bool branch_taken_0x689bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689BC0u;
        // 0x689bc4: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689bc0) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689BC8u;
label_689bc8:
    // 0x689bc8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689bcc: 0x3c067376  lui         $a2, 0x7376
    ctx->pc = 0x689bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
    // 0x689bd0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689bd4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689bd8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x689BD8u;
    {
        const bool branch_taken_0x689bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689BD8u;
        // 0x689bdc: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689bd8) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689BE0u;
label_689be0:
    // 0x689be0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689be4: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x689be4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x689be8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689bec: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689bf0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x689BF0u;
    {
        const bool branch_taken_0x689bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689BF0u;
        // 0x689bf4: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689bf0) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689BF8u;
label_689bf8:
    // 0x689bf8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689bfc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x689BFCu;
    {
        const bool branch_taken_0x689bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689BFCu;
        // 0x689c00: 0x3c064141  lui         $a2, 0x4141 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689bfc) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C04u;
label_689c04:
    // 0x689c04: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c08: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x689C08u;
    {
        const bool branch_taken_0x689c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C08u;
        // 0x689c0c: 0x3c065341  lui         $a2, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c08) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C10u;
label_689c10:
    // 0x689c10: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c14: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x689C14u;
    {
        const bool branch_taken_0x689c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C14u;
        // 0x689c18: 0x3c064f41  lui         $a2, 0x4F41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c14) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C1Cu;
label_689c1c:
    // 0x689c1c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x689C20u;
    {
        const bool branch_taken_0x689c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C20u;
        // 0x689c24: 0x3c064441  lui         $a2, 0x4441 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c20) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C28u;
label_689c28:
    // 0x689c28: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c2c: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x689c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
    // 0x689c30: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689c34: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689c38: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x689C38u;
    {
        const bool branch_taken_0x689c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C38u;
        // 0x689c3c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c38) {
            ctx->pc = 0x689C90u;
            goto label_689c90;
        }
    }
    ctx->pc = 0x689C40u;
label_689c40:
    // 0x689c40: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x689C44u;
    {
        const bool branch_taken_0x689c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C44u;
        // 0x689c48: 0x3c064344  lui         $a2, 0x4344 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17220 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c44) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C4Cu;
label_689c4c:
    // 0x689c4c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x689C50u;
    {
        const bool branch_taken_0x689c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C50u;
        // 0x689c54: 0x3c064241  lui         $a2, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c50) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C58u;
label_689c58:
    // 0x689c58: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x689C5Cu;
    {
        const bool branch_taken_0x689c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C5Cu;
        // 0x689c60: 0x3c065342  lui         $a2, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c5c) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C64u;
label_689c64:
    // 0x689c64: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x689C68u;
    {
        const bool branch_taken_0x689c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C68u;
        // 0x689c6c: 0x3c064453  lui         $a2, 0x4453 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c68) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C70u;
label_689c70:
    // 0x689c70: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x689C74u;
    {
        const bool branch_taken_0x689c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689C74u;
        // 0x689c78: 0x3c065642  lui         $a2, 0x5642 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689c74) {
            ctx->pc = 0x689C84u;
            goto label_689c84;
        }
    }
    ctx->pc = 0x689C7Cu;
label_689c7c:
    // 0x689c7c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689c80: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x689c80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
label_689c84:
    // 0x689c84: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689c88: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689c8c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x689c8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
label_689c90:
    // 0x689c90: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x689C90u;
    SET_GPR_U32(ctx, 31, 0x689C98u);
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x689C90u, 0x689C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689C98u;
label_689c98:
    // 0x689c98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x689c98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_689c9c:
    // 0x689c9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x689c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x689ca0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x689ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x689CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689CA8u;
        // 0x689cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689CB0u;
}
