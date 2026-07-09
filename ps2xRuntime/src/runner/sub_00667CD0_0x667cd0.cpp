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

// Function: sub_00667CD0
// Address: 0x667cd0 - 0x667e70
void sub_00667CD0_0x667cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667CD0_0x667cd0");
#endif

    switch (ctx->pc) {
        case 0x667d48u: goto label_667d48;
        case 0x667d68u: goto label_667d68;
        case 0x667d80u: goto label_667d80;
        case 0x667d9cu: goto label_667d9c;
        case 0x667dc4u: goto label_667dc4;
        case 0x667e18u: goto label_667e18;
        default: break;
    }

    ctx->pc = 0x667cd0u;

    // 0x667cd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x667cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x667cd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x667cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x667cd8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x667cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x667cdc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x667cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667ce0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x667ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ce4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x667ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x667ce8: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x667ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x667cec: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x667cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x667cf0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x667cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x667cf4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x667cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x667cf8: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x667cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x667cfc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x667cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d00: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x667d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x667d04: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x667d04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d08: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x667d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x667d0c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x667d0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d10: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x667d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x667d14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x667d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x667d18: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x667d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x667d1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x667d1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x667d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x667d24: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x667d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x667d28: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x667d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x667d2c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x667d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x667d30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x667d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x667d34: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x667d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x667d38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x667d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x667d3c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x667d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x667d40: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x667D40u;
    SET_GPR_U32(ctx, 31, 0x667D48u);
    ctx->pc = 0x667D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667D40u;
    // 0x667d44: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x667D40u, 0x667D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667D48u;
label_667d48:
    // 0x667d48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x667d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d4c: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x667D4Cu;
    {
        const bool branch_taken_0x667d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x667D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667D4Cu;
        // 0x667d50: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667d4c) {
            ctx->pc = 0x667DE0u;
            goto label_667de0;
        }
    }
    ctx->pc = 0x667D54u;
    // 0x667d54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x667d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d58: 0x24a53338  addiu       $a1, $a1, 0x3338
    ctx->pc = 0x667d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13112));
    // 0x667d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667D60u;
    SET_GPR_U32(ctx, 31, 0x667D68u);
    ctx->pc = 0x667D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667D60u;
    // 0x667d64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667D60u, 0x667D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667D68u;
label_667d68:
    // 0x667d68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x667d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d6c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x667D6Cu;
    {
        const bool branch_taken_0x667d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x667D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667D6Cu;
        // 0x667d70: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667d6c) {
            ctx->pc = 0x667DE0u;
            goto label_667de0;
        }
    }
    ctx->pc = 0x667D74u;
    // 0x667d74: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x667d74u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x667d78: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x667d78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x667d7c: 0x0  nop
    ctx->pc = 0x667d7cu;
    // NOP
label_667d80:
    // 0x667d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d84: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x667d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x667d88: 0x268533b0  addiu       $a1, $s4, 0x33B0
    ctx->pc = 0x667d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 13232));
    // 0x667d8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x667d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x667d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667d94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667D94u;
    SET_GPR_U32(ctx, 31, 0x667D9Cu);
    ctx->pc = 0x667D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667D94u;
    // 0x667d98: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667D94u, 0x667D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667D9Cu;
label_667d9c:
    // 0x667d9c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x667d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x667da0: 0x2463ffed  addiu       $v1, $v1, -0x13
    ctx->pc = 0x667da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x667da4: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x667da4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x667da8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x667DA8u;
    {
        const bool branch_taken_0x667da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667DA8u;
        // 0x667dac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667da8) {
            ctx->pc = 0x667DCCu;
            goto label_667dcc;
        }
    }
    ctx->pc = 0x667DB0u;
    // 0x667db0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x667db0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x667db4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x667DB4u;
    {
        const bool branch_taken_0x667db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667db4) {
            ctx->pc = 0x667DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667DB4u;
            // 0x667db8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667DCCu;
            goto label_667dcc;
        }
    }
    ctx->pc = 0x667DBCu;
    // 0x667dbc: 0xc19f470  jal         func_67D1C0
    ctx->pc = 0x667DBCu;
    SET_GPR_U32(ctx, 31, 0x667DC4u);
    ctx->pc = 0x667DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667DBCu;
    // 0x667dc0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D1C0u, 0x667DBCu, 0x667DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667DC4u;
label_667dc4:
    // 0x667dc4: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x667dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x667dc8: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x667dc8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_667dcc:
    // 0x667dcc: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x667dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x667dd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667DD0u;
    {
        const bool branch_taken_0x667dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667dd0) {
            ctx->pc = 0x667DE0u;
            goto label_667de0;
        }
    }
    ctx->pc = 0x667DD8u;
    // 0x667dd8: 0x1200ffe9  beqz        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x667DD8u;
    {
        const bool branch_taken_0x667dd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x667DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667DD8u;
        // 0x667ddc: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667dd8) {
            ctx->pc = 0x667D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_667d80;
        }
    }
    ctx->pc = 0x667DE0u;
label_667de0:
    // 0x667de0: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x667DE0u;
    {
        const bool branch_taken_0x667de0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x667DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667DE0u;
        // 0x667de4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667de0) {
            ctx->pc = 0x667DECu;
            goto label_667dec;
        }
    }
    ctx->pc = 0x667DE8u;
    // 0x667de8: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x667de8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_667dec:
    // 0x667dec: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x667DECu;
    {
        const bool branch_taken_0x667dec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x667DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667DECu;
        // 0x667df0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667dec) {
            ctx->pc = 0x667DF8u;
            goto label_667df8;
        }
    }
    ctx->pc = 0x667DF4u;
    // 0x667df4: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x667df4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_667df8:
    // 0x667df8: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x667DF8u;
    {
        const bool branch_taken_0x667df8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x667DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667DF8u;
        // 0x667dfc: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667df8) {
            ctx->pc = 0x667E04u;
            goto label_667e04;
        }
    }
    ctx->pc = 0x667E00u;
    // 0x667e00: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x667e00u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_667e04:
    // 0x667e04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667e08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667E08u;
    {
        const bool branch_taken_0x667e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667e08) {
            ctx->pc = 0x667E18u;
            goto label_667e18;
        }
    }
    ctx->pc = 0x667E10u;
    // 0x667e10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x667E10u;
    SET_GPR_U32(ctx, 31, 0x667E18u);
    ctx->pc = 0x667E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667E10u;
    // 0x667e14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x667E10u, 0x667E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667E18u;
label_667e18:
    // 0x667e18: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x667E18u;
    {
        const bool branch_taken_0x667e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x667E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667E18u;
        // 0x667e1c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667e18) {
            ctx->pc = 0x667E38u;
            goto label_667e38;
        }
    }
    ctx->pc = 0x667E20u;
    // 0x667e20: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667E20u;
    {
        const bool branch_taken_0x667e20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x667E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667E20u;
        // 0x667e24: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667e20) {
            ctx->pc = 0x667E38u;
            goto label_667e38;
        }
    }
    ctx->pc = 0x667E28u;
    // 0x667e28: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667E28u;
    {
        const bool branch_taken_0x667e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x667E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667E28u;
        // 0x667e2c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667e28) {
            ctx->pc = 0x667E38u;
            goto label_667e38;
        }
    }
    ctx->pc = 0x667E30u;
    // 0x667e30: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667E30u;
    {
        const bool branch_taken_0x667e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x667E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667E30u;
        // 0x667e34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667e30) {
            ctx->pc = 0x667E40u;
            goto label_667e40;
        }
    }
    ctx->pc = 0x667E38u;
label_667e38:
    // 0x667e38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x667e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667e3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x667e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_667e40:
    // 0x667e40: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x667e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x667e44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x667e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x667e48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x667e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x667e4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x667e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x667e50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x667e50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x667e54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x667e54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x667e58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x667e58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x667e5c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x667e5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x667e60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x667e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667e64: 0x3e00008  jr          $ra
    ctx->pc = 0x667E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667E64u;
        // 0x667e68: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667E6Cu;
    // 0x667e6c: 0x0  nop
    ctx->pc = 0x667e6cu;
    // NOP
}
