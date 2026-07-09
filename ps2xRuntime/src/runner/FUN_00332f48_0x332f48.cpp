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

// Function: FUN_00332f48
// Address: 0x332f48 - 0x33301c
void FUN_00332f48_0x332f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00332f48_0x332f48");
#endif

    switch (ctx->pc) {
        case 0x332f48u: goto label_332f48;
        case 0x332f4cu: goto label_332f4c;
        case 0x332f50u: goto label_332f50;
        case 0x332f54u: goto label_332f54;
        case 0x332f58u: goto label_332f58;
        case 0x332f5cu: goto label_332f5c;
        case 0x332f60u: goto label_332f60;
        case 0x332f64u: goto label_332f64;
        case 0x332f68u: goto label_332f68;
        case 0x332f6cu: goto label_332f6c;
        case 0x332f70u: goto label_332f70;
        case 0x332f74u: goto label_332f74;
        case 0x332f78u: goto label_332f78;
        case 0x332f7cu: goto label_332f7c;
        case 0x332f80u: goto label_332f80;
        case 0x332f84u: goto label_332f84;
        case 0x332f88u: goto label_332f88;
        case 0x332f8cu: goto label_332f8c;
        case 0x332f90u: goto label_332f90;
        case 0x332f94u: goto label_332f94;
        case 0x332f98u: goto label_332f98;
        case 0x332f9cu: goto label_332f9c;
        case 0x332fa0u: goto label_332fa0;
        case 0x332fa4u: goto label_332fa4;
        case 0x332fa8u: goto label_332fa8;
        case 0x332facu: goto label_332fac;
        case 0x332fb0u: goto label_332fb0;
        case 0x332fb4u: goto label_332fb4;
        case 0x332fb8u: goto label_332fb8;
        case 0x332fbcu: goto label_332fbc;
        case 0x332fc0u: goto label_332fc0;
        case 0x332fc4u: goto label_332fc4;
        case 0x332fc8u: goto label_332fc8;
        case 0x332fccu: goto label_332fcc;
        case 0x332fd0u: goto label_332fd0;
        case 0x332fd4u: goto label_332fd4;
        case 0x332fd8u: goto label_332fd8;
        case 0x332fdcu: goto label_332fdc;
        case 0x332fe0u: goto label_332fe0;
        case 0x332fe4u: goto label_332fe4;
        case 0x332fe8u: goto label_332fe8;
        case 0x332fecu: goto label_332fec;
        case 0x332ff0u: goto label_332ff0;
        case 0x332ff4u: goto label_332ff4;
        case 0x332ff8u: goto label_332ff8;
        case 0x332ffcu: goto label_332ffc;
        case 0x333000u: goto label_333000;
        case 0x333004u: goto label_333004;
        case 0x333008u: goto label_333008;
        case 0x33300cu: goto label_33300c;
        case 0x333010u: goto label_333010;
        case 0x333014u: goto label_333014;
        case 0x333018u: goto label_333018;
        default: break;
    }

    ctx->pc = 0x332f48u;

label_332f48:
    // 0x332f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x332f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_332f4c:
    // 0x332f4c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x332f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_332f50:
    // 0x332f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x332f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_332f54:
    // 0x332f54: 0x2442d478  addiu       $v0, $v0, -0x2B88
    ctx->pc = 0x332f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
label_332f58:
    // 0x332f58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x332f58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_332f5c:
    // 0x332f5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x332f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_332f60:
    // 0x332f60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x332f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_332f64:
    // 0x332f64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x332f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_332f68:
    // 0x332f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x332f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_332f6c:
    // 0x332f6c: 0xc0cae78  jal         func_32B9E0
label_332f70:
    if (ctx->pc == 0x332F70u) {
        ctx->pc = 0x332F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F6Cu;
        // 0x332f70: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F74u;
        goto label_332f74;
    }
    ctx->pc = 0x332F6Cu;
    SET_GPR_U32(ctx, 31, 0x332F74u);
    ctx->pc = 0x332F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F6Cu;
    // 0x332f70: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x332F6Cu, 0x332F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F74u;
label_332f74:
    // 0x332f74: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x332f74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_332f78:
    // 0x332f78: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x332f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_332f7c:
    // 0x332f7c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x332f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_332f80:
    // 0x332f80: 0x26270034  addiu       $a3, $s1, 0x34
    ctx->pc = 0x332f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_332f84:
    // 0x332f84: 0x85040080  lh          $a0, 0x80($t0)
    ctx->pc = 0x332f84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 128)));
label_332f88:
    // 0x332f88: 0x8d030084  lw          $v1, 0x84($t0)
    ctx->pc = 0x332f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 132)));
label_332f8c:
    // 0x332f8c: 0x60f809  jalr        $v1
label_332f90:
    if (ctx->pc == 0x332F90u) {
        ctx->pc = 0x332F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F8Cu;
        // 0x332f90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F94u;
        goto label_332f94;
    }
    ctx->pc = 0x332F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x332F94u);
        ctx->pc = 0x332F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F8Cu;
        // 0x332f90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332F8Cu, 0x332F94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332F94u;
label_332f94:
    // 0x332f94: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_332f98:
    if (ctx->pc == 0x332F98u) {
        ctx->pc = 0x332F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F94u;
        // 0x332f98: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F9Cu;
        goto label_332f9c;
    }
    ctx->pc = 0x332F94u;
    {
        const bool branch_taken_0x332f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332f94) {
            ctx->pc = 0x332F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332F94u;
            // 0x332f98: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332F9Cu;
label_332f9c:
    // 0x332f9c: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x332f9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
label_332fa0:
    // 0x332fa0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_332fa4:
    if (ctx->pc == 0x332FA4u) {
        ctx->pc = 0x332FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FA0u;
        // 0x332fa4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FA8u;
        goto label_332fa8;
    }
    ctx->pc = 0x332FA0u;
    {
        const bool branch_taken_0x332fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332fa0) {
            ctx->pc = 0x332FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FA0u;
            // 0x332fa4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332FA8u;
label_332fa8:
    // 0x332fa8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x332fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_332fac:
    // 0x332fac: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x332facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_332fb0:
    // 0x332fb0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x332fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_332fb4:
    // 0x332fb4: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
label_332fb8:
    if (ctx->pc == 0x332FB8u) {
        ctx->pc = 0x332FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FB4u;
        // 0x332fb8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FBCu;
        goto label_332fbc;
    }
    ctx->pc = 0x332FB4u;
    {
        const bool branch_taken_0x332fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x332fb4) {
            ctx->pc = 0x332FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FB4u;
            // 0x332fb8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FC8u;
            goto label_332fc8;
        }
    }
    ctx->pc = 0x332FBCu;
label_332fbc:
    // 0x332fbc: 0xc1fd622  jal         func_7F5888
label_332fc0:
    if (ctx->pc == 0x332FC0u) {
        ctx->pc = 0x332FC4u;
        goto label_332fc4;
    }
    ctx->pc = 0x332FBCu;
    SET_GPR_U32(ctx, 31, 0x332FC4u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x332FBCu, 0x332FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FC4u;
label_332fc4:
    // 0x332fc4: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x332fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_332fc8:
    // 0x332fc8: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
label_332fcc:
    if (ctx->pc == 0x332FCCu) {
        ctx->pc = 0x332FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FC8u;
        // 0x332fcc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FD0u;
        goto label_332fd0;
    }
    ctx->pc = 0x332FC8u;
    {
        const bool branch_taken_0x332fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x332fc8) {
            ctx->pc = 0x332FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FC8u;
            // 0x332fcc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332FD0u;
label_332fd0:
    // 0x332fd0: 0xc1fd622  jal         func_7F5888
label_332fd4:
    if (ctx->pc == 0x332FD4u) {
        ctx->pc = 0x332FD8u;
        goto label_332fd8;
    }
    ctx->pc = 0x332FD0u;
    SET_GPR_U32(ctx, 31, 0x332FD8u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x332FD0u, 0x332FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FD8u;
label_332fd8:
    // 0x332fd8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x332fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_332fdc:
    // 0x332fdc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x332fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_332fe0:
    // 0x332fe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_332fe4:
    if (ctx->pc == 0x332FE4u) {
        ctx->pc = 0x332FE8u;
        goto label_332fe8;
    }
    ctx->pc = 0x332FE0u;
    {
        const bool branch_taken_0x332fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332fe0) {
            ctx->pc = 0x332FF0u;
            goto label_332ff0;
        }
    }
    ctx->pc = 0x332FE8u;
label_332fe8:
    // 0x332fe8: 0xc1f875e  jal         func_7E1D78
label_332fec:
    if (ctx->pc == 0x332FECu) {
        ctx->pc = 0x332FF0u;
        goto label_332ff0;
    }
    ctx->pc = 0x332FE8u;
    SET_GPR_U32(ctx, 31, 0x332FF0u);
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x332FE8u, 0x332FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FF0u;
label_332ff0:
    // 0x332ff0: 0xc1f1cd8  jal         func_7C7360
label_332ff4:
    if (ctx->pc == 0x332FF4u) {
        ctx->pc = 0x332FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FF0u;
        // 0x332ff4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FF8u;
        goto label_332ff8;
    }
    ctx->pc = 0x332FF0u;
    SET_GPR_U32(ctx, 31, 0x332FF8u);
    ctx->pc = 0x332FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FF0u;
    // 0x332ff4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x332FF0u, 0x332FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FF8u;
label_332ff8:
    // 0x332ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332ffc:
    // 0x332ffc: 0xc0cccc8  jal         func_333320
label_333000:
    if (ctx->pc == 0x333000u) {
        ctx->pc = 0x333000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FFCu;
        // 0x333000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333004u;
        goto label_333004;
    }
    ctx->pc = 0x332FFCu;
    SET_GPR_U32(ctx, 31, 0x333004u);
    ctx->pc = 0x333000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FFCu;
    // 0x333000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333320u, 0x332FFCu, 0x333004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333004u;
label_333004:
    // 0x333004: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x333004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_333008:
    // 0x333008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33300c:
    // 0x33300c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33300cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333010:
    // 0x333010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333014:
    // 0x333014: 0x3e00008  jr          $ra
label_333018:
    if (ctx->pc == 0x333018u) {
        ctx->pc = 0x333018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333014u;
        // 0x333018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33301Cu;
        goto label_fallthrough_0x333014;
    }
    ctx->pc = 0x333014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333014u;
        // 0x333018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x333014:
    ctx->pc = 0x33301Cu;
}
