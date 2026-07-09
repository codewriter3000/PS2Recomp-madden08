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

// Function: FUN_004a3d88
// Address: 0x4a3d88 - 0x4a40c8
void FUN_004a3d88_0x4a3d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a3d88_0x4a3d88");
#endif

    switch (ctx->pc) {
        case 0x4a3dccu: goto label_4a3dcc;
        case 0x4a3de4u: goto label_4a3de4;
        case 0x4a3e00u: goto label_4a3e00;
        case 0x4a3e08u: goto label_4a3e08;
        case 0x4a3ed0u: goto label_4a3ed0;
        case 0x4a3ef0u: goto label_4a3ef0;
        case 0x4a3f08u: goto label_4a3f08;
        case 0x4a3f20u: goto label_4a3f20;
        case 0x4a3f78u: goto label_4a3f78;
        case 0x4a3f80u: goto label_4a3f80;
        case 0x4a3fa8u: goto label_4a3fa8;
        case 0x4a3fb0u: goto label_4a3fb0;
        case 0x4a3fbcu: goto label_4a3fbc;
        case 0x4a3fd0u: goto label_4a3fd0;
        case 0x4a3fd8u: goto label_4a3fd8;
        case 0x4a4000u: goto label_4a4000;
        case 0x4a4008u: goto label_4a4008;
        case 0x4a4014u: goto label_4a4014;
        case 0x4a4028u: goto label_4a4028;
        case 0x4a4030u: goto label_4a4030;
        case 0x4a4058u: goto label_4a4058;
        case 0x4a4060u: goto label_4a4060;
        case 0x4a406cu: goto label_4a406c;
        case 0x4a4080u: goto label_4a4080;
        case 0x4a4088u: goto label_4a4088;
        default: break;
    }

    ctx->pc = 0x4a3d88u;

    // 0x4a3d88: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a3d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a3d8c: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a3d90: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x4a3d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a3d94: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a3d94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a3d98: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a3d9c: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a3d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a3da0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a3da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a3da4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a3da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a3da8: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x4a3da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x4a3dac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a3dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a3db0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a3db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a3db4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a3db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a3db8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a3db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a3dbc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4a3dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4a3dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a3dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a3dc4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A3DC4u;
    SET_GPR_U32(ctx, 31, 0x4A3DCCu);
    ctx->pc = 0x4A3DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3DC4u;
    // 0x4a3dc8: 0x62a821  addu        $s5, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A3DC4u, 0x4A3DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3DCCu;
label_4a3dcc:
    // 0x4a3dcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a3dccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3dd0: 0x126000b3  beqz        $s3, . + 4 + (0xB3 << 2)
    ctx->pc = 0x4A3DD0u;
    {
        const bool branch_taken_0x4a3dd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3DD0u;
        // 0x4a3dd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3dd0) {
            ctx->pc = 0x4A40A0u;
            goto label_4a40a0;
        }
    }
    ctx->pc = 0x4A3DD8u;
    // 0x4a3dd8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4a3dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4a3ddc: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A3DDCu;
    SET_GPR_U32(ctx, 31, 0x4A3DE4u);
    ctx->pc = 0x4A3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3DDCu;
    // 0x4a3de0: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A3DDCu, 0x4A3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3DE4u;
label_4a3de4:
    // 0x4a3de4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4a3de4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3de8: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x4a3de8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x4a3dec: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x4A3DECu;
    {
        const bool branch_taken_0x4a3dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3DECu;
        // 0x4a3df0: 0x3c14434f  lui         $s4, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3dec) {
            ctx->pc = 0x4A40A0u;
            goto label_4a40a0;
        }
    }
    ctx->pc = 0x4A3DF4u;
    // 0x4a3df4: 0x2672014c  addiu       $s2, $s3, 0x14C
    ctx->pc = 0x4a3df4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
    // 0x4a3df8: 0x3694494e  ori         $s4, $s4, 0x494E
    ctx->pc = 0x4a3df8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18766);
    // 0x4a3dfc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4a3dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4a3e00:
    // 0x4a3e00: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A3E00u;
    SET_GPR_U32(ctx, 31, 0x4A3E08u);
    ctx->pc = 0x4A3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3E00u;
    // 0x4a3e04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A3E00u, 0x4A3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3E08u;
label_4a3e08:
    // 0x4a3e08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4a3e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4a3e0c: 0x1074009e  beq         $v1, $s4, . + 4 + (0x9E << 2)
    ctx->pc = 0x4A3E0Cu;
    {
        const bool branch_taken_0x4a3e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4A3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E0Cu;
        // 0x4a3e10: 0x283102b  sltu        $v0, $s4, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e0c) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3E14u;
    // 0x4a3e14: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A3E14u;
    {
        const bool branch_taken_0x4a3e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E14u;
        // 0x4a3e18: 0x3c024e4f  lui         $v0, 0x4E4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e14) {
            ctx->pc = 0x4A3E64u;
            goto label_4a3e64;
        }
    }
    ctx->pc = 0x4A3E1Cu;
    // 0x4a3e1c: 0x3c024249  lui         $v0, 0x4249
    ctx->pc = 0x4a3e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16969 << 16));
    // 0x4a3e20: 0x34424e4f  ori         $v0, $v0, 0x4E4F
    ctx->pc = 0x4a3e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20047);
    // 0x4a3e24: 0x10620098  beq         $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x4A3E24u;
    {
        const bool branch_taken_0x4a3e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E24u;
        // 0x4a3e28: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e24) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3E2Cu;
    // 0x4a3e2c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A3E2Cu;
    {
        const bool branch_taken_0x4a3e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E2Cu;
        // 0x4a3e30: 0x3c024255  lui         $v0, 0x4255 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16981 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e2c) {
            ctx->pc = 0x4A3E50u;
            goto label_4a3e50;
        }
    }
    ctx->pc = 0x4A3E34u;
    // 0x4a3e34: 0x10600094  beqz        $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x4A3E34u;
    {
        const bool branch_taken_0x4a3e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E34u;
        // 0x4a3e38: 0x3c024241  lui         $v0, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e34) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3E3Cu;
    // 0x4a3e3c: 0x34424c4c  ori         $v0, $v0, 0x4C4C
    ctx->pc = 0x4a3e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19532);
    // 0x4a3e40: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A3E40u;
    {
        const bool branch_taken_0x4a3e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E40u;
        // 0x4a3e44: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e40) {
            ctx->pc = 0x4A3EBCu;
            goto label_4a3ebc;
        }
    }
    ctx->pc = 0x4A3E48u;
    // 0x4a3e48: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x4A3E48u;
    {
        const bool branch_taken_0x4a3e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E48u;
        // 0x4a3e4c: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e48) {
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3E50u;
label_4a3e50:
    // 0x4a3e50: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4a3e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4a3e54: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4A3E54u;
    {
        const bool branch_taken_0x4a3e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E54u;
        // 0x4a3e58: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e54) {
            ctx->pc = 0x4A3FE0u;
            goto label_4a3fe0;
        }
    }
    ctx->pc = 0x4A3E5Cu;
    // 0x4a3e5c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x4A3E5Cu;
    {
        const bool branch_taken_0x4a3e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E5Cu;
        // 0x4a3e60: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e5c) {
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3E64u;
label_4a3e64:
    // 0x4a3e64: 0x34424e45  ori         $v0, $v0, 0x4E45
    ctx->pc = 0x4a3e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20037);
    // 0x4a3e68: 0x10620087  beq         $v1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4A3E68u;
    {
        const bool branch_taken_0x4a3e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E68u;
        // 0x4a3e6c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e68) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3E70u;
    // 0x4a3e70: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3E70u;
    {
        const bool branch_taken_0x4a3e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E70u;
        // 0x4a3e74: 0x3c025343  lui         $v0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e70) {
            ctx->pc = 0x4A3E9Cu;
            goto label_4a3e9c;
        }
    }
    ctx->pc = 0x4A3E78u;
    // 0x4a3e78: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x4a3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x4a3e7c: 0x34425945  ori         $v0, $v0, 0x5945
    ctx->pc = 0x4a3e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22853);
    // 0x4a3e80: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4A3E80u;
    {
        const bool branch_taken_0x4a3e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E80u;
        // 0x4a3e84: 0x3c024845  lui         $v0, 0x4845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18501 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e80) {
            ctx->pc = 0x4A3F88u;
            goto label_4a3f88;
        }
    }
    ctx->pc = 0x4A3E88u;
    // 0x4a3e88: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4a3e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4a3e8c: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4A3E8Cu;
    {
        const bool branch_taken_0x4a3e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E8Cu;
        // 0x4a3e90: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e8c) {
            ctx->pc = 0x4A3F4Cu;
            goto label_4a3f4c;
        }
    }
    ctx->pc = 0x4A3E94u;
    // 0x4a3e94: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4A3E94u;
    {
        const bool branch_taken_0x4a3e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3E94u;
        // 0x4a3e98: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3e94) {
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3E9Cu;
label_4a3e9c:
    // 0x4a3e9c: 0x3442524e  ori         $v0, $v0, 0x524E
    ctx->pc = 0x4a3e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21070);
    // 0x4a3ea0: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x4A3EA0u;
    {
        const bool branch_taken_0x4a3ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3EA0u;
        // 0x4a3ea4: 0x3c025450  lui         $v0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ea0) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3EA8u;
    // 0x4a3ea8: 0x34424859  ori         $v0, $v0, 0x4859
    ctx->pc = 0x4a3ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18521);
    // 0x4a3eac: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4A3EACu;
    {
        const bool branch_taken_0x4a3eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3EACu;
        // 0x4a3eb0: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3eac) {
            ctx->pc = 0x4A4038u;
            goto label_4a4038;
        }
    }
    ctx->pc = 0x4A3EB4u;
    // 0x4a3eb4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x4A3EB4u;
    {
        const bool branch_taken_0x4a3eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3EB4u;
        // 0x4a3eb8: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3eb4) {
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3EBCu;
label_4a3ebc:
    // 0x4a3ebc: 0x93828b11  lbu         $v0, -0x74EF($gp)
    ctx->pc = 0x4a3ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937361)));
    // 0x4a3ec0: 0x50400073  beql        $v0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x4A3EC0u;
    {
        const bool branch_taken_0x4a3ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3ec0) {
            ctx->pc = 0x4A3EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3EC0u;
            // 0x4a3ec4: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3EC8u;
    // 0x4a3ec8: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4A3EC8u;
    SET_GPR_U32(ctx, 31, 0x4A3ED0u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4A3EC8u, 0x4A3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3ED0u;
label_4a3ed0:
    // 0x4a3ed0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A3ED0u;
    {
        const bool branch_taken_0x4a3ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3ED0u;
        // 0x4a3ed4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ed0) {
            ctx->pc = 0x4A3F28u;
            goto label_4a3f28;
        }
    }
    ctx->pc = 0x4A3ED8u;
    // 0x4a3ed8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a3edc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a3edcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a3ee0: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4A3EE0u;
    {
        const bool branch_taken_0x4a3ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3EE0u;
        // 0x4a3ee4: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ee0) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3EE8u;
    // 0x4a3ee8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A3EE8u;
    SET_GPR_U32(ctx, 31, 0x4A3EF0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A3EE8u, 0x4A3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3EF0u;
label_4a3ef0:
    // 0x4a3ef0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4a3ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a3ef4: 0x10430065  beq         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x4A3EF4u;
    {
        const bool branch_taken_0x4a3ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3EF4u;
        // 0x4a3ef8: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ef4) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3EFCu;
    // 0x4a3efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a3efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3f00: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4A3F00u;
    SET_GPR_U32(ctx, 31, 0x4A3F08u);
    ctx->pc = 0x4A3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3F00u;
    // 0x4a3f04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4A3F00u, 0x4A3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3F08u;
label_4a3f08:
    // 0x4a3f08: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4a3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4a3f0c: 0x1043005e  beq         $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x4A3F0Cu;
    {
        const bool branch_taken_0x4a3f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F0Cu;
        // 0x4a3f10: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f0c) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3F14u;
    // 0x4a3f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a3f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3f18: 0xc147406  jal         func_51D018
    ctx->pc = 0x4A3F18u;
    SET_GPR_U32(ctx, 31, 0x4A3F20u);
    ctx->pc = 0x4A3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3F18u;
    // 0x4a3f1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4A3F18u, 0x4A3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3F20u;
label_4a3f20:
    // 0x4a3f20: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4A3F20u;
    {
        const bool branch_taken_0x4a3f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F20u;
        // 0x4a3f24: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f20) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3F28u;
label_4a3f28:
    // 0x4a3f28: 0x8e6400ec  lw          $a0, 0xEC($s3)
    ctx->pc = 0x4a3f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
    // 0x4a3f2c: 0x10800057  beqz        $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x4A3F2Cu;
    {
        const bool branch_taken_0x4a3f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F2Cu;
        // 0x4a3f30: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f2c) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3F34u;
    // 0x4a3f34: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x4a3f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a3f38: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4a3f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4a3f3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a3f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a3f40: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4a3f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4a3f44: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x4A3F44u;
    {
        const bool branch_taken_0x4a3f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F44u;
        // 0x4a3f48: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f44) {
            ctx->pc = 0x4A4088u;
            goto label_4a4088;
        }
    }
    ctx->pc = 0x4A3F4Cu;
label_4a3f4c:
    // 0x4a3f4c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a3f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a3f50: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4a3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4a3f54: 0x8c5000ec  lw          $s0, 0xEC($v0)
    ctx->pc = 0x4a3f54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a3f58: 0x5200004d  beql        $s0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x4A3F58u;
    {
        const bool branch_taken_0x4a3f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3f58) {
            ctx->pc = 0x4A3F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3F58u;
            // 0x4a3f5c: 0x96c20004  lhu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4090u;
            goto label_4a4090;
        }
    }
    ctx->pc = 0x4A3F60u;
    // 0x4a3f60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4a3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a3f64: 0x90430f79  lbu         $v1, 0xF79($v0)
    ctx->pc = 0x4a3f64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3961)));
    // 0x4a3f68: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x4A3F68u;
    {
        const bool branch_taken_0x4a3f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F68u;
        // 0x4a3f6c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f68) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3F70u;
    // 0x4a3f70: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4A3F70u;
    SET_GPR_U32(ctx, 31, 0x4A3F78u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4A3F70u, 0x4A3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3F78u;
label_4a3f78:
    // 0x4a3f78: 0xc15ffa0  jal         func_57FE80
    ctx->pc = 0x4A3F78u;
    SET_GPR_U32(ctx, 31, 0x4A3F80u);
    ctx->pc = 0x4A3F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3F78u;
    // 0x4a3f7c: 0x92040b35  lbu         $a0, 0xB35($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE80u, 0x4A3F78u, 0x4A3F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3F80u;
label_4a3f80:
    // 0x4a3f80: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4A3F80u;
    {
        const bool branch_taken_0x4a3f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3F80u;
        // 0x4a3f84: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3f80) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3F88u;
label_4a3f88:
    // 0x4a3f88: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a3f8c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a3f90: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a3f90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a3f94: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3F94u;
    {
        const bool branch_taken_0x4a3f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3f94) {
            ctx->pc = 0x4A3F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3F94u;
            // 0x4a3f98: 0x92a20244  lbu         $v0, 0x244($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3FC0u;
            goto label_4a3fc0;
        }
    }
    ctx->pc = 0x4A3F9Cu;
    // 0x4a3f9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a3f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3fa0: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x4A3FA0u;
    SET_GPR_U32(ctx, 31, 0x4A3FA8u);
    ctx->pc = 0x4A3FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FA0u;
    // 0x4a3fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x4A3FA0u, 0x4A3FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3FA8u;
label_4a3fa8:
    // 0x4a3fa8: 0xc1242c6  jal         func_490B18
    ctx->pc = 0x4A3FA8u;
    SET_GPR_U32(ctx, 31, 0x4A3FB0u);
    ctx->pc = 0x4A3FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FA8u;
    // 0x4a3fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490B18u, 0x4A3FA8u, 0x4A3FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3FB0u;
label_4a3fb0:
    // 0x4a3fb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a3fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3fb4: 0xc1244d2  jal         func_491348
    ctx->pc = 0x4A3FB4u;
    SET_GPR_U32(ctx, 31, 0x4A3FBCu);
    ctx->pc = 0x4A3FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FB4u;
    // 0x4a3fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x4A3FB4u, 0x4A3FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3FBCu;
label_4a3fbc:
    // 0x4a3fbc: 0x92a20244  lbu         $v0, 0x244($s5)
    ctx->pc = 0x4a3fbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
label_4a3fc0:
    // 0x4a3fc0: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4A3FC0u;
    {
        const bool branch_taken_0x4a3fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3FC0u;
        // 0x4a3fc4: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3fc0) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3FC8u;
    // 0x4a3fc8: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x4A3FC8u;
    SET_GPR_U32(ctx, 31, 0x4A3FD0u);
    ctx->pc = 0x4A3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FC8u;
    // 0x4a3fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x4A3FC8u, 0x4A3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3FD0u;
label_4a3fd0:
    // 0x4a3fd0: 0xc12456a  jal         func_4915A8
    ctx->pc = 0x4A3FD0u;
    SET_GPR_U32(ctx, 31, 0x4A3FD8u);
    ctx->pc = 0x4A3FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FD0u;
    // 0x4a3fd4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4915A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4915A8u, 0x4A3FD0u, 0x4A3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3FD8u;
label_4a3fd8:
    // 0x4a3fd8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4A3FD8u;
    {
        const bool branch_taken_0x4a3fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3FD8u;
        // 0x4a3fdc: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3fd8) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A3FE0u;
label_4a3fe0:
    // 0x4a3fe0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a3fe4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a3fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a3fe8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a3fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a3fec: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3FECu;
    {
        const bool branch_taken_0x4a3fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3fec) {
            ctx->pc = 0x4A3FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3FECu;
            // 0x4a3ff0: 0x92a20244  lbu         $v0, 0x244($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4018u;
            goto label_4a4018;
        }
    }
    ctx->pc = 0x4A3FF4u;
    // 0x4a3ff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a3ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3ff8: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x4A3FF8u;
    SET_GPR_U32(ctx, 31, 0x4A4000u);
    ctx->pc = 0x4A3FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3FF8u;
    // 0x4a3ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x4A3FF8u, 0x4A4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4000u;
label_4a4000:
    // 0x4a4000: 0xc1242c6  jal         func_490B18
    ctx->pc = 0x4A4000u;
    SET_GPR_U32(ctx, 31, 0x4A4008u);
    ctx->pc = 0x4A4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4000u;
    // 0x4a4004: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490B18u, 0x4A4000u, 0x4A4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4008u;
label_4a4008:
    // 0x4a4008: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a4008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a400c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x4A400Cu;
    SET_GPR_U32(ctx, 31, 0x4A4014u);
    ctx->pc = 0x4A4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A400Cu;
    // 0x4a4010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x4A400Cu, 0x4A4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4014u;
label_4a4014:
    // 0x4a4014: 0x92a20244  lbu         $v0, 0x244($s5)
    ctx->pc = 0x4a4014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
label_4a4018:
    // 0x4a4018: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A4018u;
    {
        const bool branch_taken_0x4a4018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4018u;
        // 0x4a401c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4018) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A4020u;
    // 0x4a4020: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x4A4020u;
    SET_GPR_U32(ctx, 31, 0x4A4028u);
    ctx->pc = 0x4A4024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4020u;
    // 0x4a4024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x4A4020u, 0x4A4028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4028u;
label_4a4028:
    // 0x4a4028: 0xc12456a  jal         func_4915A8
    ctx->pc = 0x4A4028u;
    SET_GPR_U32(ctx, 31, 0x4A4030u);
    ctx->pc = 0x4A402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4028u;
    // 0x4a402c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4915A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4915A8u, 0x4A4028u, 0x4A4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4030u;
label_4a4030:
    // 0x4a4030: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A4030u;
    {
        const bool branch_taken_0x4a4030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4030u;
        // 0x4a4034: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4030) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A4038u;
label_4a4038:
    // 0x4a4038: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a4038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a403c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a4040: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a4040u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a4044: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4A4044u;
    {
        const bool branch_taken_0x4a4044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4044) {
            ctx->pc = 0x4A4048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4044u;
            // 0x4a4048: 0x92a20244  lbu         $v0, 0x244($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4070u;
            goto label_4a4070;
        }
    }
    ctx->pc = 0x4A404Cu;
    // 0x4a404c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a404cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4050: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x4A4050u;
    SET_GPR_U32(ctx, 31, 0x4A4058u);
    ctx->pc = 0x4A4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4050u;
    // 0x4a4054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x4A4050u, 0x4A4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4058u;
label_4a4058:
    // 0x4a4058: 0xc1242c6  jal         func_490B18
    ctx->pc = 0x4A4058u;
    SET_GPR_U32(ctx, 31, 0x4A4060u);
    ctx->pc = 0x4A405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4058u;
    // 0x4a405c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490B18u, 0x4A4058u, 0x4A4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4060u;
label_4a4060:
    // 0x4a4060: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a4060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4064: 0xc1244d2  jal         func_491348
    ctx->pc = 0x4A4064u;
    SET_GPR_U32(ctx, 31, 0x4A406Cu);
    ctx->pc = 0x4A4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4064u;
    // 0x4a4068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x4A4064u, 0x4A406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A406Cu;
label_4a406c:
    // 0x4a406c: 0x92a20244  lbu         $v0, 0x244($s5)
    ctx->pc = 0x4a406cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 580)));
label_4a4070:
    // 0x4a4070: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A4070u;
    {
        const bool branch_taken_0x4a4070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4070u;
        // 0x4a4074: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4070) {
            ctx->pc = 0x4A408Cu;
            goto label_4a408c;
        }
    }
    ctx->pc = 0x4A4078u;
    // 0x4a4078: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x4A4078u;
    SET_GPR_U32(ctx, 31, 0x4A4080u);
    ctx->pc = 0x4A407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4078u;
    // 0x4a407c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x4A4078u, 0x4A4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4080u;
label_4a4080:
    // 0x4a4080: 0xc12456a  jal         func_4915A8
    ctx->pc = 0x4A4080u;
    SET_GPR_U32(ctx, 31, 0x4A4088u);
    ctx->pc = 0x4A4084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4080u;
    // 0x4a4084: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4915A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4915A8u, 0x4A4080u, 0x4A4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4088u;
label_4a4088:
    // 0x4a4088: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4a4088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a408c:
    // 0x4a408c: 0x96c20004  lhu         $v0, 0x4($s6)
    ctx->pc = 0x4a408cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
label_4a4090:
    // 0x4a4090: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x4a4090u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a4094: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a4094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a4098: 0x5440ff59  bnel        $v0, $zero, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x4A4098u;
    {
        const bool branch_taken_0x4a4098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4098) {
            ctx->pc = 0x4A409Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4098u;
            // 0x4a409c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a3e00;
        }
    }
    ctx->pc = 0x4A40A0u;
label_4a40a0:
    // 0x4a40a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a40a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a40a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a40a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a40a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a40a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a40ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a40acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a40b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a40b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a40b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a40b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a40b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4a40b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a40bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a40bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a40c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A40C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A40C0u;
        // 0x4a40c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A40C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A40C8u;
}
