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

// Function: FUN_00545f00
// Address: 0x545f00 - 0x546220
void FUN_00545f00_0x545f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545f00_0x545f00");
#endif

    switch (ctx->pc) {
        case 0x545f40u: goto label_545f40;
        case 0x545f50u: goto label_545f50;
        case 0x545f64u: goto label_545f64;
        case 0x545f78u: goto label_545f78;
        case 0x545f88u: goto label_545f88;
        case 0x545f98u: goto label_545f98;
        case 0x545facu: goto label_545fac;
        case 0x545fb4u: goto label_545fb4;
        case 0x546010u: goto label_546010;
        case 0x54605cu: goto label_54605c;
        case 0x546078u: goto label_546078;
        case 0x546098u: goto label_546098;
        case 0x5460b4u: goto label_5460b4;
        case 0x5460d0u: goto label_5460d0;
        case 0x5460ecu: goto label_5460ec;
        case 0x546108u: goto label_546108;
        case 0x546124u: goto label_546124;
        case 0x54614cu: goto label_54614c;
        case 0x5461d8u: goto label_5461d8;
        case 0x5461f8u: goto label_5461f8;
        default: break;
    }

    ctx->pc = 0x545f00u;

    // 0x545f00: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x545f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x545f04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x545f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x545f08: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x545f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x545f0c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x545f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x545f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x545f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545f14: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x545f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x545f18: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x545f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x545f1c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x545f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x545f20: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x545f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x545f24: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x545f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x545f28: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x545f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x545f2c: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x545f2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x545f30: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x545F30u;
    {
        const bool branch_taken_0x545f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x545F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545F30u;
        // 0x545f34: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545f30) {
            ctx->pc = 0x5461E8u;
            goto label_5461e8;
        }
    }
    ctx->pc = 0x545F38u;
    // 0x545f38: 0xc1521a0  jal         func_548680
    ctx->pc = 0x545F38u;
    SET_GPR_U32(ctx, 31, 0x545F40u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x545F38u, 0x545F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F40u;
label_545f40:
    // 0x545f40: 0x144000aa  bnez        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x545F40u;
    {
        const bool branch_taken_0x545f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545F40u;
        // 0x545f44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545f40) {
            ctx->pc = 0x5461ECu;
            goto label_5461ec;
        }
    }
    ctx->pc = 0x545F48u;
    // 0x545f48: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x545F48u;
    SET_GPR_U32(ctx, 31, 0x545F50u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x545F48u, 0x545F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F50u;
label_545f50:
    // 0x545f50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x545f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x545f54: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x545F54u;
    {
        const bool branch_taken_0x545f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x545f54) {
            ctx->pc = 0x545F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545F54u;
            // 0x545f58: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545F70u;
            goto label_545f70;
        }
    }
    ctx->pc = 0x545F5Cu;
    // 0x545f5c: 0xc103c90  jal         func_40F240
    ctx->pc = 0x545F5Cu;
    SET_GPR_U32(ctx, 31, 0x545F64u);
    ctx->pc = 0x40F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F240u, 0x545F5Cu, 0x545F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F64u;
label_545f64:
    // 0x545f64: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x545F64u;
    {
        const bool branch_taken_0x545f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545F64u;
        // 0x545f68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545f64) {
            ctx->pc = 0x5461ECu;
            goto label_5461ec;
        }
    }
    ctx->pc = 0x545F6Cu;
    // 0x545f6c: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x545f6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_545f70:
    // 0x545f70: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x545F70u;
    SET_GPR_U32(ctx, 31, 0x545F78u);
    ctx->pc = 0x545F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545F70u;
    // 0x545f74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x545F70u, 0x545F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F78u;
label_545f78:
    // 0x545f78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x545f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545f7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x545f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545f80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x545F80u;
    SET_GPR_U32(ctx, 31, 0x545F88u);
    ctx->pc = 0x545F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545F80u;
    // 0x545f84: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x545F80u, 0x545F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F88u;
label_545f88:
    // 0x545f88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x545f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545f8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x545f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545f90: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x545F90u;
    SET_GPR_U32(ctx, 31, 0x545F98u);
    ctx->pc = 0x545F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545F90u;
    // 0x545f94: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x545F90u, 0x545F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545F98u;
label_545f98:
    // 0x545f98: 0x50400098  beql        $v0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x545F98u;
    {
        const bool branch_taken_0x545f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x545f98) {
            ctx->pc = 0x545F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545F98u;
            // 0x545f9c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5461FCu;
            goto label_5461fc;
        }
    }
    ctx->pc = 0x545FA0u;
    // 0x545fa0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x545fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x545fa4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x545FA4u;
    SET_GPR_U32(ctx, 31, 0x545FACu);
    ctx->pc = 0x545FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545FA4u;
    // 0x545fa8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x545FA4u, 0x545FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545FACu;
label_545fac:
    // 0x545fac: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x545FACu;
    SET_GPR_U32(ctx, 31, 0x545FB4u);
    ctx->pc = 0x545FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545FACu;
    // 0x545fb0: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x545FACu, 0x545FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545FB4u;
label_545fb4:
    // 0x545fb4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x545FB4u;
    {
        const bool branch_taken_0x545fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545FB4u;
        // 0x545fb8: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545fb4) {
            ctx->pc = 0x546040u;
            goto label_546040;
        }
    }
    ctx->pc = 0x545FBCu;
    // 0x545fbc: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x545FBCu;
    {
        const bool branch_taken_0x545fbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x545FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545FBCu;
        // 0x545fc0: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545fbc) {
            ctx->pc = 0x545FCCu;
            goto label_545fcc;
        }
    }
    ctx->pc = 0x545FC4u;
    // 0x545fc4: 0x16820020  bne         $s4, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x545FC4u;
    {
        const bool branch_taken_0x545fc4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x545FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545FC4u;
        // 0x545fc8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545fc4) {
            ctx->pc = 0x546048u;
            goto label_546048;
        }
    }
    ctx->pc = 0x545FCCu;
label_545fcc:
    // 0x545fcc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x545fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x545fd0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x545fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x545fd4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x545fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545fd8: 0x10710006  beq         $v1, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x545FD8u;
    {
        const bool branch_taken_0x545fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x545FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545FD8u;
        // 0x545fdc: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545fd8) {
            ctx->pc = 0x545FF4u;
            goto label_545ff4;
        }
    }
    ctx->pc = 0x545FE0u;
    // 0x545fe0: 0x16820019  bne         $s4, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x545FE0u;
    {
        const bool branch_taken_0x545fe0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x545FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545FE0u;
        // 0x545fe4: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545fe0) {
            ctx->pc = 0x546048u;
            goto label_546048;
        }
    }
    ctx->pc = 0x545FE8u;
    // 0x545fe8: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x545fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x545fec: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x545FECu;
    {
        const bool branch_taken_0x545fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x545fec) {
            ctx->pc = 0x545FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545FECu;
            // 0x545ff0: 0x90820014  lbu         $v0, 0x14($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54604Cu;
            goto label_54604c;
        }
    }
    ctx->pc = 0x545FF4u;
label_545ff4:
    // 0x545ff4: 0xc6010150  lwc1        $f1, 0x150($s0)
    ctx->pc = 0x545ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545ff8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x545ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x545ffc: 0xc6000154  lwc1        $f0, 0x154($s0)
    ctx->pc = 0x545ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546000: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x546000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x546004: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x546004u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x546008: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x546008u;
    SET_GPR_U32(ctx, 31, 0x546010u);
    ctx->pc = 0x54600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546008u;
    // 0x54600c: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x546008u, 0x546010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546010u;
label_546010:
    // 0x546010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546014: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x546014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x546018: 0x0  nop
    ctx->pc = 0x546018u;
    // NOP
    // 0x54601c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54601cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546020: 0x0  nop
    ctx->pc = 0x546020u;
    // NOP
    // 0x546024: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x546024u;
    {
        const bool branch_taken_0x546024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x546024) {
            ctx->pc = 0x546028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546024u;
            // 0x546028: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546040u;
            goto label_546040;
        }
    }
    ctx->pc = 0x54602Cu;
    // 0x54602c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x54602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546030: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x546030u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x546034: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x546034u;
    {
        const bool branch_taken_0x546034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x546038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546034u;
        // 0x546038: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546034) {
            ctx->pc = 0x546048u;
            goto label_546048;
        }
    }
    ctx->pc = 0x54603Cu;
    // 0x54603c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x54603cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_546040:
    // 0x546040: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x546040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x546044: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x546044u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_546048:
    // 0x546048: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x546048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
label_54604c:
    // 0x54604c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54604Cu;
    {
        const bool branch_taken_0x54604c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54604Cu;
        // 0x546050: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54604c) {
            ctx->pc = 0x546064u;
            goto label_546064;
        }
    }
    ctx->pc = 0x546054u;
    // 0x546054: 0xc18cd60  jal         func_633580
    ctx->pc = 0x546054u;
    SET_GPR_U32(ctx, 31, 0x54605Cu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x546054u, 0x54605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54605Cu;
label_54605c:
    // 0x54605c: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x54605cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x546060: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x546060u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_546064:
    // 0x546064: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x546064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x546068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54606c: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x54606cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x546070: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x546070u;
    SET_GPR_U32(ctx, 31, 0x546078u);
    ctx->pc = 0x546074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546070u;
    // 0x546074: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x546070u, 0x546078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546078u;
label_546078:
    // 0x546078: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x546078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54607c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x54607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x546080: 0x1642002e  bne         $s2, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x546080u;
    {
        const bool branch_taken_0x546080 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x546084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546080u;
        // 0x546084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546080) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x546088u;
    // 0x546088: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x546088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x54608c: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x54608cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x546090: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x546090u;
    SET_GPR_U32(ctx, 31, 0x546098u);
    ctx->pc = 0x546094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546090u;
    // 0x546094: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x546090u, 0x546098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546098u;
label_546098:
    // 0x546098: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x546098u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54609c: 0x16320027  bne         $s1, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x54609Cu;
    {
        const bool branch_taken_0x54609c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x5460A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54609Cu;
        // 0x5460a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54609c) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x5460A4u;
    // 0x5460a4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5460a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5460a8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x5460a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5460ac: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5460ACu;
    SET_GPR_U32(ctx, 31, 0x5460B4u);
    ctx->pc = 0x5460B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5460ACu;
    // 0x5460b0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5460ACu, 0x5460B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5460B4u;
label_5460b4:
    // 0x5460b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5460b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5460b8: 0x16510020  bne         $s2, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5460B8u;
    {
        const bool branch_taken_0x5460b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x5460BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5460B8u;
        // 0x5460bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5460b8) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x5460C0u;
    // 0x5460c0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5460c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5460c4: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x5460c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5460c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5460C8u;
    SET_GPR_U32(ctx, 31, 0x5460D0u);
    ctx->pc = 0x5460CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5460C8u;
    // 0x5460cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5460C8u, 0x5460D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5460D0u;
label_5460d0:
    // 0x5460d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5460d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5460d4: 0x16320019  bne         $s1, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x5460D4u;
    {
        const bool branch_taken_0x5460d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x5460D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5460D4u;
        // 0x5460d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5460d4) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x5460DCu;
    // 0x5460dc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5460dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5460e0: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x5460e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x5460e4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5460E4u;
    SET_GPR_U32(ctx, 31, 0x5460ECu);
    ctx->pc = 0x5460E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5460E4u;
    // 0x5460e8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5460E4u, 0x5460ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5460ECu;
label_5460ec:
    // 0x5460ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5460ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5460f0: 0x16510012  bne         $s2, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5460F0u;
    {
        const bool branch_taken_0x5460f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x5460F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5460F0u;
        // 0x5460f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5460f0) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x5460F8u;
    // 0x5460f8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5460f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5460fc: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x5460fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x546100: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x546100u;
    SET_GPR_U32(ctx, 31, 0x546108u);
    ctx->pc = 0x546104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546100u;
    // 0x546104: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x546100u, 0x546108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546108u;
label_546108:
    // 0x546108: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x546108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54610c: 0x1632000b  bne         $s1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x54610Cu;
    {
        const bool branch_taken_0x54610c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x546110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54610Cu;
        // 0x546110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54610c) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x546114u;
    // 0x546114: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x546114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546118: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x546118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x54611c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54611Cu;
    SET_GPR_U32(ctx, 31, 0x546124u);
    ctx->pc = 0x546120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54611Cu;
    // 0x546120: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54611Cu, 0x546124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546124u;
label_546124:
    // 0x546124: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x546124u;
    {
        const bool branch_taken_0x546124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x546128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546124u;
        // 0x546128: 0x240200a7  addiu       $v0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546124) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x54612Cu;
    // 0x54612c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54612Cu;
    {
        const bool branch_taken_0x54612c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x54612c) {
            ctx->pc = 0x54613Cu;
            goto label_54613c;
        }
    }
    ctx->pc = 0x546134u;
    // 0x546134: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x546134u;
    {
        const bool branch_taken_0x546134 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x546134) {
            ctx->pc = 0x546144u;
            goto label_546144;
        }
    }
    ctx->pc = 0x54613Cu;
label_54613c:
    // 0x54613c: 0x52a0002f  beql        $s5, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x54613Cu;
    {
        const bool branch_taken_0x54613c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x54613c) {
            ctx->pc = 0x546140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54613Cu;
            // 0x546140: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5461FCu;
            goto label_5461fc;
        }
    }
    ctx->pc = 0x546144u;
label_546144:
    // 0x546144: 0xc15709a  jal         func_55C268
    ctx->pc = 0x546144u;
    SET_GPR_U32(ctx, 31, 0x54614Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x546144u, 0x54614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54614Cu;
label_54614c:
    // 0x54614c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54614cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x546150: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x546150u;
    {
        const bool branch_taken_0x546150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x546154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546150u;
        // 0x546154: 0xc6600004  lwc1        $f0, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546150) {
            ctx->pc = 0x546194u;
            goto label_546194;
        }
    }
    ctx->pc = 0x546158u;
    // 0x546158: 0x3c04f30f  lui         $a0, 0xF30F
    ctx->pc = 0x546158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62223 << 16));
    // 0x54615c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x54615cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x546160: 0x0  nop
    ctx->pc = 0x546160u;
    // NOP
    // 0x546164: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x546164u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546168: 0x0  nop
    ctx->pc = 0x546168u;
    // NOP
    // 0x54616c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x54616Cu;
    {
        const bool branch_taken_0x54616c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x546170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54616Cu;
        // 0x546170: 0x34840fff  ori         $a0, $a0, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54616c) {
            ctx->pc = 0x5461D0u;
            goto label_5461d0;
        }
    }
    ctx->pc = 0x546174u;
    // 0x546174: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x546174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546178: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x546178u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54617c: 0x0  nop
    ctx->pc = 0x54617cu;
    // NOP
    // 0x546180: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x546180u;
    {
        const bool branch_taken_0x546180 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x546180) {
            ctx->pc = 0x5461D0u;
            goto label_5461d0;
        }
    }
    ctx->pc = 0x546188u;
    // 0x546188: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x546188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54618c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x54618Cu;
    {
        const bool branch_taken_0x54618c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54618Cu;
        // 0x546190: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54618c) {
            ctx->pc = 0x5461C8u;
            goto label_5461c8;
        }
    }
    ctx->pc = 0x546194u;
label_546194:
    // 0x546194: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x546194u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x546198: 0x0  nop
    ctx->pc = 0x546198u;
    // NOP
    // 0x54619c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x54619cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5461a0: 0x0  nop
    ctx->pc = 0x5461a0u;
    // NOP
    // 0x5461a4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5461A4u;
    {
        const bool branch_taken_0x5461a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5461a4) {
            ctx->pc = 0x5461D0u;
            goto label_5461d0;
        }
    }
    ctx->pc = 0x5461ACu;
    // 0x5461ac: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5461acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5461b0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5461b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5461b4: 0x0  nop
    ctx->pc = 0x5461b4u;
    // NOP
    // 0x5461b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5461B8u;
    {
        const bool branch_taken_0x5461b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5461b8) {
            ctx->pc = 0x5461D0u;
            goto label_5461d0;
        }
    }
    ctx->pc = 0x5461C0u;
    // 0x5461c0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x5461c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5461c4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x5461c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_5461c8:
    // 0x5461c8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5461C8u;
    {
        const bool branch_taken_0x5461c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5461c8) {
            ctx->pc = 0x5461CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5461C8u;
            // 0x5461cc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5461FCu;
            goto label_5461fc;
        }
    }
    ctx->pc = 0x5461D0u;
label_5461d0:
    // 0x5461d0: 0xc16e3e6  jal         func_5B8F98
    ctx->pc = 0x5461D0u;
    SET_GPR_U32(ctx, 31, 0x5461D8u);
    ctx->pc = 0x5461D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5461D0u;
    // 0x5461d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F98u, 0x5461D0u, 0x5461D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5461D8u;
label_5461d8:
    // 0x5461d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5461d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5461dc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5461dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5461e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5461E0u;
    {
        const bool branch_taken_0x5461e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5461E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5461E0u;
        // 0x5461e4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5461e0) {
            ctx->pc = 0x5461F8u;
            goto label_5461f8;
        }
    }
    ctx->pc = 0x5461E8u;
label_5461e8:
    // 0x5461e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5461e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5461ec:
    // 0x5461ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5461ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5461f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5461F0u;
    SET_GPR_U32(ctx, 31, 0x5461F8u);
    ctx->pc = 0x5461F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5461F0u;
    // 0x5461f4: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5461F0u, 0x5461F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5461F8u;
label_5461f8:
    // 0x5461f8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x5461f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_5461fc:
    // 0x5461fc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x5461fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x546200: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x546200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x546204: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x546204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x546208: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x546208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54620c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x54620cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x546210: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x546210u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x546214: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x546214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x546218: 0x3e00008  jr          $ra
    ctx->pc = 0x546218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546218u;
        // 0x54621c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x546218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x546220u;
}
