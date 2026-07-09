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

// Function: FUN_005c2db8
// Address: 0x5c2db8 - 0x5c2fb0
void FUN_005c2db8_0x5c2db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2db8_0x5c2db8");
#endif

    switch (ctx->pc) {
        case 0x5c2e00u: goto label_5c2e00;
        case 0x5c2e18u: goto label_5c2e18;
        case 0x5c2e20u: goto label_5c2e20;
        case 0x5c2ee4u: goto label_5c2ee4;
        case 0x5c2ef8u: goto label_5c2ef8;
        case 0x5c2f00u: goto label_5c2f00;
        case 0x5c2f14u: goto label_5c2f14;
        case 0x5c2f2cu: goto label_5c2f2c;
        case 0x5c2f3cu: goto label_5c2f3c;
        case 0x5c2f48u: goto label_5c2f48;
        default: break;
    }

    ctx->pc = 0x5c2db8u;

    // 0x5c2db8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5c2db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5c2dbc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5c2dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5c2dc0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5c2dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5c2dc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c2dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2dc8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5c2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5c2dcc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5c2dccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2dd0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5c2dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5c2dd4: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x5c2dd4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c2dd8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5c2dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5c2ddc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5c2ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5c2de0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5c2de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5c2de4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5c2de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5c2de8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5c2de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5c2dec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c2decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c2df0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x5c2df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5c2df4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x5c2df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x5c2df8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C2DF8u;
    SET_GPR_U32(ctx, 31, 0x5C2E00u);
    ctx->pc = 0x5C2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2DF8u;
    // 0x5c2dfc: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C2DF8u, 0x5C2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2E00u;
label_5c2e00:
    // 0x5c2e00: 0x12e0005f  beqz        $s7, . + 4 + (0x5F << 2)
    ctx->pc = 0x5C2E00u;
    {
        const bool branch_taken_0x5c2e00 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E00u;
        // 0x5c2e04: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e00) {
            ctx->pc = 0x5C2F80u;
            goto label_5c2f80;
        }
    }
    ctx->pc = 0x5C2E08u;
    // 0x5c2e08: 0x3c154f43  lui         $s5, 0x4F43
    ctx->pc = 0x5c2e08u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20291 << 16));
    // 0x5c2e0c: 0x36b54f41  ori         $s5, $s5, 0x4F41
    ctx->pc = 0x5c2e0cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)20289);
    // 0x5c2e10: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5c2e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2e14: 0x0  nop
    ctx->pc = 0x5c2e14u;
    // NOP
label_5c2e18:
    // 0x5c2e18: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x5C2E18u;
    SET_GPR_U32(ctx, 31, 0x5C2E20u);
    ctx->pc = 0x5C2E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2E18u;
    // 0x5c2e1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x5C2E18u, 0x5C2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2E20u;
label_5c2e20:
    // 0x5c2e20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c2e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c2e24: 0x1075002b  beq         $v1, $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C2E24u;
    {
        const bool branch_taken_0x5c2e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x5C2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E24u;
        // 0x5c2e28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e24) {
            ctx->pc = 0x5C2ED4u;
            goto label_5c2ed4;
        }
    }
    ctx->pc = 0x5C2E2Cu;
    // 0x5c2e2c: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x5c2e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c2e30: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C2E30u;
    {
        const bool branch_taken_0x5c2e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E30u;
        // 0x5c2e34: 0x3c025245  lui         $v0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e30) {
            ctx->pc = 0x5C2E78u;
            goto label_5c2e78;
        }
    }
    ctx->pc = 0x5C2E38u;
    // 0x5c2e38: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x5c2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x5c2e3c: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c2e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c2e40: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5C2E40u;
    {
        const bool branch_taken_0x5c2e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E40u;
        // 0x5c2e44: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e40) {
            ctx->pc = 0x5C2ED4u;
            goto label_5c2ed4;
        }
    }
    ctx->pc = 0x5C2E48u;
    // 0x5c2e48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2E48u;
    {
        const bool branch_taken_0x5c2e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E48u;
        // 0x5c2e4c: 0x3c024b43  lui         $v0, 0x4B43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19267 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e48) {
            ctx->pc = 0x5C2E58u;
            goto label_5c2e58;
        }
    }
    ctx->pc = 0x5C2E50u;
    // 0x5c2e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2E50u;
    {
        const bool branch_taken_0x5c2e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E50u;
        // 0x5c2e54: 0x3c024443  lui         $v0, 0x4443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17475 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e50) {
            ctx->pc = 0x5C2E64u;
            goto label_5c2e64;
        }
    }
    ctx->pc = 0x5C2E58u;
label_5c2e58:
    // 0x5c2e58: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c2e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c2e5c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5C2E5Cu;
    {
        const bool branch_taken_0x5c2e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E5Cu;
        // 0x5c2e60: 0x3c024c43  lui         $v0, 0x4C43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e5c) {
            ctx->pc = 0x5C2ED4u;
            goto label_5c2ed4;
        }
    }
    ctx->pc = 0x5C2E64u;
label_5c2e64:
    // 0x5c2e64: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c2e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c2e68: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5C2E68u;
    {
        const bool branch_taken_0x5c2e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E68u;
        // 0x5c2e6c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e68) {
            ctx->pc = 0x5C2ED4u;
            goto label_5c2ed4;
        }
    }
    ctx->pc = 0x5C2E70u;
    // 0x5c2e70: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5C2E70u;
    {
        const bool branch_taken_0x5c2e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E70u;
        // 0x5c2e74: 0x26710001  addiu       $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e70) {
            ctx->pc = 0x5C2F60u;
            goto label_5c2f60;
        }
    }
    ctx->pc = 0x5C2E78u;
label_5c2e78:
    // 0x5c2e78: 0x34424653  ori         $v0, $v0, 0x4653
    ctx->pc = 0x5c2e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18003);
    // 0x5c2e7c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5C2E7Cu;
    {
        const bool branch_taken_0x5c2e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E7Cu;
        // 0x5c2e80: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e7c) {
            ctx->pc = 0x5C2EECu;
            goto label_5c2eec;
        }
    }
    ctx->pc = 0x5C2E84u;
    // 0x5c2e84: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C2E84u;
    {
        const bool branch_taken_0x5c2e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2E84u;
        // 0x5c2e88: 0x3c025643  lui         $v0, 0x5643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2e84) {
            ctx->pc = 0x5C2EBCu;
            goto label_5c2ebc;
        }
    }
    ctx->pc = 0x5C2E8Cu;
    // 0x5c2e8c: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x5c2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x5c2e90: 0x34424633  ori         $v0, $v0, 0x4633
    ctx->pc = 0x5c2e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17971);
    // 0x5c2e94: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5c2e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c2e98: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5C2E98u;
    {
        const bool branch_taken_0x5c2e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2e98) {
            ctx->pc = 0x5C2E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2E98u;
            // 0x5c2e9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2F5Cu;
            goto label_5c2f5c;
        }
    }
    ctx->pc = 0x5C2EA0u;
    // 0x5c2ea0: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x5c2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x5c2ea4: 0x34424632  ori         $v0, $v0, 0x4632
    ctx->pc = 0x5c2ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17970);
    // 0x5c2ea8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x5c2ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c2eac: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C2EACu;
    {
        const bool branch_taken_0x5c2eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2eac) {
            ctx->pc = 0x5C2EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2EACu;
            // 0x5c2eb0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2F5Cu;
            goto label_5c2f5c;
        }
    }
    ctx->pc = 0x5C2EB4u;
    // 0x5c2eb4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5C2EB4u;
    {
        const bool branch_taken_0x5c2eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2EB4u;
        // 0x5c2eb8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2eb4) {
            ctx->pc = 0x5C2EF0u;
            goto label_5c2ef0;
        }
    }
    ctx->pc = 0x5C2EBCu;
label_5c2ebc:
    // 0x5c2ebc: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c2ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c2ec0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2EC0u;
    {
        const bool branch_taken_0x5c2ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2EC0u;
        // 0x5c2ec4: 0x3c025743  lui         $v0, 0x5743 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22339 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2ec0) {
            ctx->pc = 0x5C2ED4u;
            goto label_5c2ed4;
        }
    }
    ctx->pc = 0x5C2EC8u;
    // 0x5c2ec8: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c2ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c2ecc: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5C2ECCu;
    {
        const bool branch_taken_0x5c2ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C2ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2ECCu;
        // 0x5c2ed0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2ecc) {
            ctx->pc = 0x5C2F5Cu;
            goto label_5c2f5c;
        }
    }
    ctx->pc = 0x5C2ED4u;
label_5c2ed4:
    // 0x5c2ed4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5c2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2ed8: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x5c2ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5c2edc: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x5C2EDCu;
    SET_GPR_U32(ctx, 31, 0x5C2EE4u);
    ctx->pc = 0x5C2EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2EDCu;
    // 0x5c2ee0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x5C2EDCu, 0x5C2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2EE4u;
label_5c2ee4:
    // 0x5c2ee4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5C2EE4u;
    {
        const bool branch_taken_0x5c2ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2EE4u;
        // 0x5c2ee8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2ee4) {
            ctx->pc = 0x5C2F60u;
            goto label_5c2f60;
        }
    }
    ctx->pc = 0x5C2EECu;
label_5c2eec:
    // 0x5c2eec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c2eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c2ef0:
    // 0x5c2ef0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5C2EF0u;
    {
        const bool branch_taken_0x5c2ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2EF0u;
        // 0x5c2ef4: 0x26710001  addiu       $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2ef0) {
            ctx->pc = 0x5C2F40u;
            goto label_5c2f40;
        }
    }
    ctx->pc = 0x5C2EF8u;
label_5c2ef8:
    // 0x5c2ef8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5C2EF8u;
    SET_GPR_U32(ctx, 31, 0x5C2F00u);
    ctx->pc = 0x5C2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2EF8u;
    // 0x5c2efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5C2EF8u, 0x5C2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2F00u;
label_5c2f00:
    // 0x5c2f00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c2f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2f04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c2f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c2f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2f0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C2F0Cu;
    SET_GPR_U32(ctx, 31, 0x5C2F14u);
    ctx->pc = 0x5C2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2F0Cu;
    // 0x5c2f10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C2F0Cu, 0x5C2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2F14u;
label_5c2f14:
    // 0x5c2f14: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x5c2f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5c2f18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c2f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2f1c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5c2f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c2f20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c2f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2f24: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x5C2F24u;
    SET_GPR_U32(ctx, 31, 0x5C2F2Cu);
    ctx->pc = 0x5C2F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2F24u;
    // 0x5c2f28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x5C2F24u, 0x5C2F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2F2Cu;
label_5c2f2c:
    // 0x5c2f2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2F2Cu;
    {
        const bool branch_taken_0x5c2f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2f2c) {
            ctx->pc = 0x5C2F40u;
            goto label_5c2f40;
        }
    }
    ctx->pc = 0x5C2F34u;
    // 0x5c2f34: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x5C2F34u;
    SET_GPR_U32(ctx, 31, 0x5C2F3Cu);
    ctx->pc = 0x5C2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2F34u;
    // 0x5c2f38: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x5C2F34u, 0x5C2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2F3Cu;
label_5c2f3c:
    // 0x5c2f3c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c2f3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c2f40:
    // 0x5c2f40: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x5C2F40u;
    SET_GPR_U32(ctx, 31, 0x5C2F48u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x5C2F40u, 0x5C2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2F48u;
label_5c2f48:
    // 0x5c2f48: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5c2f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c2f4c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5C2F4Cu;
    {
        const bool branch_taken_0x5c2f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2f4c) {
            ctx->pc = 0x5C2EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2ef8;
        }
    }
    ctx->pc = 0x5C2F54u;
    // 0x5c2f54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C2F54u;
    {
        const bool branch_taken_0x5c2f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2f54) {
            ctx->pc = 0x5C2F60u;
            goto label_5c2f60;
        }
    }
    ctx->pc = 0x5C2F5Cu;
label_5c2f5c:
    // 0x5c2f5c: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x5c2f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5c2f60:
    // 0x5c2f60: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2F60u;
    {
        const bool branch_taken_0x5c2f60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2F60u;
        // 0x5c2f64: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2f60) {
            ctx->pc = 0x5C2F70u;
            goto label_5c2f70;
        }
    }
    ctx->pc = 0x5C2F68u;
    // 0x5c2f68: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5c2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5c2f6c: 0xac5400ec  sw          $s4, 0xEC($v0)
    ctx->pc = 0x5c2f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 20));
label_5c2f70:
    // 0x5c2f70: 0x323300ff  andi        $s3, $s1, 0xFF
    ctx->pc = 0x5c2f70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5c2f74: 0x277102b  sltu        $v0, $s3, $s7
    ctx->pc = 0x5c2f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x5c2f78: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x5C2F78u;
    {
        const bool branch_taken_0x5c2f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2F78u;
        // 0x5c2f7c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2f78) {
            ctx->pc = 0x5C2E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2e18;
        }
    }
    ctx->pc = 0x5C2F80u;
label_5c2f80:
    // 0x5c2f80: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5c2f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c2f84: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5c2f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c2f88: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5c2f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c2f8c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5c2f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c2f90: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5c2f90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c2f94: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5c2f94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c2f98: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5c2f98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2f9c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5c2f9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2fa0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5c2fa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2fa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c2fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2FA8u;
        // 0x5c2fac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2FB0u;
}
