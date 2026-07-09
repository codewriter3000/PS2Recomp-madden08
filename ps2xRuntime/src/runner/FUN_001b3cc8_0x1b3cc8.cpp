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

// Function: FUN_001b3cc8
// Address: 0x1b3cc8 - 0x1b3f30
void FUN_001b3cc8_0x1b3cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b3cc8_0x1b3cc8");
#endif

    switch (ctx->pc) {
        case 0x1b3d18u: goto label_1b3d18;
        case 0x1b3d34u: goto label_1b3d34;
        case 0x1b3d4cu: goto label_1b3d4c;
        case 0x1b3d88u: goto label_1b3d88;
        case 0x1b3da4u: goto label_1b3da4;
        case 0x1b3dc0u: goto label_1b3dc0;
        case 0x1b3ddcu: goto label_1b3ddc;
        case 0x1b3df8u: goto label_1b3df8;
        case 0x1b3e28u: goto label_1b3e28;
        case 0x1b3e40u: goto label_1b3e40;
        case 0x1b3e58u: goto label_1b3e58;
        case 0x1b3e70u: goto label_1b3e70;
        case 0x1b3e88u: goto label_1b3e88;
        case 0x1b3ea0u: goto label_1b3ea0;
        case 0x1b3ebcu: goto label_1b3ebc;
        case 0x1b3ed8u: goto label_1b3ed8;
        case 0x1b3ef4u: goto label_1b3ef4;
        case 0x1b3f0cu: goto label_1b3f0c;
        default: break;
    }

    ctx->pc = 0x1b3cc8u;

    // 0x1b3cc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b3cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b3ccc: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1b3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1b3cd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1b3cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1b3cd4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1b3cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b3cd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1b3cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1b3cdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b3cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ce0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1b3ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1b3ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b3ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ce8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b3ce8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3cec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b3cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b3cf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b3cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b3cf4: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1b3cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1b3cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b3cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b3cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d00: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1b3d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1b3d04: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1b3d04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1b3d08: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b3d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b3d0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3d0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3D10u;
    SET_GPR_U32(ctx, 31, 0x1B3D18u);
    ctx->pc = 0x1B3D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D10u;
    // 0x1b3d14: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3D10u, 0x1B3D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D18u;
label_1b3d18:
    // 0x1b3d18: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B3D18u;
    {
        const bool branch_taken_0x1b3d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D18u;
        // 0x1b3d1c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d18) {
            ctx->pc = 0x1B3D4Cu;
            goto label_1b3d4c;
        }
    }
    ctx->pc = 0x1B3D20u;
    // 0x1b3d20: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1b3d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1b3d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d28: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1b3d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1b3d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3D2Cu;
    SET_GPR_U32(ctx, 31, 0x1B3D34u);
    ctx->pc = 0x1B3D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D2Cu;
    // 0x1b3d30: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3D2Cu, 0x1B3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D34u;
label_1b3d34:
    // 0x1b3d34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3D34u;
    {
        const bool branch_taken_0x1b3d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D34u;
        // 0x1b3d38: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d34) {
            ctx->pc = 0x1B3D4Cu;
            goto label_1b3d4c;
        }
    }
    ctx->pc = 0x1B3D3Cu;
    // 0x1b3d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d40: 0x24a5cc78  addiu       $a1, $a1, -0x3388
    ctx->pc = 0x1b3d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    // 0x1b3d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3D44u;
    SET_GPR_U32(ctx, 31, 0x1B3D4Cu);
    ctx->pc = 0x1B3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D44u;
    // 0x1b3d48: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3D44u, 0x1B3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D4Cu;
label_1b3d4c:
    // 0x1b3d4c: 0x54400070  bnel        $v0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B3D4Cu;
    {
        const bool branch_taken_0x1b3d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3d4c) {
            ctx->pc = 0x1B3D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3D4Cu;
            // 0x1b3d50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3D54u;
    // 0x1b3d54: 0x2e62000e  sltiu       $v0, $s3, 0xE
    ctx->pc = 0x1b3d54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b3d58: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1B3D58u;
    {
        const bool branch_taken_0x1b3d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D58u;
        // 0x1b3d5c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d58) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3D60u;
    // 0x1b3d60: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1b3d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1b3d64: 0x2442d200  addiu       $v0, $v0, -0x2E00
    ctx->pc = 0x1b3d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955520));
    // 0x1b3d68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b3d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b3d6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b3d70: 0x800008  jr          $a0
    ctx->pc = 0x1B3D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3D78u: goto label_1b3d78;
            case 0x1B3D90u: goto label_1b3d90;
            case 0x1B3DACu: goto label_1b3dac;
            case 0x1B3DC8u: goto label_1b3dc8;
            case 0x1B3DE4u: goto label_1b3de4;
            case 0x1B3E00u: goto label_1b3e00;
            case 0x1B3E48u: goto label_1b3e48;
            case 0x1B3E60u: goto label_1b3e60;
            case 0x1B3E78u: goto label_1b3e78;
            case 0x1B3E90u: goto label_1b3e90;
            case 0x1B3EA8u: goto label_1b3ea8;
            case 0x1B3EC4u: goto label_1b3ec4;
            case 0x1B3EE0u: goto label_1b3ee0;
            case 0x1B3EFCu: goto label_1b3efc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3D78u;
label_1b3d78:
    // 0x1b3d78: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d80: 0xc06c712  jal         func_1B1C48
    ctx->pc = 0x1B3D80u;
    SET_GPR_U32(ctx, 31, 0x1B3D88u);
    ctx->pc = 0x1B3D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D80u;
    // 0x1b3d84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1C48u, 0x1B3D80u, 0x1B3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D88u;
label_1b3d88:
    // 0x1b3d88: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1B3D88u;
    {
        const bool branch_taken_0x1b3d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D88u;
        // 0x1b3d8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d88) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3D90u;
label_1b3d90:
    // 0x1b3d90: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d9c: 0xc06bfae  jal         func_1AFEB8
    ctx->pc = 0x1B3D9Cu;
    SET_GPR_U32(ctx, 31, 0x1B3DA4u);
    ctx->pc = 0x1B3DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D9Cu;
    // 0x1b3da0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFEB8u, 0x1B3D9Cu, 0x1B3DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DA4u;
label_1b3da4:
    // 0x1b3da4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1B3DA4u;
    {
        const bool branch_taken_0x1b3da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DA4u;
        // 0x1b3da8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3da4) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3DACu;
label_1b3dac:
    // 0x1b3dac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3db4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3db8: 0xc06be54  jal         func_1AF950
    ctx->pc = 0x1B3DB8u;
    SET_GPR_U32(ctx, 31, 0x1B3DC0u);
    ctx->pc = 0x1B3DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DB8u;
    // 0x1b3dbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF950u, 0x1B3DB8u, 0x1B3DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DC0u;
label_1b3dc0:
    // 0x1b3dc0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1B3DC0u;
    {
        const bool branch_taken_0x1b3dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DC0u;
        // 0x1b3dc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3dc0) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3DC8u;
label_1b3dc8:
    // 0x1b3dc8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3dd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3dd4: 0xc06bfae  jal         func_1AFEB8
    ctx->pc = 0x1B3DD4u;
    SET_GPR_U32(ctx, 31, 0x1B3DDCu);
    ctx->pc = 0x1B3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DD4u;
    // 0x1b3dd8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFEB8u, 0x1B3DD4u, 0x1B3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DDCu;
label_1b3ddc:
    // 0x1b3ddc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1B3DDCu;
    {
        const bool branch_taken_0x1b3ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DDCu;
        // 0x1b3de0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ddc) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3DE4u;
label_1b3de4:
    // 0x1b3de4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3de8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3dec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3df0: 0xc06be54  jal         func_1AF950
    ctx->pc = 0x1B3DF0u;
    SET_GPR_U32(ctx, 31, 0x1B3DF8u);
    ctx->pc = 0x1B3DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3DF0u;
    // 0x1b3df4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF950u, 0x1B3DF0u, 0x1B3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3DF8u;
label_1b3df8:
    // 0x1b3df8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1B3DF8u;
    {
        const bool branch_taken_0x1b3df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DF8u;
        // 0x1b3dfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3df8) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E00u;
label_1b3e00:
    // 0x1b3e00: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1b3e00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3e04: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B3E04u;
    {
        const bool branch_taken_0x1b3e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E04u;
        // 0x1b3e08: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e04) {
            ctx->pc = 0x1B3E30u;
            goto label_1b3e30;
        }
    }
    ctx->pc = 0x1B3E0Cu;
    // 0x1b3e0c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x1b3e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x1b3e10: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x1b3e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b3e14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3E14u;
    {
        const bool branch_taken_0x1b3e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E14u;
        // 0x1b3e18: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e14) {
            ctx->pc = 0x1B3E30u;
            goto label_1b3e30;
        }
    }
    ctx->pc = 0x1B3E1Cu;
    // 0x1b3e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e20: 0xc06c8be  jal         func_1B22F8
    ctx->pc = 0x1B3E20u;
    SET_GPR_U32(ctx, 31, 0x1B3E28u);
    ctx->pc = 0x1B3E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E20u;
    // 0x1b3e24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B22F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B22F8u, 0x1B3E20u, 0x1B3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E28u;
label_1b3e28:
    // 0x1b3e28: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1B3E28u;
    {
        const bool branch_taken_0x1b3e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E28u;
        // 0x1b3e2c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e28) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E30u;
label_1b3e30:
    // 0x1b3e30: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e38: 0xc06c942  jal         func_1B2508
    ctx->pc = 0x1B3E38u;
    SET_GPR_U32(ctx, 31, 0x1B3E40u);
    ctx->pc = 0x1B3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E38u;
    // 0x1b3e3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2508u, 0x1B3E38u, 0x1B3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E40u;
label_1b3e40:
    // 0x1b3e40: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B3E40u;
    {
        const bool branch_taken_0x1b3e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E40u;
        // 0x1b3e44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e40) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E48u;
label_1b3e48:
    // 0x1b3e48: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3e48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e50: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3E50u;
    SET_GPR_U32(ctx, 31, 0x1B3E58u);
    ctx->pc = 0x1B3E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E50u;
    // 0x1b3e54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3E50u, 0x1B3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E58u;
label_1b3e58:
    // 0x1b3e58: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B3E58u;
    {
        const bool branch_taken_0x1b3e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E58u;
        // 0x1b3e5c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e58) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E60u;
label_1b3e60:
    // 0x1b3e60: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e68: 0xc06c118  jal         func_1B0460
    ctx->pc = 0x1B3E68u;
    SET_GPR_U32(ctx, 31, 0x1B3E70u);
    ctx->pc = 0x1B3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E68u;
    // 0x1b3e6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0460u, 0x1B3E68u, 0x1B3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E70u;
label_1b3e70:
    // 0x1b3e70: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1B3E70u;
    {
        const bool branch_taken_0x1b3e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E70u;
        // 0x1b3e74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e70) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E78u;
label_1b3e78:
    // 0x1b3e78: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e80: 0xc06c250  jal         func_1B0940
    ctx->pc = 0x1B3E80u;
    SET_GPR_U32(ctx, 31, 0x1B3E88u);
    ctx->pc = 0x1B3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E80u;
    // 0x1b3e84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0940u, 0x1B3E80u, 0x1B3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E88u;
label_1b3e88:
    // 0x1b3e88: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B3E88u;
    {
        const bool branch_taken_0x1b3e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E88u;
        // 0x1b3e8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e88) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3E90u;
label_1b3e90:
    // 0x1b3e90: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3e90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e98: 0xc06c388  jal         func_1B0E20
    ctx->pc = 0x1B3E98u;
    SET_GPR_U32(ctx, 31, 0x1B3EA0u);
    ctx->pc = 0x1B3E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E98u;
    // 0x1b3e9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0E20u, 0x1B3E98u, 0x1B3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EA0u;
label_1b3ea0:
    // 0x1b3ea0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B3EA0u;
    {
        const bool branch_taken_0x1b3ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EA0u;
        // 0x1b3ea4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ea0) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3EA8u;
label_1b3ea8:
    // 0x1b3ea8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b3ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3eb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3eb4: 0xc06c4b6  jal         func_1B12D8
    ctx->pc = 0x1B3EB4u;
    SET_GPR_U32(ctx, 31, 0x1B3EBCu);
    ctx->pc = 0x1B3EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EB4u;
    // 0x1b3eb8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B12D8u, 0x1B3EB4u, 0x1B3EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EBCu;
label_1b3ebc:
    // 0x1b3ebc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B3EBCu;
    {
        const bool branch_taken_0x1b3ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EBCu;
        // 0x1b3ec0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ebc) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3EC4u;
label_1b3ec4:
    // 0x1b3ec4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b3ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ed0: 0xc06c4b6  jal         func_1B12D8
    ctx->pc = 0x1B3ED0u;
    SET_GPR_U32(ctx, 31, 0x1B3ED8u);
    ctx->pc = 0x1B3ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3ED0u;
    // 0x1b3ed4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B12D8u, 0x1B3ED0u, 0x1B3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3ED8u;
label_1b3ed8:
    // 0x1b3ed8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3ED8u;
    {
        const bool branch_taken_0x1b3ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3ED8u;
        // 0x1b3edc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ed8) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3EE0u;
label_1b3ee0:
    // 0x1b3ee0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b3ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b3ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3eec: 0xc06c4b6  jal         func_1B12D8
    ctx->pc = 0x1B3EECu;
    SET_GPR_U32(ctx, 31, 0x1B3EF4u);
    ctx->pc = 0x1B3EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EECu;
    // 0x1b3ef0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B12D8u, 0x1B3EECu, 0x1B3EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EF4u;
label_1b3ef4:
    // 0x1b3ef4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3EF4u;
    {
        const bool branch_taken_0x1b3ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EF4u;
        // 0x1b3ef8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ef4) {
            ctx->pc = 0x1B3F10u;
            goto label_1b3f10;
        }
    }
    ctx->pc = 0x1B3EFCu;
label_1b3efc:
    // 0x1b3efc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b3efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b3f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f04: 0xc06c5ee  jal         func_1B17B8
    ctx->pc = 0x1B3F04u;
    SET_GPR_U32(ctx, 31, 0x1B3F0Cu);
    ctx->pc = 0x1B3F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F04u;
    // 0x1b3f08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B17B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B17B8u, 0x1B3F04u, 0x1B3F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F0Cu;
label_1b3f0c:
    // 0x1b3f0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b3f0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b3f10:
    // 0x1b3f10: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1b3f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1b3f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b3f18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1b3f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b3f1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b3f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3f20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1b3f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3f24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b3f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F28u;
        // 0x1b3f2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3F30u;
}
