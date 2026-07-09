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

// Function: FUN_007a2cc8
// Address: 0x7a2cc8 - 0x7a2e90
void FUN_007a2cc8_0x7a2cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2cc8_0x7a2cc8");
#endif

    switch (ctx->pc) {
        case 0x7a2d14u: goto label_7a2d14;
        case 0x7a2d54u: goto label_7a2d54;
        case 0x7a2d78u: goto label_7a2d78;
        case 0x7a2d8cu: goto label_7a2d8c;
        case 0x7a2da0u: goto label_7a2da0;
        case 0x7a2db0u: goto label_7a2db0;
        case 0x7a2de0u: goto label_7a2de0;
        case 0x7a2e00u: goto label_7a2e00;
        case 0x7a2e30u: goto label_7a2e30;
        case 0x7a2e5cu: goto label_7a2e5c;
        default: break;
    }

    ctx->pc = 0x7a2cc8u;

    // 0x7a2cc8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a2cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7a2ccc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a2cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7a2cd0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7a2cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2cd4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a2cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7a2cd8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a2cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7a2cdc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7a2cdcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2ce0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7a2ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7a2ce4: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7a2ce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2ce8: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x7a2ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x7a2cec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a2cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2cf0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a2cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7a2cf4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a2cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7a2cf8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a2cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7a2cfc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7a2d00: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a2d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7a2d04: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7a2d08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a2d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7a2d0c: 0xc1e89b4  jal         func_7A26D0
    ctx->pc = 0x7A2D0Cu;
    SET_GPR_U32(ctx, 31, 0x7A2D14u);
    ctx->pc = 0x7A2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2D0Cu;
    // 0x7a2d10: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A26D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A26D0u, 0x7A2D0Cu, 0x7A2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2D14u;
label_7a2d14:
    // 0x7a2d14: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7a2d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a2d18: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7a2d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a2d1c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7a2d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x7a2d20: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7a2d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d24: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x7a2d24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a2d28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a2d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a2d2c: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x7a2d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x7a2d30: 0x8c65c560  lw          $a1, -0x3AA0($v1)
    ctx->pc = 0x7a2d30u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a2d34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a2d38: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7a2d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7a2d3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a2d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a2d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a2d44: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x7a2d44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a2d48: 0x92350005  lbu         $s5, 0x5($s1)
    ctx->pc = 0x7a2d48u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x7a2d4c: 0xc1e8b0a  jal         func_7A2C28
    ctx->pc = 0x7A2D4Cu;
    SET_GPR_U32(ctx, 31, 0x7A2D54u);
    ctx->pc = 0x7A2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2D4Cu;
    // 0x7a2d50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2C28u, 0x7A2D4Cu, 0x7A2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2D54u;
label_7a2d54:
    // 0x7a2d54: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x7A2D54u;
    {
        const bool branch_taken_0x7a2d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2D54u;
        // 0x7a2d58: 0x2623000c  addiu       $v1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2d54) {
            ctx->pc = 0x7A2E5Cu;
            goto label_7a2e5c;
        }
    }
    ctx->pc = 0x7A2D5Cu;
    // 0x7a2d5c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x7a2d5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a2d60: 0x2630000e  addiu       $s0, $s1, 0xE
    ctx->pc = 0x7a2d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x7a2d64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a2d64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d68: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x7a2d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x7a2d6c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x7a2d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x7a2d70: 0x12a00027  beqz        $s5, . + 4 + (0x27 << 2)
    ctx->pc = 0x7A2D70u;
    {
        const bool branch_taken_0x7a2d70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2D70u;
        // 0x7a2d74: 0x24560002  addiu       $s6, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2d70) {
            ctx->pc = 0x7A2E10u;
            goto label_7a2e10;
        }
    }
    ctx->pc = 0x7A2D78u;
label_7a2d78:
    // 0x7a2d78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7a2d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a2d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d80: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7a2d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d84: 0xc1e89ca  jal         func_7A2728
    ctx->pc = 0x7A2D84u;
    SET_GPR_U32(ctx, 31, 0x7A2D8Cu);
    ctx->pc = 0x7A2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2D84u;
    // 0x7a2d88: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2728u, 0x7A2D84u, 0x7A2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2D8Cu;
label_7a2d8c:
    // 0x7a2d8c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A2D8Cu;
    {
        const bool branch_taken_0x7a2d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2D8Cu;
        // 0x7a2d90: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2d8c) {
            ctx->pc = 0x7A2E00u;
            goto label_7a2e00;
        }
    }
    ctx->pc = 0x7A2D94u;
    // 0x7a2d94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a2d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2d98: 0xc1e8ace  jal         func_7A2B38
    ctx->pc = 0x7A2D98u;
    SET_GPR_U32(ctx, 31, 0x7A2DA0u);
    ctx->pc = 0x7A2D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2D98u;
    // 0x7a2d9c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2B38u, 0x7A2D98u, 0x7A2DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2DA0u;
label_7a2da0:
    // 0x7a2da0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A2DA0u;
    {
        const bool branch_taken_0x7a2da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2DA0u;
        // 0x7a2da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2da0) {
            ctx->pc = 0x7A2E00u;
            goto label_7a2e00;
        }
    }
    ctx->pc = 0x7A2DA8u;
    // 0x7a2da8: 0xc1e83ea  jal         func_7A0FA8
    ctx->pc = 0x7A2DA8u;
    SET_GPR_U32(ctx, 31, 0x7A2DB0u);
    ctx->pc = 0x7A2DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2DA8u;
    // 0x7a2dac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0FA8u, 0x7A2DA8u, 0x7A2DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2DB0u;
label_7a2db0:
    // 0x7a2db0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a2db0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2db4: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A2DB4u;
    {
        const bool branch_taken_0x7a2db4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7A2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2DB4u;
        // 0x7a2db8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2db4) {
            ctx->pc = 0x7A2DD4u;
            goto label_7a2dd4;
        }
    }
    ctx->pc = 0x7A2DBCu;
    // 0x7a2dbc: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7a2dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a2dc0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A2DC0u;
    {
        const bool branch_taken_0x7a2dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2dc0) {
            ctx->pc = 0x7A2DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2DC0u;
            // 0x7a2dc4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2E04u;
            goto label_7a2e04;
        }
    }
    ctx->pc = 0x7A2DC8u;
    // 0x7a2dc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7a2dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7a2dcc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7A2DCCu;
    {
        const bool branch_taken_0x7a2dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2DCCu;
        // 0x7a2dd0: 0xafb2000c  sw          $s2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2dcc) {
            ctx->pc = 0x7A2E00u;
            goto label_7a2e00;
        }
    }
    ctx->pc = 0x7A2DD4u;
label_7a2dd4:
    // 0x7a2dd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7a2dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a2dd8: 0xc1e8afc  jal         func_7A2BF0
    ctx->pc = 0x7A2DD8u;
    SET_GPR_U32(ctx, 31, 0x7A2DE0u);
    ctx->pc = 0x7A2DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2DD8u;
    // 0x7a2ddc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2BF0u, 0x7A2DD8u, 0x7A2DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2DE0u;
label_7a2de0:
    // 0x7a2de0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x7a2de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7a2de4: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x7a2de4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x7a2de8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7a2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2dec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A2DECu;
    {
        const bool branch_taken_0x7a2dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2DECu;
        // 0x7a2df0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2dec) {
            ctx->pc = 0x7A2E00u;
            goto label_7a2e00;
        }
    }
    ctx->pc = 0x7A2DF4u;
    // 0x7a2df4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a2df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2df8: 0xc1e898e  jal         func_7A2638
    ctx->pc = 0x7A2DF8u;
    SET_GPR_U32(ctx, 31, 0x7A2E00u);
    ctx->pc = 0x7A2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2DF8u;
    // 0x7a2dfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2638u, 0x7A2DF8u, 0x7A2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2E00u;
label_7a2e00:
    // 0x7a2e00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7a2e00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7a2e04:
    // 0x7a2e04: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x7a2e04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7a2e08: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x7A2E08u;
    {
        const bool branch_taken_0x7a2e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E08u;
        // 0x7a2e0c: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2e08) {
            ctx->pc = 0x7A2D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2d78;
        }
    }
    ctx->pc = 0x7A2E10u;
label_7a2e10:
    // 0x7a2e10: 0x16800013  bnez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A2E10u;
    {
        const bool branch_taken_0x7a2e10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E10u;
        // 0x7a2e14: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2e10) {
            ctx->pc = 0x7A2E60u;
            goto label_7a2e60;
        }
    }
    ctx->pc = 0x7A2E18u;
    // 0x7a2e18: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x7a2e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7a2e1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a2e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a2e20: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A2E20u;
    {
        const bool branch_taken_0x7a2e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E20u;
        // 0x7a2e24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2e20) {
            ctx->pc = 0x7A2E5Cu;
            goto label_7a2e5c;
        }
    }
    ctx->pc = 0x7A2E28u;
    // 0x7a2e28: 0xc1e8afc  jal         func_7A2BF0
    ctx->pc = 0x7A2E28u;
    SET_GPR_U32(ctx, 31, 0x7A2E30u);
    ctx->pc = 0x7A2E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2E28u;
    // 0x7a2e2c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2BF0u, 0x7A2E28u, 0x7A2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2E30u;
label_7a2e30:
    // 0x7a2e30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7a2e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2e34: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A2E34u;
    {
        const bool branch_taken_0x7a2e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E34u;
        // 0x7a2e38: 0x2a02b  sltu        $s4, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2e34) {
            ctx->pc = 0x7A2E5Cu;
            goto label_7a2e5c;
        }
    }
    ctx->pc = 0x7A2E3Cu;
    // 0x7a2e3c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7a2e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7a2e40: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7a2e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2e44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a2e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2e48: 0x400013  mtlo        $v0
    ctx->pc = 0x7a2e48u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x7a2e4c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7a2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7a2e50: 0x70568000  madd        $s0, $v0, $s6
    ctx->pc = 0x7a2e50u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7a2e54: 0xc1e898e  jal         func_7A2638
    ctx->pc = 0x7A2E54u;
    SET_GPR_U32(ctx, 31, 0x7A2E5Cu);
    ctx->pc = 0x7A2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2E54u;
    // 0x7a2e58: 0x26060002  addiu       $a2, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2638u, 0x7A2E54u, 0x7A2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2E5Cu;
label_7a2e5c:
    // 0x7a2e5c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7a2e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7a2e60:
    // 0x7a2e60: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a2e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a2e64: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a2e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a2e68: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a2e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a2e6c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a2e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a2e70: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a2e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a2e74: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a2e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a2e78: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a2e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a2e7c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a2e7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a2e80: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a2e80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a2e84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a2e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a2e88: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2E88u;
        // 0x7a2e8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2E90u;
}
