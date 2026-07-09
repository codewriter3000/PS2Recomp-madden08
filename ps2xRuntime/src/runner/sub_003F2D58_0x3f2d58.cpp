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

// Function: sub_003F2D58
// Address: 0x3f2d58 - 0x3f2f00
void sub_003F2D58_0x3f2d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2D58_0x3f2d58");
#endif

    switch (ctx->pc) {
        case 0x3f2d88u: goto label_3f2d88;
        case 0x3f2d98u: goto label_3f2d98;
        case 0x3f2da4u: goto label_3f2da4;
        case 0x3f2de8u: goto label_3f2de8;
        case 0x3f2df0u: goto label_3f2df0;
        case 0x3f2e74u: goto label_3f2e74;
        case 0x3f2e9cu: goto label_3f2e9c;
        case 0x3f2ec4u: goto label_3f2ec4;
        case 0x3f2ed4u: goto label_3f2ed4;
        default: break;
    }

    ctx->pc = 0x3f2d58u;

    // 0x3f2d58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3f2d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3f2d5c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3f2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3f2d60: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3f2d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3f2d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f2d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2d68: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3f2d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3f2d6c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3f2d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3f2d70: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3f2d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3f2d74: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3f2d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3f2d78: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x3F2D78u;
    {
        const bool branch_taken_0x3f2d78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2D78u;
        // 0x3f2d7c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2d78) {
            ctx->pc = 0x3F2ED8u;
            goto label_3f2ed8;
        }
    }
    ctx->pc = 0x3F2D80u;
    // 0x3f2d80: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F2D80u;
    SET_GPR_U32(ctx, 31, 0x3F2D88u);
    ctx->pc = 0x3F2D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2D80u;
    // 0x3f2d84: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F2D80u, 0x3F2D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2D88u;
label_3f2d88:
    // 0x3f2d88: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3F2D88u;
    {
        const bool branch_taken_0x3f2d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2D88u;
        // 0x3f2d8c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2d88) {
            ctx->pc = 0x3F2EDCu;
            goto label_3f2edc;
        }
    }
    ctx->pc = 0x3F2D90u;
    // 0x3f2d90: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F2D90u;
    SET_GPR_U32(ctx, 31, 0x3F2D98u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F2D90u, 0x3F2D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2D98u;
label_3f2d98:
    // 0x3f2d98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3f2d98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2d9c: 0xc0fcb02  jal         func_3F2C08
    ctx->pc = 0x3F2D9Cu;
    SET_GPR_U32(ctx, 31, 0x3F2DA4u);
    ctx->pc = 0x3F2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2D9Cu;
    // 0x3f2da0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C08u, 0x3F2D9Cu, 0x3F2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2DA4u;
label_3f2da4:
    // 0x3f2da4: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x3F2DA4u;
    {
        const bool branch_taken_0x3f2da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2da4) {
            ctx->pc = 0x3F2DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2DA4u;
            // 0x3f2da8: 0xae340134  sw          $s4, 0x134($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2ED8u;
            goto label_3f2ed8;
        }
    }
    ctx->pc = 0x3F2DACu;
    // 0x3f2dac: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x3f2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x3f2db0: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x3F2DB0u;
    {
        const bool branch_taken_0x3f2db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2DB0u;
        // 0x3f2db4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2db0) {
            ctx->pc = 0x3F2EDCu;
            goto label_3f2edc;
        }
    }
    ctx->pc = 0x3F2DB8u;
    // 0x3f2db8: 0x8e22008c  lw          $v0, 0x8C($s1)
    ctx->pc = 0x3f2db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x3f2dbc: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x3F2DBCu;
    {
        const bool branch_taken_0x3f2dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2dbc) {
            ctx->pc = 0x3F2DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2DBCu;
            // 0x3f2dc0: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2EE0u;
            goto label_3f2ee0;
        }
    }
    ctx->pc = 0x3F2DC4u;
    // 0x3f2dc4: 0x8e220090  lw          $v0, 0x90($s1)
    ctx->pc = 0x3f2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x3f2dc8: 0x50400045  beql        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x3F2DC8u;
    {
        const bool branch_taken_0x3f2dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2dc8) {
            ctx->pc = 0x3F2DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2DC8u;
            // 0x3f2dcc: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2EE0u;
            goto label_3f2ee0;
        }
    }
    ctx->pc = 0x3F2DD0u;
    // 0x3f2dd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3f2dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f2dd4: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x3F2DD4u;
    {
        const bool branch_taken_0x3f2dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2DD4u;
        // 0x3f2dd8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2dd4) {
            ctx->pc = 0x3F2EDCu;
            goto label_3f2edc;
        }
    }
    ctx->pc = 0x3F2DDCu;
    // 0x3f2ddc: 0x8e320138  lw          $s2, 0x138($s1)
    ctx->pc = 0x3f2ddcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x3f2de0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3F2DE0u;
    {
        const bool branch_taken_0x3f2de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2DE0u;
        // 0x3f2de4: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2de0) {
            ctx->pc = 0x3F2E88u;
            goto label_3f2e88;
        }
    }
    ctx->pc = 0x3F2DE8u;
label_3f2de8:
    // 0x3f2de8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F2DE8u;
    SET_GPR_U32(ctx, 31, 0x3F2DF0u);
    ctx->pc = 0x3F2DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2DE8u;
    // 0x3f2dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F2DE8u, 0x3F2DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2DF0u;
label_3f2df0:
    // 0x3f2df0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2DF0u;
    {
        const bool branch_taken_0x3f2df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2DF0u;
        // 0x3f2df4: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2df0) {
            ctx->pc = 0x3F2E00u;
            goto label_3f2e00;
        }
    }
    ctx->pc = 0x3F2DF8u;
    // 0x3f2df8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f2dfc: 0x244e1a08  addiu       $t6, $v0, 0x1A08
    ctx->pc = 0x3f2dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 6664));
label_3f2e00:
    // 0x3f2e00: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x3f2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3f2e04: 0x240c002d  addiu       $t4, $zero, 0x2D
    ctx->pc = 0x3f2e04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3f2e08: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x3f2e08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f2e0c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f2e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f2e10: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x3f2e10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x3f2e14: 0x83a50030  lb          $a1, 0x30($sp)
    ctx->pc = 0x3f2e14u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f2e18: 0x82280148  lb          $t0, 0x148($s1)
    ctx->pc = 0x3f2e18u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x3f2e1c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x3f2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3f2e20: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x3f2e20u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x3f2e24: 0x83ad0034  lb          $t5, 0x34($sp)
    ctx->pc = 0x3f2e24u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3f2e28: 0x95200  sll         $t2, $t1, 8
    ctx->pc = 0x3f2e28u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x3f2e2c: 0x95c00  sll         $t3, $t1, 16
    ctx->pc = 0x3f2e2cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x3f2e30: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x3f2e30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x3f2e34: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3f2e34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3f2e38: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3f2e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x3f2e3c: 0x188400a  movz        $t0, $t4, $t0
    ctx->pc = 0x3f2e3cu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 12));
    // 0x3f2e40: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x3f2e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x3f2e44: 0x24c61a10  addiu       $a2, $a2, 0x1A10
    ctx->pc = 0x3f2e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6672));
    // 0x3f2e48: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x3f2e48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x3f2e4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f2e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2e50: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f2e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f2e54: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x3f2e54u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x3f2e58: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3f2e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3f2e5c: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x3f2e5cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x3f2e60: 0xb5e03  sra         $t3, $t3, 24
    ctx->pc = 0x3f2e60u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
    // 0x3f2e64: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x3f2e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x3f2e68: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x3f2e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x3f2e6c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F2E6Cu;
    SET_GPR_U32(ctx, 31, 0x3F2E74u);
    ctx->pc = 0x3F2E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2E6Cu;
    // 0x3f2e70: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F2E6Cu, 0x3F2E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2E74u;
label_3f2e74:
    // 0x3f2e74: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3f2e74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3f2e78: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3f2e78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3f2e7c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x3f2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3f2e80: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x3f2e80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f2e84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3f2e84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3f2e88:
    // 0x3f2e88: 0x2e620015  sltiu       $v0, $s3, 0x15
    ctx->pc = 0x3f2e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x3f2e8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F2E8Cu;
    {
        const bool branch_taken_0x3f2e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2E8Cu;
        // 0x3f2e90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2e8c) {
            ctx->pc = 0x3F2EA4u;
            goto label_3f2ea4;
        }
    }
    ctx->pc = 0x3F2E94u;
    // 0x3f2e94: 0xc0fcfee  jal         func_3F3FB8
    ctx->pc = 0x3F2E94u;
    SET_GPR_U32(ctx, 31, 0x3F2E9Cu);
    ctx->pc = 0x3F2E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2E94u;
    // 0x3f2e98: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3FB8u, 0x3F2E94u, 0x3F2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2E9Cu;
label_3f2e9c:
    // 0x3f2e9c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x3F2E9Cu;
    {
        const bool branch_taken_0x3f2e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2E9Cu;
        // 0x3f2ea0: 0x27b0003c  addiu       $s0, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2e9c) {
            ctx->pc = 0x3F2DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f2de8;
        }
    }
    ctx->pc = 0x3F2EA4u;
label_3f2ea4:
    // 0x3f2ea4: 0xa240ffff  sb          $zero, -0x1($s2)
    ctx->pc = 0x3f2ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f2ea8: 0x26a61a30  addiu       $a2, $s5, 0x1A30
    ctx->pc = 0x3f2ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 6704));
    // 0x3f2eac: 0x8e220140  lw          $v0, 0x140($s1)
    ctx->pc = 0x3f2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x3f2eb0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3f2eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f2eb4: 0x8e240140  lw          $a0, 0x140($s1)
    ctx->pc = 0x3f2eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x3f2eb8: 0x8e250144  lw          $a1, 0x144($s1)
    ctx->pc = 0x3f2eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x3f2ebc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F2EBCu;
    SET_GPR_U32(ctx, 31, 0x3F2EC4u);
    ctx->pc = 0x3F2EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2EBCu;
    // 0x3f2ec0: 0x8e270138  lw          $a3, 0x138($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F2EBCu, 0x3F2EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2EC4u;
label_3f2ec4:
    // 0x3f2ec4: 0x3c05266c  lui         $a1, 0x266C
    ctx->pc = 0x3f2ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9836 << 16));
    // 0x3f2ec8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f2ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ecc: 0xc0fcb34  jal         func_3F2CD0
    ctx->pc = 0x3F2ECCu;
    SET_GPR_U32(ctx, 31, 0x3F2ED4u);
    ctx->pc = 0x3F2ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2ECCu;
    // 0x3f2ed0: 0x34a56772  ori         $a1, $a1, 0x6772 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2CD0u, 0x3F2ECCu, 0x3F2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2ED4u;
label_3f2ed4:
    // 0x3f2ed4: 0xae340134  sw          $s4, 0x134($s1)
    ctx->pc = 0x3f2ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 20));
label_3f2ed8:
    // 0x3f2ed8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3f2ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3f2edc:
    // 0x3f2edc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3f2edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3f2ee0:
    // 0x3f2ee0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3f2ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f2ee4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3f2ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f2ee8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3f2ee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f2eec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3f2eecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f2ef0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3f2ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f2ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2EF4u;
        // 0x3f2ef8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2EFCu;
    // 0x3f2efc: 0x0  nop
    ctx->pc = 0x3f2efcu;
    // NOP
}
