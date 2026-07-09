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

// Function: FUN_001d8c28
// Address: 0x1d8c28 - 0x1d8e10
void FUN_001d8c28_0x1d8c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8c28_0x1d8c28");
#endif

    switch (ctx->pc) {
        case 0x1d8c68u: goto label_1d8c68;
        case 0x1d8c90u: goto label_1d8c90;
        case 0x1d8cb0u: goto label_1d8cb0;
        case 0x1d8d68u: goto label_1d8d68;
        case 0x1d8d88u: goto label_1d8d88;
        case 0x1d8d8cu: goto label_1d8d8c;
        case 0x1d8dc4u: goto label_1d8dc4;
        case 0x1d8ddcu: goto label_1d8ddc;
        default: break;
    }

    ctx->pc = 0x1d8c28u;

    // 0x1d8c28: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1d8c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1d8c2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d8c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d8c30: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1d8c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1d8c34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d8c38: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1d8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1d8c3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d8c3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c40: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1d8c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1d8c44: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1d8c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1d8c48: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1d8c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1d8c4c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1d8c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1d8c50: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d8c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d8c54: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1d8c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d8c58: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8C58u;
    {
        const bool branch_taken_0x1d8c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C58u;
        // 0x1d8c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c58) {
            ctx->pc = 0x1D8C7Cu;
            goto label_1d8c7c;
        }
    }
    ctx->pc = 0x1D8C60u;
    // 0x1d8c60: 0xc07627a  jal         func_1D89E8
    ctx->pc = 0x1D8C60u;
    SET_GPR_U32(ctx, 31, 0x1D8C68u);
    ctx->pc = 0x1D8C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C60u;
    // 0x1d8c64: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D89E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D89E8u, 0x1D8C60u, 0x1D8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C68u;
label_1d8c68:
    // 0x1d8c68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c6c: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8C6Cu;
    {
        const bool branch_taken_0x1d8c6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c6c) {
            ctx->pc = 0x1D8C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8C6Cu;
            // 0x1d8c70: 0xa3a00080  sb          $zero, 0x80($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8C94u;
            goto label_1d8c94;
        }
    }
    ctx->pc = 0x1D8C74u;
    // 0x1d8c74: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1d8c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d8c78: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1d8c78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1d8c7c:
    // 0x1d8c7c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8C7Cu;
    {
        const bool branch_taken_0x1d8c7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C7Cu;
        // 0x1d8c80: 0xa3a00080  sb          $zero, 0x80($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c7c) {
            ctx->pc = 0x1D8C94u;
            goto label_1d8c94;
        }
    }
    ctx->pc = 0x1D8C84u;
    // 0x1d8c84: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1d8c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d8c88: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D8C88u;
    SET_GPR_U32(ctx, 31, 0x1D8C90u);
    ctx->pc = 0x1D8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C88u;
    // 0x1d8c8c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D8C88u, 0x1D8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C90u;
label_1d8c90:
    // 0x1d8c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d8c94:
    // 0x1d8c94: 0x14800054  bnez        $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D8C94u;
    {
        const bool branch_taken_0x1d8c94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C94u;
        // 0x1d8c98: 0xa3a00081  sb          $zero, 0x81($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c94) {
            ctx->pc = 0x1D8DE8u;
            goto label_1d8de8;
        }
    }
    ctx->pc = 0x1D8C9Cu;
    // 0x1d8c9c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1d8c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1d8ca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ca4: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1d8ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1d8ca8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8CA8u;
    SET_GPR_U32(ctx, 31, 0x1D8CB0u);
    ctx->pc = 0x1D8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8CA8u;
    // 0x1d8cac: 0x27a60081  addiu       $a2, $sp, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8CA8u, 0x1D8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CB0u;
label_1d8cb0:
    // 0x1d8cb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8cb4: 0x1480004d  bnez        $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D8CB4u;
    {
        const bool branch_taken_0x1d8cb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CB4u;
        // 0x1d8cb8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8cb4) {
            ctx->pc = 0x1D8DECu;
            goto label_1d8dec;
        }
    }
    ctx->pc = 0x1D8CBCu;
    // 0x1d8cbc: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x1d8cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1d8cc0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d8cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8cc4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1d8cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1d8cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ccc: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x1d8cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1d8cd0: 0x24a57b08  addiu       $a1, $a1, 0x7B08
    ctx->pc = 0x1d8cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31496));
    // 0x1d8cd4: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x1d8cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1d8cd8: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x1d8cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1d8cdc: 0x8e680024  lw          $t0, 0x24($s3)
    ctx->pc = 0x1d8cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1d8ce0: 0x8e690028  lw          $t1, 0x28($s3)
    ctx->pc = 0x1d8ce0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x1d8ce4: 0x8e6a002c  lw          $t2, 0x2C($s3)
    ctx->pc = 0x1d8ce4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1d8ce8: 0x8e6b0030  lw          $t3, 0x30($s3)
    ctx->pc = 0x1d8ce8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1d8cec: 0x8e6c0034  lw          $t4, 0x34($s3)
    ctx->pc = 0x1d8cecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1d8cf0: 0x8e6d0038  lw          $t5, 0x38($s3)
    ctx->pc = 0x1d8cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1d8cf4: 0x8e6e003c  lw          $t6, 0x3C($s3)
    ctx->pc = 0x1d8cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1d8cf8: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x1d8cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1d8cfc: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x1d8cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1d8d00: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x1d8d00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1d8d04: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1d8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1d8d08: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1d8d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1d8d0c: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1d8d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1d8d10: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1d8d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1d8d14: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1d8d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1d8d18: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1d8d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1d8d1c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1d8d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1d8d20: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1d8d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1d8d24: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x1d8d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
    // 0x1d8d28: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x1d8d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x1d8d2c: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1d8d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x1d8d30: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1d8d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1d8d34: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1d8d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1d8d38: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x1d8d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
    // 0x1d8d3c: 0x92680044  lbu         $t0, 0x44($s3)
    ctx->pc = 0x1d8d3cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1d8d40: 0x92690045  lbu         $t1, 0x45($s3)
    ctx->pc = 0x1d8d40u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 69)));
    // 0x1d8d44: 0x926a0046  lbu         $t2, 0x46($s3)
    ctx->pc = 0x1d8d44u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 70)));
    // 0x1d8d48: 0x926b0047  lbu         $t3, 0x47($s3)
    ctx->pc = 0x1d8d48u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 71)));
    // 0x1d8d4c: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x1d8d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x1d8d50: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1d8d50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8d54: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1d8d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d8d58: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d8d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d8d5c: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1d8d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d8d60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8D60u;
    SET_GPR_U32(ctx, 31, 0x1D8D68u);
    ctx->pc = 0x1D8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D60u;
    // 0x1d8d64: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8D60u, 0x1D8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D68u;
label_1d8d68:
    // 0x1d8d68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d6c: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D8D6Cu;
    {
        const bool branch_taken_0x1d8d6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D6Cu;
        // 0x1d8d70: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d6c) {
            ctx->pc = 0x1D8DECu;
            goto label_1d8dec;
        }
    }
    ctx->pc = 0x1D8D74u;
    // 0x1d8d74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d8d74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d78: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x1d8d78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1d8d7c: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x1d8d7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d8d80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8D80u;
    {
        const bool branch_taken_0x1d8d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D80u;
        // 0x1d8d84: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d80) {
            ctx->pc = 0x1D8D90u;
            goto label_1d8d90;
        }
    }
    ctx->pc = 0x1D8D88u;
label_1d8d88:
    // 0x1d8d88: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d8d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d8d8c:
    // 0x1d8d8c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1d8d8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d8d90:
    // 0x1d8d90: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x1d8d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d8d94: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D8D94u;
    {
        const bool branch_taken_0x1d8d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D94u;
        // 0x1d8d98: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d94) {
            ctx->pc = 0x1D8DE8u;
            goto label_1d8de8;
        }
    }
    ctx->pc = 0x1D8D9Cu;
    // 0x1d8d9c: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x1d8d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1d8da0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d8da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8da4: 0x1075fff8  beq         $v1, $s5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D8DA4u;
    {
        const bool branch_taken_0x1d8da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1D8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DA4u;
        // 0x1d8da8: 0x93a20081  lbu         $v0, 0x81($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 129)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8da4) {
            ctx->pc = 0x1D8D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8d88;
        }
    }
    ctx->pc = 0x1D8DACu;
    // 0x1d8dac: 0x14540006  bne         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8DACu;
    {
        const bool branch_taken_0x1d8dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x1d8dac) {
            ctx->pc = 0x1D8DC8u;
            goto label_1d8dc8;
        }
    }
    ctx->pc = 0x1D8DB4u;
    // 0x1d8db4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1d8db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d8db8: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x1d8db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x1d8dbc: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1D8DBCu;
    SET_GPR_U32(ctx, 31, 0x1D8DC4u);
    ctx->pc = 0x1D8DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DBCu;
    // 0x1d8dc0: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1D8DBCu, 0x1D8DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DC4u;
label_1d8dc4:
    // 0x1d8dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d8dc8:
    // 0x1d8dc8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8DC8u;
    {
        const bool branch_taken_0x1d8dc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DC8u;
        // 0x1d8dcc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8dc8) {
            ctx->pc = 0x1D8DE8u;
            goto label_1d8de8;
        }
    }
    ctx->pc = 0x1D8DD0u;
    // 0x1d8dd0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d8dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8dd4: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1D8DD4u;
    SET_GPR_U32(ctx, 31, 0x1D8DDCu);
    ctx->pc = 0x1D8DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DD4u;
    // 0x1d8dd8: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D8DD4u, 0x1D8DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DDCu;
label_1d8ddc:
    // 0x1d8ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8de0: 0x1080ffea  beqz        $a0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1D8DE0u;
    {
        const bool branch_taken_0x1d8de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DE0u;
        // 0x1d8de4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8de0) {
            ctx->pc = 0x1D8D8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8d8c;
        }
    }
    ctx->pc = 0x1D8DE8u;
label_1d8de8:
    // 0x1d8de8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1d8de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1d8dec:
    // 0x1d8dec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d8decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8df0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1d8df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8df4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1d8df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d8df8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1d8df8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8dfc: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1d8dfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d8e00: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1d8e00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d8e04: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d8e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d8e08: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E08u;
        // 0x1d8e0c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8E10u;
}
