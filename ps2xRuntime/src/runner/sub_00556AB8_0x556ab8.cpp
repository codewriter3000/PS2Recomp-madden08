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

// Function: sub_00556AB8
// Address: 0x556ab8 - 0x556c50
void sub_00556AB8_0x556ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556AB8_0x556ab8");
#endif

    switch (ctx->pc) {
        case 0x556aecu: goto label_556aec;
        case 0x556b58u: goto label_556b58;
        case 0x556b8cu: goto label_556b8c;
        case 0x556ba0u: goto label_556ba0;
        case 0x556bb0u: goto label_556bb0;
        case 0x556bf0u: goto label_556bf0;
        case 0x556c30u: goto label_556c30;
        default: break;
    }

    ctx->pc = 0x556ab8u;

    // 0x556ab8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x556ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x556abc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x556abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x556ac0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x556ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x556ac4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x556ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x556ac8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x556ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556acc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x556accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x556ad0: 0x2452c678  addiu       $s2, $v0, -0x3988
    ctx->pc = 0x556ad0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x556ad4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x556ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x556ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x556ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x556adc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x556adcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556ae0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x556ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x556ae4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x556AE4u;
    SET_GPR_U32(ctx, 31, 0x556AECu);
    ctx->pc = 0x556AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556AE4u;
    // 0x556ae8: 0xa2500765  sb          $s0, 0x765($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1893), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x556AE4u, 0x556AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556AECu;
label_556aec:
    // 0x556aec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x556aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556af0: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x556AF0u;
    {
        const bool branch_taken_0x556af0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x556AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556AF0u;
        // 0x556af4: 0xa3908fbc  sb          $s0, -0x7044($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938556), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556af0) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556AF8u;
    // 0x556af8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x556af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x556afc: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x556AFCu;
    {
        const bool branch_taken_0x556afc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556AFCu;
        // 0x556b00: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556afc) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B04u;
    // 0x556b04: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x556B04u;
    {
        const bool branch_taken_0x556b04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B04u;
        // 0x556b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b04) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B0Cu;
    // 0x556b0c: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x556B0Cu;
    {
        const bool branch_taken_0x556b0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B0Cu;
        // 0x556b10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b0c) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B14u;
    // 0x556b14: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x556B14u;
    {
        const bool branch_taken_0x556b14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B14u;
        // 0x556b18: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b14) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B1Cu;
    // 0x556b1c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x556B1Cu;
    {
        const bool branch_taken_0x556b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B1Cu;
        // 0x556b20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b1c) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B24u;
    // 0x556b24: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x556B24u;
    {
        const bool branch_taken_0x556b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x556B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B24u;
        // 0x556b28: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b24) {
            ctx->pc = 0x556B34u;
            goto label_556b34;
        }
    }
    ctx->pc = 0x556B2Cu;
    // 0x556b2c: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x556B2Cu;
    {
        const bool branch_taken_0x556b2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x556B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B2Cu;
        // 0x556b30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b2c) {
            ctx->pc = 0x556B5Cu;
            goto label_556b5c;
        }
    }
    ctx->pc = 0x556B34u;
label_556b34:
    // 0x556b34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x556b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x556b38: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x556b38u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x556b3c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x556B3Cu;
    {
        const bool branch_taken_0x556b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x556B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B3Cu;
        // 0x556b40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b3c) {
            ctx->pc = 0x556B5Cu;
            goto label_556b5c;
        }
    }
    ctx->pc = 0x556B44u;
    // 0x556b44: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x556b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556b4c: 0x24a55480  addiu       $a1, $a1, 0x5480
    ctx->pc = 0x556b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21632));
    // 0x556b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x556B50u;
    SET_GPR_U32(ctx, 31, 0x556B58u);
    ctx->pc = 0x556B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556B50u;
    // 0x556b54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x556B50u, 0x556B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556B58u;
label_556b58:
    // 0x556b58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x556b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_556b5c:
    // 0x556b5c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x556B5Cu;
    {
        const bool branch_taken_0x556b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x556b5c) {
            ctx->pc = 0x556B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x556B5Cu;
            // 0x556b60: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556B74u;
            goto label_556b74;
        }
    }
    ctx->pc = 0x556B64u;
    // 0x556b64: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x556b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x556b68: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x556B68u;
    {
        const bool branch_taken_0x556b68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x556B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556B68u;
        // 0x556b6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556b68) {
            ctx->pc = 0x556BA8u;
            goto label_556ba8;
        }
    }
    ctx->pc = 0x556B70u;
    // 0x556b70: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x556b70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
label_556b74:
    // 0x556b74: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556b78: 0x2610cda8  addiu       $s0, $s0, -0x3258
    ctx->pc = 0x556b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954408));
    // 0x556b7c: 0x24a554a8  addiu       $a1, $a1, 0x54A8
    ctx->pc = 0x556b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21672));
    // 0x556b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x556b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x556B84u;
    SET_GPR_U32(ctx, 31, 0x556B8Cu);
    ctx->pc = 0x556B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556B84u;
    // 0x556b88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x556B84u, 0x556B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556B8Cu;
label_556b8c:
    // 0x556b8c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556b90: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x556b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x556b94: 0x24a554d0  addiu       $a1, $a1, 0x54D0
    ctx->pc = 0x556b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21712));
    // 0x556b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x556B98u;
    SET_GPR_U32(ctx, 31, 0x556BA0u);
    ctx->pc = 0x556B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556B98u;
    // 0x556b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x556B98u, 0x556BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556BA0u;
label_556ba0:
    // 0x556ba0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x556BA0u;
    {
        const bool branch_taken_0x556ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556BA0u;
        // 0x556ba4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556ba0) {
            ctx->pc = 0x556BB4u;
            goto label_556bb4;
        }
    }
    ctx->pc = 0x556BA8u;
label_556ba8:
    // 0x556ba8: 0xc155b2a  jal         func_556CA8
    ctx->pc = 0x556BA8u;
    SET_GPR_U32(ctx, 31, 0x556BB0u);
    ctx->pc = 0x556BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556BA8u;
    // 0x556bac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556CA8u, 0x556BA8u, 0x556BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556BB0u;
label_556bb0:
    // 0x556bb0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x556bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_556bb4:
    // 0x556bb4: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x556BB4u;
    {
        const bool branch_taken_0x556bb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x556BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556BB4u;
        // 0x556bb8: 0x2670c678  addiu       $s0, $s3, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556bb4) {
            ctx->pc = 0x556BDCu;
            goto label_556bdc;
        }
    }
    ctx->pc = 0x556BBCu;
    // 0x556bbc: 0x2663c678  addiu       $v1, $s3, -0x3988
    ctx->pc = 0x556bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
    // 0x556bc0: 0x8c620730  lw          $v0, 0x730($v1)
    ctx->pc = 0x556bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1840)));
    // 0x556bc4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x556BC4u;
    {
        const bool branch_taken_0x556bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x556BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556BC4u;
        // 0x556bc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556bc4) {
            ctx->pc = 0x556BE0u;
            goto label_556be0;
        }
    }
    ctx->pc = 0x556BCCu;
    // 0x556bcc: 0x8c620734  lw          $v0, 0x734($v1)
    ctx->pc = 0x556bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1844)));
    // 0x556bd0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x556BD0u;
    {
        const bool branch_taken_0x556bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x556bd0) {
            ctx->pc = 0x556BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x556BD0u;
            // 0x556bd4: 0xa3808fbc  sb          $zero, -0x7044($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294938556), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556BE0u;
            goto label_556be0;
        }
    }
    ctx->pc = 0x556BD8u;
    // 0x556bd8: 0x2670c678  addiu       $s0, $s3, -0x3988
    ctx->pc = 0x556bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952568));
label_556bdc:
    // 0x556bdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x556bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_556be0:
    // 0x556be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x556be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556be4: 0xae40072c  sw          $zero, 0x72C($s2)
    ctx->pc = 0x556be4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1836), GPR_U32(ctx, 0));
    // 0x556be8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x556BE8u;
    SET_GPR_U32(ctx, 31, 0x556BF0u);
    ctx->pc = 0x556BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556BE8u;
    // 0x556bec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x556BE8u, 0x556BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556BF0u;
label_556bf0:
    // 0x556bf0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x556bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x556bf4: 0xa2000762  sb          $zero, 0x762($s0)
    ctx->pc = 0x556bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1890), (uint8_t)GPR_U32(ctx, 0));
    // 0x556bf8: 0x24a554f8  addiu       $a1, $a1, 0x54F8
    ctx->pc = 0x556bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21752));
    // 0x556bfc: 0xae000748  sw          $zero, 0x748($s0)
    ctx->pc = 0x556bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 0));
    // 0x556c00: 0xae000738  sw          $zero, 0x738($s0)
    ctx->pc = 0x556c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0));
    // 0x556c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x556c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556c08: 0xa2000764  sb          $zero, 0x764($s0)
    ctx->pc = 0x556c08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1892), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c0c: 0x27868fb4  addiu       $a2, $gp, -0x704C
    ctx->pc = 0x556c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938548));
    // 0x556c10: 0xa2000766  sb          $zero, 0x766($s0)
    ctx->pc = 0x556c10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1894), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c14: 0xa2000767  sb          $zero, 0x767($s0)
    ctx->pc = 0x556c14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1895), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c18: 0xae000750  sw          $zero, 0x750($s0)
    ctx->pc = 0x556c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1872), GPR_U32(ctx, 0));
    // 0x556c1c: 0xa200075a  sb          $zero, 0x75A($s0)
    ctx->pc = 0x556c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1882), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c20: 0xa2000768  sb          $zero, 0x768($s0)
    ctx->pc = 0x556c20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1896), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c24: 0xa2000769  sb          $zero, 0x769($s0)
    ctx->pc = 0x556c24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1897), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x556C28u;
    SET_GPR_U32(ctx, 31, 0x556C30u);
    ctx->pc = 0x556C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556C28u;
    // 0x556c2c: 0xa2000761  sb          $zero, 0x761($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1889), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x556C28u, 0x556C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556C30u;
label_556c30:
    // 0x556c30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x556c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x556c34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x556c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x556c38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x556c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x556c3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x556c3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x556c40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x556c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556c44: 0x3e00008  jr          $ra
    ctx->pc = 0x556C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556C44u;
        // 0x556c48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556C4Cu;
    // 0x556c4c: 0x0  nop
    ctx->pc = 0x556c4cu;
    // NOP
}
