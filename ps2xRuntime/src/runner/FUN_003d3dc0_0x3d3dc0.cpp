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

// Function: FUN_003d3dc0
// Address: 0x3d3dc0 - 0x3d3fe8
void FUN_003d3dc0_0x3d3dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d3dc0_0x3d3dc0");
#endif

    switch (ctx->pc) {
        case 0x3d3e08u: goto label_3d3e08;
        case 0x3d3f5cu: goto label_3d3f5c;
        case 0x3d3f88u: goto label_3d3f88;
        case 0x3d3fccu: goto label_3d3fcc;
        default: break;
    }

    ctx->pc = 0x3d3dc0u;

    // 0x3d3dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d3dc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d3dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d3dc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d3dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d3dcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d3dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d3dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d3dd4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3d3dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3d3dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3d3ddc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3d3ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d3de0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3DE0u;
    {
        const bool branch_taken_0x3d3de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE0u;
        // 0x3d3de4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3de0) {
            ctx->pc = 0x3D3DF0u;
            goto label_3d3df0;
        }
    }
    ctx->pc = 0x3D3DE8u;
    // 0x3d3de8: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x3D3DE8u;
    {
        const bool branch_taken_0x3d3de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DE8u;
        // 0x3d3dec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3de8) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3DF0u;
label_3d3df0:
    // 0x3d3df0: 0x621000d  bgez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x3D3DF0u;
    {
        const bool branch_taken_0x3d3df0 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3D3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DF0u;
        // 0x3d3df4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3df0) {
            ctx->pc = 0x3D3E28u;
            goto label_3d3e28;
        }
    }
    ctx->pc = 0x3D3DF8u;
    // 0x3d3df8: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x3d3df8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3d3dfc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D3DFCu;
    {
        const bool branch_taken_0x3d3dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3DFCu;
        // 0x3d3e00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3dfc) {
            ctx->pc = 0x3D3E24u;
            goto label_3d3e24;
        }
    }
    ctx->pc = 0x3D3E04u;
    // 0x3d3e04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d3e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d3e08:
    // 0x3d3e08: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x3d3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x3d3e0c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3d3e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d3e10: 0x0  nop
    ctx->pc = 0x3d3e10u;
    // NOP
    // 0x3d3e14: 0x0  nop
    ctx->pc = 0x3d3e14u;
    // NOP
    // 0x3d3e18: 0x0  nop
    ctx->pc = 0x3d3e18u;
    // NOP
    // 0x3d3e1c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D3E1Cu;
    {
        const bool branch_taken_0x3d3e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e1c) {
            ctx->pc = 0x3D3E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E1Cu;
            // 0x3d3e20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3e08;
        }
    }
    ctx->pc = 0x3D3E24u;
label_3d3e24:
    // 0x3d3e24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d3e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d3e28:
    // 0x3d3e28: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x3d3e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3d3e2c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3E2Cu;
    {
        const bool branch_taken_0x3d3e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e2c) {
            ctx->pc = 0x3D3E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E2Cu;
            // 0x3d3e30: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E3Cu;
            goto label_3d3e3c;
        }
    }
    ctx->pc = 0x3D3E34u;
    // 0x3d3e34: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x3D3E34u;
    {
        const bool branch_taken_0x3d3e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E34u;
        // 0x3d3e38: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3e34) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3E3Cu;
label_3d3e3c:
    // 0x3d3e3c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3d3e40: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3d3e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3d3e44: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D3E44u;
    {
        const bool branch_taken_0x3d3e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e44) {
            ctx->pc = 0x3D3E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3E44u;
            // 0x3d3e48: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3E58u;
            goto label_3d3e58;
        }
    }
    ctx->pc = 0x3D3E4Cu;
    // 0x3d3e4c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3d3e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x3d3e50: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3d3e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x3d3e54: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x3d3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3d3e58:
    // 0x3d3e58: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x3d3e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x3d3e5c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3d3e60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d3e60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3e64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d3e68: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3d3e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3d3e6c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3D3E6Cu;
    {
        const bool branch_taken_0x3d3e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3E6Cu;
        // 0x3d3e70: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3e6c) {
            ctx->pc = 0x3D3EA0u;
            goto label_3d3ea0;
        }
    }
    ctx->pc = 0x3D3E74u;
    // 0x3d3e74: 0x3c027e20  lui         $v0, 0x7E20
    ctx->pc = 0x3d3e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32288 << 16));
    // 0x3d3e78: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x3d3e7c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3d3e80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D3E80u;
    {
        const bool branch_taken_0x3d3e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e80) {
            ctx->pc = 0x3D3EA8u;
            goto label_3d3ea8;
        }
    }
    ctx->pc = 0x3D3E88u;
    // 0x3d3e88: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3d3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x3d3e8c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3d3e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3d3e90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3d3e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d3e94: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3d3e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3d3e98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3E98u;
    {
        const bool branch_taken_0x3d3e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3e98) {
            ctx->pc = 0x3D3EA8u;
            goto label_3d3ea8;
        }
    }
    ctx->pc = 0x3D3EA0u;
label_3d3ea0:
    // 0x3d3ea0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x3D3EA0u;
    {
        const bool branch_taken_0x3d3ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA0u;
        // 0x3d3ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ea0) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3EA8u;
label_3d3ea8:
    // 0x3d3ea8: 0x16400010  bnez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x3D3EA8u;
    {
        const bool branch_taken_0x3d3ea8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EA8u;
        // 0x3d3eac: 0x3c027e20  lui         $v0, 0x7E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32288 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ea8) {
            ctx->pc = 0x3D3EECu;
            goto label_3d3eec;
        }
    }
    ctx->pc = 0x3D3EB0u;
    // 0x3d3eb0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x3d3eb4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3d3eb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D3EB8u;
    {
        const bool branch_taken_0x3d3eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EB8u;
        // 0x3d3ebc: 0xe68823  subu        $s1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3eb8) {
            ctx->pc = 0x3D3ED4u;
            goto label_3d3ed4;
        }
    }
    ctx->pc = 0x3D3EC0u;
    // 0x3d3ec0: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3d3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3d3ec4: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x3d3ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x3d3ec8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3d3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d3ecc: 0x71202a  slt         $a0, $v1, $s1
    ctx->pc = 0x3d3eccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3d3ed0: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x3d3ed0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3d3ed4:
    // 0x3d3ed4: 0x2631fff0  addiu       $s1, $s1, -0x10
    ctx->pc = 0x3d3ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x3d3ed8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3d3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d3edc: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x3d3edcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3d3ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d3ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3ee4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3D3EE4u;
    {
        const bool branch_taken_0x3d3ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3EE4u;
        // 0x3d3ee8: 0x223100b  movn        $v0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ee4) {
            ctx->pc = 0x3D3FD0u;
            goto label_3d3fd0;
        }
    }
    ctx->pc = 0x3D3EECu;
label_3d3eec:
    // 0x3d3eec: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3d3eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x3d3ef0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x3d3ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x3d3ef4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3d3ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x3d3ef8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x3d3ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3d3efc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d3efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d3f00: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3D3F00u;
    {
        const bool branch_taken_0x3d3f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3F00u;
        // 0x3d3f04: 0xafb1000c  sw          $s1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3f00) {
            ctx->pc = 0x3D3F6Cu;
            goto label_3d3f6c;
        }
    }
    ctx->pc = 0x3D3F08u;
    // 0x3d3f08: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x3d3f08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d3f0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d3f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3f10: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x3d3f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3d3f14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d3f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3f18: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3d3f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x3d3f1c: 0x8ce34014  lw          $v1, 0x4014($a3)
    ctx->pc = 0x3d3f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16404)));
    // 0x3d3f20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3d3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3d3f24: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x3d3f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x3d3f28: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x3d3f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3d3f2c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x3d3f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3d3f30: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x3d3f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d3f34: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x3d3f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d3f38: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3d3f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3f3c: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3d3f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3f40: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3d3f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3f44: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3d3f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3f48: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3d3f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x3d3f4c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3d3f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3d3f50: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d3f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d3f54: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3D3F54u;
    SET_GPR_U32(ctx, 31, 0x3D3F5Cu);
    ctx->pc = 0x3D3F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3F54u;
    // 0x3d3f58: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3F54u, 0x3D3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3F5Cu;
label_3d3f5c:
    // 0x3d3f5c: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3d3f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3d3f60: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3d3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3d3f64: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3d3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3d3f68: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x3d3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_3d3f6c:
    // 0x3d3f6c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3d3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3d3f70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d3f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3f74: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x3d3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3d3f78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d3f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3f7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d3f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d3f80: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3D3F80u;
    SET_GPR_U32(ctx, 31, 0x3D3F88u);
    ctx->pc = 0x3D3F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3F80u;
    // 0x3d3f84: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3D3F80u, 0x3D3F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3F88u;
label_3d3f88:
    // 0x3d3f88: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3d3f8c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x3d3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3d3f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d3f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d3f94: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x3d3f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3d3f98: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x3d3f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3d3f9c: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x3d3f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d3fa0: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x3d3fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d3fa4: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3d3fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3fa8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3d3fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3fac: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3d3facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3fb0: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3d3fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d3fb4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3d3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3d3fb8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d3fbc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3d3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3d3fc0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3d3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3d3fc4: 0xc0f4ef4  jal         func_3D3BD0
    ctx->pc = 0x3D3FC4u;
    SET_GPR_U32(ctx, 31, 0x3D3FCCu);
    ctx->pc = 0x3D3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3FC4u;
    // 0x3d3fc8: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3BD0u, 0x3D3FC4u, 0x3D3FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3FCCu;
label_3d3fcc:
    // 0x3d3fcc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d3fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d3fd0:
    // 0x3d3fd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d3fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d3fd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d3fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d3fd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d3fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d3fdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3d3fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d3fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3FE0u;
        // 0x3d3fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3FE8u;
}
