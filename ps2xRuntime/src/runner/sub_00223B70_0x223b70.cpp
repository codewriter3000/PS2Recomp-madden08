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

// Function: sub_00223B70
// Address: 0x223b70 - 0x223ec8
void sub_00223B70_0x223b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223B70_0x223b70");
#endif

    switch (ctx->pc) {
        case 0x223bc0u: goto label_223bc0;
        case 0x223c00u: goto label_223c00;
        case 0x223c30u: goto label_223c30;
        case 0x223cbcu: goto label_223cbc;
        case 0x223cd8u: goto label_223cd8;
        case 0x223d04u: goto label_223d04;
        case 0x223d1cu: goto label_223d1c;
        case 0x223d28u: goto label_223d28;
        case 0x223d2cu: goto label_223d2c;
        case 0x223d40u: goto label_223d40;
        case 0x223d5cu: goto label_223d5c;
        case 0x223dc8u: goto label_223dc8;
        case 0x223de4u: goto label_223de4;
        case 0x223e08u: goto label_223e08;
        case 0x223e10u: goto label_223e10;
        case 0x223e34u: goto label_223e34;
        case 0x223e50u: goto label_223e50;
        case 0x223e64u: goto label_223e64;
        case 0x223e8cu: goto label_223e8c;
        default: break;
    }

    ctx->pc = 0x223b70u;

    // 0x223b70: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x223b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x223b74: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x223b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x223b78: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x223b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x223b7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x223b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b80: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x223b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x223b84: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x223b84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b88: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x223b88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x223b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223b90: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x223b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x223b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x223b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223b98: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x223b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x223b9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x223b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x223ba0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x223ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x223ba4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x223ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ba8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x223ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x223bac: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x223bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x223bb0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x223bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x223bb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x223bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x223bb8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x223BB8u;
    SET_GPR_U32(ctx, 31, 0x223BC0u);
    ctx->pc = 0x223BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223BB8u;
    // 0x223bbc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x223BB8u, 0x223BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223BC0u;
label_223bc0:
    // 0x223bc0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x223bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x223bc4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x223bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x223bc8: 0x24633ca8  addiu       $v1, $v1, 0x3CA8
    ctx->pc = 0x223bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15528));
    // 0x223bcc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x223bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x223bd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223bd4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x223bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x223bd8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x223bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x223bdc: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x223bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x223be0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x223be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x223be4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223be8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x223be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x223bec: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x223becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x223bf0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x223bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x223bf4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x223bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x223bf8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x223BF8u;
    SET_GPR_U32(ctx, 31, 0x223C00u);
    ctx->pc = 0x223BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223BF8u;
    // 0x223bfc: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x223BF8u, 0x223C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C00u;
label_223c00:
    // 0x223c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c04: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x223c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x223c08: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C08u;
    {
        const bool branch_taken_0x223c08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x223C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C08u;
        // 0x223c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c08) {
            ctx->pc = 0x223C18u;
            goto label_223c18;
        }
    }
    ctx->pc = 0x223C10u;
    // 0x223c10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x223c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c14: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x223c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_223c18:
    // 0x223c18: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x223C18u;
    {
        const bool branch_taken_0x223c18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c18) {
            ctx->pc = 0x223C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C18u;
            // 0x223c1c: 0x8eeb0008  lw          $t3, 0x8($s7) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C34u;
            goto label_223c34;
        }
    }
    ctx->pc = 0x223C20u;
    // 0x223c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x223c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c28: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x223C28u;
    SET_GPR_U32(ctx, 31, 0x223C30u);
    ctx->pc = 0x223C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223C28u;
    // 0x223c2c: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x223C28u, 0x223C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C30u;
label_223c30:
    // 0x223c30: 0x8eeb0008  lw          $t3, 0x8($s7)
    ctx->pc = 0x223c30u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_223c34:
    // 0x223c34: 0x2962003c  slti        $v0, $t3, 0x3C
    ctx->pc = 0x223c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x223c38: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x223C38u;
    {
        const bool branch_taken_0x223c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c38) {
            ctx->pc = 0x223C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C38u;
            // 0x223c3c: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C78u;
            goto label_223c78;
        }
    }
    ctx->pc = 0x223C40u;
    // 0x223c40: 0x2562ffc4  addiu       $v0, $t3, -0x3C
    ctx->pc = 0x223c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967236));
    // 0x223c44: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x223c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x223c48: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x223C48u;
    {
        const bool branch_taken_0x223c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c48) {
            ctx->pc = 0x223C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C48u;
            // 0x223c4c: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C78u;
            goto label_223c78;
        }
    }
    ctx->pc = 0x223C50u;
    // 0x223c50: 0x2562ffba  addiu       $v0, $t3, -0x46
    ctx->pc = 0x223c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967226));
    // 0x223c54: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x223c54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x223c58: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x223C58u;
    {
        const bool branch_taken_0x223c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c58) {
            ctx->pc = 0x223C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C58u;
            // 0x223c5c: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C78u;
            goto label_223c78;
        }
    }
    ctx->pc = 0x223C60u;
    // 0x223c60: 0x2562ffb4  addiu       $v0, $t3, -0x4C
    ctx->pc = 0x223c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967220));
    // 0x223c64: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x223c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x223c68: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C68u;
    {
        const bool branch_taken_0x223c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223c68) {
            ctx->pc = 0x223C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C68u;
            // 0x223c6c: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C78u;
            goto label_223c78;
        }
    }
    ctx->pc = 0x223C70u;
    // 0x223c70: 0x256bffae  addiu       $t3, $t3, -0x52
    ctx->pc = 0x223c70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967214));
    // 0x223c74: 0x2d6b0008  sltiu       $t3, $t3, 0x8
    ctx->pc = 0x223c74u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_223c78:
    // 0x223c78: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x223c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x223c7c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x223c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x223c80: 0x24833ca8  addiu       $v1, $a0, 0x3CA8
    ctx->pc = 0x223c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15528));
    // 0x223c84: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x223c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x223c88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223c8c: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x223c8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x223c90: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x223c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x223c94: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x223c94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x223c98: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223c9c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x223c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x223ca0: 0x24a536f8  addiu       $a1, $a1, 0x36F8
    ctx->pc = 0x223ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14072));
    // 0x223ca4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x223ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223ca8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x223ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x223cac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x223cacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223cb0: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x223cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x223cb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223CB4u;
    SET_GPR_U32(ctx, 31, 0x223CBCu);
    ctx->pc = 0x223CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223CB4u;
    // 0x223cb8: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223CB4u, 0x223CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223CBCu;
label_223cbc:
    // 0x223cbc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223cc0: 0x97b10020  lhu         $s1, 0x20($sp)
    ctx->pc = 0x223cc0u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223cc4: 0x24a53780  addiu       $a1, $a1, 0x3780
    ctx->pc = 0x223cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14208));
    // 0x223cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ccc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x223cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x223cd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223CD0u;
    SET_GPR_U32(ctx, 31, 0x223CD8u);
    ctx->pc = 0x223CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223CD0u;
    // 0x223cd4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223CD0u, 0x223CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223CD8u;
label_223cd8:
    // 0x223cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223cdc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x223CDCu;
    {
        const bool branch_taken_0x223cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CDCu;
        // 0x223ce0: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cdc) {
            ctx->pc = 0x223CE8u;
            goto label_223ce8;
        }
    }
    ctx->pc = 0x223CE4u;
    // 0x223ce4: 0x2429823  subu        $s3, $s2, $v0
    ctx->pc = 0x223ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_223ce8:
    // 0x223ce8: 0x1220005a  beqz        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x223CE8u;
    {
        const bool branch_taken_0x223ce8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x223CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CE8u;
        // 0x223cec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223ce8) {
            ctx->pc = 0x223E54u;
            goto label_223e54;
        }
    }
    ctx->pc = 0x223CF0u;
    // 0x223cf0: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x223CF0u;
    {
        const bool branch_taken_0x223cf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CF0u;
        // 0x223cf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cf0) {
            ctx->pc = 0x223E54u;
            goto label_223e54;
        }
    }
    ctx->pc = 0x223CF8u;
    // 0x223cf8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x223cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x223cfc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x223CFCu;
    SET_GPR_U32(ctx, 31, 0x223D04u);
    ctx->pc = 0x223D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223CFCu;
    // 0x223d00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x223CFCu, 0x223D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D04u;
label_223d04:
    // 0x223d04: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x223d04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223d08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x223d08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x223d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x223d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x223D14u;
    SET_GPR_U32(ctx, 31, 0x223D1Cu);
    ctx->pc = 0x223D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223D14u;
    // 0x223d18: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x223D14u, 0x223D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D1Cu;
label_223d1c:
    // 0x223d1c: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x223d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x223d20: 0x27b2003c  addiu       $s2, $sp, 0x3C
    ctx->pc = 0x223d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x223d24: 0x558821  addu        $s1, $v0, $s5
    ctx->pc = 0x223d24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_223d28:
    // 0x223d28: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x223d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_223d2c:
    // 0x223d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d30: 0x244537b8  addiu       $a1, $v0, 0x37B8
    ctx->pc = 0x223d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14264));
    // 0x223d34: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x223d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223d38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223D38u;
    SET_GPR_U32(ctx, 31, 0x223D40u);
    ctx->pc = 0x223D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223D38u;
    // 0x223d3c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223D38u, 0x223D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D40u;
label_223d40:
    // 0x223d40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d44: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x223D44u;
    {
        const bool branch_taken_0x223d44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D44u;
        // 0x223d48: 0x8fa5003c  lw          $a1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d44) {
            ctx->pc = 0x223D84u;
            goto label_223d84;
        }
    }
    ctx->pc = 0x223D4Cu;
    // 0x223d4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x223d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d50: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x223d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d54: 0xc088e76  jal         func_2239D8
    ctx->pc = 0x223D54u;
    SET_GPR_U32(ctx, 31, 0x223D5Cu);
    ctx->pc = 0x223D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223D54u;
    // 0x223d58: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2239D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2239D8u, 0x223D54u, 0x223D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D5Cu;
label_223d5c:
    // 0x223d5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d60: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x223D60u;
    {
        const bool branch_taken_0x223d60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D60u;
        // 0x223d64: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d60) {
            ctx->pc = 0x223D84u;
            goto label_223d84;
        }
    }
    ctx->pc = 0x223D68u;
    // 0x223d68: 0x145efff0  bne         $v0, $fp, . + 4 + (-0x10 << 2)
    ctx->pc = 0x223D68u;
    {
        const bool branch_taken_0x223d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x223D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D68u;
        // 0x223d6c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d68) {
            ctx->pc = 0x223D2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223d2c;
        }
    }
    ctx->pc = 0x223D70u;
    // 0x223d70: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x223d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x223d74: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x223d74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x223d78: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x223d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x223d7c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x223D7Cu;
    {
        const bool branch_taken_0x223d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D7Cu;
        // 0x223d80: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d7c) {
            ctx->pc = 0x223D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223d28;
        }
    }
    ctx->pc = 0x223D84u;
label_223d84:
    // 0x223d84: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x223d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x223d88: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x223D88u;
    {
        const bool branch_taken_0x223d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x223D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D88u;
        // 0x223d8c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d88) {
            ctx->pc = 0x223DA0u;
            goto label_223da0;
        }
    }
    ctx->pc = 0x223D90u;
    // 0x223d90: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D90u;
    {
        const bool branch_taken_0x223d90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x223D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D90u;
        // 0x223d94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d90) {
            ctx->pc = 0x223DA0u;
            goto label_223da0;
        }
    }
    ctx->pc = 0x223D98u;
    // 0x223d98: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D98u;
    {
        const bool branch_taken_0x223d98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x223D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D98u;
        // 0x223d9c: 0x276102b  sltu        $v0, $s3, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d98) {
            ctx->pc = 0x223DA8u;
            goto label_223da8;
        }
    }
    ctx->pc = 0x223DA0u;
label_223da0:
    // 0x223da0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x223da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223da4: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x223da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_223da8:
    // 0x223da8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x223DA8u;
    {
        const bool branch_taken_0x223da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223da8) {
            ctx->pc = 0x223DF8u;
            goto label_223df8;
        }
    }
    ctx->pc = 0x223DB0u;
    // 0x223db0: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x223db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223db4: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x223DB4u;
    {
        const bool branch_taken_0x223db4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x223DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DB4u;
        // 0x223db8: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223db4) {
            ctx->pc = 0x223E48u;
            goto label_223e48;
        }
    }
    ctx->pc = 0x223DBCu;
    // 0x223dbc: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x223dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x223dc0: 0x558821  addu        $s1, $v0, $s5
    ctx->pc = 0x223dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x223dc4: 0x0  nop
    ctx->pc = 0x223dc4u;
    // NOP
label_223dc8:
    // 0x223dc8: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x223dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x223dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223dd0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x223dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x223dd4: 0x264537d8  addiu       $a1, $s2, 0x37D8
    ctx->pc = 0x223dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 14296));
    // 0x223dd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x223dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223DDCu;
    SET_GPR_U32(ctx, 31, 0x223DE4u);
    ctx->pc = 0x223DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223DDCu;
    // 0x223de0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223DDCu, 0x223DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223DE4u;
label_223de4:
    // 0x223de4: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x223de4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x223de8: 0x1660fff7  bnez        $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x223DE8u;
    {
        const bool branch_taken_0x223de8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x223DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DE8u;
        // 0x223dec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223de8) {
            ctx->pc = 0x223DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223dc8;
        }
    }
    ctx->pc = 0x223DF0u;
    // 0x223df0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x223DF0u;
    {
        const bool branch_taken_0x223df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223df0) {
            ctx->pc = 0x223E48u;
            goto label_223e48;
        }
    }
    ctx->pc = 0x223DF8u;
label_223df8:
    // 0x223df8: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x223DF8u;
    {
        const bool branch_taken_0x223df8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x223DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DF8u;
        // 0x223dfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223df8) {
            ctx->pc = 0x223E48u;
            goto label_223e48;
        }
    }
    ctx->pc = 0x223E00u;
    // 0x223e00: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x223e00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x223e04: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x223e04u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
label_223e08:
    // 0x223e08: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x223E08u;
    SET_GPR_U32(ctx, 31, 0x223E10u);
    ctx->pc = 0x223E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223E08u;
    // 0x223e0c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x223E08u, 0x223E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E10u;
label_223e10:
    // 0x223e10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223e14: 0x558821  addu        $s1, $v0, $s5
    ctx->pc = 0x223e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x223e18: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x223e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x223e1c: 0x10d20008  beq         $a2, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x223E1Cu;
    {
        const bool branch_taken_0x223e1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x223E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E1Cu;
        // 0x223e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e1c) {
            ctx->pc = 0x223E40u;
            goto label_223e40;
        }
    }
    ctx->pc = 0x223E24u;
    // 0x223e24: 0x26e537d8  addiu       $a1, $s7, 0x37D8
    ctx->pc = 0x223e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 14296));
    // 0x223e28: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x223e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223e2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223E2Cu;
    SET_GPR_U32(ctx, 31, 0x223E34u);
    ctx->pc = 0x223E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223E2Cu;
    // 0x223e30: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223E2Cu, 0x223E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E34u;
label_223e34:
    // 0x223e34: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x223e34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x223e38: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x223e38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x223e3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223e40:
    // 0x223e40: 0x1660fff1  bnez        $s3, . + 4 + (-0xF << 2)
    ctx->pc = 0x223E40u;
    {
        const bool branch_taken_0x223e40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x223E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E40u;
        // 0x223e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e40) {
            ctx->pc = 0x223E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223e08;
        }
    }
    ctx->pc = 0x223E48u;
label_223e48:
    // 0x223e48: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x223E48u;
    SET_GPR_U32(ctx, 31, 0x223E50u);
    ctx->pc = 0x223E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223E48u;
    // 0x223e4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x223E48u, 0x223E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E50u;
label_223e50:
    // 0x223e50: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x223e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_223e54:
    // 0x223e54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x223E54u;
    {
        const bool branch_taken_0x223e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E54u;
        // 0x223e58: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e54) {
            ctx->pc = 0x223E68u;
            goto label_223e68;
        }
    }
    ctx->pc = 0x223E5Cu;
    // 0x223e5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x223E5Cu;
    SET_GPR_U32(ctx, 31, 0x223E64u);
    ctx->pc = 0x223E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223E5Cu;
    // 0x223e60: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x223E5Cu, 0x223E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E64u;
label_223e64:
    // 0x223e64: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x223e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_223e68:
    // 0x223e68: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x223E68u;
    {
        const bool branch_taken_0x223e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x223E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E68u;
        // 0x223e6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223e68) {
            ctx->pc = 0x223E94u;
            goto label_223e94;
        }
    }
    ctx->pc = 0x223E70u;
    // 0x223e70: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x223e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x223e74: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x223e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x223e78: 0x24823ca8  addiu       $v0, $a0, 0x3CA8
    ctx->pc = 0x223e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15528));
    // 0x223e7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x223e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223e80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223e84: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x223E84u;
    SET_GPR_U32(ctx, 31, 0x223E8Cu);
    ctx->pc = 0x223E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223E84u;
    // 0x223e88: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x223E84u, 0x223E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E8Cu;
label_223e8c:
    // 0x223e8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223e90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x223e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_223e94:
    // 0x223e94: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x223e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x223e98: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x223e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x223e9c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x223e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x223ea0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x223ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x223ea4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x223ea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x223ea8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x223ea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x223eac: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x223eacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x223eb0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x223eb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x223eb4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x223eb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x223eb8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x223eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x223ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x223EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223EBCu;
        // 0x223ec0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223EC4u;
    // 0x223ec4: 0x0  nop
    ctx->pc = 0x223ec4u;
    // NOP
}
