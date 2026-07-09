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

// Function: FUN_005d2d08
// Address: 0x5d2d08 - 0x5d2ef8
void FUN_005d2d08_0x5d2d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d2d08_0x5d2d08");
#endif

    switch (ctx->pc) {
        case 0x5d2d30u: goto label_5d2d30;
        case 0x5d2d40u: goto label_5d2d40;
        case 0x5d2d4cu: goto label_5d2d4c;
        case 0x5d2d60u: goto label_5d2d60;
        case 0x5d2d84u: goto label_5d2d84;
        case 0x5d2d9cu: goto label_5d2d9c;
        case 0x5d2dc0u: goto label_5d2dc0;
        case 0x5d2dc8u: goto label_5d2dc8;
        case 0x5d2dd0u: goto label_5d2dd0;
        case 0x5d2decu: goto label_5d2dec;
        case 0x5d2df4u: goto label_5d2df4;
        case 0x5d2e14u: goto label_5d2e14;
        case 0x5d2e1cu: goto label_5d2e1c;
        case 0x5d2e4cu: goto label_5d2e4c;
        case 0x5d2e5cu: goto label_5d2e5c;
        case 0x5d2e88u: goto label_5d2e88;
        case 0x5d2e90u: goto label_5d2e90;
        case 0x5d2eacu: goto label_5d2eac;
        case 0x5d2ec8u: goto label_5d2ec8;
        case 0x5d2ed0u: goto label_5d2ed0;
        case 0x5d2ed8u: goto label_5d2ed8;
        default: break;
    }

    ctx->pc = 0x5d2d08u;

    // 0x5d2d08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d2d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d2d0c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d2d10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d2d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d2d14: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5d2d14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5d2d18: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d2d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d2d1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d2d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2d20: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d2d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d2d24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5d2d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5d2d28: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D2D28u;
    SET_GPR_U32(ctx, 31, 0x5D2D30u);
    ctx->pc = 0x5D2D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D28u;
    // 0x5d2d2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D2D28u, 0x5D2D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D30u;
label_5d2d30:
    // 0x5d2d30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d2d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2d34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d2d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2d38: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D2D38u;
    SET_GPR_U32(ctx, 31, 0x5D2D40u);
    ctx->pc = 0x5D2D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D38u;
    // 0x5d2d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D2D38u, 0x5D2D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D40u;
label_5d2d40:
    // 0x5d2d40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d2d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2d44: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5D2D44u;
    SET_GPR_U32(ctx, 31, 0x5D2D4Cu);
    ctx->pc = 0x5D2D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D44u;
    // 0x5d2d48: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5D2D44u, 0x5D2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D4Cu;
label_5d2d4c:
    // 0x5d2d4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d2d50: 0x5443003a  bnel        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x5D2D50u;
    {
        const bool branch_taken_0x5d2d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d2d50) {
            ctx->pc = 0x5D2D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2D50u;
            // 0x5d2d54: 0x10882b  sltu        $s1, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2E3Cu;
            goto label_5d2e3c;
        }
    }
    ctx->pc = 0x5D2D58u;
    // 0x5d2d58: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x5D2D58u;
    SET_GPR_U32(ctx, 31, 0x5D2D60u);
    ctx->pc = 0x5D2D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D58u;
    // 0x5d2d5c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x5D2D58u, 0x5D2D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D60u;
label_5d2d60:
    // 0x5d2d60: 0x3405809c  ori         $a1, $zero, 0x809C
    ctx->pc = 0x5d2d60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32924);
    // 0x5d2d64: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x5d2d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x5d2d68: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x5d2d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x5d2d6c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x5d2d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x5d2d70: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x5d2d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x5d2d74: 0x52b38  dsll        $a1, $a1, 12
    ctx->pc = 0x5d2d74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 12);
    // 0x5d2d78: 0x34a50ccd  ori         $a1, $a1, 0xCCD
    ctx->pc = 0x5d2d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3277);
    // 0x5d2d7c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x5D2D7Cu;
    SET_GPR_U32(ctx, 31, 0x5D2D84u);
    ctx->pc = 0x5D2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D7Cu;
    // 0x5d2d80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x5D2D7Cu, 0x5D2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D84u;
label_5d2d84:
    // 0x5d2d84: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5D2D84u;
    {
        const bool branch_taken_0x5d2d84 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5D2D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2D84u;
        // 0x5d2d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2d84) {
            ctx->pc = 0x5D2E38u;
            goto label_5d2e38;
        }
    }
    ctx->pc = 0x5D2D8Cu;
    // 0x5d2d8c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5d2d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d2d90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d2d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2d94: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D2D94u;
    SET_GPR_U32(ctx, 31, 0x5D2D9Cu);
    ctx->pc = 0x5D2D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2D94u;
    // 0x5d2d98: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D2D94u, 0x5D2D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2D9Cu;
label_5d2d9c:
    // 0x5d2d9c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5d2d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d2da0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d2da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2da4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5d2da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d2da8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d2da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2dac: 0x0  nop
    ctx->pc = 0x5d2dacu;
    // NOP
    // 0x5d2db0: 0x0  nop
    ctx->pc = 0x5d2db0u;
    // NOP
    // 0x5d2db4: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x5d2db4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x5d2db8: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x5D2DB8u;
    SET_GPR_U32(ctx, 31, 0x5D2DC0u);
    ctx->pc = 0x5D2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2DB8u;
    // 0x5d2dbc: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x5D2DB8u, 0x5D2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2DC0u;
label_5d2dc0:
    // 0x5d2dc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2DC0u;
    SET_GPR_U32(ctx, 31, 0x5D2DC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2DC0u, 0x5D2DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2DC8u;
label_5d2dc8:
    // 0x5d2dc8: 0xc166dcc  jal         func_59B730
    ctx->pc = 0x5D2DC8u;
    SET_GPR_U32(ctx, 31, 0x5D2DD0u);
    ctx->pc = 0x5D2DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2DC8u;
    // 0x5d2dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B730u, 0x5D2DC8u, 0x5D2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2DD0u;
label_5d2dd0:
    // 0x5d2dd0: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d2dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2dd4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d2dd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2dd8: 0x0  nop
    ctx->pc = 0x5d2dd8u;
    // NOP
    // 0x5d2ddc: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5D2DDCu;
    {
        const bool branch_taken_0x5d2ddc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d2ddc) {
            ctx->pc = 0x5D2E3Cu;
            goto label_5d2e3c;
        }
    }
    ctx->pc = 0x5D2DE4u;
    // 0x5d2de4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2DE4u;
    SET_GPR_U32(ctx, 31, 0x5D2DECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2DE4u, 0x5D2DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2DECu;
label_5d2dec:
    // 0x5d2dec: 0xc166d84  jal         func_59B610
    ctx->pc = 0x5D2DECu;
    SET_GPR_U32(ctx, 31, 0x5D2DF4u);
    ctx->pc = 0x5D2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2DECu;
    // 0x5d2df0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x5D2DECu, 0x5D2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2DF4u;
label_5d2df4:
    // 0x5d2df4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5d2df4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5d2df8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5d2df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2dfc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d2dfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2e00: 0x0  nop
    ctx->pc = 0x5d2e00u;
    // NOP
    // 0x5d2e04: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5D2E04u;
    {
        const bool branch_taken_0x5d2e04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d2e04) {
            ctx->pc = 0x5D2E3Cu;
            goto label_5d2e3c;
        }
    }
    ctx->pc = 0x5D2E0Cu;
    // 0x5d2e0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2E0Cu;
    SET_GPR_U32(ctx, 31, 0x5D2E14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2E0Cu, 0x5D2E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E14u;
label_5d2e14:
    // 0x5d2e14: 0xc166d84  jal         func_59B610
    ctx->pc = 0x5D2E14u;
    SET_GPR_U32(ctx, 31, 0x5D2E1Cu);
    ctx->pc = 0x5D2E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2E14u;
    // 0x5d2e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B610u, 0x5D2E14u, 0x5D2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E1Cu;
label_5d2e1c:
    // 0x5d2e1c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5d2e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2e20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d2e20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2e24: 0x0  nop
    ctx->pc = 0x5d2e24u;
    // NOP
    // 0x5d2e28: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5D2E28u;
    {
        const bool branch_taken_0x5d2e28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d2e28) {
            ctx->pc = 0x5D2E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2E28u;
            // 0x5d2e2c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2E3Cu;
            goto label_5d2e3c;
        }
    }
    ctx->pc = 0x5D2E30u;
    // 0x5d2e30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D2E30u;
    {
        const bool branch_taken_0x5d2e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2e30) {
            ctx->pc = 0x5D2E3Cu;
            goto label_5d2e3c;
        }
    }
    ctx->pc = 0x5D2E38u;
label_5d2e38:
    // 0x5d2e38: 0x10882b  sltu        $s1, $zero, $s0
    ctx->pc = 0x5d2e38u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_5d2e3c:
    // 0x5d2e3c: 0x52200027  beql        $s1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x5D2E3Cu;
    {
        const bool branch_taken_0x5d2e3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2e3c) {
            ctx->pc = 0x5D2E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2E3Cu;
            // 0x5d2e40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2EDCu;
            goto label_5d2edc;
        }
    }
    ctx->pc = 0x5D2E44u;
    // 0x5d2e44: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D2E44u;
    SET_GPR_U32(ctx, 31, 0x5D2E4Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D2E44u, 0x5D2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E4Cu;
label_5d2e4c:
    // 0x5d2e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d2e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2e50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d2e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2e54: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D2E54u;
    SET_GPR_U32(ctx, 31, 0x5D2E5Cu);
    ctx->pc = 0x5D2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2E54u;
    // 0x5d2e58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D2E54u, 0x5D2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E5Cu;
label_5d2e5c:
    // 0x5d2e5c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D2E5Cu;
    {
        const bool branch_taken_0x5d2e5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2E5Cu;
        // 0x5d2e60: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2e5c) {
            ctx->pc = 0x5D2E68u;
            goto label_5d2e68;
        }
    }
    ctx->pc = 0x5D2E64u;
    // 0x5d2e64: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5d2e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_5d2e68:
    // 0x5d2e68: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d2e68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d2e6c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5d2e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2e70: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x5d2e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x5d2e74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d2e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d2e78: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d2e78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d2e7c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d2e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d2e80: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5D2E80u;
    SET_GPR_U32(ctx, 31, 0x5D2E88u);
    ctx->pc = 0x5D2E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2E80u;
    // 0x5d2e84: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5D2E80u, 0x5D2E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E88u;
label_5d2e88:
    // 0x5d2e88: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D2E88u;
    SET_GPR_U32(ctx, 31, 0x5D2E90u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D2E88u, 0x5D2E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2E90u;
label_5d2e90:
    // 0x5d2e90: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D2E90u;
    {
        const bool branch_taken_0x5d2e90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2E90u;
        // 0x5d2e94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2e90) {
            ctx->pc = 0x5D2EB4u;
            goto label_5d2eb4;
        }
    }
    ctx->pc = 0x5D2E98u;
    // 0x5d2e98: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d2e98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2e9c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2ea0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d2ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d2ea4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D2EA4u;
    SET_GPR_U32(ctx, 31, 0x5D2EACu);
    ctx->pc = 0x5D2EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2EA4u;
    // 0x5d2ea8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D2EA4u, 0x5D2EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2EACu;
label_5d2eac:
    // 0x5d2eac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D2EACu;
    {
        const bool branch_taken_0x5d2eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2eac) {
            ctx->pc = 0x5D2EC8u;
            goto label_5d2ec8;
        }
    }
    ctx->pc = 0x5D2EB4u;
label_5d2eb4:
    // 0x5d2eb4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d2eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2eb8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2ebc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5d2ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5d2ec0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D2EC0u;
    SET_GPR_U32(ctx, 31, 0x5D2EC8u);
    ctx->pc = 0x5D2EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2EC0u;
    // 0x5d2ec4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D2EC0u, 0x5D2EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2EC8u;
label_5d2ec8:
    // 0x5d2ec8: 0xc15396a  jal         func_54E5A8
    ctx->pc = 0x5D2EC8u;
    SET_GPR_U32(ctx, 31, 0x5D2ED0u);
    ctx->pc = 0x5D2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2EC8u;
    // 0x5d2ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54E5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E5A8u, 0x5D2EC8u, 0x5D2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2ED0u;
label_5d2ed0:
    // 0x5d2ed0: 0xc1783b0  jal         func_5E0EC0
    ctx->pc = 0x5D2ED0u;
    SET_GPR_U32(ctx, 31, 0x5D2ED8u);
    ctx->pc = 0x5D2ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2ED0u;
    // 0x5d2ed4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EC0u, 0x5D2ED0u, 0x5D2ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2ED8u;
label_5d2ed8:
    // 0x5d2ed8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d2ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d2edc:
    // 0x5d2edc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d2edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d2ee0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d2ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d2ee4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d2ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d2ee8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d2ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d2eec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5d2eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d2ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D2EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2EF0u;
        // 0x5d2ef4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D2EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D2EF8u;
}
