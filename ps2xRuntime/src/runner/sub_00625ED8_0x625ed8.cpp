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

// Function: sub_00625ED8
// Address: 0x625ed8 - 0x626080
void sub_00625ED8_0x625ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00625ED8_0x625ed8");
#endif

    switch (ctx->pc) {
        case 0x625f38u: goto label_625f38;
        case 0x625f40u: goto label_625f40;
        case 0x625f4cu: goto label_625f4c;
        case 0x625fb8u: goto label_625fb8;
        case 0x625fd8u: goto label_625fd8;
        case 0x625fe0u: goto label_625fe0;
        case 0x625ff0u: goto label_625ff0;
        case 0x626014u: goto label_626014;
        case 0x62601cu: goto label_62601c;
        default: break;
    }

    ctx->pc = 0x625ed8u;

    // 0x625ed8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x625ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x625edc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x625edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x625ee0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x625ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x625ee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x625ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625ee8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x625ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x625eec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x625eecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625ef0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x625ef0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x625ef4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x625ef4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625ef8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x625ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x625efc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x625efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x625f00: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x625f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x625f04: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x625f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x625f08: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x625f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x625f0c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x625f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x625f10: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x625f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x625f14: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x625f14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x625f18: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x625f18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x625f1c: 0x12a00049  beqz        $s5, . + 4 + (0x49 << 2)
    ctx->pc = 0x625F1Cu;
    {
        const bool branch_taken_0x625f1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x625F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625F1Cu;
        // 0x625f20: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625f1c) {
            ctx->pc = 0x626044u;
            goto label_626044;
        }
    }
    ctx->pc = 0x625F24u;
    // 0x625f24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x625f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625f28: 0x24130016  addiu       $s3, $zero, 0x16
    ctx->pc = 0x625f28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x625f2c: 0x24170029  addiu       $s7, $zero, 0x29
    ctx->pc = 0x625f2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x625f30: 0x2416005b  addiu       $s6, $zero, 0x5B
    ctx->pc = 0x625f30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x625f34: 0x0  nop
    ctx->pc = 0x625f34u;
    // NOP
label_625f38:
    // 0x625f38: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x625F38u;
    SET_GPR_U32(ctx, 31, 0x625F40u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x625F38u, 0x625F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625F40u;
label_625f40:
    // 0x625f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625f44: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625F44u;
    SET_GPR_U32(ctx, 31, 0x625F4Cu);
    ctx->pc = 0x625F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625F44u;
    // 0x625f48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625F44u, 0x625F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625F4Cu;
label_625f4c:
    // 0x625f4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x625f4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625f50: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x625f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x625f54: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x625f54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x625f58: 0x10730009  beq         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x625F58u;
    {
        const bool branch_taken_0x625f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x625F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625F58u;
        // 0x625f5c: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625f58) {
            ctx->pc = 0x625F80u;
            goto label_625f80;
        }
    }
    ctx->pc = 0x625F60u;
    // 0x625f60: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x625F60u;
    {
        const bool branch_taken_0x625f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x625f60) {
            ctx->pc = 0x625F70u;
            goto label_625f70;
        }
    }
    ctx->pc = 0x625F68u;
    // 0x625f68: 0x10930005  beq         $a0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x625F68u;
    {
        const bool branch_taken_0x625f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x625f68) {
            ctx->pc = 0x625F80u;
            goto label_625f80;
        }
    }
    ctx->pc = 0x625F70u;
label_625f70:
    // 0x625f70: 0x14760030  bne         $v1, $s6, . + 4 + (0x30 << 2)
    ctx->pc = 0x625F70u;
    {
        const bool branch_taken_0x625f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x625F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625F70u;
        // 0x625f74: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625f70) {
            ctx->pc = 0x626034u;
            goto label_626034;
        }
    }
    ctx->pc = 0x625F78u;
    // 0x625f78: 0x5493002f  bnel        $a0, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x625F78u;
    {
        const bool branch_taken_0x625f78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x625f78) {
            ctx->pc = 0x625F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625F78u;
            // 0x625f7c: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x626038u;
            goto label_626038;
        }
    }
    ctx->pc = 0x625F80u;
label_625f80:
    // 0x625f80: 0x1077000f  beq         $v1, $s7, . + 4 + (0xF << 2)
    ctx->pc = 0x625F80u;
    {
        const bool branch_taken_0x625f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x625F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625F80u;
        // 0x625f84: 0x2c62002a  sltiu       $v0, $v1, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x625f80) {
            ctx->pc = 0x625FC0u;
            goto label_625fc0;
        }
    }
    ctx->pc = 0x625F88u;
    // 0x625f88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x625F88u;
    {
        const bool branch_taken_0x625f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625f88) {
            ctx->pc = 0x625FA0u;
            goto label_625fa0;
        }
    }
    ctx->pc = 0x625F90u;
    // 0x625f90: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x625F90u;
    {
        const bool branch_taken_0x625f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x625f90) {
            ctx->pc = 0x625FB0u;
            goto label_625fb0;
        }
    }
    ctx->pc = 0x625F98u;
    // 0x625f98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x625F98u;
    {
        const bool branch_taken_0x625f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x625f98) {
            ctx->pc = 0x625FF4u;
            goto label_625ff4;
        }
    }
    ctx->pc = 0x625FA0u;
label_625fa0:
    // 0x625fa0: 0x50760008  beql        $v1, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x625FA0u;
    {
        const bool branch_taken_0x625fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x625fa0) {
            ctx->pc = 0x625FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625FA0u;
            // 0x625fa4: 0x8e43031c  lw          $v1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625FC4u;
            goto label_625fc4;
        }
    }
    ctx->pc = 0x625FA8u;
    // 0x625fa8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x625FA8u;
    {
        const bool branch_taken_0x625fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x625fa8) {
            ctx->pc = 0x625FF4u;
            goto label_625ff4;
        }
    }
    ctx->pc = 0x625FB0u;
label_625fb0:
    // 0x625fb0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x625FB0u;
    SET_GPR_U32(ctx, 31, 0x625FB8u);
    ctx->pc = 0x625FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625FB0u;
    // 0x625fb4: 0x26440150  addiu       $a0, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x625FB0u, 0x625FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625FB8u;
label_625fb8:
    // 0x625fb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x625FB8u;
    {
        const bool branch_taken_0x625fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625FB8u;
        // 0x625fbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625fb8) {
            ctx->pc = 0x625FF4u;
            goto label_625ff4;
        }
    }
    ctx->pc = 0x625FC0u;
label_625fc0:
    // 0x625fc0: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x625fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_625fc4:
    // 0x625fc4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x625fc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x625fc8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x625FC8u;
    {
        const bool branch_taken_0x625fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625fc8) {
            ctx->pc = 0x625FF4u;
            goto label_625ff4;
        }
    }
    ctx->pc = 0x625FD0u;
    // 0x625fd0: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x625FD0u;
    SET_GPR_U32(ctx, 31, 0x625FD8u);
    ctx->pc = 0x625FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625FD0u;
    // 0x625fd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x625FD0u, 0x625FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625FD8u;
label_625fd8:
    // 0x625fd8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x625FD8u;
    SET_GPR_U32(ctx, 31, 0x625FE0u);
    ctx->pc = 0x625FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625FD8u;
    // 0x625fdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x625FD8u, 0x625FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625FE0u;
label_625fe0:
    // 0x625fe0: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x625fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x625fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625fe8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625FE8u;
    SET_GPR_U32(ctx, 31, 0x625FF0u);
    ctx->pc = 0x625FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625FE8u;
    // 0x625fec: 0x9205012f  lbu         $a1, 0x12F($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625FE8u, 0x625FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625FF0u;
label_625ff0:
    // 0x625ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x625ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625ff4:
    // 0x625ff4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x625FF4u;
    {
        const bool branch_taken_0x625ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x625FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625FF4u;
        // 0x625ff8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625ff4) {
            ctx->pc = 0x626034u;
            goto label_626034;
        }
    }
    ctx->pc = 0x625FFCu;
    // 0x625ffc: 0x5615000e  bnel        $s0, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x625FFCu;
    {
        const bool branch_taken_0x625ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x625ffc) {
            ctx->pc = 0x626000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625FFCu;
            // 0x626000: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x626038u;
            goto label_626038;
        }
    }
    ctx->pc = 0x626004u;
    // 0x626004: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x626004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626008: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x626008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x62600c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62600Cu;
    SET_GPR_U32(ctx, 31, 0x626014u);
    ctx->pc = 0x626010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62600Cu;
    // 0x626010: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62600Cu, 0x626014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626014u;
label_626014:
    // 0x626014: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x626014u;
    SET_GPR_U32(ctx, 31, 0x62601Cu);
    ctx->pc = 0x626018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626014u;
    // 0x626018: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x626014u, 0x62601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62601Cu;
label_62601c:
    // 0x62601c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62601cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x626020: 0x0  nop
    ctx->pc = 0x626020u;
    // NOP
    // 0x626024: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x626024u;
    {
        const bool branch_taken_0x626024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x626028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626024u;
        // 0x626028: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626024) {
            ctx->pc = 0x626034u;
            goto label_626034;
        }
    }
    ctx->pc = 0x62602Cu;
    // 0x62602c: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x62602cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626030: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x626030u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_626034:
    // 0x626034: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x626034u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_626038:
    // 0x626038: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x626038u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62603c: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x62603Cu;
    {
        const bool branch_taken_0x62603c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62603c) {
            ctx->pc = 0x625F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_625f38;
        }
    }
    ctx->pc = 0x626044u;
label_626044:
    // 0x626044: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x626044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626048: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x626048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62604c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x62604cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x626050: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x626050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x626054: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x626054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x626058: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x626058u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62605c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x62605cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x626060: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x626060u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x626064: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x626064u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x626068: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x626068u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62606c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62606cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x626070: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x626070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x626074: 0x3e00008  jr          $ra
    ctx->pc = 0x626074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626074u;
        // 0x626078: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x626074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62607Cu;
    // 0x62607c: 0x0  nop
    ctx->pc = 0x62607cu;
    // NOP
}
