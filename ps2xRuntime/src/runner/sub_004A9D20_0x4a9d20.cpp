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

// Function: sub_004A9D20
// Address: 0x4a9d20 - 0x4aa028
void sub_004A9D20_0x4a9d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A9D20_0x4a9d20");
#endif

    switch (ctx->pc) {
        case 0x4a9d54u: goto label_4a9d54;
        case 0x4a9d90u: goto label_4a9d90;
        case 0x4a9dc0u: goto label_4a9dc0;
        case 0x4a9de4u: goto label_4a9de4;
        case 0x4a9e24u: goto label_4a9e24;
        case 0x4a9e38u: goto label_4a9e38;
        case 0x4a9e48u: goto label_4a9e48;
        case 0x4a9e58u: goto label_4a9e58;
        case 0x4a9ea8u: goto label_4a9ea8;
        case 0x4a9eecu: goto label_4a9eec;
        case 0x4a9f1cu: goto label_4a9f1c;
        case 0x4a9f28u: goto label_4a9f28;
        case 0x4a9f88u: goto label_4a9f88;
        case 0x4a9fccu: goto label_4a9fcc;
        default: break;
    }

    ctx->pc = 0x4a9d20u;

    // 0x4a9d20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4a9d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4a9d24: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4a9d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4a9d28: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4a9d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4a9d2c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4a9d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a9d30: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4a9d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4a9d34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a9d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9d38: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4a9d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4a9d3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4a9d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9d40: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4a9d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4a9d44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4a9d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4a9d48: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4a9d48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4a9d4c: 0xc129982  jal         func_4A6608
    ctx->pc = 0x4A9D4Cu;
    SET_GPR_U32(ctx, 31, 0x4A9D54u);
    ctx->pc = 0x4A9D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9D4Cu;
    // 0x4a9d50: 0xae5001d4  sw          $s0, 0x1D4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x4A9D4Cu, 0x4A9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9D54u;
label_4a9d54:
    // 0x4a9d54: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9D54u;
    {
        const bool branch_taken_0x4a9d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a9d54) {
            ctx->pc = 0x4A9D6Cu;
            goto label_4a9d6c;
        }
    }
    ctx->pc = 0x4A9D5Cu;
    // 0x4a9d5c: 0x8e4201c4  lw          $v0, 0x1C4($s2)
    ctx->pc = 0x4a9d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x4a9d60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4a9d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4a9d64: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9D64u;
    {
        const bool branch_taken_0x4a9d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4a9d64) {
            ctx->pc = 0x4A9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9D64u;
            // 0x4a9d68: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9D80u;
            goto label_4a9d80;
        }
    }
    ctx->pc = 0x4A9D6Cu;
label_4a9d6c:
    // 0x4a9d6c: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4a9d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4a9d70: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x4a9d70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x4a9d74: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a9d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a9d78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9D78u;
    {
        const bool branch_taken_0x4a9d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9D78u;
        // 0x4a9d7c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9d78) {
            ctx->pc = 0x4A9D88u;
            goto label_4a9d88;
        }
    }
    ctx->pc = 0x4A9D80u;
label_4a9d80:
    // 0x4a9d80: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4a9d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4a9d84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a9d84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4a9d88:
    // 0x4a9d88: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A9D88u;
    SET_GPR_U32(ctx, 31, 0x4A9D90u);
    ctx->pc = 0x4A9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9D88u;
    // 0x4a9d8c: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A9D88u, 0x4A9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9D90u;
label_4a9d90:
    // 0x4a9d90: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4a9d90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9d94: 0x8e4400ec  lw          $a0, 0xEC($s2)
    ctx->pc = 0x4a9d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 236)));
    // 0x4a9d98: 0x1480006a  bnez        $a0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4A9D98u;
    {
        const bool branch_taken_0x4a9d98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9D98u;
        // 0x4a9d9c: 0x8e930018  lw          $s3, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9d98) {
            ctx->pc = 0x4A9F44u;
            goto label_4a9f44;
        }
    }
    ctx->pc = 0x4A9DA0u;
    // 0x4a9da0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9DA0u;
    {
        const bool branch_taken_0x4a9da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9DA0u;
        // 0x4a9da4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9da0) {
            ctx->pc = 0x4A9DC8u;
            goto label_4a9dc8;
        }
    }
    ctx->pc = 0x4A9DA8u;
    // 0x4a9da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9dac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a9dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9db0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x4a9db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4a9db4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4a9db4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9db8: 0xc12a608  jal         func_4A9820
    ctx->pc = 0x4A9DB8u;
    SET_GPR_U32(ctx, 31, 0x4A9DC0u);
    ctx->pc = 0x4A9DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9DB8u;
    // 0x4a9dbc: 0x264901d4  addiu       $t1, $s2, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9820u, 0x4A9DB8u, 0x4A9DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9DC0u;
label_4a9dc0:
    // 0x4a9dc0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9DC0u;
    {
        const bool branch_taken_0x4a9dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9DC0u;
        // 0x4a9dc4: 0x97a30060  lhu         $v1, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9dc0) {
            ctx->pc = 0x4A9DE8u;
            goto label_4a9de8;
        }
    }
    ctx->pc = 0x4A9DC8u;
label_4a9dc8:
    // 0x4a9dc8: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x4a9dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4a9dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a9dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9dd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a9dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9dd4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x4a9dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4a9dd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4a9dd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9ddc: 0xc12a608  jal         func_4A9820
    ctx->pc = 0x4A9DDCu;
    SET_GPR_U32(ctx, 31, 0x4A9DE4u);
    ctx->pc = 0x4A9DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9DDCu;
    // 0x4a9de0: 0x264901d4  addiu       $t1, $s2, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9820u, 0x4A9DDCu, 0x4A9DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9DE4u;
label_4a9de4:
    // 0x4a9de4: 0x97a30060  lhu         $v1, 0x60($sp)
    ctx->pc = 0x4a9de4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_4a9de8:
    // 0x4a9de8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a9de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9dec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4a9decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a9df0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x4a9df0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4a9df4: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4A9DF4u;
    {
        const bool branch_taken_0x4a9df4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9DF4u;
        // 0x4a9df8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9df4) {
            ctx->pc = 0x4A9F3Cu;
            goto label_4a9f3c;
        }
    }
    ctx->pc = 0x4A9DFCu;
    // 0x4a9dfc: 0x8e5001d4  lw          $s0, 0x1D4($s2)
    ctx->pc = 0x4a9dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x4a9e00: 0x56020051  bnel        $s0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4A9E00u;
    {
        const bool branch_taken_0x4a9e00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a9e00) {
            ctx->pc = 0x4A9E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9E00u;
            // 0x4a9e04: 0xae5100ec  sw          $s1, 0xEC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F48u;
            goto label_4a9f48;
        }
    }
    ctx->pc = 0x4A9E08u;
    // 0x4a9e08: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x4a9e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x4a9e0c: 0xa3a00062  sb          $zero, 0x62($sp)
    ctx->pc = 0x4a9e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a9e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a9e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9e14: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x4a9e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x4a9e18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a9e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9e1c: 0xc129842  jal         func_4A6108
    ctx->pc = 0x4A9E1Cu;
    SET_GPR_U32(ctx, 31, 0x4A9E24u);
    ctx->pc = 0x4A9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9E1Cu;
    // 0x4a9e20: 0x27a70062  addiu       $a3, $sp, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x4A9E1Cu, 0x4A9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9E24u;
label_4a9e24:
    // 0x4a9e24: 0x93a30062  lbu         $v1, 0x62($sp)
    ctx->pc = 0x4a9e24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x4a9e28: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9E28u;
    {
        const bool branch_taken_0x4a9e28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9e28) {
            ctx->pc = 0x4A9E50u;
            goto label_4a9e50;
        }
    }
    ctx->pc = 0x4A9E30u;
    // 0x4a9e30: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A9E30u;
    SET_GPR_U32(ctx, 31, 0x4A9E38u);
    ctx->pc = 0x4A9E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9E30u;
    // 0x4a9e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A9E30u, 0x4A9E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9E38u;
label_4a9e38:
    // 0x4a9e38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9E38u;
    {
        const bool branch_taken_0x4a9e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a9e38) {
            ctx->pc = 0x4A9E50u;
            goto label_4a9e50;
        }
    }
    ctx->pc = 0x4A9E40u;
    // 0x4a9e40: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A9E40u;
    SET_GPR_U32(ctx, 31, 0x4A9E48u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A9E40u, 0x4A9E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9E48u;
label_4a9e48:
    // 0x4a9e48: 0x5450003c  bnel        $v0, $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4A9E48u;
    {
        const bool branch_taken_0x4a9e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4a9e48) {
            ctx->pc = 0x4A9E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9E48u;
            // 0x4a9e4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F3Cu;
            goto label_4a9f3c;
        }
    }
    ctx->pc = 0x4A9E50u;
label_4a9e50:
    // 0x4a9e50: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A9E50u;
    SET_GPR_U32(ctx, 31, 0x4A9E58u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A9E50u, 0x4A9E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9E58u;
label_4a9e58:
    // 0x4a9e58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4a9e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a9e5c: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4A9E5Cu;
    {
        const bool branch_taken_0x4a9e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4a9e5c) {
            ctx->pc = 0x4A9F00u;
            goto label_4a9f00;
        }
    }
    ctx->pc = 0x4A9E64u;
    // 0x4a9e64: 0x12200035  beqz        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x4A9E64u;
    {
        const bool branch_taken_0x4a9e64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9E64u;
        // 0x4a9e68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9e64) {
            ctx->pc = 0x4A9F3Cu;
            goto label_4a9f3c;
        }
    }
    ctx->pc = 0x4A9E6Cu;
    // 0x4a9e6c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a9e6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a9e70: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A9E70u;
    {
        const bool branch_taken_0x4a9e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a9e70) {
            ctx->pc = 0x4A9F00u;
            goto label_4a9f00;
        }
    }
    ctx->pc = 0x4A9E78u;
    // 0x4a9e78: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4a9e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a9e7c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4a9e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4a9e80: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4a9e80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4a9e84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a9e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a9e88: 0x0  nop
    ctx->pc = 0x4a9e88u;
    // NOP
    // 0x4a9e8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a9e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a9e90: 0x0  nop
    ctx->pc = 0x4a9e90u;
    // NOP
    // 0x4a9e94: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4A9E94u;
    {
        const bool branch_taken_0x4a9e94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a9e94) {
            ctx->pc = 0x4A9EC0u;
            goto label_4a9ec0;
        }
    }
    ctx->pc = 0x4A9E9Cu;
    // 0x4a9e9c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4a9e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4a9ea0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A9EA0u;
    SET_GPR_U32(ctx, 31, 0x4A9EA8u);
    ctx->pc = 0x4A9EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9EA0u;
    // 0x4a9ea4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A9EA0u, 0x4A9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9EA8u;
label_4a9ea8:
    // 0x4a9ea8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4a9ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4a9eac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a9eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a9eb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4a9eb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a9eb4: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A9EB4u;
    {
        const bool branch_taken_0x4a9eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9eb4) {
            ctx->pc = 0x4A9EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9EB4u;
            // 0x4a9eb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F00u;
            goto label_4a9f00;
        }
    }
    ctx->pc = 0x4A9EBCu;
    // 0x4a9ebc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4a9ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4a9ec0:
    // 0x4a9ec0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4a9ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4a9ec4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4a9ec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4a9ec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a9ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a9ecc: 0x0  nop
    ctx->pc = 0x4a9eccu;
    // NOP
    // 0x4a9ed0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a9ed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a9ed4: 0x0  nop
    ctx->pc = 0x4a9ed4u;
    // NOP
    // 0x4a9ed8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9ED8u;
    {
        const bool branch_taken_0x4a9ed8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a9ed8) {
            ctx->pc = 0x4A9F00u;
            goto label_4a9f00;
        }
    }
    ctx->pc = 0x4A9EE0u;
    // 0x4a9ee0: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4a9ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4a9ee4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A9EE4u;
    SET_GPR_U32(ctx, 31, 0x4A9EECu);
    ctx->pc = 0x4A9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9EE4u;
    // 0x4a9ee8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A9EE4u, 0x4A9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9EECu;
label_4a9eec:
    // 0x4a9eec: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4a9eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4a9ef0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a9ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a9ef4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4a9ef4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a9ef8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4A9EF8u;
    {
        const bool branch_taken_0x4a9ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9ef8) {
            ctx->pc = 0x4A9EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9EF8u;
            // 0x4a9efc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F00u;
            goto label_4a9f00;
        }
    }
    ctx->pc = 0x4A9F00u;
label_4a9f00:
    // 0x4a9f00: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A9F00u;
    {
        const bool branch_taken_0x4a9f00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F00u;
        // 0x4a9f04: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f00) {
            ctx->pc = 0x4A9F3Cu;
            goto label_4a9f3c;
        }
    }
    ctx->pc = 0x4A9F08u;
    // 0x4a9f08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4a9f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9f0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a9f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9f10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a9f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9f14: 0xc12915c  jal         func_4A4570
    ctx->pc = 0x4A9F14u;
    SET_GPR_U32(ctx, 31, 0x4A9F1Cu);
    ctx->pc = 0x4A9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9F14u;
    // 0x4a9f18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4570u, 0x4A9F14u, 0x4A9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9F1Cu;
label_4a9f1c:
    // 0x4a9f1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a9f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9f20: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4A9F20u;
    SET_GPR_U32(ctx, 31, 0x4A9F28u);
    ctx->pc = 0x4A9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9F20u;
    // 0x4a9f24: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4A9F20u, 0x4A9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9F28u;
label_4a9f28:
    // 0x4a9f28: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4a9f28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a9f2c: 0x0  nop
    ctx->pc = 0x4a9f2cu;
    // NOP
    // 0x4a9f30: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9F30u;
    {
        const bool branch_taken_0x4a9f30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a9f30) {
            ctx->pc = 0x4A9F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9F30u;
            // 0x4a9f34: 0xae5100ec  sw          $s1, 0xEC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F48u;
            goto label_4a9f48;
        }
    }
    ctx->pc = 0x4A9F38u;
    // 0x4a9f38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a9f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a9f3c:
    // 0x4a9f3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A9F3Cu;
    {
        const bool branch_taken_0x4a9f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F3Cu;
        // 0x4a9f40: 0xae5100ec  sw          $s1, 0xEC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f3c) {
            ctx->pc = 0x4A9F48u;
            goto label_4a9f48;
        }
    }
    ctx->pc = 0x4A9F44u;
label_4a9f44:
    // 0x4a9f44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a9f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4a9f48:
    // 0x4a9f48: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A9F48u;
    {
        const bool branch_taken_0x4a9f48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F48u;
        // 0x4a9f4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f48) {
            ctx->pc = 0x4A9FFCu;
            goto label_4a9ffc;
        }
    }
    ctx->pc = 0x4A9F50u;
    // 0x4a9f50: 0x8e4301d4  lw          $v1, 0x1D4($s2)
    ctx->pc = 0x4a9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x4a9f54: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A9F54u;
    {
        const bool branch_taken_0x4a9f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a9f54) {
            ctx->pc = 0x4A9F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9F54u;
            // 0x4a9f58: 0xae4201d4  sw          $v0, 0x1D4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AA000u;
            goto label_4aa000;
        }
    }
    ctx->pc = 0x4A9F5Cu;
    // 0x4a9f5c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a9f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a9f60: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a9f64: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9F64u;
    {
        const bool branch_taken_0x4a9f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a9f64) {
            ctx->pc = 0x4A9F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9F64u;
            // 0x4a9f68: 0x8e220328  lw          $v0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9F78u;
            goto label_4a9f78;
        }
    }
    ctx->pc = 0x4A9F6Cu;
    // 0x4a9f6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a9f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a9f70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9F70u;
    {
        const bool branch_taken_0x4a9f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F70u;
        // 0x4a9f74: 0xa662002a  sh          $v0, 0x2A($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f70) {
            ctx->pc = 0x4A9F80u;
            goto label_4a9f80;
        }
    }
    ctx->pc = 0x4A9F78u;
label_4a9f78:
    // 0x4a9f78: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x4a9f78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4a9f7c: 0xa663002a  sh          $v1, 0x2A($s3)
    ctx->pc = 0x4a9f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 3));
label_4a9f80:
    // 0x4a9f80: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4A9F80u;
    SET_GPR_U32(ctx, 31, 0x4A9F88u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4A9F80u, 0x4A9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9F88u;
label_4a9f88:
    // 0x4a9f88: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A9F88u;
    {
        const bool branch_taken_0x4a9f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F88u;
        // 0x4a9f8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f88) {
            ctx->pc = 0x4A9FB8u;
            goto label_4a9fb8;
        }
    }
    ctx->pc = 0x4A9F90u;
    // 0x4a9f90: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a9f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a9f94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4a9f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a9f98: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A9F98u;
    {
        const bool branch_taken_0x4a9f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9F98u;
        // 0x4a9f9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9f98) {
            ctx->pc = 0x4A9FBCu;
            goto label_4a9fbc;
        }
    }
    ctx->pc = 0x4A9FA0u;
    // 0x4a9fa0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4a9fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4a9fa4: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4a9fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4a9fa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a9fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a9fac: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4a9facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4a9fb0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4a9fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4a9fb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4a9fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4a9fb8:
    // 0x4a9fb8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4a9fb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_4a9fbc:
    // 0x4a9fbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a9fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9fc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4a9fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9fc4: 0xc12a4a8  jal         func_4A92A0
    ctx->pc = 0x4A9FC4u;
    SET_GPR_U32(ctx, 31, 0x4A9FCCu);
    ctx->pc = 0x4A9FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9FC4u;
    // 0x4a9fc8: 0x264701d4  addiu       $a3, $s2, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A92A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A92A0u, 0x4A9FC4u, 0x4A9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9FCCu;
label_4a9fcc:
    // 0x4a9fcc: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a9fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a9fd0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a9fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a9fd4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A9FD4u;
    {
        const bool branch_taken_0x4a9fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A9FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9FD4u;
        // 0x4a9fd8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9fd4) {
            ctx->pc = 0x4AA004u;
            goto label_4aa004;
        }
    }
    ctx->pc = 0x4A9FDCu;
    // 0x4a9fdc: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x4a9fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x4a9fe0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4a9fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a9fe4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A9FE4u;
    {
        const bool branch_taken_0x4a9fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9FE4u;
        // 0x4a9fe8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9fe4) {
            ctx->pc = 0x4AA004u;
            goto label_4aa004;
        }
    }
    ctx->pc = 0x4A9FECu;
    // 0x4a9fec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4a9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a9ff0: 0xae4201d8  sw          $v0, 0x1D8($s2)
    ctx->pc = 0x4a9ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 472), GPR_U32(ctx, 2));
    // 0x4a9ff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9FF4u;
    {
        const bool branch_taken_0x4a9ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9FF4u;
        // 0x4a9ff8: 0xae4301d4  sw          $v1, 0x1D4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9ff4) {
            ctx->pc = 0x4AA004u;
            goto label_4aa004;
        }
    }
    ctx->pc = 0x4A9FFCu;
label_4a9ffc:
    // 0x4a9ffc: 0xae4201d4  sw          $v0, 0x1D4($s2)
    ctx->pc = 0x4a9ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 2));
label_4aa000:
    // 0x4aa000: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4aa000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4aa004:
    // 0x4aa004: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4aa004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4aa008: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4aa008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4aa00c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4aa00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4aa010: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4aa010u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4aa014: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4aa014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4aa018: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4aa018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4aa01c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AA01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA01Cu;
        // 0x4aa020: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AA01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AA024u;
    // 0x4aa024: 0x0  nop
    ctx->pc = 0x4aa024u;
    // NOP
}
