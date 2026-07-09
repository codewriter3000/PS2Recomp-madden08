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

// Function: FUN_002a5bd0
// Address: 0x2a5bd0 - 0x2a5ed8
void FUN_002a5bd0_0x2a5bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a5bd0_0x2a5bd0");
#endif

    switch (ctx->pc) {
        case 0x2a5c30u: goto label_2a5c30;
        case 0x2a5c44u: goto label_2a5c44;
        case 0x2a5cb0u: goto label_2a5cb0;
        case 0x2a5cf4u: goto label_2a5cf4;
        case 0x2a5d58u: goto label_2a5d58;
        case 0x2a5da0u: goto label_2a5da0;
        case 0x2a5db0u: goto label_2a5db0;
        case 0x2a5de4u: goto label_2a5de4;
        case 0x2a5e64u: goto label_2a5e64;
        case 0x2a5e80u: goto label_2a5e80;
        case 0x2a5ea0u: goto label_2a5ea0;
        case 0x2a5ebcu: goto label_2a5ebc;
        default: break;
    }

    ctx->pc = 0x2a5bd0u;

    // 0x2a5bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a5bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a5bd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a5bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a5bd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a5bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5bdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a5bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a5be0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2a5be0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a5be4: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x2a5be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a5be8: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x2A5BE8u;
    {
        const bool branch_taken_0x2a5be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5BE8u;
        // 0x2a5bec: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5be8) {
            ctx->pc = 0x2A5EC4u;
            goto label_2a5ec4;
        }
    }
    ctx->pc = 0x2A5BF0u;
    // 0x2a5bf0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a5bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a5bf4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2a5bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2a5bf8: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x2a5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x2a5bfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a5c00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a5c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a5c04: 0x800008  jr          $a0
    ctx->pc = 0x2A5C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A5C0Cu: goto label_2a5c0c;
            case 0x2A5C58u: goto label_2a5c58;
            case 0x2A5C98u: goto label_2a5c98;
            case 0x2A5CC4u: goto label_2a5cc4;
            case 0x2A5CD0u: goto label_2a5cd0;
            case 0x2A5D7Cu: goto label_2a5d7c;
            case 0x2A5DC4u: goto label_2a5dc4;
            case 0x2A5E78u: goto label_2a5e78;
            case 0x2A5E88u: goto label_2a5e88;
            case 0x2A5E94u: goto label_2a5e94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5C04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A5C0Cu;
label_2a5c0c:
    // 0x2a5c0c: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5c10: 0x144000ad  bnez        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x2A5C10u;
    {
        const bool branch_taken_0x2a5c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C10u;
        // 0x2a5c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c10) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C18u;
    // 0x2a5c18: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5c1c: 0x8f87ff60  lw          $a3, -0xA0($gp)
    ctx->pc = 0x2a5c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5c20: 0x24a5d808  addiu       $a1, $a1, -0x27F8
    ctx->pc = 0x2a5c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957064));
    // 0x2a5c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5C28u;
    SET_GPR_U32(ctx, 31, 0x2A5C30u);
    ctx->pc = 0x2A5C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5C28u;
    // 0x2a5c2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5C28u, 0x2A5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5C30u;
label_2a5c30:
    // 0x2a5c30: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x2a5c30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5c34: 0x106000a4  beqz        $v1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x2A5C34u;
    {
        const bool branch_taken_0x2a5c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C34u;
        // 0x2a5c38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c34) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C3Cu;
    // 0x2a5c3c: 0xc1b3448  jal         func_6CD120
    ctx->pc = 0x2A5C3Cu;
    SET_GPR_U32(ctx, 31, 0x2A5C44u);
    ctx->pc = 0x2A5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5C3Cu;
    // 0x2a5c40: 0x8f84ff60  lw          $a0, -0xA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD120u, 0x2A5C3Cu, 0x2A5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5C44u;
label_2a5c44:
    // 0x2a5c44: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x2A5C44u;
    {
        const bool branch_taken_0x2a5c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5c44) {
            ctx->pc = 0x2A5C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5C44u;
            // 0x2a5c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C4Cu;
    // 0x2a5c4c: 0x8f82ff58  lw          $v0, -0xA8($gp)
    ctx->pc = 0x2a5c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a5c50: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2A5C50u;
    {
        const bool branch_taken_0x2a5c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C50u;
        // 0x2a5c54: 0x2842000d  slti        $v0, $v0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c50) {
            ctx->pc = 0x2A5D6Cu;
            goto label_2a5d6c;
        }
    }
    ctx->pc = 0x2A5C58u;
label_2a5c58:
    // 0x2a5c58: 0x8f83ff64  lw          $v1, -0x9C($gp)
    ctx->pc = 0x2a5c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5c5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5C5Cu;
    {
        const bool branch_taken_0x2a5c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C5Cu;
        // 0x2a5c60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c5c) {
            ctx->pc = 0x2A5C6Cu;
            goto label_2a5c6c;
        }
    }
    ctx->pc = 0x2A5C64u;
    // 0x2a5c64: 0x14620098  bne         $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x2A5C64u;
    {
        const bool branch_taken_0x2a5c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C64u;
        // 0x2a5c68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c64) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C6Cu;
label_2a5c6c:
    // 0x2a5c6c: 0x8f84ff58  lw          $a0, -0xA8($gp)
    ctx->pc = 0x2a5c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a5c70: 0x2482fff3  addiu       $v0, $a0, -0xD
    ctx->pc = 0x2a5c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x2a5c74: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x2a5c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2a5c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5C78u;
    {
        const bool branch_taken_0x2a5c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C78u;
        // 0x2a5c7c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c78) {
            ctx->pc = 0x2A5C90u;
            goto label_2a5c90;
        }
    }
    ctx->pc = 0x2A5C80u;
    // 0x2a5c80: 0x14820091  bne         $a0, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2A5C80u;
    {
        const bool branch_taken_0x2a5c80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C80u;
        // 0x2a5c84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c80) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C88u;
    // 0x2a5c88: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x2A5C88u;
    {
        const bool branch_taken_0x2a5c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C88u;
        // 0x2a5c8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c88) {
            ctx->pc = 0x2A5ECCu;
            goto label_2a5ecc;
        }
    }
    ctx->pc = 0x2A5C90u;
label_2a5c90:
    // 0x2a5c90: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2A5C90u;
    {
        const bool branch_taken_0x2a5c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5C90u;
        // 0x2a5c94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5c90) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5C98u;
label_2a5c98:
    // 0x2a5c98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5c9c: 0x8f87ff60  lw          $a3, -0xA0($gp)
    ctx->pc = 0x2a5c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5ca0: 0x24a5d840  addiu       $a1, $a1, -0x27C0
    ctx->pc = 0x2a5ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957120));
    // 0x2a5ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ca8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5CA8u;
    SET_GPR_U32(ctx, 31, 0x2A5CB0u);
    ctx->pc = 0x2A5CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5CA8u;
    // 0x2a5cac: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5CA8u, 0x2A5CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5CB0u;
label_2a5cb0:
    // 0x2a5cb0: 0x8f83ff64  lw          $v1, -0x9C($gp)
    ctx->pc = 0x2a5cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5cb4: 0x14600084  bnez        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x2A5CB4u;
    {
        const bool branch_taken_0x2a5cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CB4u;
        // 0x2a5cb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cb4) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5CBCu;
    // 0x2a5cbc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2A5CBCu;
    {
        const bool branch_taken_0x2a5cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CBCu;
        // 0x2a5cc0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cbc) {
            ctx->pc = 0x2A5D6Cu;
            goto label_2a5d6c;
        }
    }
    ctx->pc = 0x2A5CC4u;
label_2a5cc4:
    // 0x2a5cc4: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5cc8: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2A5CC8u;
    {
        const bool branch_taken_0x2a5cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CC8u;
        // 0x2a5ccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cc8) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5CD0u;
label_2a5cd0:
    // 0x2a5cd0: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5cd4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2a5cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a5cd8: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x2A5CD8u;
    {
        const bool branch_taken_0x2a5cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CD8u;
        // 0x2a5cdc: 0x8f87ff60  lw          $a3, -0xA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cd8) {
            ctx->pc = 0x2A5EC4u;
            goto label_2a5ec4;
        }
    }
    ctx->pc = 0x2A5CE0u;
    // 0x2a5ce0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5ce4: 0x24a5d808  addiu       $a1, $a1, -0x27F8
    ctx->pc = 0x2a5ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957064));
    // 0x2a5ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5CECu;
    SET_GPR_U32(ctx, 31, 0x2A5CF4u);
    ctx->pc = 0x2A5CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5CECu;
    // 0x2a5cf0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5CECu, 0x2A5CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5CF4u;
label_2a5cf4:
    // 0x2a5cf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a5cf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5cf8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x2a5cf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5cfc: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2A5CFCu;
    {
        const bool branch_taken_0x2a5cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5CFCu;
        // 0x2a5d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5cfc) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D04u;
    // 0x2a5d04: 0x54600071  bnel        $v1, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x2A5D04u;
    {
        const bool branch_taken_0x2a5d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5d04) {
            ctx->pc = 0x2A5D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5D04u;
            // 0x2a5d08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5ECCu;
            goto label_2a5ecc;
        }
    }
    ctx->pc = 0x2A5D0Cu;
    // 0x2a5d0c: 0x8f82ff58  lw          $v0, -0xA8($gp)
    ctx->pc = 0x2a5d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a5d10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a5d10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5d14: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x2a5d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x2a5d18: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x2a5d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2a5d1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5D1Cu;
    {
        const bool branch_taken_0x2a5d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D1Cu;
        // 0x2a5d20: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d1c) {
            ctx->pc = 0x2A5D2Cu;
            goto label_2a5d2c;
        }
    }
    ctx->pc = 0x2A5D24u;
    // 0x2a5d24: 0x16020068  bne         $s0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2A5D24u;
    {
        const bool branch_taken_0x2a5d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D24u;
        // 0x2a5d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d24) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D2Cu;
label_2a5d2c:
    // 0x2a5d2c: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x2a5d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a5d30: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x2A5D30u;
    {
        const bool branch_taken_0x2a5d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D30u;
        // 0x2a5d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d30) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D38u;
    // 0x2a5d38: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a5d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a5d3c: 0x14620062  bne         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2A5D3Cu;
    {
        const bool branch_taken_0x2a5d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D3Cu;
        // 0x2a5d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d3c) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D44u;
    // 0x2a5d44: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5d48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5d4c: 0x24a5d878  addiu       $a1, $a1, -0x2788
    ctx->pc = 0x2a5d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957176));
    // 0x2a5d50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5D50u;
    SET_GPR_U32(ctx, 31, 0x2A5D58u);
    ctx->pc = 0x2A5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5D50u;
    // 0x2a5d54: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5D50u, 0x2A5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5D58u;
label_2a5d58:
    // 0x2a5d58: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x2a5d58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2a5d5c: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x2A5D5Cu;
    {
        const bool branch_taken_0x2a5d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D5Cu;
        // 0x2a5d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d5c) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D64u;
    // 0x2a5d64: 0x8f82ff5c  lw          $v0, -0xA4($gp)
    ctx->pc = 0x2a5d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967132)));
    // 0x2a5d68: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x2a5d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_2a5d6c:
    // 0x2a5d6c: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2A5D6Cu;
    {
        const bool branch_taken_0x2a5d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D6Cu;
        // 0x2a5d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d6c) {
            ctx->pc = 0x2A5EC4u;
            goto label_2a5ec4;
        }
    }
    ctx->pc = 0x2A5D74u;
    // 0x2a5d74: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2A5D74u;
    {
        const bool branch_taken_0x2a5d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D74u;
        // 0x2a5d78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d74) {
            ctx->pc = 0x2A5ECCu;
            goto label_2a5ecc;
        }
    }
    ctx->pc = 0x2A5D7Cu;
label_2a5d7c:
    // 0x2a5d7c: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5d80: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2A5D80u;
    {
        const bool branch_taken_0x2a5d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D80u;
        // 0x2a5d84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d80) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D88u;
    // 0x2a5d88: 0x8f82ff58  lw          $v0, -0xA8($gp)
    ctx->pc = 0x2a5d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a5d8c: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x2a5d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a5d90: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2A5D90u;
    {
        const bool branch_taken_0x2a5d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5D90u;
        // 0x2a5d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5d90) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5D98u;
    // 0x2a5d98: 0xc199f9c  jal         func_667E70
    ctx->pc = 0x2A5D98u;
    SET_GPR_U32(ctx, 31, 0x2A5DA0u);
    ctx->pc = 0x2A5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5D98u;
    // 0x2a5d9c: 0x8f84ff68  lw          $a0, -0x98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667E70u, 0x2A5D98u, 0x2A5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5DA0u;
label_2a5da0:
    // 0x2a5da0: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x2A5DA0u;
    {
        const bool branch_taken_0x2a5da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5da0) {
            ctx->pc = 0x2A5DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5DA0u;
            // 0x2a5da4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5DA8u;
    // 0x2a5da8: 0xc199d88  jal         func_667620
    ctx->pc = 0x2A5DA8u;
    SET_GPR_U32(ctx, 31, 0x2A5DB0u);
    ctx->pc = 0x2A5DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5DA8u;
    // 0x2a5dac: 0x8f84ff60  lw          $a0, -0xA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x2A5DA8u, 0x2A5DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5DB0u;
label_2a5db0:
    // 0x2a5db0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a5db0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5db4: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2A5DB4u;
    {
        const bool branch_taken_0x2a5db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5DB4u;
        // 0x2a5db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5db4) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5DBCu;
    // 0x2a5dbc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2A5DBCu;
    {
        const bool branch_taken_0x2a5dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5DBCu;
        // 0x2a5dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5dbc) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5DC4u;
label_2a5dc4:
    // 0x2a5dc4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5dc8: 0x8f89ff60  lw          $t1, -0xA0($gp)
    ctx->pc = 0x2a5dc8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5dcc: 0x24a5d8a0  addiu       $a1, $a1, -0x2760
    ctx->pc = 0x2a5dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    // 0x2a5dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5dd4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2a5dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2a5dd8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2a5dd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2a5ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5DDCu;
    SET_GPR_U32(ctx, 31, 0x2A5DE4u);
    ctx->pc = 0x2A5DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5DDCu;
    // 0x2a5de0: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5DDCu, 0x2A5DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5DE4u;
label_2a5de4:
    // 0x2a5de4: 0x8f83ff64  lw          $v1, -0x9C($gp)
    ctx->pc = 0x2a5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5dec: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x2a5decu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2a5df0: 0x1602001f  bne         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A5DF0u;
    {
        const bool branch_taken_0x2a5df0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5DF0u;
        // 0x2a5df4: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5df0) {
            ctx->pc = 0x2A5E70u;
            goto label_2a5e70;
        }
    }
    ctx->pc = 0x2A5DF8u;
    // 0x2a5df8: 0x8f82ff58  lw          $v0, -0xA8($gp)
    ctx->pc = 0x2a5df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a5dfc: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x2a5dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x2a5e00: 0x2c500005  sltiu       $s0, $v0, 0x5
    ctx->pc = 0x2a5e00u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a5e04: 0x1603001a  bne         $s0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A5E04u;
    {
        const bool branch_taken_0x2a5e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A5E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E04u;
        // 0x2a5e08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e04) {
            ctx->pc = 0x2A5E70u;
            goto label_2a5e70;
        }
    }
    ctx->pc = 0x2A5E0Cu;
    // 0x2a5e0c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2a5e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2a5e10: 0x2c900001  sltiu       $s0, $a0, 0x1
    ctx->pc = 0x2a5e10u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2a5e14: 0x1602002c  bne         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2A5E14u;
    {
        const bool branch_taken_0x2a5e14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E14u;
        // 0x2a5e18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e14) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E1Cu;
    // 0x2a5e1c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2a5e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2a5e20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a5e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5e24: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5E24u;
    {
        const bool branch_taken_0x2a5e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E24u;
        // 0x2a5e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e24) {
            ctx->pc = 0x2A5E44u;
            goto label_2a5e44;
        }
    }
    ctx->pc = 0x2A5E2Cu;
    // 0x2a5e2c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5E2Cu;
    {
        const bool branch_taken_0x2a5e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a5e2c) {
            ctx->pc = 0x2A5E44u;
            goto label_2a5e44;
        }
    }
    ctx->pc = 0x2A5E34u;
    // 0x2a5e34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2a5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a5e38: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2a5e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2a5e3c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x2a5e3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x2a5e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a5e44:
    // 0x2a5e44: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2A5E44u;
    {
        const bool branch_taken_0x2a5e44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E44u;
        // 0x2a5e48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e44) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E4Cu;
    // 0x2a5e4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5e50: 0x8f87ff68  lw          $a3, -0x98($gp)
    ctx->pc = 0x2a5e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5e54: 0x24a5d900  addiu       $a1, $a1, -0x2700
    ctx->pc = 0x2a5e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957312));
    // 0x2a5e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5E5Cu;
    SET_GPR_U32(ctx, 31, 0x2A5E64u);
    ctx->pc = 0x2A5E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5E5Cu;
    // 0x2a5e60: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5E5Cu, 0x2A5E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5E64u;
label_2a5e64:
    // 0x2a5e64: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x2a5e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2a5e68: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2a5e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2a5e6c: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x2a5e6cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2a5e70:
    // 0x2a5e70: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2A5E70u;
    {
        const bool branch_taken_0x2a5e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E70u;
        // 0x2a5e74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e70) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E78u;
label_2a5e78:
    // 0x2a5e78: 0xc1b775a  jal         func_6DDD68
    ctx->pc = 0x2A5E78u;
    SET_GPR_U32(ctx, 31, 0x2A5E80u);
    ctx->pc = 0x6DDD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDD68u, 0x2A5E78u, 0x2A5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5E80u;
label_2a5e80:
    // 0x2a5e80: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A5E80u;
    {
        const bool branch_taken_0x2a5e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E80u;
        // 0x2a5e84: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e80) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E88u;
label_2a5e88:
    // 0x2a5e88: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5e8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A5E8Cu;
    {
        const bool branch_taken_0x2a5e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5E8Cu;
        // 0x2a5e90: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5e8c) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5E94u;
label_2a5e94:
    // 0x2a5e94: 0x8f84ff60  lw          $a0, -0xA0($gp)
    ctx->pc = 0x2a5e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5e98: 0xc1b8604  jal         func_6E1810
    ctx->pc = 0x2A5E98u;
    SET_GPR_U32(ctx, 31, 0x2A5EA0u);
    ctx->pc = 0x2A5E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5E98u;
    // 0x2a5e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1810u, 0x2A5E98u, 0x2A5EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5EA0u;
label_2a5ea0:
    // 0x2a5ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a5ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5ea4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2a5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a5ea8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5EA8u;
    {
        const bool branch_taken_0x2a5ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5EA8u;
        // 0x2a5eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5ea8) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5EB0u;
    // 0x2a5eb0: 0x8f84ff60  lw          $a0, -0xA0($gp)
    ctx->pc = 0x2a5eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a5eb4: 0xc1b8604  jal         func_6E1810
    ctx->pc = 0x2A5EB4u;
    SET_GPR_U32(ctx, 31, 0x2A5EBCu);
    ctx->pc = 0x2A5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5EB4u;
    // 0x2a5eb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1810u, 0x2A5EB4u, 0x2A5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5EBCu;
label_2a5ebc:
    // 0x2a5ebc: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5EBCu;
    {
        const bool branch_taken_0x2a5ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5EBCu;
        // 0x2a5ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5ebc) {
            ctx->pc = 0x2A5EC8u;
            goto label_2a5ec8;
        }
    }
    ctx->pc = 0x2A5EC4u;
label_2a5ec4:
    // 0x2a5ec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a5ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a5ec8:
    // 0x2a5ec8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a5ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2a5ecc:
    // 0x2a5ecc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a5eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5ED0u;
        // 0x2a5ed4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5ED8u;
}
