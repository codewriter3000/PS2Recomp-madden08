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

// Function: FUN_00608dc0
// Address: 0x608dc0 - 0x609260
void FUN_00608dc0_0x608dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00608dc0_0x608dc0");
#endif

    switch (ctx->pc) {
        case 0x608e14u: goto label_608e14;
        case 0x608e40u: goto label_608e40;
        case 0x608e54u: goto label_608e54;
        case 0x608e64u: goto label_608e64;
        case 0x608e74u: goto label_608e74;
        case 0x608e84u: goto label_608e84;
        case 0x608eb8u: goto label_608eb8;
        case 0x608ec8u: goto label_608ec8;
        case 0x608edcu: goto label_608edc;
        case 0x608ef0u: goto label_608ef0;
        case 0x608efcu: goto label_608efc;
        case 0x608f0cu: goto label_608f0c;
        case 0x608f20u: goto label_608f20;
        case 0x608f2cu: goto label_608f2c;
        case 0x608f98u: goto label_608f98;
        case 0x608fd0u: goto label_608fd0;
        case 0x609048u: goto label_609048;
        case 0x609078u: goto label_609078;
        case 0x6090b0u: goto label_6090b0;
        case 0x6090d0u: goto label_6090d0;
        case 0x6090e0u: goto label_6090e0;
        case 0x6090f4u: goto label_6090f4;
        case 0x609100u: goto label_609100;
        case 0x609110u: goto label_609110;
        case 0x609124u: goto label_609124;
        case 0x609130u: goto label_609130;
        case 0x60919cu: goto label_60919c;
        case 0x6091d4u: goto label_6091d4;
        default: break;
    }

    ctx->pc = 0x608dc0u;

    // 0x608dc0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x608dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x608dc4: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x608dc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x608dc8: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x608dc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x608dcc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x608dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x608dd0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x608dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x608dd4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x608dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608dd8: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x608dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x608ddc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x608ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608de0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x608de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x608de4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x608de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608de8: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x608de8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x608dec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x608decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x608df0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x608df0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608df4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x608df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x608df8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x608df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x608dfc: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x608dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x608e00: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x608e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x608e04: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x608e04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x608e08: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x608e08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x608e0c: 0xc181f16  jal         func_607C58
    ctx->pc = 0x608E0Cu;
    SET_GPR_U32(ctx, 31, 0x608E14u);
    ctx->pc = 0x608E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E0Cu;
    // 0x608e10: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x607C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x607C58u, 0x608E0Cu, 0x608E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E14u;
label_608e14:
    // 0x608e14: 0x12400105  beqz        $s2, . + 4 + (0x105 << 2)
    ctx->pc = 0x608E14u;
    {
        const bool branch_taken_0x608e14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x608E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E14u;
        // 0x608e18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e14) {
            ctx->pc = 0x60922Cu;
            goto label_60922c;
        }
    }
    ctx->pc = 0x608E1Cu;
    // 0x608e1c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x608e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x608e20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x608e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x608e24: 0x122300a5  beq         $s1, $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x608E24u;
    {
        const bool branch_taken_0x608e24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x608E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E24u;
        // 0x608e28: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e24) {
            ctx->pc = 0x6090BCu;
            goto label_6090bc;
        }
    }
    ctx->pc = 0x608E2Cu;
    // 0x608e2c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x608e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x608e30: 0x10430078  beq         $v0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x608E30u;
    {
        const bool branch_taken_0x608e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x608E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E30u;
        // 0x608e34: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e30) {
            ctx->pc = 0x609014u;
            goto label_609014;
        }
    }
    ctx->pc = 0x608E38u;
    // 0x608e38: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x608E38u;
    SET_GPR_U32(ctx, 31, 0x608E40u);
    ctx->pc = 0x608E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E38u;
    // 0x608e3c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x608E38u, 0x608E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E40u;
label_608e40:
    // 0x608e40: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x608E40u;
    {
        const bool branch_taken_0x608e40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x608E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E40u;
        // 0x608e44: 0xc7a10070  lwc1        $f1, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e40) {
            ctx->pc = 0x608E90u;
            goto label_608e90;
        }
    }
    ctx->pc = 0x608E48u;
    // 0x608e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x608e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608e4c: 0xc182670  jal         func_6099C0
    ctx->pc = 0x608E4Cu;
    SET_GPR_U32(ctx, 31, 0x608E54u);
    ctx->pc = 0x608E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E4Cu;
    // 0x608e50: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x608E4Cu, 0x608E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E54u;
label_608e54:
    // 0x608e54: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x608E54u;
    {
        const bool branch_taken_0x608e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x608e54) {
            ctx->pc = 0x608E6Cu;
            goto label_608e6c;
        }
    }
    ctx->pc = 0x608E5Cu;
    // 0x608e5c: 0xc182762  jal         func_609D88
    ctx->pc = 0x608E5Cu;
    SET_GPR_U32(ctx, 31, 0x608E64u);
    ctx->pc = 0x608E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E5Cu;
    // 0x608e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x608E5Cu, 0x608E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E64u;
label_608e64:
    // 0x608e64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x608E64u;
    {
        const bool branch_taken_0x608e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E64u;
        // 0x608e68: 0xc7a10070  lwc1        $f1, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e64) {
            ctx->pc = 0x608E90u;
            goto label_608e90;
        }
    }
    ctx->pc = 0x608E6Cu;
label_608e6c:
    // 0x608e6c: 0xc182670  jal         func_6099C0
    ctx->pc = 0x608E6Cu;
    SET_GPR_U32(ctx, 31, 0x608E74u);
    ctx->pc = 0x608E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E6Cu;
    // 0x608e70: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x608E6Cu, 0x608E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E74u;
label_608e74:
    // 0x608e74: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608E74u;
    {
        const bool branch_taken_0x608e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x608E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608E74u;
        // 0x608e78: 0xc7a10070  lwc1        $f1, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608e74) {
            ctx->pc = 0x608E90u;
            goto label_608e90;
        }
    }
    ctx->pc = 0x608E7Cu;
    // 0x608e7c: 0xc182762  jal         func_609D88
    ctx->pc = 0x608E7Cu;
    SET_GPR_U32(ctx, 31, 0x608E84u);
    ctx->pc = 0x608E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608E7Cu;
    // 0x608e80: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x608E7Cu, 0x608E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608E84u;
label_608e84:
    // 0x608e84: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x608E84u;
    {
        const bool branch_taken_0x608e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x608e84) {
            ctx->pc = 0x608E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608E84u;
            // 0x608e88: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x608E8Cu;
            goto label_608e8c;
        }
    }
    ctx->pc = 0x608E8Cu;
label_608e8c:
    // 0x608e8c: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x608e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_608e90:
    // 0x608e90: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x608e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608e94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x608e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608e98: 0x0  nop
    ctx->pc = 0x608e98u;
    // NOP
    // 0x608e9c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x608E9Cu;
    {
        const bool branch_taken_0x608e9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608e9c) {
            ctx->pc = 0x608EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608E9Cu;
            // 0x608ea0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608EB0u;
            goto label_608eb0;
        }
    }
    ctx->pc = 0x608EA4u;
    // 0x608ea4: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x608ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x608ea8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x608EA8u;
    {
        const bool branch_taken_0x608ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608EA8u;
        // 0x608eac: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608ea8) {
            ctx->pc = 0x60901Cu;
            goto label_60901c;
        }
    }
    ctx->pc = 0x608EB0u;
label_608eb0:
    // 0x608eb0: 0xc181a6a  jal         func_6069A8
    ctx->pc = 0x608EB0u;
    SET_GPR_U32(ctx, 31, 0x608EB8u);
    ctx->pc = 0x608EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608EB0u;
    // 0x608eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6069A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6069A8u, 0x608EB0u, 0x608EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608EB8u;
label_608eb8:
    // 0x608eb8: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x608EB8u;
    {
        const bool branch_taken_0x608eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x608eb8) {
            ctx->pc = 0x608EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608EB8u;
            // 0x608ebc: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609024u;
            goto label_609024;
        }
    }
    ctx->pc = 0x608EC0u;
    // 0x608ec0: 0xc181a74  jal         func_6069D0
    ctx->pc = 0x608EC0u;
    SET_GPR_U32(ctx, 31, 0x608EC8u);
    ctx->pc = 0x608EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608EC0u;
    // 0x608ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6069D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6069D0u, 0x608EC0u, 0x608EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608EC8u;
label_608ec8:
    // 0x608ec8: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x608EC8u;
    {
        const bool branch_taken_0x608ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x608ec8) {
            ctx->pc = 0x608ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608EC8u;
            // 0x608ecc: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609024u;
            goto label_609024;
        }
    }
    ctx->pc = 0x608ED0u;
    // 0x608ed0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x608ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x608ed4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x608ED4u;
    SET_GPR_U32(ctx, 31, 0x608EDCu);
    ctx->pc = 0x608ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608ED4u;
    // 0x608ed8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x608ED4u, 0x608EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608EDCu;
label_608edc:
    // 0x608edc: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x608edcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x608ee0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x608ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x608ee4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x608ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608ee8: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x608EE8u;
    SET_GPR_U32(ctx, 31, 0x608EF0u);
    ctx->pc = 0x608EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608EE8u;
    // 0x608eec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x608EE8u, 0x608EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608EF0u;
label_608ef0:
    // 0x608ef0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x608ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x608ef4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x608EF4u;
    SET_GPR_U32(ctx, 31, 0x608EFCu);
    ctx->pc = 0x608EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608EF4u;
    // 0x608ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x608EF4u, 0x608EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608EFCu;
label_608efc:
    // 0x608efc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x608efcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x608f00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x608f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608f04: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x608F04u;
    SET_GPR_U32(ctx, 31, 0x608F0Cu);
    ctx->pc = 0x608F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608F04u;
    // 0x608f08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x608F04u, 0x608F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608F0Cu;
label_608f0c:
    // 0x608f0c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x608f0cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x608f10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x608f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608f14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x608f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608f18: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x608F18u;
    SET_GPR_U32(ctx, 31, 0x608F20u);
    ctx->pc = 0x608F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608F18u;
    // 0x608f1c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x608F18u, 0x608F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608F20u;
label_608f20:
    // 0x608f20: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x608f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x608f24: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x608F24u;
    SET_GPR_U32(ctx, 31, 0x608F2Cu);
    ctx->pc = 0x608F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608F24u;
    // 0x608f28: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x608F24u, 0x608F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608F2Cu;
label_608f2c:
    // 0x608f2c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x608f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x608f30: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x608f30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x608f34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x608f38: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x608f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x608f3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x608f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x608f40: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x608f40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x608f44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x608f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608f48: 0x0  nop
    ctx->pc = 0x608f48u;
    // NOP
    // 0x608f4c: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x608F4Cu;
    {
        const bool branch_taken_0x608f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x608F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608F4Cu;
        // 0x608f50: 0x432824  and         $a1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608f4c) {
            ctx->pc = 0x609020u;
            goto label_609020;
        }
    }
    ctx->pc = 0x608F54u;
    // 0x608f54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x608f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x608f58: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x608f58u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x608f5c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x608f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x608f60: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x608f60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x608f64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x608f64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x608f68: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x608f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608f6c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x608f6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x608f70: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x608f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x608f74: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x608f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x608f78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x608f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x608f7c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x608f7cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x608f80: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x608f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608f84: 0x0  nop
    ctx->pc = 0x608f84u;
    // NOP
    // 0x608f88: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x608F88u;
    {
        const bool branch_taken_0x608f88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608f88) {
            ctx->pc = 0x608F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608F88u;
            // 0x608f8c: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609024u;
            goto label_609024;
        }
    }
    ctx->pc = 0x608F90u;
    // 0x608f90: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x608F90u;
    SET_GPR_U32(ctx, 31, 0x608F98u);
    ctx->pc = 0x608F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608F90u;
    // 0x608f94: 0x8e6401d0  lw          $a0, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x608F90u, 0x608F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608F98u;
label_608f98:
    // 0x608f98: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x608f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x608f9c: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x608f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x608fa0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x608fa0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x608fa4: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x608FA4u;
    {
        const bool branch_taken_0x608fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x608fa4) {
            ctx->pc = 0x608FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608FA4u;
            // 0x608fa8: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609024u;
            goto label_609024;
        }
    }
    ctx->pc = 0x608FACu;
    // 0x608fac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x608facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x608fb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x608fb4: 0x0  nop
    ctx->pc = 0x608fb4u;
    // NOP
    // 0x608fb8: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x608fb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608fbc: 0x0  nop
    ctx->pc = 0x608fbcu;
    // NOP
    // 0x608fc0: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x608FC0u;
    {
        const bool branch_taken_0x608fc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608fc0) {
            ctx->pc = 0x608FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608FC0u;
            // 0x608fc4: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609024u;
            goto label_609024;
        }
    }
    ctx->pc = 0x608FC8u;
    // 0x608fc8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x608FC8u;
    SET_GPR_U32(ctx, 31, 0x608FD0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x608FC8u, 0x608FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608FD0u;
label_608fd0:
    // 0x608fd0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x608fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x608fd4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x608fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x608fd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x608fd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x608fdc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x608fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x608fe0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x608fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x608fe4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x608fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x608fe8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x608fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x608fec: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x608fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608ff0: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x608ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x608ff4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x608ff4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x608ff8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x608ff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608ffc: 0x0  nop
    ctx->pc = 0x608ffcu;
    // NOP
    // 0x609000: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x609000u;
    {
        const bool branch_taken_0x609000 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x609004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609000u;
        // 0x609004: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609000) {
            ctx->pc = 0x60900Cu;
            goto label_60900c;
        }
    }
    ctx->pc = 0x609008u;
    // 0x609008: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x609008u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60900c:
    // 0x60900c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60900Cu;
    {
        const bool branch_taken_0x60900c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60900Cu;
        // 0x609010: 0x3a80b  movn        $s5, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60900c) {
            ctx->pc = 0x609020u;
            goto label_609020;
        }
    }
    ctx->pc = 0x609014u;
label_609014:
    // 0x609014: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x609014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x609018: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x609018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_60901c:
    // 0x60901c: 0xae560008  sw          $s6, 0x8($s2)
    ctx->pc = 0x60901cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 22));
label_609020:
    // 0x609020: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x609020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_609024:
    // 0x609024: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x609024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60902c: 0x0  nop
    ctx->pc = 0x60902cu;
    // NOP
    // 0x609030: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x609030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609034: 0x0  nop
    ctx->pc = 0x609034u;
    // NOP
    // 0x609038: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x609038u;
    {
        const bool branch_taken_0x609038 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x609038) {
            ctx->pc = 0x60903Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609038u;
            // 0x60903c: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609054u;
            goto label_609054;
        }
    }
    ctx->pc = 0x609040u;
    // 0x609040: 0xc18276c  jal         func_609DB0
    ctx->pc = 0x609040u;
    SET_GPR_U32(ctx, 31, 0x609048u);
    ctx->pc = 0x609044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609040u;
    // 0x609044: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DB0u, 0x609040u, 0x609048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609048u;
label_609048:
    // 0x609048: 0x54400072  bnel        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x609048u;
    {
        const bool branch_taken_0x609048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x609048) {
            ctx->pc = 0x60904Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609048u;
            // 0x60904c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x609050u;
    // 0x609050: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x609050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_609054:
    // 0x609054: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x609054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x609058: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60905c: 0x0  nop
    ctx->pc = 0x60905cu;
    // NOP
    // 0x609060: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x609060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609064: 0x0  nop
    ctx->pc = 0x609064u;
    // NOP
    // 0x609068: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x609068u;
    {
        const bool branch_taken_0x609068 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x609068) {
            ctx->pc = 0x60906Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609068u;
            // 0x60906c: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609088u;
            goto label_609088;
        }
    }
    ctx->pc = 0x609070u;
    // 0x609070: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x609070u;
    SET_GPR_U32(ctx, 31, 0x609078u);
    ctx->pc = 0x609074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609070u;
    // 0x609074: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x609070u, 0x609078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609078u;
label_609078:
    // 0x609078: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x609078u;
    {
        const bool branch_taken_0x609078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x609078) {
            ctx->pc = 0x60907Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609078u;
            // 0x60907c: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x609088u;
            goto label_609088;
        }
    }
    ctx->pc = 0x609080u;
    // 0x609080: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x609080u;
    {
        const bool branch_taken_0x609080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609080u;
        // 0x609084: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609080) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x609088u;
label_609088:
    // 0x609088: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x609088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x60908c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60908cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x609090: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609094: 0x0  nop
    ctx->pc = 0x609094u;
    // NOP
    // 0x609098: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x609098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60909c: 0x0  nop
    ctx->pc = 0x60909cu;
    // NOP
    // 0x6090a0: 0x4500005c  bc1f        . + 4 + (0x5C << 2)
    ctx->pc = 0x6090A0u;
    {
        const bool branch_taken_0x6090a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6090a0) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6090A8u;
    // 0x6090a8: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x6090A8u;
    SET_GPR_U32(ctx, 31, 0x6090B0u);
    ctx->pc = 0x6090ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6090A8u;
    // 0x6090ac: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x6090A8u, 0x6090B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6090B0u;
label_6090b0:
    // 0x6090b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6090b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6090b4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6090B4u;
    {
        const bool branch_taken_0x6090b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6090B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6090B4u;
        // 0x6090b8: 0x62a80a  movz        $s5, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6090b4) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6090BCu;
label_6090bc:
    // 0x6090bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6090bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6090c0: 0x10910054  beq         $a0, $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x6090C0u;
    {
        const bool branch_taken_0x6090c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x6090c0) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6090C8u;
    // 0x6090c8: 0xc18276c  jal         func_609DB0
    ctx->pc = 0x6090C8u;
    SET_GPR_U32(ctx, 31, 0x6090D0u);
    ctx->pc = 0x6090CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6090C8u;
    // 0x6090cc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DB0u, 0x6090C8u, 0x6090D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6090D0u;
label_6090d0:
    // 0x6090d0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x6090D0u;
    {
        const bool branch_taken_0x6090d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6090D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6090D0u;
        // 0x6090d4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6090d0) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6090D8u;
    // 0x6090d8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x6090D8u;
    SET_GPR_U32(ctx, 31, 0x6090E0u);
    ctx->pc = 0x6090DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6090D8u;
    // 0x6090dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x6090D8u, 0x6090E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6090E0u;
label_6090e0:
    // 0x6090e0: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x6090e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x6090e4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6090e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6090e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6090e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6090ec: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x6090ECu;
    SET_GPR_U32(ctx, 31, 0x6090F4u);
    ctx->pc = 0x6090F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6090ECu;
    // 0x6090f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x6090ECu, 0x6090F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6090F4u;
label_6090f4:
    // 0x6090f4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6090f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6090f8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x6090F8u;
    SET_GPR_U32(ctx, 31, 0x609100u);
    ctx->pc = 0x6090FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6090F8u;
    // 0x6090fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x6090F8u, 0x609100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609100u;
label_609100:
    // 0x609100: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x609100u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x609104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x609104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609108: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x609108u;
    SET_GPR_U32(ctx, 31, 0x609110u);
    ctx->pc = 0x60910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609108u;
    // 0x60910c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x609108u, 0x609110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609110u;
label_609110:
    // 0x609110: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x609110u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x609114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x609114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609118: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x609118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60911c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60911Cu;
    SET_GPR_U32(ctx, 31, 0x609124u);
    ctx->pc = 0x609120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60911Cu;
    // 0x609120: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60911Cu, 0x609124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609124u;
label_609124:
    // 0x609124: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x609124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x609128: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x609128u;
    SET_GPR_U32(ctx, 31, 0x609130u);
    ctx->pc = 0x60912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609128u;
    // 0x60912c: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x609128u, 0x609130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609130u;
label_609130:
    // 0x609130: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x609130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x609134: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x609134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x609138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60913c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x60913cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x609140: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x609140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x609144: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x609144u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x609148: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x609148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60914c: 0x0  nop
    ctx->pc = 0x60914cu;
    // NOP
    // 0x609150: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x609150u;
    {
        const bool branch_taken_0x609150 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x609154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609150u;
        // 0x609154: 0x432824  and         $a1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609150) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x609158u;
    // 0x609158: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x609158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x60915c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x60915cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609160: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x609160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x609164: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x609164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x609168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x609168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60916c: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x60916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609170: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x609170u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x609174: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x609174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x609178: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x609178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x60917c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60917cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x609180: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x609180u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x609184: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x609184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609188: 0x0  nop
    ctx->pc = 0x609188u;
    // NOP
    // 0x60918c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x60918Cu;
    {
        const bool branch_taken_0x60918c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60918c) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x609194u;
    // 0x609194: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x609194u;
    SET_GPR_U32(ctx, 31, 0x60919Cu);
    ctx->pc = 0x609198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609194u;
    // 0x609198: 0x8e6401d0  lw          $a0, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x609194u, 0x60919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60919Cu;
label_60919c:
    // 0x60919c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x60919cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x6091a0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x6091a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x6091a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6091a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6091a8: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6091A8u;
    {
        const bool branch_taken_0x6091a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6091a8) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6091B0u;
    // 0x6091b0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6091b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6091b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6091b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6091b8: 0x0  nop
    ctx->pc = 0x6091b8u;
    // NOP
    // 0x6091bc: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x6091bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6091c0: 0x0  nop
    ctx->pc = 0x6091c0u;
    // NOP
    // 0x6091c4: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x6091C4u;
    {
        const bool branch_taken_0x6091c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6091c4) {
            ctx->pc = 0x609214u;
            goto label_609214;
        }
    }
    ctx->pc = 0x6091CCu;
    // 0x6091cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6091CCu;
    SET_GPR_U32(ctx, 31, 0x6091D4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6091CCu, 0x6091D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6091D4u;
label_6091d4:
    // 0x6091d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6091d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6091d8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x6091d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x6091dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6091dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6091e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6091e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6091e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6091e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6091e8: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6091e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6091ec: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x6091ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x6091f0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x6091f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6091f4: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x6091f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6091f8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x6091f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x6091fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6091fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609200: 0x0  nop
    ctx->pc = 0x609200u;
    // NOP
    // 0x609204: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x609204u;
    {
        const bool branch_taken_0x609204 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x609208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609204u;
        // 0x609208: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609204) {
            ctx->pc = 0x609210u;
            goto label_609210;
        }
    }
    ctx->pc = 0x60920Cu;
    // 0x60920c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x60920cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_609210:
    // 0x609210: 0x3a80b  movn        $s5, $zero, $v1
    ctx->pc = 0x609210u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_609214:
    // 0x609214: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x609214u;
    {
        const bool branch_taken_0x609214 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x609218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609214u;
        // 0x609218: 0x3c117fff  lui         $s1, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609214) {
            ctx->pc = 0x609228u;
            goto label_609228;
        }
    }
    ctx->pc = 0x60921Cu;
    // 0x60921c: 0xae560008  sw          $s6, 0x8($s2)
    ctx->pc = 0x60921cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 22));
    // 0x609220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x609220u;
    {
        const bool branch_taken_0x609220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609220u;
        // 0x609224: 0x8e510000  lw          $s1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609220) {
            ctx->pc = 0x60922Cu;
            goto label_60922c;
        }
    }
    ctx->pc = 0x609228u;
label_609228:
    // 0x609228: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x609228u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_60922c:
    // 0x60922c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60922cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609230: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x609230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x609234: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x609234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x609238: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x609238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60923c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x60923cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x609240: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x609240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x609244: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x609244u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x609248: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x609248u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60924c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x60924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x609250: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x609250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x609254: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x609254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x609258: 0x3e00008  jr          $ra
    ctx->pc = 0x609258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609258u;
        // 0x60925c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609260u;
}
