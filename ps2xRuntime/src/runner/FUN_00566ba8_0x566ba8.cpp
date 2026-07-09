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

// Function: FUN_00566ba8
// Address: 0x566ba8 - 0x566d28
void FUN_00566ba8_0x566ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566ba8_0x566ba8");
#endif

    switch (ctx->pc) {
        case 0x566be4u: goto label_566be4;
        case 0x566c04u: goto label_566c04;
        case 0x566c28u: goto label_566c28;
        case 0x566c50u: goto label_566c50;
        case 0x566c74u: goto label_566c74;
        case 0x566c98u: goto label_566c98;
        case 0x566cd4u: goto label_566cd4;
        default: break;
    }

    ctx->pc = 0x566ba8u;

    // 0x566ba8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x566ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x566bac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x566bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x566bb0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x566bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x566bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x566bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bb8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x566bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x566bbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x566bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bc0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x566bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x566bc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x566bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x566bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x566bcc: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x566bccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x566bd0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x566bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x566bd4: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x566bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x566bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x566bdc: 0xc168916  jal         func_5A2458
    ctx->pc = 0x566BDCu;
    SET_GPR_U32(ctx, 31, 0x566BE4u);
    ctx->pc = 0x566BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566BDCu;
    // 0x566be0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x566BDCu, 0x566BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566BE4u;
label_566be4:
    // 0x566be4: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x566be4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566be8: 0x6800011  bltz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x566BE8u;
    {
        const bool branch_taken_0x566be8 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x566BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566BE8u;
        // 0x566bec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566be8) {
            ctx->pc = 0x566C30u;
            goto label_566c30;
        }
    }
    ctx->pc = 0x566BF0u;
    // 0x566bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bf4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x566bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566bf8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x566bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x566bfc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566BFCu;
    SET_GPR_U32(ctx, 31, 0x566C04u);
    ctx->pc = 0x566C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566BFCu;
    // 0x566c00: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566BFCu, 0x566C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566C04u;
label_566c04:
    // 0x566c04: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x566c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x566c08: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x566C08u;
    {
        const bool branch_taken_0x566c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x566C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C08u;
        // 0x566c0c: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c08) {
            ctx->pc = 0x566C34u;
            goto label_566c34;
        }
    }
    ctx->pc = 0x566C10u;
    // 0x566c10: 0x12200035  beqz        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x566C10u;
    {
        const bool branch_taken_0x566c10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x566C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C10u;
        // 0x566c14: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c10) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566C18u;
    // 0x566c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x566c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566C20u;
    SET_GPR_U32(ctx, 31, 0x566C28u);
    ctx->pc = 0x566C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566C20u;
    // 0x566c24: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566C20u, 0x566C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566C28u;
label_566c28:
    // 0x566c28: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x566C28u;
    {
        const bool branch_taken_0x566c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C28u;
        // 0x566c2c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c28) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566C30u;
label_566c30:
    // 0x566c30: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x566c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_566c34:
    // 0x566c34: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x566C34u;
    {
        const bool branch_taken_0x566c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x566C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C34u;
        // 0x566c38: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c34) {
            ctx->pc = 0x566C7Cu;
            goto label_566c7c;
        }
    }
    ctx->pc = 0x566C3Cu;
    // 0x566c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x566c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c44: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x566c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x566c48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566C48u;
    SET_GPR_U32(ctx, 31, 0x566C50u);
    ctx->pc = 0x566C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566C48u;
    // 0x566c4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566C48u, 0x566C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566C50u;
label_566c50:
    // 0x566c50: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x566c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x566c54: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x566C54u;
    {
        const bool branch_taken_0x566c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x566C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C54u;
        // 0x566c58: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c54) {
            ctx->pc = 0x566C7Cu;
            goto label_566c7c;
        }
    }
    ctx->pc = 0x566C5Cu;
    // 0x566c5c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x566c5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x566c60: 0x12340021  beq         $s1, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x566C60u;
    {
        const bool branch_taken_0x566c60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x566C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C60u;
        // 0x566c64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c60) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566C68u;
    // 0x566c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566C6Cu;
    SET_GPR_U32(ctx, 31, 0x566C74u);
    ctx->pc = 0x566C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566C6Cu;
    // 0x566c70: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566C6Cu, 0x566C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566C74u;
label_566c74:
    // 0x566c74: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x566C74u;
    {
        const bool branch_taken_0x566c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C74u;
        // 0x566c78: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c74) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566C7Cu;
label_566c7c:
    // 0x566c7c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x566C7Cu;
    {
        const bool branch_taken_0x566c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x566C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566C7Cu;
        // 0x566c80: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566c7c) {
            ctx->pc = 0x566CE0u;
            goto label_566ce0;
        }
    }
    ctx->pc = 0x566C84u;
    // 0x566c84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x566c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x566c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c8c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x566c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x566c90: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x566C90u;
    SET_GPR_U32(ctx, 31, 0x566C98u);
    ctx->pc = 0x566C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566C90u;
    // 0x566c94: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x566C90u, 0x566C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566C98u;
label_566c98:
    // 0x566c98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x566c98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566c9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x566c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x566ca0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x566CA0u;
    {
        const bool branch_taken_0x566ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x566CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566CA0u;
        // 0x566ca4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ca0) {
            ctx->pc = 0x566CDCu;
            goto label_566cdc;
        }
    }
    ctx->pc = 0x566CA8u;
    // 0x566ca8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x566ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x566cac: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x566cacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x566cb0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x566cb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x566cb4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x566CB4u;
    {
        const bool branch_taken_0x566cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x566CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566CB4u;
        // 0x566cb8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566cb4) {
            ctx->pc = 0x566D04u;
            goto label_566d04;
        }
    }
    ctx->pc = 0x566CBCu;
    // 0x566cbc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x566cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x566cc0: 0x12340009  beq         $s1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x566CC0u;
    {
        const bool branch_taken_0x566cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x566CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566CC0u;
        // 0x566cc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566cc0) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566CC8u;
    // 0x566cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x566cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566ccc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x566CCCu;
    SET_GPR_U32(ctx, 31, 0x566CD4u);
    ctx->pc = 0x566CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566CCCu;
    // 0x566cd0: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x566CCCu, 0x566CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566CD4u;
label_566cd4:
    // 0x566cd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x566CD4u;
    {
        const bool branch_taken_0x566cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566CD4u;
        // 0x566cd8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566cd4) {
            ctx->pc = 0x566CE8u;
            goto label_566ce8;
        }
    }
    ctx->pc = 0x566CDCu;
label_566cdc:
    // 0x566cdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x566cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_566ce0:
    // 0x566ce0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x566CE0u;
    {
        const bool branch_taken_0x566ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x566CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566CE0u;
        // 0x566ce4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566ce0) {
            ctx->pc = 0x566D04u;
            goto label_566d04;
        }
    }
    ctx->pc = 0x566CE8u;
label_566ce8:
    // 0x566ce8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x566ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566cec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x566cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x566cf0: 0xa0550000  sb          $s5, 0x0($v0)
    ctx->pc = 0x566cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x566cf4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x566cf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x566cf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x566cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x566cfc: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x566cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x566d00: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x566d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_566d04:
    // 0x566d04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x566d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x566d08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x566d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x566d0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x566d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x566d10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x566d10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x566d14: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x566d14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x566d18: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x566d18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566d20: 0x3e00008  jr          $ra
    ctx->pc = 0x566D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566D20u;
        // 0x566d24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566D28u;
}
