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

// Function: sub_005CD9A0
// Address: 0x5cd9a0 - 0x5cdde0
void sub_005CD9A0_0x5cd9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CD9A0_0x5cd9a0");
#endif

    switch (ctx->pc) {
        case 0x5cd9e4u: goto label_5cd9e4;
        case 0x5cda00u: goto label_5cda00;
        case 0x5cda0cu: goto label_5cda0c;
        case 0x5cda7cu: goto label_5cda7c;
        case 0x5cdad0u: goto label_5cdad0;
        case 0x5cdae4u: goto label_5cdae4;
        case 0x5cdafcu: goto label_5cdafc;
        case 0x5cdb0cu: goto label_5cdb0c;
        case 0x5cdb24u: goto label_5cdb24;
        case 0x5cdb34u: goto label_5cdb34;
        case 0x5cdb4cu: goto label_5cdb4c;
        case 0x5cdb64u: goto label_5cdb64;
        case 0x5cdb74u: goto label_5cdb74;
        case 0x5cdb8cu: goto label_5cdb8c;
        case 0x5cdb98u: goto label_5cdb98;
        case 0x5cdbccu: goto label_5cdbcc;
        case 0x5cdbd4u: goto label_5cdbd4;
        case 0x5cdc30u: goto label_5cdc30;
        case 0x5cdc40u: goto label_5cdc40;
        case 0x5cdc60u: goto label_5cdc60;
        case 0x5cdc78u: goto label_5cdc78;
        case 0x5cdd30u: goto label_5cdd30;
        case 0x5cdd48u: goto label_5cdd48;
        case 0x5cdd58u: goto label_5cdd58;
        default: break;
    }

    ctx->pc = 0x5cd9a0u;

    // 0x5cd9a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5cd9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5cd9a4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5cd9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5cd9a8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5cd9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5cd9ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5cd9acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd9b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5cd9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5cd9b4: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x5cd9b4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x5cd9b8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5cd9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5cd9bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5cd9bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd9c0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5cd9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5cd9c4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5cd9c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd9c8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5cd9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5cd9cc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5cd9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5cd9d0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5cd9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5cd9d4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5cd9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5cd9d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5cd9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5cd9dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CD9DCu;
    SET_GPR_U32(ctx, 31, 0x5CD9E4u);
    ctx->pc = 0x5CD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD9DCu;
    // 0x5cd9e0: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CD9DCu, 0x5CD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD9E4u;
label_5cd9e4:
    // 0x5cd9e4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x5cd9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x5cd9e8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5cd9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5cd9ec: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x5cd9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x5cd9f0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5cd9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5cd9f4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x5cd9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x5cd9f8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x5cd9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5cd9fc: 0x0  nop
    ctx->pc = 0x5cd9fcu;
    // NOP
label_5cda00:
    // 0x5cda00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5cda00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cda04: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CDA04u;
    SET_GPR_U32(ctx, 31, 0x5CDA0Cu);
    ctx->pc = 0x5CDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDA04u;
    // 0x5cda08: 0x26930001  addiu       $s3, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CDA04u, 0x5CDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDA0Cu;
label_5cda0c:
    // 0x5cda0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cda0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cda10: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5cda10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5cda14: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5cda14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5cda18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cda18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cda1c: 0x504300bf  beql        $v0, $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x5CDA1Cu;
    {
        const bool branch_taken_0x5cda1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5cda1c) {
            ctx->pc = 0x5CDA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDA1Cu;
            // 0x5cda20: 0x3274ffff  andi        $s4, $s3, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD1Cu;
            goto label_5cdd1c;
        }
    }
    ctx->pc = 0x5CDA24u;
    // 0x5cda24: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5cda24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5cda28: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x5cda28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5cda2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CDA2Cu;
    {
        const bool branch_taken_0x5cda2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDA2Cu;
        // 0x5cda30: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cda2c) {
            ctx->pc = 0x5CDA4Cu;
            goto label_5cda4c;
        }
    }
    ctx->pc = 0x5CDA34u;
    // 0x5cda34: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CDA34u;
    {
        const bool branch_taken_0x5cda34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cda34) {
            ctx->pc = 0x5CDA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDA34u;
            // 0x5cda38: 0x26930001  addiu       $s3, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDA5Cu;
            goto label_5cda5c;
        }
    }
    ctx->pc = 0x5CDA3Cu;
    // 0x5cda3c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CDA3Cu;
    {
        const bool branch_taken_0x5cda3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDA3Cu;
        // 0x5cda40: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cda3c) {
            ctx->pc = 0x5CDA58u;
            goto label_5cda58;
        }
    }
    ctx->pc = 0x5CDA44u;
    // 0x5cda44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CDA44u;
    {
        const bool branch_taken_0x5cda44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDA44u;
        // 0x5cda48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cda44) {
            ctx->pc = 0x5CDA68u;
            goto label_5cda68;
        }
    }
    ctx->pc = 0x5CDA4Cu;
label_5cda4c:
    // 0x5cda4c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5cda4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5cda50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CDA50u;
    {
        const bool branch_taken_0x5cda50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDA50u;
        // 0x5cda54: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cda50) {
            ctx->pc = 0x5CDA64u;
            goto label_5cda64;
        }
    }
    ctx->pc = 0x5CDA58u;
label_5cda58:
    // 0x5cda58: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x5cda58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5cda5c:
    // 0x5cda5c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x5CDA5Cu;
    {
        const bool branch_taken_0x5cda5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDA5Cu;
        // 0x5cda60: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cda5c) {
            ctx->pc = 0x5CDD18u;
            goto label_5cdd18;
        }
    }
    ctx->pc = 0x5CDA64u;
label_5cda64:
    // 0x5cda64: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5cda64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cda68:
    // 0x5cda68: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5cda68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5cda6c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5cda6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5cda70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5cda70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5cda74: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5CDA74u;
    SET_GPR_U32(ctx, 31, 0x5CDA7Cu);
    ctx->pc = 0x5CDA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDA74u;
    // 0x5cda78: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5CDA74u, 0x5CDA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDA7Cu;
label_5cda7c:
    // 0x5cda7c: 0xc62101dc  lwc1        $f1, 0x1DC($s1)
    ctx->pc = 0x5cda7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cda80: 0x2442ff48  addiu       $v0, $v0, -0xB8
    ctx->pc = 0x5cda80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967112));
    // 0x5cda84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5cda84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5cda88: 0xc4202848  lwc1        $f0, 0x2848($at)
    ctx->pc = 0x5cda88u;
    { uint32_t bits = FAST_READ32(0x912848u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cda8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5cda8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5cda90: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x5cda90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5cda94: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5cda94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5cda98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cda98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cda9c: 0x202400a  movz        $t0, $s0, $v0
    ctx->pc = 0x5cda9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
    // 0x5cdaa0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CDAA0u;
    {
        const bool branch_taken_0x5cdaa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDAA0u;
        // 0x5cdaa4: 0xafa80044  sw          $t0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdaa0) {
            ctx->pc = 0x5CDAACu;
            goto label_5cdaac;
        }
    }
    ctx->pc = 0x5CDAA8u;
    // 0x5cdaa8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5cdaa8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cdaac:
    // 0x5cdaac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5cdaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cdab0: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x5cdab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdab4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5cdab4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5cdab8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5cdab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5cdabc: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x5cdabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5cdac0: 0x38630007  xori        $v1, $v1, 0x7
    ctx->pc = 0x5cdac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
    // 0x5cdac4: 0x203100a  movz        $v0, $s0, $v1
    ctx->pc = 0x5cdac4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5cdac8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDAC8u;
    SET_GPR_U32(ctx, 31, 0x5CDAD0u);
    ctx->pc = 0x5CDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDAC8u;
    // 0x5cdacc: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDAC8u, 0x5CDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDAD0u;
label_5cdad0:
    // 0x5cdad0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5cdad0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5cdad4: 0x1470000b  bne         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CDAD4u;
    {
        const bool branch_taken_0x5cdad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x5cdad4) {
            ctx->pc = 0x5CDB04u;
            goto label_5cdb04;
        }
    }
    ctx->pc = 0x5CDADCu;
    // 0x5cdadc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDADCu;
    SET_GPR_U32(ctx, 31, 0x5CDAE4u);
    ctx->pc = 0x5CDAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDADCu;
    // 0x5cdae0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDADCu, 0x5CDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDAE4u;
label_5cdae4:
    // 0x5cdae4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5cdae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5cdae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cdae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdaec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cdaecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdaf0: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5cdaf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5cdaf4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5CDAF4u;
    SET_GPR_U32(ctx, 31, 0x5CDAFCu);
    ctx->pc = 0x5CDAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDAF4u;
    // 0x5cdaf8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5CDAF4u, 0x5CDAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDAFCu;
label_5cdafc:
    // 0x5cdafc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5CDAFCu;
    {
        const bool branch_taken_0x5cdafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDAFCu;
        // 0x5cdb00: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdafc) {
            ctx->pc = 0x5CDB24u;
            goto label_5cdb24;
        }
    }
    ctx->pc = 0x5CDB04u;
label_5cdb04:
    // 0x5cdb04: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDB04u;
    SET_GPR_U32(ctx, 31, 0x5CDB0Cu);
    ctx->pc = 0x5CDB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB04u;
    // 0x5cdb08: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDB04u, 0x5CDB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB0Cu;
label_5cdb0c:
    // 0x5cdb0c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5cdb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5cdb10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cdb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cdb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb18: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5cdb18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5cdb1c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5CDB1Cu;
    SET_GPR_U32(ctx, 31, 0x5CDB24u);
    ctx->pc = 0x5CDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB1Cu;
    // 0x5cdb20: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5CDB1Cu, 0x5CDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB24u;
label_5cdb24:
    // 0x5cdb24: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5cdb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cdb28: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5cdb28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5cdb2c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDB2Cu;
    SET_GPR_U32(ctx, 31, 0x5CDB34u);
    ctx->pc = 0x5CDB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB2Cu;
    // 0x5cdb30: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDB2Cu, 0x5CDB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB34u;
label_5cdb34:
    // 0x5cdb34: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5cdb34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5cdb38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cdb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cdb3c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CDB3Cu;
    {
        const bool branch_taken_0x5cdb3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cdb3c) {
            ctx->pc = 0x5CDB6Cu;
            goto label_5cdb6c;
        }
    }
    ctx->pc = 0x5CDB44u;
    // 0x5cdb44: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDB44u;
    SET_GPR_U32(ctx, 31, 0x5CDB4Cu);
    ctx->pc = 0x5CDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB44u;
    // 0x5cdb48: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDB44u, 0x5CDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB4Cu;
label_5cdb4c:
    // 0x5cdb4c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5cdb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5cdb50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cdb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cdb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb58: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5cdb58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5cdb5c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5CDB5Cu;
    SET_GPR_U32(ctx, 31, 0x5CDB64u);
    ctx->pc = 0x5CDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB5Cu;
    // 0x5cdb60: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5CDB5Cu, 0x5CDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB64u;
label_5cdb64:
    // 0x5cdb64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5CDB64u;
    {
        const bool branch_taken_0x5cdb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDB64u;
        // 0x5cdb68: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdb64) {
            ctx->pc = 0x5CDB8Cu;
            goto label_5cdb8c;
        }
    }
    ctx->pc = 0x5CDB6Cu;
label_5cdb6c:
    // 0x5cdb6c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CDB6Cu;
    SET_GPR_U32(ctx, 31, 0x5CDB74u);
    ctx->pc = 0x5CDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB6Cu;
    // 0x5cdb70: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CDB6Cu, 0x5CDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB74u;
label_5cdb74:
    // 0x5cdb74: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5cdb74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5cdb78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cdb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cdb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdb80: 0xb62824  and         $a1, $a1, $s6
    ctx->pc = 0x5cdb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 22));
    // 0x5cdb84: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5CDB84u;
    SET_GPR_U32(ctx, 31, 0x5CDB8Cu);
    ctx->pc = 0x5CDB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB84u;
    // 0x5cdb88: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5CDB84u, 0x5CDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB8Cu;
label_5cdb8c:
    // 0x5cdb8c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5cdb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cdb90: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CDB90u;
    SET_GPR_U32(ctx, 31, 0x5CDB98u);
    ctx->pc = 0x5CDB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDB90u;
    // 0x5cdb94: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CDB90u, 0x5CDB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDB98u;
label_5cdb98:
    // 0x5cdb98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cdb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cdb9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cdb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdba0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cdba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cdba4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cdba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cdba8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5cdba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5cdbac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5cdbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdbb0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5cdbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5cdbb4: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x5cdbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5cdbb8: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x5cdbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5cdbbc: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x5cdbbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cdbc0: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x5cdbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cdbc4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5CDBC4u;
    SET_GPR_U32(ctx, 31, 0x5CDBCCu);
    ctx->pc = 0x5CDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDBC4u;
    // 0x5cdbc8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5CDBC4u, 0x5CDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDBCCu;
label_5cdbcc:
    // 0x5cdbcc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CDBCCu;
    SET_GPR_U32(ctx, 31, 0x5CDBD4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CDBCCu, 0x5CDBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDBD4u;
label_5cdbd4:
    // 0x5cdbd4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cdbd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cdbd8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5cdbd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5cdbdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cdbdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5cdbe0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cdbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cdbe4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cdbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cdbe8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5cdbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5cdbec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5cdbecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5cdbf0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cdbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cdbf4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5cdbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cdbf8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5cdbf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5cdbfc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cdbfcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cdc00: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5cdc00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdc04: 0x0  nop
    ctx->pc = 0x5cdc04u;
    // NOP
    // 0x5cdc08: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CDC08u;
    {
        const bool branch_taken_0x5cdc08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDC08u;
        // 0x5cdc0c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdc08) {
            ctx->pc = 0x5CDC14u;
            goto label_5cdc14;
        }
    }
    ctx->pc = 0x5CDC10u;
    // 0x5cdc10: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5cdc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_5cdc14:
    // 0x5cdc14: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x5cdc14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5cdc18: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5cdc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5cdc1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5cdc1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5cdc20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5cdc20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdc24: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x5cdc24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5cdc28: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x5cdc28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cdc2c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5cdc2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_5cdc30:
    // 0x5cdc30: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5cdc30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5cdc34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5cdc34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdc38: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5CDC38u;
    SET_GPR_U32(ctx, 31, 0x5CDC40u);
    ctx->pc = 0x5CDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDC38u;
    // 0x5cdc3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5CDC38u, 0x5CDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDC40u;
label_5cdc40:
    // 0x5cdc40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cdc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdc44: 0x10b50030  beq         $a1, $s5, . + 4 + (0x30 << 2)
    ctx->pc = 0x5CDC44u;
    {
        const bool branch_taken_0x5cdc44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x5CDC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDC44u;
        // 0x5cdc48: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdc44) {
            ctx->pc = 0x5CDD08u;
            goto label_5cdd08;
        }
    }
    ctx->pc = 0x5CDC4Cu;
    // 0x5cdc4c: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x5CDC4Cu;
    {
        const bool branch_taken_0x5cdc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cdc4c) {
            ctx->pc = 0x5CDC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDC4Cu;
            // 0x5cdc50: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD0Cu;
            goto label_5cdd0c;
        }
    }
    ctx->pc = 0x5CDC54u;
    // 0x5cdc54: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5cdc54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5cdc58: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CDC58u;
    SET_GPR_U32(ctx, 31, 0x5CDC60u);
    ctx->pc = 0x5CDC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDC58u;
    // 0x5cdc5c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CDC58u, 0x5CDC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDC60u;
label_5cdc60:
    // 0x5cdc60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cdc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdc64: 0x52110029  beql        $s0, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x5CDC64u;
    {
        const bool branch_taken_0x5cdc64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x5cdc64) {
            ctx->pc = 0x5CDC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDC64u;
            // 0x5cdc68: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD0Cu;
            goto label_5cdd0c;
        }
    }
    ctx->pc = 0x5CDC6Cu;
    // 0x5cdc6c: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x5cdc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5cdc70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CDC70u;
    SET_GPR_U32(ctx, 31, 0x5CDC78u);
    ctx->pc = 0x5CDC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDC70u;
    // 0x5cdc74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CDC70u, 0x5CDC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDC78u;
label_5cdc78:
    // 0x5cdc78: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x5cdc78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x5cdc7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5cdc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5cdc80: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5cdc80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5cdc84: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5CDC84u;
    {
        const bool branch_taken_0x5cdc84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cdc84) {
            ctx->pc = 0x5CDC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDC84u;
            // 0x5cdc88: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDCD0u;
            goto label_5cdcd0;
        }
    }
    ctx->pc = 0x5CDC8Cu;
    // 0x5cdc8c: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x5cdc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cdc90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5cdc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5cdc94: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5cdc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5cdc98: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5cdc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cdc9c: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x5cdc9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x5cdca0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5cdca0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5cdca4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cdca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdca8: 0x0  nop
    ctx->pc = 0x5cdca8u;
    // NOP
    // 0x5cdcac: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x5CDCACu;
    {
        const bool branch_taken_0x5cdcac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cdcac) {
            ctx->pc = 0x5CDCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDCACu;
            // 0x5cdcb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD0Cu;
            goto label_5cdd0c;
        }
    }
    ctx->pc = 0x5CDCB4u;
    // 0x5cdcb4: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x5cdcb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x5cdcb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5cdcb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdcbc: 0x0  nop
    ctx->pc = 0x5cdcbcu;
    // NOP
    // 0x5cdcc0: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x5CDCC0u;
    {
        const bool branch_taken_0x5cdcc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cdcc0) {
            ctx->pc = 0x5CDCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDCC0u;
            // 0x5cdcc4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD0Cu;
            goto label_5cdd0c;
        }
    }
    ctx->pc = 0x5CDCC8u;
    // 0x5cdcc8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5CDCC8u;
    {
        const bool branch_taken_0x5cdcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDCC8u;
        // 0x5cdccc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdcc8) {
            ctx->pc = 0x5CDD18u;
            goto label_5cdd18;
        }
    }
    ctx->pc = 0x5CDCD0u;
label_5cdcd0:
    // 0x5cdcd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5cdcd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5cdcd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5cdcd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5cdcd8: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x5cdcd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cdcdc: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x5cdcdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5cdce0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5cdce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdce4: 0x0  nop
    ctx->pc = 0x5cdce4u;
    // NOP
    // 0x5cdce8: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5CDCE8u;
    {
        const bool branch_taken_0x5cdce8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cdce8) {
            ctx->pc = 0x5CDCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDCE8u;
            // 0x5cdcec: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD0Cu;
            goto label_5cdd0c;
        }
    }
    ctx->pc = 0x5CDCF0u;
    // 0x5cdcf0: 0x46030800  add.s       $f0, $f1, $f3
    ctx->pc = 0x5cdcf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5cdcf4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5cdcf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5cdcf8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cdcf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cdcfc: 0x0  nop
    ctx->pc = 0x5cdcfcu;
    // NOP
    // 0x5cdd00: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5CDD00u;
    {
        const bool branch_taken_0x5cdd00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cdd00) {
            ctx->pc = 0x5CDD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDD00u;
            // 0x5cdd04: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDD18u;
            goto label_5cdd18;
        }
    }
    ctx->pc = 0x5CDD08u;
label_5cdd08:
    // 0x5cdd08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5cdd08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5cdd0c:
    // 0x5cdd0c: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x5cdd0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cdd10: 0x5440ffc7  bnel        $v0, $zero, . + 4 + (-0x39 << 2)
    ctx->pc = 0x5CDD10u;
    {
        const bool branch_taken_0x5cdd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cdd10) {
            ctx->pc = 0x5CDD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDD10u;
            // 0x5cdd14: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cdc30;
        }
    }
    ctx->pc = 0x5CDD18u;
label_5cdd18:
    // 0x5cdd18: 0x3274ffff  andi        $s4, $s3, 0xFFFF
    ctx->pc = 0x5cdd18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_5cdd1c:
    // 0x5cdd1c: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x5cdd1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cdd20: 0x1440ff37  bnez        $v0, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x5CDD20u;
    {
        const bool branch_taken_0x5cdd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD20u;
        // 0x5cdd24: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd20) {
            ctx->pc = 0x5CDA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cda00;
        }
    }
    ctx->pc = 0x5CDD28u;
    // 0x5cdd28: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CDD28u;
    SET_GPR_U32(ctx, 31, 0x5CDD30u);
    ctx->pc = 0x5CDD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDD28u;
    // 0x5cdd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CDD28u, 0x5CDD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDD30u;
label_5cdd30:
    // 0x5cdd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cdd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cdd34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5cdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cdd38: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CDD38u;
    {
        const bool branch_taken_0x5cdd38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD38u;
        // 0x5cdd3c: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd38) {
            ctx->pc = 0x5CDD68u;
            goto label_5cdd68;
        }
    }
    ctx->pc = 0x5CDD40u;
    // 0x5cdd40: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CDD40u;
    SET_GPR_U32(ctx, 31, 0x5CDD48u);
    ctx->pc = 0x5CDD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDD40u;
    // 0x5cdd44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CDD40u, 0x5CDD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDD48u;
label_5cdd48:
    // 0x5cdd48: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CDD48u;
    {
        const bool branch_taken_0x5cdd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5CDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD48u;
        // 0x5cdd4c: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd48) {
            ctx->pc = 0x5CDD68u;
            goto label_5cdd68;
        }
    }
    ctx->pc = 0x5CDD50u;
    // 0x5cdd50: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x5CDD50u;
    SET_GPR_U32(ctx, 31, 0x5CDD58u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x5CDD50u, 0x5CDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDD58u;
label_5cdd58:
    // 0x5cdd58: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5cdd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5cdd5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cdd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cdd60: 0x62b80a  movz        $s7, $v1, $v0
    ctx->pc = 0x5cdd60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    // 0x5cdd64: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x5cdd64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_5cdd68:
    // 0x5cdd68: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5cdd68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5cdd6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CDD6Cu;
    {
        const bool branch_taken_0x5cdd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD6Cu;
        // 0x5cdd70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd6c) {
            ctx->pc = 0x5CDDA8u;
            goto label_5cdda8;
        }
    }
    ctx->pc = 0x5CDD74u;
    // 0x5cdd74: 0x16e0000d  bnez        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x5CDD74u;
    {
        const bool branch_taken_0x5cdd74 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD74u;
        // 0x5cdd78: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd74) {
            ctx->pc = 0x5CDDACu;
            goto label_5cddac;
        }
    }
    ctx->pc = 0x5CDD7Cu;
    // 0x5cdd7c: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x5cdd7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5cdd80: 0x1500000a  bnez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CDD80u;
    {
        const bool branch_taken_0x5cdd80 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cdd80) {
            ctx->pc = 0x5CDDACu;
            goto label_5cddac;
        }
    }
    ctx->pc = 0x5CDD88u;
    // 0x5cdd88: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x5cdd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cdd8c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CDD8Cu;
    {
        const bool branch_taken_0x5cdd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD8Cu;
        // 0x5cdd90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd8c) {
            ctx->pc = 0x5CDDACu;
            goto label_5cddac;
        }
    }
    ctx->pc = 0x5CDD94u;
    // 0x5cdd94: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x5cdd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5cdd98: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CDD98u;
    {
        const bool branch_taken_0x5cdd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDD98u;
        // 0x5cdd9c: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cdd98) {
            ctx->pc = 0x5CDDB0u;
            goto label_5cddb0;
        }
    }
    ctx->pc = 0x5CDDA0u;
    // 0x5cdda0: 0x53c00003  beql        $fp, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CDDA0u;
    {
        const bool branch_taken_0x5cdda0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cdda0) {
            ctx->pc = 0x5CDDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDDA0u;
            // 0x5cdda4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDDB0u;
            goto label_5cddb0;
        }
    }
    ctx->pc = 0x5CDDA8u;
label_5cdda8:
    // 0x5cdda8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5cdda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_5cddac:
    // 0x5cddac: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5cddacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5cddb0:
    // 0x5cddb0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5cddb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5cddb4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5cddb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5cddb8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5cddb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5cddbc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5cddbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5cddc0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5cddc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cddc4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5cddc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cddc8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5cddc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cddcc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5cddccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cddd0: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x5cddd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cddd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CDDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDDD4u;
        // 0x5cddd8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CDDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CDDDCu;
    // 0x5cdddc: 0x0  nop
    ctx->pc = 0x5cdddcu;
    // NOP
}
