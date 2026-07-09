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

// Function: sub_0027DB28
// Address: 0x27db28 - 0x27dc90
void sub_0027DB28_0x27db28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027DB28_0x27db28");
#endif

    switch (ctx->pc) {
        case 0x27dbb8u: goto label_27dbb8;
        case 0x27dbc8u: goto label_27dbc8;
        case 0x27dbd8u: goto label_27dbd8;
        case 0x27dbf8u: goto label_27dbf8;
        case 0x27dc18u: goto label_27dc18;
        case 0x27dc20u: goto label_27dc20;
        case 0x27dc2cu: goto label_27dc2c;
        case 0x27dc44u: goto label_27dc44;
        case 0x27dc54u: goto label_27dc54;
        case 0x27dc64u: goto label_27dc64;
        default: break;
    }

    ctx->pc = 0x27db28u;

    // 0x27db28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x27db28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x27db2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27db30: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x27db30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x27db34: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x27db34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27db38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x27db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x27db3c: 0x24501388  addiu       $s0, $v0, 0x1388
    ctx->pc = 0x27db3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
    // 0x27db40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x27db40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x27db44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x27db44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27db48: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x27db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x27db4c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x27db4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27db50: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x27db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x27db54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27db54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27db58: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x27db58u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9413CDu));
    // 0x27db5c: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x27DB5Cu;
    {
        const bool branch_taken_0x27db5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DB5Cu;
        // 0x27db60: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27db5c) {
            ctx->pc = 0x27DC34u;
            goto label_27dc34;
        }
    }
    ctx->pc = 0x27DB64u;
    // 0x27db64: 0x8d021388  lw          $v0, 0x1388($t0)
    ctx->pc = 0x27db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 5000)));
    // 0x27db68: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x27db68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27db6c: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27DB6Cu;
    {
        const bool branch_taken_0x27db6c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x27DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DB6Cu;
        // 0x27db70: 0xad041388  sw          $a0, 0x1388($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 5000), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27db6c) {
            ctx->pc = 0x27DB84u;
            goto label_27db84;
        }
    }
    ctx->pc = 0x27DB74u;
    // 0x27db74: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x27db74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x27db78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x27db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27db7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27DB7Cu;
    {
        const bool branch_taken_0x27db7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DB7Cu;
        // 0x27db80: 0xad021388  sw          $v0, 0x1388($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 5000), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27db7c) {
            ctx->pc = 0x27DB94u;
            goto label_27db94;
        }
    }
    ctx->pc = 0x27DB84u;
label_27db84:
    // 0x27db84: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x27db84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x27db88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x27db88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27db8c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27DB8Cu;
    {
        const bool branch_taken_0x27db8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27db8c) {
            ctx->pc = 0x27DB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27DB8Cu;
            // 0x27db90: 0xad001388  sw          $zero, 0x1388($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 5000), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27DB94u;
            goto label_27db94;
        }
    }
    ctx->pc = 0x27DB94u;
label_27db94:
    // 0x27db94: 0x95021388  lhu         $v0, 0x1388($t0)
    ctx->pc = 0x27db94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 5000)));
    // 0x27db98: 0x25111388  addiu       $s1, $t0, 0x1388
    ctx->pc = 0x27db98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 5000));
    // 0x27db9c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27db9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27dba0: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x27dba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x27dba4: 0x24a5cec8  addiu       $a1, $a1, -0x3138
    ctx->pc = 0x27dba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    // 0x27dba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dbac: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x27dbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x27dbb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DBB0u;
    SET_GPR_U32(ctx, 31, 0x27DBB8u);
    ctx->pc = 0x27DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DBB0u;
    // 0x27dbb4: 0xa6220034  sh          $v0, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DBB0u, 0x27DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DBB8u;
label_27dbb8:
    // 0x27dbb8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x27dbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x27dbbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27dbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dbc0: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x27DBC0u;
    SET_GPR_U32(ctx, 31, 0x27DBC8u);
    ctx->pc = 0x27DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DBC0u;
    // 0x27dbc4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x27DBC0u, 0x27DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DBC8u;
label_27dbc8:
    // 0x27dbc8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x27dbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x27dbcc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27dbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dbd0: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x27DBD0u;
    SET_GPR_U32(ctx, 31, 0x27DBD8u);
    ctx->pc = 0x27DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DBD0u;
    // 0x27dbd4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x27DBD0u, 0x27DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DBD8u;
label_27dbd8:
    // 0x27dbd8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x27dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x27dbdc: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27dbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27dbe0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x27dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27dbe4: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x27dbe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27dbe8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27DBE8u;
    {
        const bool branch_taken_0x27dbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DBE8u;
        // 0x27dbec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dbe8) {
            ctx->pc = 0x27DC70u;
            goto label_27dc70;
        }
    }
    ctx->pc = 0x27DBF0u;
    // 0x27dbf0: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DBF0u;
    SET_GPR_U32(ctx, 31, 0x27DBF8u);
    ctx->pc = 0x27DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DBF0u;
    // 0x27dbf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DBF0u, 0x27DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DBF8u;
label_27dbf8:
    // 0x27dbf8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x27dbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x27dbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27dbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dc00: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x27dc00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27dc04: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27dc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27dc08: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27dc08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27dc0c: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x27dc0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27dc10: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27DC10u;
    SET_GPR_U32(ctx, 31, 0x27DC18u);
    ctx->pc = 0x27DC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC10u;
    // 0x27dc14: 0x2406003b  addiu       $a2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27DC10u, 0x27DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC18u;
label_27dc18:
    // 0x27dc18: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DC18u;
    SET_GPR_U32(ctx, 31, 0x27DC20u);
    ctx->pc = 0x27DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC18u;
    // 0x27dc1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DC18u, 0x27DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC20u;
label_27dc20:
    // 0x27dc20: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x27dc20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27dc24: 0xc104f0c  jal         func_413C30
    ctx->pc = 0x27DC24u;
    SET_GPR_U32(ctx, 31, 0x27DC2Cu);
    ctx->pc = 0x27DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC24u;
    // 0x27dc28: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413C30u, 0x27DC24u, 0x27DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC2Cu;
label_27dc2c:
    // 0x27dc2c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x27DC2Cu;
    {
        const bool branch_taken_0x27dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DC2Cu;
        // 0x27dc30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dc2c) {
            ctx->pc = 0x27DC70u;
            goto label_27dc70;
        }
    }
    ctx->pc = 0x27DC34u;
label_27dc34:
    // 0x27dc34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dc38: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x27dc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x27dc3c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x27DC3Cu;
    SET_GPR_U32(ctx, 31, 0x27DC44u);
    ctx->pc = 0x27DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC3Cu;
    // 0x27dc40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x27DC3Cu, 0x27DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC44u;
label_27dc44:
    // 0x27dc44: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27dc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27dc48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27dc48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dc4c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x27DC4Cu;
    SET_GPR_U32(ctx, 31, 0x27DC54u);
    ctx->pc = 0x27DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC4Cu;
    // 0x27dc50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x27DC4Cu, 0x27DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC54u;
label_27dc54:
    // 0x27dc54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27dc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27dc58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27dc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dc5c: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x27DC5Cu;
    SET_GPR_U32(ctx, 31, 0x27DC64u);
    ctx->pc = 0x27DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DC5Cu;
    // 0x27dc60: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x27DC5Cu, 0x27DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DC64u;
label_27dc64:
    // 0x27dc64: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x27dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x27dc68: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27dc6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x27dc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_27dc70:
    // 0x27dc70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x27dc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27dc74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x27dc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27dc78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x27dc78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27dc7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x27dc7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27dc80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27dc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27dc84: 0x3e00008  jr          $ra
    ctx->pc = 0x27DC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DC84u;
        // 0x27dc88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27DC8Cu;
    // 0x27dc8c: 0x0  nop
    ctx->pc = 0x27dc8cu;
    // NOP
}
