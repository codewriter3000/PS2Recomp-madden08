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

// Function: FUN_006b3d98
// Address: 0x6b3d98 - 0x6b3fd8
void FUN_006b3d98_0x6b3d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3d98_0x6b3d98");
#endif

    switch (ctx->pc) {
        case 0x6b3dd0u: goto label_6b3dd0;
        case 0x6b3de0u: goto label_6b3de0;
        case 0x6b3de8u: goto label_6b3de8;
        case 0x6b3df4u: goto label_6b3df4;
        case 0x6b3e00u: goto label_6b3e00;
        case 0x6b3e20u: goto label_6b3e20;
        case 0x6b3eccu: goto label_6b3ecc;
        case 0x6b3ef4u: goto label_6b3ef4;
        case 0x6b3f18u: goto label_6b3f18;
        case 0x6b3f28u: goto label_6b3f28;
        case 0x6b3f30u: goto label_6b3f30;
        case 0x6b3f4cu: goto label_6b3f4c;
        case 0x6b3fa8u: goto label_6b3fa8;
        default: break;
    }

    ctx->pc = 0x6b3d98u;

    // 0x6b3d98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b3d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b3d9c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6b3d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6b3da0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6b3da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6b3da4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6b3da4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3da8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b3da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b3dac: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b3dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b3db0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b3db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b3db4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b3db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b3db8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6b3db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6b3dbc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6b3dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6b3dc0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6b3dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6b3dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b3dc8: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x6B3DC8u;
    SET_GPR_U32(ctx, 31, 0x6B3DD0u);
    ctx->pc = 0x6B3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3DC8u;
    // 0x6b3dcc: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x6B3DC8u, 0x6B3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3DD0u;
label_6b3dd0:
    // 0x6b3dd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B3DD0u;
    {
        const bool branch_taken_0x6b3dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b3dd0) {
            ctx->pc = 0x6B3DE0u;
            goto label_6b3de0;
        }
    }
    ctx->pc = 0x6B3DD8u;
    // 0x6b3dd8: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x6B3DD8u;
    SET_GPR_U32(ctx, 31, 0x6B3DE0u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x6B3DD8u, 0x6B3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3DE0u;
label_6b3de0:
    // 0x6b3de0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6B3DE0u;
    SET_GPR_U32(ctx, 31, 0x6B3DE8u);
    ctx->pc = 0x6B3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3DE0u;
    // 0x6b3de4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6B3DE0u, 0x6B3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3DE8u;
label_6b3de8:
    // 0x6b3de8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6b3de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3dec: 0xc1aceda  jal         func_6B3B68
    ctx->pc = 0x6B3DECu;
    SET_GPR_U32(ctx, 31, 0x6B3DF4u);
    ctx->pc = 0x6B3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3DECu;
    // 0x6b3df0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3B68u, 0x6B3DECu, 0x6B3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3DF4u;
label_6b3df4:
    // 0x6b3df4: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x6B3DF4u;
    {
        const bool branch_taken_0x6b3df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3DF4u;
        // 0x6b3df8: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3df4) {
            ctx->pc = 0x6B3F98u;
            goto label_6b3f98;
        }
    }
    ctx->pc = 0x6B3DFCu;
    // 0x6b3dfc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x6b3dfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b3e00:
    // 0x6b3e00: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6b3e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6b3e04: 0x34c62a9c  ori         $a2, $a2, 0x2A9C
    ctx->pc = 0x6b3e04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10908);
    // 0x6b3e08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3e0c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x6b3e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b3e10: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b3e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3e14: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b3e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3E18u;
    SET_GPR_U32(ctx, 31, 0x6B3E20u);
    ctx->pc = 0x6B3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3E18u;
    // 0x6b3e1c: 0x244548f8  addiu       $a1, $v0, 0x48F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3E18u, 0x6B3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3E20u;
label_6b3e20:
    // 0x6b3e20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6b3e20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3e24: 0x1680005c  bnez        $s4, . + 4 + (0x5C << 2)
    ctx->pc = 0x6B3E24u;
    {
        const bool branch_taken_0x6b3e24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3E24u;
        // 0x6b3e28: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3e24) {
            ctx->pc = 0x6B3F98u;
            goto label_6b3f98;
        }
    }
    ctx->pc = 0x6B3E2Cu;
    // 0x6b3e2c: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b3e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3e30: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x6b3e30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6b3e34: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x6b3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x6b3e38: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x6b3e38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b3e3c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6b3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b3e40: 0x9062052b  lbu         $v0, 0x52B($v1)
    ctx->pc = 0x6b3e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1323)));
    // 0x6b3e44: 0x145e0005  bne         $v0, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B3E44u;
    {
        const bool branch_taken_0x6b3e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x6B3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3E44u;
        // 0x6b3e48: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3e44) {
            ctx->pc = 0x6B3E5Cu;
            goto label_6b3e5c;
        }
    }
    ctx->pc = 0x6B3E4Cu;
    // 0x6b3e4c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6b3e4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3e50: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x6b3e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b3e54: 0xa4430528  sh          $v1, 0x528($v0)
    ctx->pc = 0x6b3e54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1320), (uint16_t)GPR_U32(ctx, 3));
    // 0x6b3e58: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b3e5c:
    // 0x6b3e5c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x6b3e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6b3e60: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6b3e60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3e64: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b3e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b3e68: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6b3e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6b3e6c: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b3e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b3e70: 0xa040052b  sb          $zero, 0x52B($v0)
    ctx->pc = 0x6b3e70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1323), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b3e74: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b3e74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b3e78: 0x3c095453  lui         $t1, 0x5453
    ctx->pc = 0x6b3e78u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21587 << 16));
    // 0x6b3e7c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b3e7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b3e80: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3e84: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6b3e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3e88: 0x97aa0000  lhu         $t2, 0x0($sp)
    ctx->pc = 0x6b3e88u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3e8c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b3e8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b3e90: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x6b3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x6b3e94: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b3e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b3e98: 0xa44a0528  sh          $t2, 0x528($v0)
    ctx->pc = 0x6b3e98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1320), (uint16_t)GPR_U32(ctx, 10));
    // 0x6b3e9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b3e9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ea0: 0xa060052a  sb          $zero, 0x52A($v1)
    ctx->pc = 0x6b3ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1322), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b3ea4: 0x35294250  ori         $t1, $t1, 0x4250
    ctx->pc = 0x6b3ea4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16976);
    // 0x6b3ea8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x6b3ea8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3eac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b3eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3eb0: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3eb4: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x6b3eb4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x6b3eb8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6b3eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b3ebc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b3ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b3ec0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x6b3ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x6b3ec4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B3EC4u;
    SET_GPR_U32(ctx, 31, 0x6B3ECCu);
    ctx->pc = 0x6B3EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3EC4u;
    // 0x6b3ec8: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B3EC4u, 0x6B3ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3ECCu;
label_6b3ecc:
    // 0x6b3ecc: 0x8f87b8d8  lw          $a3, -0x4728($gp)
    ctx->pc = 0x6b3eccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3ed0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6b3ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6b3ed4: 0x35082aac  ori         $t0, $t0, 0x2AAC
    ctx->pc = 0x6b3ed4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)10924);
    // 0x6b3ed8: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x6b3ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b3edc: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x6b3edcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x6b3ee0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6b3ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ee4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6b3ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ee8: 0x24e70a28  addiu       $a3, $a3, 0xA28
    ctx->pc = 0x6b3ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2600));
    // 0x6b3eec: 0xc1bbdb4  jal         func_6EF6D0
    ctx->pc = 0x6B3EECu;
    SET_GPR_U32(ctx, 31, 0x6B3EF4u);
    ctx->pc = 0x6B3EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3EECu;
    // 0x6b3ef0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF6D0u, 0x6B3EECu, 0x6B3EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3EF4u;
label_6b3ef4:
    // 0x6b3ef4: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b3ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3ef8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b3ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b3efc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b3efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b3f00: 0x34424078  ori         $v0, $v0, 0x4078
    ctx->pc = 0x6b3f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16504);
    // 0x6b3f04: 0x34632ab0  ori         $v1, $v1, 0x2AB0
    ctx->pc = 0x6b3f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10928);
    // 0x6b3f08: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x6b3f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b3f0c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x6b3f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6b3f10: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6b3f10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6b3f14: 0x0  nop
    ctx->pc = 0x6b3f14u;
    // NOP
label_6b3f18:
    // 0x6b3f18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b3f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3f1c: 0x26666f30  addiu       $a2, $s3, 0x6F30
    ctx->pc = 0x6b3f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 28464));
    // 0x6b3f20: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B3F20u;
    SET_GPR_U32(ctx, 31, 0x6B3F28u);
    ctx->pc = 0x6B3F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3F20u;
    // 0x6b3f24: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B3F20u, 0x6B3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3F28u;
label_6b3f28:
    // 0x6b3f28: 0xc1bbf76  jal         func_6EFDD8
    ctx->pc = 0x6B3F28u;
    SET_GPR_U32(ctx, 31, 0x6B3F30u);
    ctx->pc = 0x6B3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3F28u;
    // 0x6b3f2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFDD8u, 0x6B3F28u, 0x6B3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3F30u;
label_6b3f30:
    // 0x6b3f30: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x6b3f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b3f34: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6B3F34u;
    {
        const bool branch_taken_0x6b3f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3F34u;
        // 0x6b3f38: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3f34) {
            ctx->pc = 0x6B3F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3f18;
        }
    }
    ctx->pc = 0x6B3F3Cu;
    // 0x6b3f3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6b3f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3f40: 0x26041590  addiu       $a0, $s0, 0x1590
    ctx->pc = 0x6b3f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5520));
    // 0x6b3f44: 0xc1bbc6c  jal         func_6EF1B0
    ctx->pc = 0x6B3F44u;
    SET_GPR_U32(ctx, 31, 0x6B3F4Cu);
    ctx->pc = 0x6B3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3F44u;
    // 0x6b3f48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF1B0u, 0x6B3F44u, 0x6B3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3F4Cu;
label_6b3f4c:
    // 0x6b3f4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B3F4Cu;
    {
        const bool branch_taken_0x6b3f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3F4Cu;
        // 0x6b3f50: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3f4c) {
            ctx->pc = 0x6B3F60u;
            goto label_6b3f60;
        }
    }
    ctx->pc = 0x6B3F54u;
    // 0x6b3f54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b3f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3f58: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x6b3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x6b3f5c: 0xa043052a  sb          $v1, 0x52A($v0)
    ctx->pc = 0x6b3f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1322), (uint8_t)GPR_U32(ctx, 3));
label_6b3f60:
    // 0x6b3f60: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b3f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3f64: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b3f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b3f68: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b3f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b3f6c: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b3f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3f70: 0x147e0007  bne         $v1, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B3F70u;
    {
        const bool branch_taken_0x6b3f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        if (branch_taken_0x6b3f70) {
            ctx->pc = 0x6B3F90u;
            goto label_6b3f90;
        }
    }
    ctx->pc = 0x6B3F78u;
    // 0x6b3f78: 0x9202156a  lbu         $v0, 0x156A($s0)
    ctx->pc = 0x6b3f78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5482)));
    // 0x6b3f7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B3F7Cu;
    {
        const bool branch_taken_0x6b3f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b3f7c) {
            ctx->pc = 0x6B3F90u;
            goto label_6b3f90;
        }
    }
    ctx->pc = 0x6B3F84u;
    // 0x6b3f84: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6b3f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6b3f88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b3f8c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x6b3f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_6b3f90:
    // 0x6b3f90: 0x1280ff9b  beqz        $s4, . + 4 + (-0x65 << 2)
    ctx->pc = 0x6B3F90u;
    {
        const bool branch_taken_0x6b3f90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3F90u;
        // 0x6b3f94: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3f90) {
            ctx->pc = 0x6B3E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3e00;
        }
    }
    ctx->pc = 0x6B3F98u;
label_6b3f98:
    // 0x6b3f98: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6b3f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6b3f9c: 0x34842a9c  ori         $a0, $a0, 0x2A9C
    ctx->pc = 0x6b3f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10908);
    // 0x6b3fa0: 0xc1afb78  jal         func_6BEDE0
    ctx->pc = 0x6B3FA0u;
    SET_GPR_U32(ctx, 31, 0x6B3FA8u);
    ctx->pc = 0x6B3FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3FA0u;
    // 0x6b3fa4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEDE0u, 0x6B3FA0u, 0x6B3FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3FA8u;
label_6b3fa8:
    // 0x6b3fa8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b3fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b3fac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b3facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b3fb0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b3fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b3fb4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b3fb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b3fb8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6b3fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b3fbc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6b3fbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b3fc0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6b3fc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b3fc4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6b3fc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3fc8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6b3fc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b3fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b3fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3FD0u;
        // 0x6b3fd4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3FD8u;
}
