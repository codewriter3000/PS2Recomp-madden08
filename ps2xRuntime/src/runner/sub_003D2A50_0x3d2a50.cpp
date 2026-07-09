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

// Function: sub_003D2A50
// Address: 0x3d2a50 - 0x3d2fd8
void sub_003D2A50_0x3d2a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2A50_0x3d2a50");
#endif

    switch (ctx->pc) {
        case 0x3d2ae0u: goto label_3d2ae0;
        case 0x3d2b18u: goto label_3d2b18;
        case 0x3d2b4cu: goto label_3d2b4c;
        case 0x3d2b80u: goto label_3d2b80;
        case 0x3d2b88u: goto label_3d2b88;
        case 0x3d2b90u: goto label_3d2b90;
        case 0x3d2b98u: goto label_3d2b98;
        case 0x3d2bf8u: goto label_3d2bf8;
        case 0x3d2c00u: goto label_3d2c00;
        case 0x3d2c08u: goto label_3d2c08;
        case 0x3d2c10u: goto label_3d2c10;
        case 0x3d2cc8u: goto label_3d2cc8;
        case 0x3d2cd8u: goto label_3d2cd8;
        case 0x3d2d04u: goto label_3d2d04;
        case 0x3d2dd8u: goto label_3d2dd8;
        case 0x3d2e48u: goto label_3d2e48;
        case 0x3d2e50u: goto label_3d2e50;
        case 0x3d2e58u: goto label_3d2e58;
        case 0x3d2e60u: goto label_3d2e60;
        case 0x3d2e88u: goto label_3d2e88;
        case 0x3d2e9cu: goto label_3d2e9c;
        case 0x3d2ee0u: goto label_3d2ee0;
        case 0x3d2f3cu: goto label_3d2f3c;
        case 0x3d2f60u: goto label_3d2f60;
        case 0x3d2f68u: goto label_3d2f68;
        case 0x3d2f70u: goto label_3d2f70;
        case 0x3d2f80u: goto label_3d2f80;
        case 0x3d2f90u: goto label_3d2f90;
        default: break;
    }

    ctx->pc = 0x3d2a50u;

    // 0x3d2a50: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3d2a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3d2a54: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d2a58: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3d2a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x3d2a5c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3d2a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x3d2a60: 0x2452fb80  addiu       $s2, $v0, -0x480
    ctx->pc = 0x3d2a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
    // 0x3d2a64: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3d2a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x3d2a68: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x3d2a68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2a6c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3d2a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x3d2a70: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3d2a70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2a74: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3d2a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x3d2a78: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x3d2a78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2a7c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3d2a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x3d2a80: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x3d2a80u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2a84: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3d2a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x3d2a88: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3d2a88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2a8c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3d2a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x3d2a90: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3d2a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x3d2a94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3d2a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3d2a98: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x3d2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x3d2a9c: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x3d2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x3d2aa0: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D2AA0u;
    {
        const bool branch_taken_0x3d2aa0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2AA0u;
        // 0x3d2aa4: 0xafaa0028  sw          $t2, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2aa0) {
            ctx->pc = 0x3D2AC8u;
            goto label_3d2ac8;
        }
    }
    ctx->pc = 0x3D2AA8u;
    // 0x3d2aa8: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x3d2aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x3d2aac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2AACu;
    {
        const bool branch_taken_0x3d2aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2AACu;
        // 0x3d2ab0: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2aac) {
            ctx->pc = 0x3D2AC8u;
            goto label_3d2ac8;
        }
    }
    ctx->pc = 0x3D2AB4u;
    // 0x3d2ab4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3d2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3d2ab8: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x3d2ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x3d2abc: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x3d2abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3d2ac0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2AC0u;
    {
        const bool branch_taken_0x3d2ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2AC0u;
        // 0x3d2ac4: 0x2e2b824  and         $s7, $s7, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ac0) {
            ctx->pc = 0x3D2AD0u;
            goto label_3d2ad0;
        }
    }
    ctx->pc = 0x3D2AC8u;
label_3d2ac8:
    // 0x3d2ac8: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x3D2AC8u;
    {
        const bool branch_taken_0x3d2ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2AC8u;
        // 0x3d2acc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ac8) {
            ctx->pc = 0x3D2FA4u;
            goto label_3d2fa4;
        }
    }
    ctx->pc = 0x3D2AD0u;
label_3d2ad0:
    // 0x3d2ad0: 0x6810005  bgez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D2AD0u;
    {
        const bool branch_taken_0x3d2ad0 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x3D2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2AD0u;
        // 0x3d2ad4: 0x32a20002  andi        $v0, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ad0) {
            ctx->pc = 0x3D2AE8u;
            goto label_3d2ae8;
        }
    }
    ctx->pc = 0x3D2AD8u;
    // 0x3d2ad8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3D2AD8u;
    SET_GPR_U32(ctx, 31, 0x3D2AE0u);
    ctx->pc = 0x3D2ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2AD8u;
    // 0x3d2adc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3D2AD8u, 0x3D2AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2AE0u;
label_3d2ae0:
    // 0x3d2ae0: 0x24540001  addiu       $s4, $v0, 0x1
    ctx->pc = 0x3d2ae0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d2ae4: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x3d2ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
label_3d2ae8:
    // 0x3d2ae8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3d2ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2aec: 0x2c2800b  movn        $s0, $s6, $v0
    ctx->pc = 0x3d2aecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 22));
    // 0x3d2af0: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x3d2af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x3d2af4: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x3d2af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
    // 0x3d2af8: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x3d2af8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x3d2afc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3d2afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x3d2b00: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3D2B00u;
    {
        const bool branch_taken_0x3d2b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2B00u;
        // 0x3d2b04: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2b00) {
            ctx->pc = 0x3D2B34u;
            goto label_3d2b34;
        }
    }
    ctx->pc = 0x3D2B08u;
    // 0x3d2b08: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d2b0c: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D2B0Cu;
    {
        const bool branch_taken_0x3d2b0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2B0Cu;
        // 0x3d2b10: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2b0c) {
            ctx->pc = 0x3D2B34u;
            goto label_3d2b34;
        }
    }
    ctx->pc = 0x3D2B14u;
    // 0x3d2b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d2b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d2b18:
    // 0x3d2b18: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3d2b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d2b1c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3d2b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x3d2b20: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3d2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d2b24: 0x0  nop
    ctx->pc = 0x3d2b24u;
    // NOP
    // 0x3d2b28: 0x0  nop
    ctx->pc = 0x3d2b28u;
    // NOP
    // 0x3d2b2c: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D2B2Cu;
    {
        const bool branch_taken_0x3d2b2c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2B2Cu;
        // 0x3d2b30: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2b2c) {
            ctx->pc = 0x3D2B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2b18;
        }
    }
    ctx->pc = 0x3D2B34u;
label_3d2b34:
    // 0x3d2b34: 0x8e444dc0  lw          $a0, 0x4DC0($s2)
    ctx->pc = 0x3d2b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    // 0x3d2b38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3d2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3d2b3c: 0xae224980  sw          $v0, 0x4980($s1)
    ctx->pc = 0x3d2b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 18816), GPR_U32(ctx, 2));
    // 0x3d2b40: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x3d2b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x3d2b44: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x3D2B44u;
    SET_GPR_U32(ctx, 31, 0x3D2B4Cu);
    ctx->pc = 0x3D2B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2B44u;
    // 0x3d2b48: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x3D2B44u, 0x3D2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2B4Cu;
label_3d2b4c:
    // 0x3d2b4c: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2b50: 0x8e454d9c  lw          $a1, 0x4D9C($s2)
    ctx->pc = 0x3d2b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19868)));
    // 0x3d2b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d2b58: 0xae204980  sw          $zero, 0x4980($s1)
    ctx->pc = 0x3d2b58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 18816), GPR_U32(ctx, 0));
    // 0x3d2b5c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x3d2b5cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3d2b60: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D2B60u;
    {
        const bool branch_taken_0x3d2b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2b60) {
            ctx->pc = 0x3D2B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2B60u;
            // 0x3d2b64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2B68u;
            goto label_3d2b68;
        }
    }
    ctx->pc = 0x3D2B68u;
label_3d2b68:
    // 0x3d2b68: 0x8e434d98  lw          $v1, 0x4D98($s2)
    ctx->pc = 0x3d2b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19864)));
    // 0x3d2b6c: 0x2010  mfhi        $a0
    ctx->pc = 0x3d2b6cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x3d2b70: 0x54830014  bnel        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x3D2B70u;
    {
        const bool branch_taken_0x3d2b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3d2b70) {
            ctx->pc = 0x3D2B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2B70u;
            // 0x3d2b74: 0x8e444da0  lw          $a0, 0x4DA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19872)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2BC4u;
            goto label_3d2bc4;
        }
    }
    ctx->pc = 0x3D2B78u;
    // 0x3d2b78: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D2B78u;
    {
        const bool branch_taken_0x3d2b78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2b78) {
            ctx->pc = 0x3D2B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2B78u;
            // 0x3d2b7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2B80u;
            goto label_3d2b80;
        }
    }
    ctx->pc = 0x3D2B80u;
label_3d2b80:
    // 0x3d2b80: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x3D2B80u;
    SET_GPR_U32(ctx, 31, 0x3D2B88u);
    ctx->pc = 0x3D2B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2B80u;
    // 0x3d2b84: 0x8e444dc0  lw          $a0, 0x4DC0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x3D2B80u, 0x3D2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2B88u;
label_3d2b88:
    // 0x3d2b88: 0xc0f4bf6  jal         func_3D2FD8
    ctx->pc = 0x3D2B88u;
    SET_GPR_U32(ctx, 31, 0x3D2B90u);
    ctx->pc = 0x3D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2FD8u, 0x3D2B88u, 0x3D2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2B90u;
label_3d2b90:
    // 0x3d2b90: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x3D2B90u;
    SET_GPR_U32(ctx, 31, 0x3D2B98u);
    ctx->pc = 0x3D2B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2B90u;
    // 0x3d2b94: 0x8e444dc0  lw          $a0, 0x4DC0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x3D2B90u, 0x3D2B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2B98u;
label_3d2b98:
    // 0x3d2b98: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2b9c: 0x8e424d9c  lw          $v0, 0x4D9C($s2)
    ctx->pc = 0x3d2b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19868)));
    // 0x3d2ba0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3d2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3d2ba4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3d2ba4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3d2ba8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D2BA8u;
    {
        const bool branch_taken_0x3d2ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2ba8) {
            ctx->pc = 0x3D2BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2BA8u;
            // 0x3d2bac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2BB0u;
            goto label_3d2bb0;
        }
    }
    ctx->pc = 0x3D2BB0u;
label_3d2bb0:
    // 0x3d2bb0: 0x8e434d98  lw          $v1, 0x4D98($s2)
    ctx->pc = 0x3d2bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19864)));
    // 0x3d2bb4: 0x2010  mfhi        $a0
    ctx->pc = 0x3d2bb4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x3d2bb8: 0x1083fff1  beq         $a0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x3D2BB8u;
    {
        const bool branch_taken_0x3d2bb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3d2bb8) {
            ctx->pc = 0x3D2B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2b80;
        }
    }
    ctx->pc = 0x3D2BC0u;
    // 0x3d2bc0: 0x8e444da0  lw          $a0, 0x4DA0($s2)
    ctx->pc = 0x3d2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19872)));
label_3d2bc4:
    // 0x3d2bc4: 0x8e454da4  lw          $a1, 0x4DA4($s2)
    ctx->pc = 0x3d2bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19876)));
    // 0x3d2bc8: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x3d2bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3d2bcc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3D2BCCu;
    {
        const bool branch_taken_0x3d2bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2BCCu;
        // 0x3d2bd0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2bcc) {
            ctx->pc = 0x3D2C24u;
            goto label_3d2c24;
        }
    }
    ctx->pc = 0x3D2BD4u;
    // 0x3d2bd4: 0x8e434da8  lw          $v1, 0x4DA8($s2)
    ctx->pc = 0x3d2bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19880)));
    // 0x3d2bd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3d2bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3d2bdc: 0x2462ffc0  addiu       $v0, $v1, -0x40
    ctx->pc = 0x3d2bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x3d2be0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x3d2be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3d2be4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D2BE4u;
    {
        const bool branch_taken_0x3d2be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2BE4u;
        // 0x3d2be8: 0x24a2ffc0  addiu       $v0, $a1, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2be4) {
            ctx->pc = 0x3D2C4Cu;
            goto label_3d2c4c;
        }
    }
    ctx->pc = 0x3D2BECu;
    // 0x3d2bec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3D2BECu;
    {
        const bool branch_taken_0x3d2bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2BECu;
        // 0x3d2bf0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2bec) {
            ctx->pc = 0x3D2C58u;
            goto label_3d2c58;
        }
    }
    ctx->pc = 0x3D2BF4u;
    // 0x3d2bf4: 0x0  nop
    ctx->pc = 0x3d2bf4u;
    // NOP
label_3d2bf8:
    // 0x3d2bf8: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x3D2BF8u;
    SET_GPR_U32(ctx, 31, 0x3D2C00u);
    ctx->pc = 0x3D2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2BF8u;
    // 0x3d2bfc: 0x8e444dc0  lw          $a0, 0x4DC0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x3D2BF8u, 0x3D2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2C00u;
label_3d2c00:
    // 0x3d2c00: 0xc0f4bf6  jal         func_3D2FD8
    ctx->pc = 0x3D2C00u;
    SET_GPR_U32(ctx, 31, 0x3D2C08u);
    ctx->pc = 0x3D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2FD8u, 0x3D2C00u, 0x3D2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2C08u;
label_3d2c08:
    // 0x3d2c08: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x3D2C08u;
    SET_GPR_U32(ctx, 31, 0x3D2C10u);
    ctx->pc = 0x3D2C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2C08u;
    // 0x3d2c0c: 0x8e444dc0  lw          $a0, 0x4DC0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x3D2C08u, 0x3D2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2C10u;
label_3d2c10:
    // 0x3d2c10: 0x8e444da0  lw          $a0, 0x4DA0($s2)
    ctx->pc = 0x3d2c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19872)));
    // 0x3d2c14: 0x8e454da4  lw          $a1, 0x4DA4($s2)
    ctx->pc = 0x3d2c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19876)));
    // 0x3d2c18: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x3d2c18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3d2c1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D2C1Cu;
    {
        const bool branch_taken_0x3d2c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2C1Cu;
        // 0x3d2c20: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2c1c) {
            ctx->pc = 0x3D2C30u;
            goto label_3d2c30;
        }
    }
    ctx->pc = 0x3D2C24u;
label_3d2c24:
    // 0x3d2c24: 0xb31023  subu        $v0, $a1, $s3
    ctx->pc = 0x3d2c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x3d2c28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3D2C28u;
    {
        const bool branch_taken_0x3d2c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2C28u;
        // 0x3d2c2c: 0x2442ffc0  addiu       $v0, $v0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2c28) {
            ctx->pc = 0x3D2C58u;
            goto label_3d2c58;
        }
    }
    ctx->pc = 0x3D2C30u;
label_3d2c30:
    // 0x3d2c30: 0x8e434da8  lw          $v1, 0x4DA8($s2)
    ctx->pc = 0x3d2c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19880)));
    // 0x3d2c34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3d2c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3d2c38: 0x2462ffc0  addiu       $v0, $v1, -0x40
    ctx->pc = 0x3d2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x3d2c3c: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x3d2c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3d2c40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D2C40u;
    {
        const bool branch_taken_0x3d2c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2C40u;
        // 0x3d2c44: 0x24a2ffc0  addiu       $v0, $a1, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2c40) {
            ctx->pc = 0x3D2C54u;
            goto label_3d2c54;
        }
    }
    ctx->pc = 0x3D2C48u;
    // 0x3d2c48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d2c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d2c4c:
    // 0x3d2c4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3D2C4Cu;
    {
        const bool branch_taken_0x3d2c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2C4Cu;
        // 0x3d2c50: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2c4c) {
            ctx->pc = 0x3D2C58u;
            goto label_3d2c58;
        }
    }
    ctx->pc = 0x3D2C54u;
label_3d2c54:
    // 0x3d2c54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3d2c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d2c58:
    // 0x3d2c58: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x3d2c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3d2c5c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3D2C5Cu;
    {
        const bool branch_taken_0x3d2c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2C5Cu;
        // 0x3d2c60: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2c5c) {
            ctx->pc = 0x3D2BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2bf8;
        }
    }
    ctx->pc = 0x3D2C64u;
    // 0x3d2c64: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2c68: 0x8e434d88  lw          $v1, 0x4D88($s2)
    ctx->pc = 0x3d2c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19848)));
    // 0x3d2c6c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x3d2c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d2c70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d2c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d2c74: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x3d2c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3d2c78: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3d2c78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x3d2c7c: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2c80: 0x8e424d88  lw          $v0, 0x4D88($s2)
    ctx->pc = 0x3d2c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19848)));
    // 0x3d2c84: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x3d2c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d2c88: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x3d2c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x3d2c8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2c90: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x3d2c90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x3d2c94: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2c98: 0x8e434d88  lw          $v1, 0x4D88($s2)
    ctx->pc = 0x3d2c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19848)));
    // 0x3d2c9c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x3d2c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d2ca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d2ca4: 0x1a800017  blez        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D2CA4u;
    {
        const bool branch_taken_0x3d2ca4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3D2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2CA4u;
        // 0x3d2ca8: 0xac550008  sw          $s5, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ca4) {
            ctx->pc = 0x3D2D04u;
            goto label_3d2d04;
        }
    }
    ctx->pc = 0x3D2CACu;
    // 0x3d2cac: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D2CACu;
    {
        const bool branch_taken_0x3d2cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2cac) {
            ctx->pc = 0x3D2CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2CACu;
            // 0x3d2cb0: 0x8e444d6c  lw          $a0, 0x4D6C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2CF4u;
            goto label_3d2cf4;
        }
    }
    ctx->pc = 0x3D2CB4u;
    // 0x3d2cb4: 0x8e424d6c  lw          $v0, 0x4D6C($s2)
    ctx->pc = 0x3d2cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19820)));
    // 0x3d2cb8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3d2cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d2cbc: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D2CBCu;
    {
        const bool branch_taken_0x3d2cbc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3D2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2CBCu;
        // 0x3d2cc0: 0x538821  addu        $s1, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2cbc) {
            ctx->pc = 0x3D2D04u;
            goto label_3d2d04;
        }
    }
    ctx->pc = 0x3D2CC4u;
    // 0x3d2cc4: 0x0  nop
    ctx->pc = 0x3d2cc4u;
    // NOP
label_3d2cc8:
    // 0x3d2cc8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3d2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d2ccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d2cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2cd0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3D2CD0u;
    SET_GPR_U32(ctx, 31, 0x3D2CD8u);
    ctx->pc = 0x3D2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2CD0u;
    // 0x3d2cd4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D2CD0u, 0x3D2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2CD8u;
label_3d2cd8:
    // 0x3d2cd8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3d2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d2cdc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3d2cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3d2ce0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d2ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d2ce4: 0x1c40fff8  bgtz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3D2CE4u;
    {
        const bool branch_taken_0x3d2ce4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3D2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2CE4u;
        // 0x3d2ce8: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ce4) {
            ctx->pc = 0x3D2CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2cc8;
        }
    }
    ctx->pc = 0x3D2CECu;
    // 0x3d2cec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2CECu;
    {
        const bool branch_taken_0x3d2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2CECu;
        // 0x3d2cf0: 0x8e434d94  lw          $v1, 0x4D94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2cec) {
            ctx->pc = 0x3D2D08u;
            goto label_3d2d08;
        }
    }
    ctx->pc = 0x3D2CF4u;
label_3d2cf4:
    // 0x3d2cf4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d2cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2cf8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3d2cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2cfc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3D2CFCu;
    SET_GPR_U32(ctx, 31, 0x3D2D04u);
    ctx->pc = 0x3D2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2CFCu;
    // 0x3d2d00: 0x932021  addu        $a0, $a0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D2CFCu, 0x3D2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2D04u;
label_3d2d04:
    // 0x3d2d04: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
label_3d2d08:
    // 0x3d2d08: 0x8e424d54  lw          $v0, 0x4D54($s2)
    ctx->pc = 0x3d2d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d0c: 0x8e444d74  lw          $a0, 0x4D74($s2)
    ctx->pc = 0x3d2d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19828)));
    // 0x3d2d10: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d2d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d2d14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2d18: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x3d2d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x3d2d1c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3d2d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x3d2d20: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d24: 0x8e434d54  lw          $v1, 0x4D54($s2)
    ctx->pc = 0x3d2d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d28: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d2d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3d2d2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d2d30: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x3d2d30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x3d2d34: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d38: 0x8e424d54  lw          $v0, 0x4D54($s2)
    ctx->pc = 0x3d2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d3c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x3d2d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x3d2d40: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d2d44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2d48: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x3d2d48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x3d2d4c: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d50: 0x8e434d54  lw          $v1, 0x4D54($s2)
    ctx->pc = 0x3d2d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d54: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d2d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3d2d58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d2d5c: 0xac57000c  sw          $s7, 0xC($v0)
    ctx->pc = 0x3d2d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 23));
    // 0x3d2d60: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d64: 0x8e424d54  lw          $v0, 0x4D54($s2)
    ctx->pc = 0x3d2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d68: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d2d6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2d70: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d2d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d2d74: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3d2d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x3d2d78: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d7c: 0x8e434d54  lw          $v1, 0x4D54($s2)
    ctx->pc = 0x3d2d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d80: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3d2d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d2d88: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x3d2d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x3d2d8c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x3d2d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x3d2d90: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2d94: 0x8e424d54  lw          $v0, 0x4D54($s2)
    ctx->pc = 0x3d2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2d98: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x3d2d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x3d2d9c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x3d2d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d2da0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2da4: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x3d2da4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x3d2da8: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2dac: 0x8e444d54  lw          $a0, 0x4D54($s2)
    ctx->pc = 0x3d2dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2db0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3d2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3d2db4: 0x8e434d90  lw          $v1, 0x4D90($s2)
    ctx->pc = 0x3d2db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19856)));
    // 0x3d2db8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3d2db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3d2dbc: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x3d2dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x3d2dc0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x3d2dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d2dc4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D2DC4u;
    {
        const bool branch_taken_0x3d2dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2DC4u;
        // 0x3d2dc8: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2dc4) {
            ctx->pc = 0x3D2DD8u;
            goto label_3d2dd8;
        }
    }
    ctx->pc = 0x3D2DCCu;
    // 0x3d2dcc: 0x26e50080  addiu       $a1, $s7, 0x80
    ctx->pc = 0x3d2dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 128));
    // 0x3d2dd0: 0xc207fe6  jal         func_81FF98
    ctx->pc = 0x3D2DD0u;
    SET_GPR_U32(ctx, 31, 0x3D2DD8u);
    ctx->pc = 0x3D2DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2DD0u;
    // 0x3d2dd4: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FF98u, 0x3D2DD0u, 0x3D2DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2DD8u;
label_3d2dd8:
    // 0x3d2dd8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x3d2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3d2ddc: 0x2408ffc0  addiu       $t0, $zero, -0x40
    ctx->pc = 0x3d2ddcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x3d2de0: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2de4: 0x484024  and         $t0, $v0, $t0
    ctx->pc = 0x3d2de4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x3d2de8: 0x8e444d54  lw          $a0, 0x4D54($s2)
    ctx->pc = 0x3d2de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19796)));
    // 0x3d2dec: 0x8e424d5c  lw          $v0, 0x4D5C($s2)
    ctx->pc = 0x3d2decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19804)));
    // 0x3d2df0: 0x34940  sll         $t1, $v1, 5
    ctx->pc = 0x3d2df0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3d2df4: 0x8e464d6c  lw          $a2, 0x4D6C($s2)
    ctx->pc = 0x3d2df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19820)));
    // 0x3d2df8: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x3d2df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x3d2dfc: 0x8e454d74  lw          $a1, 0x4D74($s2)
    ctx->pc = 0x3d2dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19828)));
    // 0x3d2e00: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x3d2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x3d2e04: 0x8e474d78  lw          $a3, 0x4D78($s2)
    ctx->pc = 0x3d2e04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19832)));
    // 0x3d2e08: 0xd33021  addu        $a2, $a2, $s3
    ctx->pc = 0x3d2e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x3d2e0c: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x3d2e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x3d2e10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3d2e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3d2e14: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x3d2e14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d2e18: 0x678021  addu        $s0, $v1, $a3
    ctx->pc = 0x3d2e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3d2e1c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x3d2e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x3d2e20: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x3d2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x3d2e24: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x3d2e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x3d2e28: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x3d2e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x3d2e2c: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x3d2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x3d2e30: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x3d2e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x3d2e34: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x3d2e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x3d2e38: 0x15000010  bnez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3D2E38u;
    {
        const bool branch_taken_0x3d2e38 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2E38u;
        // 0x3d2e3c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2e38) {
            ctx->pc = 0x3D2E7Cu;
            goto label_3d2e7c;
        }
    }
    ctx->pc = 0x3D2E40u;
    // 0x3d2e40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3D2E40u;
    {
        const bool branch_taken_0x3d2e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2E40u;
        // 0x3d2e44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2e40) {
            ctx->pc = 0x3D2E94u;
            goto label_3d2e94;
        }
    }
    ctx->pc = 0x3D2E48u;
label_3d2e48:
    // 0x3d2e48: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3D2E48u;
    SET_GPR_U32(ctx, 31, 0x3D2E50u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3D2E48u, 0x3D2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2E50u;
label_3d2e50:
    // 0x3d2e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d2e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2e54: 0x0  nop
    ctx->pc = 0x3d2e54u;
    // NOP
label_3d2e58:
    // 0x3d2e58: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3D2E58u;
    SET_GPR_U32(ctx, 31, 0x3D2E60u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3D2E58u, 0x3D2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2E60u;
label_3d2e60:
    // 0x3d2e60: 0x1202fffd  beq         $s0, $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x3D2E60u;
    {
        const bool branch_taken_0x3d2e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2E60u;
        // 0x3d2e64: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2e60) {
            ctx->pc = 0x3D2E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2e58;
        }
    }
    ctx->pc = 0x3D2E68u;
    // 0x3d2e68: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2e6c: 0x8e444d78  lw          $a0, 0x4D78($s2)
    ctx->pc = 0x3d2e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19832)));
    // 0x3d2e70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3d2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3d2e74: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2E74u;
    {
        const bool branch_taken_0x3d2e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2E74u;
        // 0x3d2e78: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2e74) {
            ctx->pc = 0x3D2E90u;
            goto label_3d2e90;
        }
    }
    ctx->pc = 0x3D2E7Cu;
label_3d2e7c:
    // 0x3d2e7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d2e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2e80: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x3D2E80u;
    SET_GPR_U32(ctx, 31, 0x3D2E88u);
    ctx->pc = 0x3D2E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2E80u;
    // 0x3d2e84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x3D2E80u, 0x3D2E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2E88u;
label_3d2e88:
    // 0x3d2e88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3D2E88u;
    {
        const bool branch_taken_0x3d2e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2E88u;
        // 0x3d2e8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2e88) {
            ctx->pc = 0x3D2EA0u;
            goto label_3d2ea0;
        }
    }
    ctx->pc = 0x3D2E90u;
label_3d2e90:
    // 0x3d2e90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d2e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d2e94:
    // 0x3d2e94: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x3D2E94u;
    SET_GPR_U32(ctx, 31, 0x3D2E9Cu);
    ctx->pc = 0x3D2E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2E94u;
    // 0x3d2e98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x3D2E94u, 0x3D2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2E9Cu;
label_3d2e9c:
    // 0x3d2e9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d2e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3d2ea0:
    // 0x3d2ea0: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2ea4: 0x8e444d78  lw          $a0, 0x4D78($s2)
    ctx->pc = 0x3d2ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19832)));
    // 0x3d2ea8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3d2ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3d2eac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3d2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3d2eb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3d2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d2eb4: 0x1060ffe4  beqz        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x3D2EB4u;
    {
        const bool branch_taken_0x3d2eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2EB4u;
        // 0x3d2eb8: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2eb4) {
            ctx->pc = 0x3D2E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2e48;
        }
    }
    ctx->pc = 0x3D2EBCu;
    // 0x3d2ebc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D2EBCu;
    {
        const bool branch_taken_0x3d2ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2EBCu;
        // 0x3d2ec0: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ebc) {
            ctx->pc = 0x3D2EE0u;
            goto label_3d2ee0;
        }
    }
    ctx->pc = 0x3D2EC4u;
    // 0x3d2ec4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d2ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2ec8: 0x90a6de80  lbu         $a2, -0x2180($a1)
    ctx->pc = 0x3d2ec8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294958720)));
    // 0x3d2ecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2ed0: 0x24a5de80  addiu       $a1, $a1, -0x2180
    ctx->pc = 0x3d2ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958720));
    // 0x3d2ed4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2ed4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2ed8: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x3D2ED8u;
    SET_GPR_U32(ctx, 31, 0x3D2EE0u);
    ctx->pc = 0x3D2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2ED8u;
    // 0x3d2edc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x3D2ED8u, 0x3D2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2EE0u;
label_3d2ee0:
    // 0x3d2ee0: 0x1a800006  blez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2EE0u;
    {
        const bool branch_taken_0x3d2ee0 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3D2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2EE0u;
        // 0x3d2ee4: 0x8e514d90  lw          $s1, 0x4D90($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2ee0) {
            ctx->pc = 0x3D2EFCu;
            goto label_3d2efc;
        }
    }
    ctx->pc = 0x3D2EE8u;
    // 0x3d2ee8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x3d2ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3d2eec: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x3d2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x3d2ef0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3d2ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3d2ef4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x3d2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x3d2ef8: 0xae424da0  sw          $v0, 0x4DA0($s2)
    ctx->pc = 0x3d2ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19872), GPR_U32(ctx, 2));
label_3d2efc:
    // 0x3d2efc: 0x8e444d90  lw          $a0, 0x4D90($s2)
    ctx->pc = 0x3d2efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19856)));
    // 0x3d2f00: 0x8e434d44  lw          $v1, 0x4D44($s2)
    ctx->pc = 0x3d2f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19780)));
    // 0x3d2f04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3d2f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3d2f08: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x3d2f08u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3d2f0c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D2F0Cu;
    {
        const bool branch_taken_0x3d2f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2f0c) {
            ctx->pc = 0x3D2F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2F0Cu;
            // 0x3d2f10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2F14u;
            goto label_3d2f14;
        }
    }
    ctx->pc = 0x3D2F14u;
label_3d2f14:
    // 0x3d2f14: 0x8e424d94  lw          $v0, 0x4D94($s2)
    ctx->pc = 0x3d2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2f18: 0x8e434d9c  lw          $v1, 0x4D9C($s2)
    ctx->pc = 0x3d2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19868)));
    // 0x3d2f1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d2f20: 0x3010  mfhi        $a2
    ctx->pc = 0x3d2f20u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x3d2f24: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3d2f24u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3d2f28: 0xae464d90  sw          $a2, 0x4D90($s2)
    ctx->pc = 0x3d2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 19856), GPR_U32(ctx, 6));
    // 0x3d2f2c: 0x8e444dc0  lw          $a0, 0x4DC0($s2)
    ctx->pc = 0x3d2f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19904)));
    // 0x3d2f30: 0x2810  mfhi        $a1
    ctx->pc = 0x3d2f30u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x3d2f34: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x3D2F34u;
    SET_GPR_U32(ctx, 31, 0x3D2F3Cu);
    ctx->pc = 0x3D2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2F34u;
    // 0x3d2f38: 0xae454d94  sw          $a1, 0x4D94($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 19860), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x3D2F34u, 0x3D2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2F3Cu;
label_3d2f3c:
    // 0x3d2f3c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x3d2f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3d2f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d2f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2f44: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D2F44u;
    {
        const bool branch_taken_0x3d2f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2F44u;
        // 0x3d2f48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2f44) {
            ctx->pc = 0x3D2FA4u;
            goto label_3d2fa4;
        }
    }
    ctx->pc = 0x3D2F4Cu;
    // 0x3d2f4c: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
    // 0x3d2f50: 0x8e424d98  lw          $v0, 0x4D98($s2)
    ctx->pc = 0x3d2f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19864)));
    // 0x3d2f54: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3D2F54u;
    {
        const bool branch_taken_0x3d2f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2F54u;
        // 0x3d2f58: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2f54) {
            ctx->pc = 0x3D2FA0u;
            goto label_3d2fa0;
        }
    }
    ctx->pc = 0x3D2F5Cu;
    // 0x3d2f5c: 0x0  nop
    ctx->pc = 0x3d2f5cu;
    // NOP
label_3d2f60:
    // 0x3d2f60: 0xc0f4bf6  jal         func_3D2FD8
    ctx->pc = 0x3D2F60u;
    SET_GPR_U32(ctx, 31, 0x3D2F68u);
    ctx->pc = 0x3D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2FD8u, 0x3D2F60u, 0x3D2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2F68u;
label_3d2f68:
    // 0x3d2f68: 0xc207da4  jal         func_81F690
    ctx->pc = 0x3D2F68u;
    SET_GPR_U32(ctx, 31, 0x3D2F70u);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x3D2F68u, 0x3D2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2F70u;
label_3d2f70:
    // 0x3d2f70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d2f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2f74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x3d2f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3d2f78: 0xc207d48  jal         func_81F520
    ctx->pc = 0x3D2F78u;
    SET_GPR_U32(ctx, 31, 0x3D2F80u);
    ctx->pc = 0x3D2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2F78u;
    // 0x3d2f7c: 0x26052a30  addiu       $a1, $s0, 0x2A30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 10800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F520u, 0x3D2F78u, 0x3D2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2F80u;
label_3d2f80:
    // 0x3d2f80: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D2F80u;
    {
        const bool branch_taken_0x3d2f80 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3d2f80) {
            ctx->pc = 0x3D2F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2F80u;
            // 0x3d2f84: 0x8e434d94  lw          $v1, 0x4D94($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2F94u;
            goto label_3d2f94;
        }
    }
    ctx->pc = 0x3D2F88u;
    // 0x3d2f88: 0xc207db0  jal         func_81F6C0
    ctx->pc = 0x3D2F88u;
    SET_GPR_U32(ctx, 31, 0x3D2F90u);
    ctx->pc = 0x81F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6C0u, 0x3D2F88u, 0x3D2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2F90u;
label_3d2f90:
    // 0x3d2f90: 0x8e434d94  lw          $v1, 0x4D94($s2)
    ctx->pc = 0x3d2f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19860)));
label_3d2f94:
    // 0x3d2f94: 0x8e424d98  lw          $v0, 0x4D98($s2)
    ctx->pc = 0x3d2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 19864)));
    // 0x3d2f98: 0x1462fff1  bne         $v1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3D2F98u;
    {
        const bool branch_taken_0x3d2f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d2f98) {
            ctx->pc = 0x3D2F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2f60;
        }
    }
    ctx->pc = 0x3D2FA0u;
label_3d2fa0:
    // 0x3d2fa0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d2fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d2fa4:
    // 0x3d2fa4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3d2fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3d2fa8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3d2fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3d2fac: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3d2facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3d2fb0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3d2fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d2fb4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3d2fb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d2fb8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3d2fb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d2fbc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3d2fbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d2fc0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3d2fc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d2fc4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3d2fc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d2fc8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3d2fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2FCCu;
        // 0x3d2fd0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2FD4u;
    // 0x3d2fd4: 0x0  nop
    ctx->pc = 0x3d2fd4u;
    // NOP
}
