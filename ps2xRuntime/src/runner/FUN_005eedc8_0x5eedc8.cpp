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

// Function: FUN_005eedc8
// Address: 0x5eedc8 - 0x5ef0e4
void FUN_005eedc8_0x5eedc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eedc8_0x5eedc8");
#endif

    switch (ctx->pc) {
        case 0x5eedf8u: goto label_5eedf8;
        case 0x5eee08u: goto label_5eee08;
        case 0x5eee10u: goto label_5eee10;
        case 0x5eee18u: goto label_5eee18;
        case 0x5eee28u: goto label_5eee28;
        case 0x5eee38u: goto label_5eee38;
        case 0x5eee40u: goto label_5eee40;
        case 0x5eee50u: goto label_5eee50;
        case 0x5eee58u: goto label_5eee58;
        case 0x5eee6cu: goto label_5eee6c;
        case 0x5eeeb0u: goto label_5eeeb0;
        case 0x5eeec4u: goto label_5eeec4;
        case 0x5eef0cu: goto label_5eef0c;
        case 0x5eef28u: goto label_5eef28;
        case 0x5eef48u: goto label_5eef48;
        case 0x5eef50u: goto label_5eef50;
        case 0x5eef64u: goto label_5eef64;
        case 0x5eef74u: goto label_5eef74;
        case 0x5eef7cu: goto label_5eef7c;
        case 0x5eef84u: goto label_5eef84;
        case 0x5eef8cu: goto label_5eef8c;
        case 0x5eef98u: goto label_5eef98;
        case 0x5eefa0u: goto label_5eefa0;
        case 0x5eefb0u: goto label_5eefb0;
        case 0x5eefc0u: goto label_5eefc0;
        case 0x5eefd4u: goto label_5eefd4;
        case 0x5eeff4u: goto label_5eeff4;
        case 0x5eeffcu: goto label_5eeffc;
        case 0x5ef004u: goto label_5ef004;
        case 0x5ef00cu: goto label_5ef00c;
        case 0x5ef014u: goto label_5ef014;
        case 0x5ef01cu: goto label_5ef01c;
        case 0x5ef024u: goto label_5ef024;
        case 0x5ef02cu: goto label_5ef02c;
        case 0x5ef034u: goto label_5ef034;
        case 0x5ef058u: goto label_5ef058;
        case 0x5ef0bcu: goto label_5ef0bc;
        case 0x5ef0c4u: goto label_5ef0c4;
        case 0x5ef0ccu: goto label_5ef0cc;
        default: break;
    }

    ctx->pc = 0x5eedc8u;

    // 0x5eedc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5eedc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5eedcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5eedccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5eedd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5eedd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5eedd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5eedd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eedd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5eedd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5eeddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eeddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eede0: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x5eede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x5eede4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x5eede4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5eede8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEDE8u;
    {
        const bool branch_taken_0x5eede8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eede8) {
            ctx->pc = 0x5EEE00u;
            goto label_5eee00;
        }
    }
    ctx->pc = 0x5EEDF0u;
    // 0x5eedf0: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5EEDF0u;
    SET_GPR_U32(ctx, 31, 0x5EEDF8u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5EEDF0u, 0x5EEDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDF8u;
label_5eedf8:
    // 0x5eedf8: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x5EEDF8u;
    {
        const bool branch_taken_0x5eedf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEDF8u;
        // 0x5eedfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eedf8) {
            ctx->pc = 0x5EF0D0u;
            goto label_5ef0d0;
        }
    }
    ctx->pc = 0x5EEE00u;
label_5eee00:
    // 0x5eee00: 0xc17b42e  jal         func_5ED0B8
    ctx->pc = 0x5EEE00u;
    SET_GPR_U32(ctx, 31, 0x5EEE08u);
    ctx->pc = 0x5EEE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE00u;
    // 0x5eee04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED0B8u, 0x5EEE00u, 0x5EEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE08u;
label_5eee08:
    // 0x5eee08: 0xc17b4e6  jal         func_5ED398
    ctx->pc = 0x5EEE08u;
    SET_GPR_U32(ctx, 31, 0x5EEE10u);
    ctx->pc = 0x5EEE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE08u;
    // 0x5eee0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED398u, 0x5EEE08u, 0x5EEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE10u;
label_5eee10:
    // 0x5eee10: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEE10u;
    SET_GPR_U32(ctx, 31, 0x5EEE18u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEE10u, 0x5EEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE18u;
label_5eee18:
    // 0x5eee18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEE18u;
    {
        const bool branch_taken_0x5eee18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee18) {
            ctx->pc = 0x5EEE30u;
            goto label_5eee30;
        }
    }
    ctx->pc = 0x5EEE20u;
    // 0x5eee20: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EEE20u;
    SET_GPR_U32(ctx, 31, 0x5EEE28u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EEE20u, 0x5EEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE28u;
label_5eee28:
    // 0x5eee28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EEE28u;
    {
        const bool branch_taken_0x5eee28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee28) {
            ctx->pc = 0x5EEE38u;
            goto label_5eee38;
        }
    }
    ctx->pc = 0x5EEE30u;
label_5eee30:
    // 0x5eee30: 0xc17b862  jal         func_5EE188
    ctx->pc = 0x5EEE30u;
    SET_GPR_U32(ctx, 31, 0x5EEE38u);
    ctx->pc = 0x5EEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE30u;
    // 0x5eee34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE188u, 0x5EEE30u, 0x5EEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE38u;
label_5eee38:
    // 0x5eee38: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEE38u;
    SET_GPR_U32(ctx, 31, 0x5EEE40u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEE38u, 0x5EEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE40u;
label_5eee40:
    // 0x5eee40: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5EEE40u;
    {
        const bool branch_taken_0x5eee40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eee40) {
            ctx->pc = 0x5EEE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEE40u;
            // 0x5eee44: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEE70u;
            goto label_5eee70;
        }
    }
    ctx->pc = 0x5EEE48u;
    // 0x5eee48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EEE48u;
    SET_GPR_U32(ctx, 31, 0x5EEE50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EEE48u, 0x5EEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE50u;
label_5eee50:
    // 0x5eee50: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEE50u;
    SET_GPR_U32(ctx, 31, 0x5EEE58u);
    ctx->pc = 0x5EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE50u;
    // 0x5eee54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEE50u, 0x5EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE58u;
label_5eee58:
    // 0x5eee58: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5eee58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5eee5c: 0x56030004  bnel        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EEE5Cu;
    {
        const bool branch_taken_0x5eee5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x5eee5c) {
            ctx->pc = 0x5EEE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEE5Cu;
            // 0x5eee60: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEE70u;
            goto label_5eee70;
        }
    }
    ctx->pc = 0x5EEE64u;
    // 0x5eee64: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EEE64u;
    SET_GPR_U32(ctx, 31, 0x5EEE6Cu);
    ctx->pc = 0x5EEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEE64u;
    // 0x5eee68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EEE64u, 0x5EEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEE6Cu;
label_5eee6c:
    // 0x5eee6c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5eee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_5eee70:
    // 0x5eee70: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5eee70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5eee74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eee74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eee78: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5eee78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5eee7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eee7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eee80: 0x0  nop
    ctx->pc = 0x5eee80u;
    // NOP
    // 0x5eee84: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEE84u;
    {
        const bool branch_taken_0x5eee84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eee84) {
            ctx->pc = 0x5EEEA8u;
            goto label_5eeea8;
        }
    }
    ctx->pc = 0x5EEE8Cu;
    // 0x5eee8c: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5eee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5eee90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eee90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eee94: 0x0  nop
    ctx->pc = 0x5eee94u;
    // NOP
    // 0x5eee98: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5eee98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eee9c: 0x0  nop
    ctx->pc = 0x5eee9cu;
    // NOP
    // 0x5eeea0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5EEEA0u;
    {
        const bool branch_taken_0x5eeea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eeea0) {
            ctx->pc = 0x5EEEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEEA0u;
            // 0x5eeea4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEED8u;
            goto label_5eeed8;
        }
    }
    ctx->pc = 0x5EEEA8u;
label_5eeea8:
    // 0x5eeea8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEEA8u;
    SET_GPR_U32(ctx, 31, 0x5EEEB0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEEA8u, 0x5EEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEEB0u;
label_5eeeb0:
    // 0x5eeeb0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x5eeeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5eeeb4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEEB4u;
    {
        const bool branch_taken_0x5eeeb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5eeeb4) {
            ctx->pc = 0x5EEEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEEB4u;
            // 0x5eeeb8: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEED8u;
            goto label_5eeed8;
        }
    }
    ctx->pc = 0x5EEEBCu;
    // 0x5eeebc: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EEEBCu;
    SET_GPR_U32(ctx, 31, 0x5EEEC4u);
    ctx->pc = 0x5EEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEEBCu;
    // 0x5eeec0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EEEBCu, 0x5EEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEEC4u;
label_5eeec4:
    // 0x5eeec4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5eeec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5eeec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eeec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eeecc: 0x0  nop
    ctx->pc = 0x5eeeccu;
    // NOP
    // 0x5eeed0: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x5eeed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x5eeed4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5eeed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5eeed8:
    // 0x5eeed8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5eeed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5eeedc: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x5EEEDCu;
    {
        const bool branch_taken_0x5eeedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eeedc) {
            ctx->pc = 0x5EF050u;
            goto label_5ef050;
        }
    }
    ctx->pc = 0x5EEEE4u;
    // 0x5eeee4: 0xc6410050  lwc1        $f1, 0x50($s2)
    ctx->pc = 0x5eeee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5eeee8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5eeee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5eeeec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eeeecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eeef0: 0x0  nop
    ctx->pc = 0x5eeef0u;
    // NOP
    // 0x5eeef4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eeef4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eeef8: 0x0  nop
    ctx->pc = 0x5eeef8u;
    // NOP
    // 0x5eeefc: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x5EEEFCu;
    {
        const bool branch_taken_0x5eeefc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEEFCu;
        // 0x5eef00: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeefc) {
            ctx->pc = 0x5EF03Cu;
            goto label_5ef03c;
        }
    }
    ctx->pc = 0x5EEF04u;
    // 0x5eef04: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x5EEF04u;
    SET_GPR_U32(ctx, 31, 0x5EEF0Cu);
    ctx->pc = 0x5EEF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF04u;
    // 0x5eef08: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x5EEF04u, 0x5EEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF0Cu;
label_5eef0c:
    // 0x5eef0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEF0Cu;
    {
        const bool branch_taken_0x5eef0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEF0Cu;
        // 0x5eef10: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eef0c) {
            ctx->pc = 0x5EEF30u;
            goto label_5eef30;
        }
    }
    ctx->pc = 0x5EEF14u;
    // 0x5eef14: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5eef14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eef18: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5eef18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5eef1c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5eef1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5eef20: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5EEF20u;
    SET_GPR_U32(ctx, 31, 0x5EEF28u);
    ctx->pc = 0x5EEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF20u;
    // 0x5eef24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5EEF20u, 0x5EEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF28u;
label_5eef28:
    // 0x5eef28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EEF28u;
    {
        const bool branch_taken_0x5eef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eef28) {
            ctx->pc = 0x5EEF48u;
            goto label_5eef48;
        }
    }
    ctx->pc = 0x5EEF30u;
label_5eef30:
    // 0x5eef30: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5eef30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5eef34: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eef34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5eef38: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5eef38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5eef3c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5eef3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5eef40: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5EEF40u;
    SET_GPR_U32(ctx, 31, 0x5EEF48u);
    ctx->pc = 0x5EEF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF40u;
    // 0x5eef44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5EEF40u, 0x5EEF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF48u;
label_5eef48:
    // 0x5eef48: 0xc17b39a  jal         func_5ECE68
    ctx->pc = 0x5EEF48u;
    SET_GPR_U32(ctx, 31, 0x5EEF50u);
    ctx->pc = 0x5EEF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF48u;
    // 0x5eef4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECE68u, 0x5EEF48u, 0x5EEF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF50u;
label_5eef50:
    // 0x5eef50: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x5eef50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x5eef54: 0xa240004c  sb          $zero, 0x4C($s2)
    ctx->pc = 0x5eef54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eef58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5eef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5eef5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF5Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF64u);
    ctx->pc = 0x5EEF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF5Cu;
    // 0x5eef60: 0xae420048  sw          $v0, 0x48($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF5Cu, 0x5EEF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF64u;
label_5eef64:
    // 0x5eef64: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5eef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5eef68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eef68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eef6c: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EEF6Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF74u);
    ctx->pc = 0x5EEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF6Cu;
    // 0x5eef70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EEF6Cu, 0x5EEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF74u;
label_5eef74:
    // 0x5eef74: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF74u;
    SET_GPR_U32(ctx, 31, 0x5EEF7Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF74u, 0x5EEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF7Cu;
label_5eef7c:
    // 0x5eef7c: 0xc1480de  jal         func_520378
    ctx->pc = 0x5EEF7Cu;
    SET_GPR_U32(ctx, 31, 0x5EEF84u);
    ctx->pc = 0x5EEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF7Cu;
    // 0x5eef80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5EEF7Cu, 0x5EEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF84u;
label_5eef84:
    // 0x5eef84: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EEF84u;
    SET_GPR_U32(ctx, 31, 0x5EEF8Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EEF84u, 0x5EEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF8Cu;
label_5eef8c:
    // 0x5eef8c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x5eef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5eef90: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5EEF90u;
    SET_GPR_U32(ctx, 31, 0x5EEF98u);
    ctx->pc = 0x5EEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEF90u;
    // 0x5eef94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5EEF90u, 0x5EEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEF98u;
label_5eef98:
    // 0x5eef98: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEF98u;
    SET_GPR_U32(ctx, 31, 0x5EEFA0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEF98u, 0x5EEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFA0u;
label_5eefa0:
    // 0x5eefa0: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EEFA0u;
    {
        const bool branch_taken_0x5eefa0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x5eefa0) {
            ctx->pc = 0x5EEFB8u;
            goto label_5eefb8;
        }
    }
    ctx->pc = 0x5EEFA8u;
    // 0x5eefa8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EEFA8u;
    SET_GPR_U32(ctx, 31, 0x5EEFB0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EEFA8u, 0x5EEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFB0u;
label_5eefb0:
    // 0x5eefb0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EEFB0u;
    {
        const bool branch_taken_0x5eefb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eefb0) {
            ctx->pc = 0x5EEFF4u;
            goto label_5eeff4;
        }
    }
    ctx->pc = 0x5EEFB8u;
label_5eefb8:
    // 0x5eefb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEFB8u;
    SET_GPR_U32(ctx, 31, 0x5EEFC0u);
    ctx->pc = 0x5EEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFB8u;
    // 0x5eefbc: 0x3c10008c  lui         $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEFB8u, 0x5EEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFC0u;
label_5eefc0:
    // 0x5eefc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5eefc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefc4: 0x2610de88  addiu       $s0, $s0, -0x2178
    ctx->pc = 0x5eefc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958728));
    // 0x5eefc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eefc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefcc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5EEFCCu;
    SET_GPR_U32(ctx, 31, 0x5EEFD4u);
    ctx->pc = 0x5EEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFCCu;
    // 0x5eefd0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5EEFCCu, 0x5EEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFD4u;
label_5eefd4:
    // 0x5eefd4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5eefd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5eefd8: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5eefd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5eefdc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5eefdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5eefe0: 0x24c6deb8  addiu       $a2, $a2, -0x2148
    ctx->pc = 0x5eefe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958776));
    // 0x5eefe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5eefe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5eefe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eefec: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5EEFECu;
    SET_GPR_U32(ctx, 31, 0x5EEFF4u);
    ctx->pc = 0x5EEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEFECu;
    // 0x5eeff0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5EEFECu, 0x5EEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFF4u;
label_5eeff4:
    // 0x5eeff4: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x5EEFF4u;
    SET_GPR_U32(ctx, 31, 0x5EEFFCu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x5EEFF4u, 0x5EEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEFFCu;
label_5eeffc:
    // 0x5eeffc: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5EEFFCu;
    SET_GPR_U32(ctx, 31, 0x5EF004u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5EEFFCu, 0x5EF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF004u;
label_5ef004:
    // 0x5ef004: 0xc17b900  jal         func_5EE400
    ctx->pc = 0x5EF004u;
    SET_GPR_U32(ctx, 31, 0x5EF00Cu);
    ctx->pc = 0x5EF008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF004u;
    // 0x5ef008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE400u, 0x5EF004u, 0x5EF00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF00Cu;
label_5ef00c:
    // 0x5ef00c: 0xc17b512  jal         func_5ED448
    ctx->pc = 0x5EF00Cu;
    SET_GPR_U32(ctx, 31, 0x5EF014u);
    ctx->pc = 0x5EF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF00Cu;
    // 0x5ef010: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED448u, 0x5EF00Cu, 0x5EF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF014u;
label_5ef014:
    // 0x5ef014: 0xc17b450  jal         func_5ED140
    ctx->pc = 0x5EF014u;
    SET_GPR_U32(ctx, 31, 0x5EF01Cu);
    ctx->pc = 0x5EF018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF014u;
    // 0x5ef018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED140u, 0x5EF014u, 0x5EF01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF01Cu;
label_5ef01c:
    // 0x5ef01c: 0xc17bac0  jal         func_5EEB00
    ctx->pc = 0x5EF01Cu;
    SET_GPR_U32(ctx, 31, 0x5EF024u);
    ctx->pc = 0x5EF020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF01Cu;
    // 0x5ef020: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEB00u, 0x5EF01Cu, 0x5EF024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF024u;
label_5ef024:
    // 0x5ef024: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EF024u;
    SET_GPR_U32(ctx, 31, 0x5EF02Cu);
    ctx->pc = 0x5EF028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF024u;
    // 0x5ef028: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EF024u, 0x5EF02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF02Cu;
label_5ef02c:
    // 0x5ef02c: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EF02Cu;
    SET_GPR_U32(ctx, 31, 0x5EF034u);
    ctx->pc = 0x5EF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF02Cu;
    // 0x5ef030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EF02Cu, 0x5EF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF034u;
label_5ef034:
    // 0x5ef034: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF034u;
    {
        const bool branch_taken_0x5ef034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF034u;
        // 0x5ef038: 0xae400050  sw          $zero, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef034) {
            ctx->pc = 0x5EF050u;
            goto label_5ef050;
        }
    }
    ctx->pc = 0x5EF03Cu;
label_5ef03c:
    // 0x5ef03c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ef03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ef040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef044: 0x0  nop
    ctx->pc = 0x5ef044u;
    // NOP
    // 0x5ef048: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ef048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ef04c: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x5ef04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
label_5ef050:
    // 0x5ef050: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF050u;
    SET_GPR_U32(ctx, 31, 0x5EF058u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF050u, 0x5EF058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF058u;
label_5ef058:
    // 0x5ef058: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EF058u;
    {
        const bool branch_taken_0x5ef058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF058u;
        // 0x5ef05c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef058) {
            ctx->pc = 0x5EF0B4u;
            goto label_5ef0b4;
        }
    }
    ctx->pc = 0x5EF060u;
    // 0x5ef060: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x5ef060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5ef064: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5ef064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5ef068: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ef06c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5ef06cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x5ef070: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5ef070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5ef074: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ef074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ef078: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ef07c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ef07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5ef080: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x5ef080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5ef084: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x5ef084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x5ef088: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ef088u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef08c: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF08Cu;
    {
        const bool branch_taken_0x5ef08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x5ef08c) {
            ctx->pc = 0x5EF090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF08Cu;
            // 0x5ef090: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF0A0u;
            goto label_5ef0a0;
        }
    }
    ctx->pc = 0x5EF094u;
    // 0x5ef094: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5ef094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5ef098: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF098u;
    {
        const bool branch_taken_0x5ef098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF098u;
        // 0x5ef09c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef098) {
            ctx->pc = 0x5EF0ACu;
            goto label_5ef0ac;
        }
    }
    ctx->pc = 0x5EF0A0u;
label_5ef0a0:
    // 0x5ef0a0: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5ef0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5ef0a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EF0A4u;
    {
        const bool branch_taken_0x5ef0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF0A4u;
        // 0x5ef0a8: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef0a4) {
            ctx->pc = 0x5EF0B0u;
            goto label_5ef0b0;
        }
    }
    ctx->pc = 0x5EF0ACu;
label_5ef0ac:
    // 0x5ef0ac: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ef0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_5ef0b0:
    // 0x5ef0b0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5ef0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_5ef0b4:
    // 0x5ef0b4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5EF0B4u;
    SET_GPR_U32(ctx, 31, 0x5EF0BCu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5EF0B4u, 0x5EF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0BCu;
label_5ef0bc:
    // 0x5ef0bc: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EF0BCu;
    SET_GPR_U32(ctx, 31, 0x5EF0C4u);
    ctx->pc = 0x5EF0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0BCu;
    // 0x5ef0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EF0BCu, 0x5EF0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0C4u;
label_5ef0c4:
    // 0x5ef0c4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5EF0C4u;
    SET_GPR_U32(ctx, 31, 0x5EF0CCu);
    ctx->pc = 0x5EF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0C4u;
    // 0x5ef0c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5EF0C4u, 0x5EF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0CCu;
label_5ef0cc:
    // 0x5ef0cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ef0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ef0d0:
    // 0x5ef0d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ef0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ef0d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ef0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ef0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF0DCu;
        // 0x5ef0e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF0E4u;
}
