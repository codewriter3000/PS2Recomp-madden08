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

// Function: sub_005E1B48
// Address: 0x5e1b48 - 0x5e1cc8
void sub_005E1B48_0x5e1b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1B48_0x5e1b48");
#endif

    switch (ctx->pc) {
        case 0x5e1b6cu: goto label_5e1b6c;
        case 0x5e1b98u: goto label_5e1b98;
        case 0x5e1bb0u: goto label_5e1bb0;
        case 0x5e1bbcu: goto label_5e1bbc;
        case 0x5e1bd0u: goto label_5e1bd0;
        case 0x5e1be4u: goto label_5e1be4;
        case 0x5e1bf4u: goto label_5e1bf4;
        case 0x5e1c28u: goto label_5e1c28;
        case 0x5e1c50u: goto label_5e1c50;
        case 0x5e1c64u: goto label_5e1c64;
        case 0x5e1c7cu: goto label_5e1c7c;
        case 0x5e1c84u: goto label_5e1c84;
        case 0x5e1c9cu: goto label_5e1c9c;
        case 0x5e1cb0u: goto label_5e1cb0;
        default: break;
    }

    ctx->pc = 0x5e1b48u;

    // 0x5e1b48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e1b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e1b4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e1b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1b50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e1b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e1b54: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5e1b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5e1b58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e1b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1b5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e1b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e1b60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5e1b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5e1b64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E1B64u;
    SET_GPR_U32(ctx, 31, 0x5E1B6Cu);
    ctx->pc = 0x5E1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1B64u;
    // 0x5e1b68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E1B64u, 0x5E1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1B6Cu;
label_5e1b6c:
    // 0x5e1b6c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5e1b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5e1b70: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e1b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e1b74: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5e1b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5e1b78: 0x24a5d768  addiu       $a1, $a1, -0x2898
    ctx->pc = 0x5e1b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
    // 0x5e1b7c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5e1b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5e1b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e1b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1b84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e1b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1b88: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x5e1b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5e1b8c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5e1b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e1b90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E1B90u;
    SET_GPR_U32(ctx, 31, 0x5E1B98u);
    ctx->pc = 0x5E1B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1B90u;
    // 0x5e1b94: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E1B90u, 0x5E1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1B98u;
label_5e1b98:
    // 0x5e1b98: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5E1B98u;
    {
        const bool branch_taken_0x5e1b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1B98u;
        // 0x5e1b9c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1b98) {
            ctx->pc = 0x5E1CA0u;
            goto label_5e1ca0;
        }
    }
    ctx->pc = 0x5E1BA0u;
    // 0x5e1ba0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5e1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5e1ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e1ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1ba8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1BA8u;
    SET_GPR_U32(ctx, 31, 0x5E1BB0u);
    ctx->pc = 0x5E1BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1BA8u;
    // 0x5e1bac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1BA8u, 0x5E1BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1BB0u;
label_5e1bb0:
    // 0x5e1bb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1bb4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1BB4u;
    SET_GPR_U32(ctx, 31, 0x5E1BBCu);
    ctx->pc = 0x5E1BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1BB4u;
    // 0x5e1bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1BB4u, 0x5E1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1BBCu;
label_5e1bbc:
    // 0x5e1bbc: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5e1bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e1bc0: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E1BC0u;
    {
        const bool branch_taken_0x5e1bc0 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x5e1bc0) {
            ctx->pc = 0x5E1BDCu;
            goto label_5e1bdc;
        }
    }
    ctx->pc = 0x5E1BC8u;
    // 0x5e1bc8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1BC8u;
    SET_GPR_U32(ctx, 31, 0x5E1BD0u);
    ctx->pc = 0x5E1BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1BC8u;
    // 0x5e1bcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1BC8u, 0x5E1BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1BD0u;
label_5e1bd0:
    // 0x5e1bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1bd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1BD4u;
    {
        const bool branch_taken_0x5e1bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1BD4u;
        // 0x5e1bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1bd4) {
            ctx->pc = 0x5E1BECu;
            goto label_5e1bec;
        }
    }
    ctx->pc = 0x5E1BDCu;
label_5e1bdc:
    // 0x5e1bdc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1BDCu;
    SET_GPR_U32(ctx, 31, 0x5E1BE4u);
    ctx->pc = 0x5E1BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1BDCu;
    // 0x5e1be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1BDCu, 0x5E1BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1BE4u;
label_5e1be4:
    // 0x5e1be4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1be8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e1be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e1bec:
    // 0x5e1bec: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E1BECu;
    SET_GPR_U32(ctx, 31, 0x5E1BF4u);
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E1BECu, 0x5E1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1BF4u;
label_5e1bf4:
    // 0x5e1bf4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5e1bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e1bf8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x5e1bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5e1bfc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x5e1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5e1c00: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e1c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e1c04: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x5e1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x5e1c08: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5e1c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5e1c0c: 0x24a5d7e0  addiu       $a1, $a1, -0x2820
    ctx->pc = 0x5e1c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957024));
    // 0x5e1c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e1c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1c14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e1c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1c18: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x5e1c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e1c1c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x5e1c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5e1c20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E1C20u;
    SET_GPR_U32(ctx, 31, 0x5E1C28u);
    ctx->pc = 0x5E1C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C20u;
    // 0x5e1c24: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E1C20u, 0x5E1C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C28u;
label_5e1c28:
    // 0x5e1c28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5e1c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e1c2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5e1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e1c30: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5E1C30u;
    {
        const bool branch_taken_0x5e1c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1C30u;
        // 0x5e1c34: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1c30) {
            ctx->pc = 0x5E1CA0u;
            goto label_5e1ca0;
        }
    }
    ctx->pc = 0x5E1C38u;
    // 0x5e1c38: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x5e1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5e1c3c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5e1c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5e1c40: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E1C40u;
    {
        const bool branch_taken_0x5e1c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1C40u;
        // 0x5e1c44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1c40) {
            ctx->pc = 0x5E1CA0u;
            goto label_5e1ca0;
        }
    }
    ctx->pc = 0x5E1C48u;
    // 0x5e1c48: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E1C48u;
    SET_GPR_U32(ctx, 31, 0x5E1C50u);
    ctx->pc = 0x5E1C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C48u;
    // 0x5e1c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E1C48u, 0x5E1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C50u;
label_5e1c50:
    // 0x5e1c50: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5e1c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5e1c54: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E1C54u;
    {
        const bool branch_taken_0x5e1c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1C54u;
        // 0x5e1c58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1c54) {
            ctx->pc = 0x5E1CA0u;
            goto label_5e1ca0;
        }
    }
    ctx->pc = 0x5E1C5Cu;
    // 0x5e1c5c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E1C5Cu;
    SET_GPR_U32(ctx, 31, 0x5E1C64u);
    ctx->pc = 0x5E1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C5Cu;
    // 0x5e1c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E1C5Cu, 0x5E1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C64u;
label_5e1c64:
    // 0x5e1c64: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x5e1c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5e1c68: 0x3c067767  lui         $a2, 0x7767
    ctx->pc = 0x5e1c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30567 << 16));
    // 0x5e1c6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e1c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1c70: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e1c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e1c74: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E1C74u;
    SET_GPR_U32(ctx, 31, 0x5E1C7Cu);
    ctx->pc = 0x5E1C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C74u;
    // 0x5e1c78: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E1C74u, 0x5E1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C7Cu;
label_5e1c7c:
    // 0x5e1c7c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E1C7Cu;
    SET_GPR_U32(ctx, 31, 0x5E1C84u);
    ctx->pc = 0x5E1C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C7Cu;
    // 0x5e1c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E1C7Cu, 0x5E1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C84u;
label_5e1c84:
    // 0x5e1c84: 0x3c066677  lui         $a2, 0x6677
    ctx->pc = 0x5e1c84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26231 << 16));
    // 0x5e1c88: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x5e1c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5e1c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e1c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1c90: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e1c90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e1c94: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E1C94u;
    SET_GPR_U32(ctx, 31, 0x5E1C9Cu);
    ctx->pc = 0x5E1C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1C94u;
    // 0x5e1c98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E1C94u, 0x5E1C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1C9Cu;
label_5e1c9c:
    // 0x5e1c9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5e1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5e1ca0:
    // 0x5e1ca0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E1CA0u;
    {
        const bool branch_taken_0x5e1ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1CA0u;
        // 0x5e1ca4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1ca0) {
            ctx->pc = 0x5E1CB4u;
            goto label_5e1cb4;
        }
    }
    ctx->pc = 0x5E1CA8u;
    // 0x5e1ca8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5E1CA8u;
    SET_GPR_U32(ctx, 31, 0x5E1CB0u);
    ctx->pc = 0x5E1CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1CA8u;
    // 0x5e1cac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5E1CA8u, 0x5E1CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1CB0u;
label_5e1cb0:
    // 0x5e1cb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e1cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5e1cb4:
    // 0x5e1cb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e1cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e1cb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5e1cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e1cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1CBCu;
        // 0x5e1cc0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1CC4u;
    // 0x5e1cc4: 0x0  nop
    ctx->pc = 0x5e1cc4u;
    // NOP
}
