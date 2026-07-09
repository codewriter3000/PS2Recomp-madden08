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

// Function: sub_007E3D80
// Address: 0x7e3d80 - 0x7e4020
void sub_007E3D80_0x7e3d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3D80_0x7e3d80");
#endif

    switch (ctx->pc) {
        case 0x7e3db8u: goto label_7e3db8;
        case 0x7e3df8u: goto label_7e3df8;
        case 0x7e3e50u: goto label_7e3e50;
        case 0x7e3eb0u: goto label_7e3eb0;
        case 0x7e3f20u: goto label_7e3f20;
        case 0x7e3f70u: goto label_7e3f70;
        case 0x7e3fe0u: goto label_7e3fe0;
        default: break;
    }

    ctx->pc = 0x7e3d80u;

    // 0x7e3d80: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7e3d80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3d84: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7e3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7e3d88: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x7e3d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7e3d8c: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x7E3D8Cu;
    {
        const bool branch_taken_0x7e3d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3D8Cu;
        // 0x7e3d90: 0x1031021  addu        $v0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3d8c) {
            ctx->pc = 0x7E4014u;
            goto label_7e4014;
        }
    }
    ctx->pc = 0x7E3D94u;
    // 0x7e3d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e3d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3d98: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x7e3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7e3d9c: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x7E3D9Cu;
    {
        const bool branch_taken_0x7e3d9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3D9Cu;
        // 0x7e3da0: 0xad020004  sw          $v0, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3d9c) {
            ctx->pc = 0x7E3EECu;
            goto label_7e3eec;
        }
    }
    ctx->pc = 0x7E3DA4u;
    // 0x7e3da4: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x7e3da4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3da8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x7e3da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e3dac: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x7e3dacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x7e3db0: 0xaf2018  mult        $a0, $a1, $t7
    ctx->pc = 0x7e3db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e3db4: 0x0  nop
    ctx->pc = 0x7e3db4u;
    // NOP
label_7e3db8:
    // 0x7e3db8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7e3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7e3dbc: 0x24ae0001  addiu       $t6, $a1, 0x1
    ctx->pc = 0x7e3dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7e3dc0: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x7e3dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7e3dc4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x7e3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7e3dc8: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7e3dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7e3dcc: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x7e3dccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x7e3dd0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3dd4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x7e3dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7e3dd8: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x7e3dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x7e3ddc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e3ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7e3de0: 0x10cd0029  beq         $a2, $t5, . + 4 + (0x29 << 2)
    ctx->pc = 0x7E3DE0u;
    {
        const bool branch_taken_0x7e3de0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 13));
        ctx->pc = 0x7E3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3DE0u;
        // 0x7e3de4: 0xad230008  sw          $v1, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3de0) {
            ctx->pc = 0x7E3E88u;
            goto label_7e3e88;
        }
    }
    ctx->pc = 0x7E3DE8u;
    // 0x7e3de8: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x7e3de8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3dec: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x7e3decu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x7e3df0: 0x8d240008  lw          $a0, 0x8($t1)
    ctx->pc = 0x7e3df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7e3df4: 0x0  nop
    ctx->pc = 0x7e3df4u;
    // NOP
label_7e3df8:
    // 0x7e3df8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x7e3df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7e3dfc: 0x24ccffff  addiu       $t4, $a2, -0x1
    ctx->pc = 0x7e3dfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7e3e00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7e3e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7e3e04: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e3e08: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3e0c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7e3e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7e3e10: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7e3e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7e3e14: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7e3e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7e3e18: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x7e3e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e3e1c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7e3e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e3e20: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7e3e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7e3e24: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x7e3e24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7e3e28: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3e2c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x7e3e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7e3e30: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7e3e30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7e3e34: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e3e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7e3e38: 0x10ca0010  beq         $a2, $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E3E38u;
    {
        const bool branch_taken_0x7e3e38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        ctx->pc = 0x7E3E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3E38u;
        // 0x7e3e3c: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3e38) {
            ctx->pc = 0x7E3E7Cu;
            goto label_7e3e7c;
        }
    }
    ctx->pc = 0x7E3E40u;
    // 0x7e3e40: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e3e40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3e44: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x7e3e44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e3e48: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7e3e48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7e3e4c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7e3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7e3e50:
    // 0x7e3e50: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x7e3e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7e3e54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7e3e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e3e58: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x7e3e58u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e3e5c: 0x108b0005  beq         $a0, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E3E5Cu;
    {
        const bool branch_taken_0x7e3e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        ctx->pc = 0x7E3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3E5Cu;
        // 0x7e3e60: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3e5c) {
            ctx->pc = 0x7E3E74u;
            goto label_7e3e74;
        }
    }
    ctx->pc = 0x7E3E64u;
    // 0x7e3e64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e3e68: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x7e3e68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x7e3e6c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3e70: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7e3e70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_7e3e74:
    // 0x7e3e74: 0x54c7fff6  bnel        $a2, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E3E74u;
    {
        const bool branch_taken_0x7e3e74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x7e3e74) {
            ctx->pc = 0x7E3E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3E74u;
            // 0x7e3e78: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3e50;
        }
    }
    ctx->pc = 0x7E3E7Cu;
label_7e3e7c:
    // 0x7e3e7c: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x7e3e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3e80: 0x54caffdd  bnel        $a2, $t2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7E3E80u;
    {
        const bool branch_taken_0x7e3e80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        if (branch_taken_0x7e3e80) {
            ctx->pc = 0x7E3E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3E80u;
            // 0x7e3e84: 0x8d240008  lw          $a0, 0x8($t1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3df8;
        }
    }
    ctx->pc = 0x7E3E88u;
label_7e3e88:
    // 0x7e3e88: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x7e3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x7e3e8c: 0x8d25000c  lw          $a1, 0xC($t1)
    ctx->pc = 0x7e3e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x7e3e90: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3e94: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e3e98: 0x10ad000f  beq         $a1, $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x7E3E98u;
    {
        const bool branch_taken_0x7e3e98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 13));
        ctx->pc = 0x7E3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3E98u;
        // 0x7e3e9c: 0xad220010  sw          $v0, 0x10($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3e98) {
            ctx->pc = 0x7E3ED8u;
            goto label_7e3ed8;
        }
    }
    ctx->pc = 0x7E3EA0u;
    // 0x7e3ea0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e3ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3ea4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x7e3ea4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e3ea8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e3ea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x7e3eac: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x7e3eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
label_7e3eb0:
    // 0x7e3eb0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x7e3eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7e3eb4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7e3eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e3eb8: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x7e3eb8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7e3ebc: 0x10870004  beq         $a0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E3EBCu;
    {
        const bool branch_taken_0x7e3ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x7E3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3EBCu;
        // 0x7e3ec0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3ebc) {
            ctx->pc = 0x7E3ED0u;
            goto label_7e3ed0;
        }
    }
    ctx->pc = 0x7E3EC4u;
    // 0x7e3ec4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e3ec8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3ecc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7e3eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_7e3ed0:
    // 0x7e3ed0: 0x54a6fff7  bnel        $a1, $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E3ED0u;
    {
        const bool branch_taken_0x7e3ed0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e3ed0) {
            ctx->pc = 0x7E3ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3ED0u;
            // 0x7e3ed4: 0x8d220010  lw          $v0, 0x10($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3eb0;
        }
    }
    ctx->pc = 0x7E3ED8u;
label_7e3ed8:
    // 0x7e3ed8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7e3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7e3edc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x7e3edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3ee0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e3ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e3ee4: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x7E3EE4u;
    {
        const bool branch_taken_0x7e3ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3EE4u;
        // 0x7e3ee8: 0xaf2018  mult        $a0, $a1, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3ee4) {
            ctx->pc = 0x7E3DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3db8;
        }
    }
    ctx->pc = 0x7E3EECu;
label_7e3eec:
    // 0x7e3eec: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7e3eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7e3ef0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e3ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3ef4: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x7e3ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7e3ef8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e3ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e3efc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3f00: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e3f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e3f04: 0x10a3000e  beq         $a1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E3F04u;
    {
        const bool branch_taken_0x7e3f04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3F04u;
        // 0x7e3f08: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3f04) {
            ctx->pc = 0x7E3F40u;
            goto label_7e3f40;
        }
    }
    ctx->pc = 0x7E3F0Cu;
    // 0x7e3f0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7e3f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7e3f10: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e3f10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3f14: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x7e3f14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e3f18: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e3f18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x7e3f1c: 0x0  nop
    ctx->pc = 0x7e3f1cu;
    // NOP
label_7e3f20:
    // 0x7e3f20: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x7e3f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7e3f24: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e3f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e3f28: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7e3f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7e3f2c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7e3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7e3f30: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x7e3f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x7e3f34: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3f38: 0x14a6fff9  bne         $a1, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E3F38u;
    {
        const bool branch_taken_0x7e3f38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E3F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3F38u;
        // 0x7e3f3c: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3f38) {
            ctx->pc = 0x7E3F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3f20;
        }
    }
    ctx->pc = 0x7E3F40u;
label_7e3f40:
    // 0x7e3f40: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x7e3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x7e3f44: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e3f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3f48: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x7e3f48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x7e3f4c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e3f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e3f50: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3f54: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e3f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7e3f58: 0x10e30016  beq         $a3, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E3F58u;
    {
        const bool branch_taken_0x7e3f58 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E3F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3F58u;
        // 0x7e3f5c: 0xad020014  sw          $v0, 0x14($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3f58) {
            ctx->pc = 0x7E3FB4u;
            goto label_7e3fb4;
        }
    }
    ctx->pc = 0x7E3F60u;
    // 0x7e3f60: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e3f60u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3f64: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x7e3f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7e3f68: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7e3f68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7e3f6c: 0x8d050014  lw          $a1, 0x14($t0)
    ctx->pc = 0x7e3f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_7e3f70:
    // 0x7e3f70: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7e3f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7e3f74: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x7e3f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7e3f78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e3f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e3f7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e3f80: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x7e3f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7e3f84: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x7e3f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7e3f88: 0xa4202b  sltu        $a0, $a1, $a0
    ctx->pc = 0x7e3f88u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7e3f8c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E3F8Cu;
    {
        const bool branch_taken_0x7e3f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3F8Cu;
        // 0x7e3f90: 0xaa1818  mult        $v1, $a1, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3f8c) {
            ctx->pc = 0x7E3FA4u;
            goto label_7e3fa4;
        }
    }
    ctx->pc = 0x7E3F94u;
    // 0x7e3f94: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7e3f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7e3f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e3f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e3f9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E3F9Cu;
    {
        const bool branch_taken_0x7e3f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3F9Cu;
        // 0x7e3fa0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3f9c) {
            ctx->pc = 0x7E3FA8u;
            goto label_7e3fa8;
        }
    }
    ctx->pc = 0x7E3FA4u;
label_7e3fa4:
    // 0x7e3fa4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7e3fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_7e3fa8:
    // 0x7e3fa8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e3fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7e3fac: 0x54e9fff0  bnel        $a3, $t1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7E3FACu;
    {
        const bool branch_taken_0x7e3fac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x7e3fac) {
            ctx->pc = 0x7E3FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3FACu;
            // 0x7e3fb0: 0x8d050014  lw          $a1, 0x14($t0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3f70;
        }
    }
    ctx->pc = 0x7E3FB4u;
label_7e3fb4:
    // 0x7e3fb4: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x7e3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x7e3fb8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3fbc: 0x8d050018  lw          $a1, 0x18($t0)
    ctx->pc = 0x7e3fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x7e3fc0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e3fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e3fc4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7e3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7e3fc8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e3fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e3fcc: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7E3FCCu;
    {
        const bool branch_taken_0x7e3fcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3FCCu;
        // 0x7e3fd0: 0xad02001c  sw          $v0, 0x1C($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3fcc) {
            ctx->pc = 0x7E400Cu;
            goto label_7e400c;
        }
    }
    ctx->pc = 0x7E3FD4u;
    // 0x7e3fd4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e3fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3fd8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e3fd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x7e3fdc: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x7e3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_7e3fe0:
    // 0x7e3fe0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x7e3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7e3fe4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7e3fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e3fe8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7e3fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e3fec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E3FECu;
    {
        const bool branch_taken_0x7e3fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3FECu;
        // 0x7e3ff0: 0x1021021  addu        $v0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3fec) {
            ctx->pc = 0x7E4000u;
            goto label_7e4000;
        }
    }
    ctx->pc = 0x7E3FF4u;
    // 0x7e3ff4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e3ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e3ff8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x7e3ff8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7e3ffc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7e3ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7e4000:
    // 0x7e4000: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7e4000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7e4004: 0x54a6fff6  bnel        $a1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E4004u;
    {
        const bool branch_taken_0x7e4004 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e4004) {
            ctx->pc = 0x7E4008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4004u;
            // 0x7e4008: 0x8d03001c  lw          $v1, 0x1C($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3fe0;
        }
    }
    ctx->pc = 0x7E400Cu;
label_7e400c:
    // 0x7e400c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E400Cu;
        // 0x7e4010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4014u;
label_7e4014:
    // 0x7e4014: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4014u;
        // 0x7e4018: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E401Cu;
    // 0x7e401c: 0x0  nop
    ctx->pc = 0x7e401cu;
    // NOP
}
