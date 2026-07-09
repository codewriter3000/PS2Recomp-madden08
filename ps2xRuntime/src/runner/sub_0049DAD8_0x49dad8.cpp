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

// Function: sub_0049DAD8
// Address: 0x49dad8 - 0x49dda0
void sub_0049DAD8_0x49dad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049DAD8_0x49dad8");
#endif

    switch (ctx->pc) {
        case 0x49db50u: goto label_49db50;
        case 0x49db60u: goto label_49db60;
        case 0x49db80u: goto label_49db80;
        case 0x49db9cu: goto label_49db9c;
        case 0x49dbd4u: goto label_49dbd4;
        case 0x49dbe8u: goto label_49dbe8;
        case 0x49dbf4u: goto label_49dbf4;
        case 0x49dc0cu: goto label_49dc0c;
        case 0x49dc1cu: goto label_49dc1c;
        case 0x49dc2cu: goto label_49dc2c;
        case 0x49dc3cu: goto label_49dc3c;
        case 0x49dc74u: goto label_49dc74;
        case 0x49dc84u: goto label_49dc84;
        case 0x49dcc8u: goto label_49dcc8;
        case 0x49dce4u: goto label_49dce4;
        case 0x49dcfcu: goto label_49dcfc;
        case 0x49dd14u: goto label_49dd14;
        case 0x49dd2cu: goto label_49dd2c;
        case 0x49dd38u: goto label_49dd38;
        case 0x49dd44u: goto label_49dd44;
        case 0x49dd50u: goto label_49dd50;
        case 0x49dd68u: goto label_49dd68;
        default: break;
    }

    ctx->pc = 0x49dad8u;

    // 0x49dad8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x49dad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x49dadc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x49dadcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49dae0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x49dae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x49dae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49dae8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x49dae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x49daec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49daecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49daf0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x49daf0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x49daf4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x49daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x49daf8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x49daf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x49dafc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x49dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x49db00: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x49db00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x49db04: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x49db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x49db08: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x49db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x49db0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49db0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49db10: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x49db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x49db14: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x49db14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x49db18: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x49db18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x49db1c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x49db1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49db20: 0x8e770004  lw          $s7, 0x4($s3)
    ctx->pc = 0x49db20u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49db24: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x49db24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x49db28: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x49db28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49db2c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x49db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x49db30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x49db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49db34: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x49db34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x49db38: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x49db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x49db3c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x49db3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49db40: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49DB40u;
    {
        const bool branch_taken_0x49db40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DB40u;
        // 0x49db44: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49db40) {
            ctx->pc = 0x49DB60u;
            goto label_49db60;
        }
    }
    ctx->pc = 0x49DB48u;
    // 0x49db48: 0xc14510c  jal         func_514430
    ctx->pc = 0x49DB48u;
    SET_GPR_U32(ctx, 31, 0x49DB50u);
    ctx->pc = 0x49DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DB48u;
    // 0x49db4c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514430u, 0x49DB48u, 0x49DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DB50u;
label_49db50:
    // 0x49db50: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49DB50u;
    {
        const bool branch_taken_0x49db50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49db50) {
            ctx->pc = 0x49DB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DB50u;
            // 0x49db54: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DB64u;
            goto label_49db64;
        }
    }
    ctx->pc = 0x49DB58u;
    // 0x49db58: 0xc1457a8  jal         func_515EA0
    ctx->pc = 0x49DB58u;
    SET_GPR_U32(ctx, 31, 0x49DB60u);
    ctx->pc = 0x49DB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DB58u;
    // 0x49db5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515EA0u, 0x49DB58u, 0x49DB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DB60u;
label_49db60:
    // 0x49db60: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x49db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_49db64:
    // 0x49db64: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x49db64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49db68: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x49db68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49db6c: 0x341effff  ori         $fp, $zero, 0xFFFF
    ctx->pc = 0x49db6cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49db70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49db70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49db74: 0x38630012  xori        $v1, $v1, 0x12
    ctx->pc = 0x49db74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)18);
    // 0x49db78: 0xc147480  jal         func_51D200
    ctx->pc = 0x49DB78u;
    SET_GPR_U32(ctx, 31, 0x49DB80u);
    ctx->pc = 0x49DB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DB78u;
    // 0x49db7c: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x49DB78u, 0x49DB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DB80u;
label_49db80:
    // 0x49db80: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x49db80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x49db84: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x49db84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49db88: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x49db88u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x49db8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49db8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49db90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49db90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49db94: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49DB94u;
    SET_GPR_U32(ctx, 31, 0x49DB9Cu);
    ctx->pc = 0x49DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DB94u;
    // 0x49db98: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49DB94u, 0x49DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DB9Cu;
label_49db9c:
    // 0x49db9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49db9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dba0: 0x123e0005  beq         $s1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x49DBA0u;
    {
        const bool branch_taken_0x49dba0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x49DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DBA0u;
        // 0x49dba4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dba0) {
            ctx->pc = 0x49DBB8u;
            goto label_49dbb8;
        }
    }
    ctx->pc = 0x49DBA8u;
    // 0x49dba8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x49dba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dbac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49dbb0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x49dbb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x49dbb4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x49dbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_49dbb8:
    // 0x49dbb8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x49dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dbbc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x49dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x49dbc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49dbc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49dbc4: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x49DBC4u;
    {
        const bool branch_taken_0x49dbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x49dbc4) {
            ctx->pc = 0x49DBF8u;
            goto label_49dbf8;
        }
    }
    ctx->pc = 0x49DBCCu;
    // 0x49dbcc: 0xc1456c0  jal         func_515B00
    ctx->pc = 0x49DBCCu;
    SET_GPR_U32(ctx, 31, 0x49DBD4u);
    ctx->pc = 0x49DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DBCCu;
    // 0x49dbd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515B00u, 0x49DBCCu, 0x49DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DBD4u;
label_49dbd4:
    // 0x49dbd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x49dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x49dbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49dbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dbdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x49dbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x49dbe0: 0xc1456f2  jal         func_515BC8
    ctx->pc = 0x49DBE0u;
    SET_GPR_U32(ctx, 31, 0x49DBE8u);
    ctx->pc = 0x49DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DBE0u;
    // 0x49dbe4: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515BC8u, 0x49DBE0u, 0x49DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DBE8u;
label_49dbe8:
    // 0x49dbe8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x49dbe8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49dbec: 0xc1456e0  jal         func_515B80
    ctx->pc = 0x49DBECu;
    SET_GPR_U32(ctx, 31, 0x49DBF4u);
    ctx->pc = 0x49DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DBECu;
    // 0x49dbf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515B80u, 0x49DBECu, 0x49DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DBF4u;
label_49dbf4:
    // 0x49dbf4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x49dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_49dbf8:
    // 0x49dbf8: 0x12c0001e  beqz        $s6, . + 4 + (0x1E << 2)
    ctx->pc = 0x49DBF8u;
    {
        const bool branch_taken_0x49dbf8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DBF8u;
        // 0x49dbfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dbf8) {
            ctx->pc = 0x49DC74u;
            goto label_49dc74;
        }
    }
    ctx->pc = 0x49DC00u;
    // 0x49dc00: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x49dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dc04: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x49DC04u;
    SET_GPR_U32(ctx, 31, 0x49DC0Cu);
    ctx->pc = 0x49DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC04u;
    // 0x49dc08: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x49DC04u, 0x49DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC0Cu;
label_49dc0c:
    // 0x49dc0c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x49dc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x49dc10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49dc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dc14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49DC14u;
    SET_GPR_U32(ctx, 31, 0x49DC1Cu);
    ctx->pc = 0x49DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC14u;
    // 0x49dc18: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49DC14u, 0x49DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC1Cu;
label_49dc1c:
    // 0x49dc1c: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x49DC1Cu;
    {
        const bool branch_taken_0x49dc1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DC1Cu;
        // 0x49dc20: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dc1c) {
            ctx->pc = 0x49DC48u;
            goto label_49dc48;
        }
    }
    ctx->pc = 0x49DC24u;
    // 0x49dc24: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x49DC24u;
    SET_GPR_U32(ctx, 31, 0x49DC2Cu);
    ctx->pc = 0x49DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC24u;
    // 0x49dc28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x49DC24u, 0x49DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC2Cu;
label_49dc2c:
    // 0x49dc2c: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x49DC2Cu;
    {
        const bool branch_taken_0x49dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x49DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DC2Cu;
        // 0x49dc30: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dc2c) {
            ctx->pc = 0x49DC48u;
            goto label_49dc48;
        }
    }
    ctx->pc = 0x49DC34u;
    // 0x49dc34: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x49DC34u;
    SET_GPR_U32(ctx, 31, 0x49DC3Cu);
    ctx->pc = 0x49DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC34u;
    // 0x49dc38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x49DC34u, 0x49DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC3Cu;
label_49dc3c:
    // 0x49dc3c: 0x54540005  bnel        $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x49DC3Cu;
    {
        const bool branch_taken_0x49dc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x49dc3c) {
            ctx->pc = 0x49DC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DC3Cu;
            // 0x49dc40: 0xa3b40010  sb          $s4, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DC54u;
            goto label_49dc54;
        }
    }
    ctx->pc = 0x49DC44u;
    // 0x49dc44: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x49dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_49dc48:
    // 0x49dc48: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x49dc48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x49dc4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49DC4Cu;
    {
        const bool branch_taken_0x49dc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DC4Cu;
        // 0x49dc50: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dc4c) {
            ctx->pc = 0x49DC74u;
            goto label_49dc74;
        }
    }
    ctx->pc = 0x49DC54u;
label_49dc54:
    // 0x49dc54: 0x123e0004  beq         $s1, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x49DC54u;
    {
        const bool branch_taken_0x49dc54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x49DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DC54u;
        // 0x49dc58: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dc54) {
            ctx->pc = 0x49DC68u;
            goto label_49dc68;
        }
    }
    ctx->pc = 0x49DC5Cu;
    // 0x49dc5c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x49dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x49dc60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49DC60u;
    {
        const bool branch_taken_0x49dc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DC60u;
        // 0x49dc64: 0xa3a20012  sb          $v0, 0x12($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dc60) {
            ctx->pc = 0x49DC6Cu;
            goto label_49dc6c;
        }
    }
    ctx->pc = 0x49DC68u;
label_49dc68:
    // 0x49dc68: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x49dc68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
label_49dc6c:
    // 0x49dc6c: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x49DC6Cu;
    SET_GPR_U32(ctx, 31, 0x49DC74u);
    ctx->pc = 0x49DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC6Cu;
    // 0x49dc70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x49DC6Cu, 0x49DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC74u;
label_49dc74:
    // 0x49dc74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49dc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dc78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49dc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dc7c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49DC7Cu;
    SET_GPR_U32(ctx, 31, 0x49DC84u);
    ctx->pc = 0x49DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DC7Cu;
    // 0x49dc80: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49DC7Cu, 0x49DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DC84u;
label_49dc84:
    // 0x49dc84: 0x96630140  lhu         $v1, 0x140($s3)
    ctx->pc = 0x49dc84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49dc88: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x49dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x49dc8c: 0x92640140  lbu         $a0, 0x140($s3)
    ctx->pc = 0x49dc8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49dc90: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x49dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x49dc94: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x49dc94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49dc98: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x49dc98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x49dc9c: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x49dc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x49dca0: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x49dca0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x49dca4: 0x92e30002  lbu         $v1, 0x2($s7)
    ctx->pc = 0x49dca4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x49dca8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x49dca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x49dcac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49DCACu;
    {
        const bool branch_taken_0x49dcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DCACu;
        // 0x49dcb0: 0xa3a30003  sb          $v1, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dcac) {
            ctx->pc = 0x49DCD0u;
            goto label_49dcd0;
        }
    }
    ctx->pc = 0x49DCB4u;
    // 0x49dcb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x49dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dcb8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x49dcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49dcbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49dcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49dcc0: 0xc12720a  jal         func_49C828
    ctx->pc = 0x49DCC0u;
    SET_GPR_U32(ctx, 31, 0x49DCC8u);
    ctx->pc = 0x49DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DCC0u;
    // 0x49dcc4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C828u, 0x49DCC0u, 0x49DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DCC8u;
label_49dcc8:
    // 0x49dcc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49DCC8u;
    {
        const bool branch_taken_0x49dcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DCC8u;
        // 0x49dccc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dcc8) {
            ctx->pc = 0x49DCE8u;
            goto label_49dce8;
        }
    }
    ctx->pc = 0x49DCD0u;
label_49dcd0:
    // 0x49dcd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x49dcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dcd4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x49dcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49dcd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49dcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49dcdc: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49DCDCu;
    SET_GPR_U32(ctx, 31, 0x49DCE4u);
    ctx->pc = 0x49DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DCDCu;
    // 0x49dce0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49DCDCu, 0x49DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DCE4u;
label_49dce4:
    // 0x49dce4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x49dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_49dce8:
    // 0x49dce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49dce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dcec: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x49dcecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x49dcf0: 0x92670146  lbu         $a3, 0x146($s3)
    ctx->pc = 0x49dcf0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 326)));
    // 0x49dcf4: 0xc127900  jal         func_49E400
    ctx->pc = 0x49DCF4u;
    SET_GPR_U32(ctx, 31, 0x49DCFCu);
    ctx->pc = 0x49DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DCF4u;
    // 0x49dcf8: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E400u, 0x49DCF4u, 0x49DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DCFCu;
label_49dcfc:
    // 0x49dcfc: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x49DCFCu;
    {
        const bool branch_taken_0x49dcfc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DCFCu;
        // 0x49dd00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dcfc) {
            ctx->pc = 0x49DD1Cu;
            goto label_49dd1c;
        }
    }
    ctx->pc = 0x49DD04u;
    // 0x49dd04: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x49dd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dd08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49dd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dd0c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x49DD0Cu;
    SET_GPR_U32(ctx, 31, 0x49DD14u);
    ctx->pc = 0x49DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD0Cu;
    // 0x49dd10: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x49DD0Cu, 0x49DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD14u;
label_49dd14:
    // 0x49dd14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49DD14u;
    {
        const bool branch_taken_0x49dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DD14u;
        // 0x49dd18: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dd14) {
            ctx->pc = 0x49DD30u;
            goto label_49dd30;
        }
    }
    ctx->pc = 0x49DD1Cu;
label_49dd1c:
    // 0x49dd1c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x49dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dd20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dd24: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x49DD24u;
    SET_GPR_U32(ctx, 31, 0x49DD2Cu);
    ctx->pc = 0x49DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD24u;
    // 0x49dd28: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x49DD24u, 0x49DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD2Cu;
label_49dd2c:
    // 0x49dd2c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x49dd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_49dd30:
    // 0x49dd30: 0xc1456ca  jal         func_515B28
    ctx->pc = 0x49DD30u;
    SET_GPR_U32(ctx, 31, 0x49DD38u);
    ctx->pc = 0x49DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD30u;
    // 0x49dd34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515B28u, 0x49DD30u, 0x49DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD38u;
label_49dd38:
    // 0x49dd38: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x49dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49dd3c: 0xc1456ea  jal         func_515BA8
    ctx->pc = 0x49DD3Cu;
    SET_GPR_U32(ctx, 31, 0x49DD44u);
    ctx->pc = 0x49DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD3Cu;
    // 0x49dd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515BA8u, 0x49DD3Cu, 0x49DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD44u;
label_49dd44:
    // 0x49dd44: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x49dd44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x49dd48: 0xc1456fc  jal         func_515BF0
    ctx->pc = 0x49DD48u;
    SET_GPR_U32(ctx, 31, 0x49DD50u);
    ctx->pc = 0x49DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD48u;
    // 0x49dd4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515BF0u, 0x49DD48u, 0x49DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD50u;
label_49dd50:
    // 0x49dd50: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x49DD50u;
    {
        const bool branch_taken_0x49dd50 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DD50u;
        // 0x49dd54: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dd50) {
            ctx->pc = 0x49DD68u;
            goto label_49dd68;
        }
    }
    ctx->pc = 0x49DD58u;
    // 0x49dd58: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x49dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x49dd5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49dd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dd60: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x49DD60u;
    SET_GPR_U32(ctx, 31, 0x49DD68u);
    ctx->pc = 0x49DD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DD60u;
    // 0x49dd64: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x49DD60u, 0x49DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DD68u;
label_49dd68:
    // 0x49dd68: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x49dd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49dd6c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x49dd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49dd70: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x49dd70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49dd74: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x49dd74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49dd78: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x49dd78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49dd7c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x49dd7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49dd80: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x49dd80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49dd84: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x49dd84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49dd88: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x49dd88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49dd8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49dd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49dd90: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x49dd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49dd94: 0x3e00008  jr          $ra
    ctx->pc = 0x49DD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DD94u;
        // 0x49dd98: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49DD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49DD9Cu;
    // 0x49dd9c: 0x0  nop
    ctx->pc = 0x49dd9cu;
    // NOP
}
