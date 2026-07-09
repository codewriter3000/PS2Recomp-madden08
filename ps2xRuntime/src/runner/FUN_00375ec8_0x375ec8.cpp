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

// Function: FUN_00375ec8
// Address: 0x375ec8 - 0x376040
void FUN_00375ec8_0x375ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375ec8_0x375ec8");
#endif

    switch (ctx->pc) {
        case 0x375ec8u: goto label_375ec8;
        case 0x375eccu: goto label_375ecc;
        case 0x375ed0u: goto label_375ed0;
        case 0x375ed4u: goto label_375ed4;
        case 0x375ed8u: goto label_375ed8;
        case 0x375edcu: goto label_375edc;
        case 0x375ee0u: goto label_375ee0;
        case 0x375ee4u: goto label_375ee4;
        case 0x375ee8u: goto label_375ee8;
        case 0x375eecu: goto label_375eec;
        case 0x375ef0u: goto label_375ef0;
        case 0x375ef4u: goto label_375ef4;
        case 0x375ef8u: goto label_375ef8;
        case 0x375efcu: goto label_375efc;
        case 0x375f00u: goto label_375f00;
        case 0x375f04u: goto label_375f04;
        case 0x375f08u: goto label_375f08;
        case 0x375f0cu: goto label_375f0c;
        case 0x375f10u: goto label_375f10;
        case 0x375f14u: goto label_375f14;
        case 0x375f18u: goto label_375f18;
        case 0x375f1cu: goto label_375f1c;
        case 0x375f20u: goto label_375f20;
        case 0x375f24u: goto label_375f24;
        case 0x375f28u: goto label_375f28;
        case 0x375f2cu: goto label_375f2c;
        case 0x375f30u: goto label_375f30;
        case 0x375f34u: goto label_375f34;
        case 0x375f38u: goto label_375f38;
        case 0x375f3cu: goto label_375f3c;
        case 0x375f40u: goto label_375f40;
        case 0x375f44u: goto label_375f44;
        case 0x375f48u: goto label_375f48;
        case 0x375f4cu: goto label_375f4c;
        case 0x375f50u: goto label_375f50;
        case 0x375f54u: goto label_375f54;
        case 0x375f58u: goto label_375f58;
        case 0x375f5cu: goto label_375f5c;
        case 0x375f60u: goto label_375f60;
        case 0x375f64u: goto label_375f64;
        case 0x375f68u: goto label_375f68;
        case 0x375f6cu: goto label_375f6c;
        case 0x375f70u: goto label_375f70;
        case 0x375f74u: goto label_375f74;
        case 0x375f78u: goto label_375f78;
        case 0x375f7cu: goto label_375f7c;
        case 0x375f80u: goto label_375f80;
        case 0x375f84u: goto label_375f84;
        case 0x375f88u: goto label_375f88;
        case 0x375f8cu: goto label_375f8c;
        case 0x375f90u: goto label_375f90;
        case 0x375f94u: goto label_375f94;
        case 0x375f98u: goto label_375f98;
        case 0x375f9cu: goto label_375f9c;
        case 0x375fa0u: goto label_375fa0;
        case 0x375fa4u: goto label_375fa4;
        case 0x375fa8u: goto label_375fa8;
        case 0x375facu: goto label_375fac;
        case 0x375fb0u: goto label_375fb0;
        case 0x375fb4u: goto label_375fb4;
        case 0x375fb8u: goto label_375fb8;
        case 0x375fbcu: goto label_375fbc;
        case 0x375fc0u: goto label_375fc0;
        case 0x375fc4u: goto label_375fc4;
        case 0x375fc8u: goto label_375fc8;
        case 0x375fccu: goto label_375fcc;
        case 0x375fd0u: goto label_375fd0;
        case 0x375fd4u: goto label_375fd4;
        case 0x375fd8u: goto label_375fd8;
        case 0x375fdcu: goto label_375fdc;
        case 0x375fe0u: goto label_375fe0;
        case 0x375fe4u: goto label_375fe4;
        case 0x375fe8u: goto label_375fe8;
        case 0x375fecu: goto label_375fec;
        case 0x375ff0u: goto label_375ff0;
        case 0x375ff4u: goto label_375ff4;
        case 0x375ff8u: goto label_375ff8;
        case 0x375ffcu: goto label_375ffc;
        case 0x376000u: goto label_376000;
        case 0x376004u: goto label_376004;
        case 0x376008u: goto label_376008;
        case 0x37600cu: goto label_37600c;
        case 0x376010u: goto label_376010;
        case 0x376014u: goto label_376014;
        case 0x376018u: goto label_376018;
        case 0x37601cu: goto label_37601c;
        case 0x376020u: goto label_376020;
        case 0x376024u: goto label_376024;
        case 0x376028u: goto label_376028;
        case 0x37602cu: goto label_37602c;
        case 0x376030u: goto label_376030;
        case 0x376034u: goto label_376034;
        case 0x376038u: goto label_376038;
        case 0x37603cu: goto label_37603c;
        default: break;
    }

    ctx->pc = 0x375ec8u;

label_375ec8:
    // 0x375ec8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x375ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_375ecc:
    // 0x375ecc: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x375eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_375ed0:
    // 0x375ed0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x375ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_375ed4:
    // 0x375ed4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x375ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375ed8:
    // 0x375ed8: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x375ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_375edc:
    // 0x375edc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x375edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375ee0:
    // 0x375ee0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x375ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_375ee4:
    // 0x375ee4: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x375ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_375ee8:
    // 0x375ee8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x375ee8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375eec:
    // 0x375eec: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x375eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_375ef0:
    // 0x375ef0: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x375ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_375ef4:
    // 0x375ef4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x375ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_375ef8:
    // 0x375ef8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x375ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_375efc:
    // 0x375efc: 0x8ed5004c  lw          $s5, 0x4C($s6)
    ctx->pc = 0x375efcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
label_375f00:
    // 0x375f00: 0x12a00043  beqz        $s5, . + 4 + (0x43 << 2)
label_375f04:
    if (ctx->pc == 0x375F04u) {
        ctx->pc = 0x375F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F00u;
        // 0x375f04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F08u;
        goto label_375f08;
    }
    ctx->pc = 0x375F00u;
    {
        const bool branch_taken_0x375f00 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x375F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F00u;
        // 0x375f04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f00) {
            ctx->pc = 0x376010u;
            goto label_376010;
        }
    }
    ctx->pc = 0x375F08u;
label_375f08:
    // 0x375f08: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x375f08u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_375f0c:
    // 0x375f0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x375f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375f10:
    // 0x375f10: 0xc116efa  jal         func_45BBE8
label_375f14:
    if (ctx->pc == 0x375F14u) {
        ctx->pc = 0x375F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F10u;
        // 0x375f14: 0x26c40040  addiu       $a0, $s6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F18u;
        goto label_375f18;
    }
    ctx->pc = 0x375F10u;
    SET_GPR_U32(ctx, 31, 0x375F18u);
    ctx->pc = 0x375F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375F10u;
    // 0x375f14: 0x26c40040  addiu       $a0, $s6, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375F10u, 0x375F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375F18u;
label_375f18:
    // 0x375f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f1c:
    // 0x375f1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f20:
    // 0x375f20: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375f24:
    // 0x375f24: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375f28:
    // 0x375f28: 0x40f809  jalr        $v0
label_375f2c:
    if (ctx->pc == 0x375F2Cu) {
        ctx->pc = 0x375F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F28u;
        // 0x375f2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F30u;
        goto label_375f30;
    }
    ctx->pc = 0x375F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F30u);
        ctx->pc = 0x375F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F28u;
        // 0x375f2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F28u, 0x375F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F30u;
label_375f30:
    // 0x375f30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f34:
    // 0x375f34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f38:
    // 0x375f38: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375f3c:
    // 0x375f3c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375f40:
    // 0x375f40: 0x40f809  jalr        $v0
label_375f44:
    if (ctx->pc == 0x375F44u) {
        ctx->pc = 0x375F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F40u;
        // 0x375f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F48u;
        goto label_375f48;
    }
    ctx->pc = 0x375F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F48u);
        ctx->pc = 0x375F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F40u;
        // 0x375f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F40u, 0x375F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F48u;
label_375f48:
    // 0x375f48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375f48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f4c:
    // 0x375f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375f50:
    // 0x375f50: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_375f54:
    if (ctx->pc == 0x375F54u) {
        ctx->pc = 0x375F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F50u;
        // 0x375f54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F58u;
        goto label_375f58;
    }
    ctx->pc = 0x375F50u;
    {
        const bool branch_taken_0x375f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F50u;
        // 0x375f54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f50) {
            ctx->pc = 0x375F78u;
            goto label_375f78;
        }
    }
    ctx->pc = 0x375F58u;
label_375f58:
    // 0x375f58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_375f5c:
    if (ctx->pc == 0x375F5Cu) {
        ctx->pc = 0x375F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F58u;
        // 0x375f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F60u;
        goto label_375f60;
    }
    ctx->pc = 0x375F58u;
    {
        const bool branch_taken_0x375f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x375f58) {
            ctx->pc = 0x375F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F58u;
            // 0x375f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375F70u;
            goto label_375f70;
        }
    }
    ctx->pc = 0x375F60u;
label_375f60:
    // 0x375f60: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
label_375f64:
    if (ctx->pc == 0x375F64u) {
        ctx->pc = 0x375F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F60u;
        // 0x375f64: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F68u;
        goto label_375f68;
    }
    ctx->pc = 0x375F60u;
    {
        const bool branch_taken_0x375f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375f60) {
            ctx->pc = 0x375F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F60u;
            // 0x375f64: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375FB8u;
            goto label_375fb8;
        }
    }
    ctx->pc = 0x375F68u;
label_375f68:
    // 0x375f68: 0x10000025  b           . + 4 + (0x25 << 2)
label_375f6c:
    if (ctx->pc == 0x375F6Cu) {
        ctx->pc = 0x375F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F68u;
        // 0x375f6c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F70u;
        goto label_375f70;
    }
    ctx->pc = 0x375F68u;
    {
        const bool branch_taken_0x375f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F68u;
        // 0x375f6c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f68) {
            ctx->pc = 0x376000u;
            goto label_376000;
        }
    }
    ctx->pc = 0x375F70u;
label_375f70:
    // 0x375f70: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
label_375f74:
    if (ctx->pc == 0x375F74u) {
        ctx->pc = 0x375F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F70u;
        // 0x375f74: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F78u;
        goto label_375f78;
    }
    ctx->pc = 0x375F70u;
    {
        const bool branch_taken_0x375f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375f70) {
            ctx->pc = 0x375F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F70u;
            // 0x375f74: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x376000u;
            goto label_376000;
        }
    }
    ctx->pc = 0x375F78u;
label_375f78:
    // 0x375f78: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f7c:
    // 0x375f7c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375f80:
    // 0x375f80: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375f84:
    // 0x375f84: 0x40f809  jalr        $v0
label_375f88:
    if (ctx->pc == 0x375F88u) {
        ctx->pc = 0x375F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F84u;
        // 0x375f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F8Cu;
        goto label_375f8c;
    }
    ctx->pc = 0x375F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F8Cu);
        ctx->pc = 0x375F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F84u;
        // 0x375f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F84u, 0x375F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F8Cu;
label_375f8c:
    // 0x375f8c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375f90:
    // 0x375f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f94:
    // 0x375f94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375f98:
    // 0x375f98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375f9c:
    // 0x375f9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375fa0:
    // 0x375fa0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375fa4:
    // 0x375fa4: 0x40f809  jalr        $v0
label_375fa8:
    if (ctx->pc == 0x375FA8u) {
        ctx->pc = 0x375FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FA4u;
        // 0x375fa8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FACu;
        goto label_375fac;
    }
    ctx->pc = 0x375FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FACu);
        ctx->pc = 0x375FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FA4u;
        // 0x375fa8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FA4u, 0x375FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FACu;
label_375fac:
    // 0x375fac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x375facu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_375fb0:
    // 0x375fb0: 0x10000012  b           . + 4 + (0x12 << 2)
label_375fb4:
    if (ctx->pc == 0x375FB4u) {
        ctx->pc = 0x375FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FB0u;
        // 0x375fb4: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FB8u;
        goto label_375fb8;
    }
    ctx->pc = 0x375FB0u;
    {
        const bool branch_taken_0x375fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FB0u;
        // 0x375fb4: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375fb0) {
            ctx->pc = 0x375FFCu;
            goto label_375ffc;
        }
    }
    ctx->pc = 0x375FB8u;
label_375fb8:
    // 0x375fb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375fbc:
    // 0x375fbc: 0x26e606d8  addiu       $a2, $s7, 0x6D8
    ctx->pc = 0x375fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1752));
label_375fc0:
    // 0x375fc0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x375fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375fc4:
    // 0x375fc4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x375fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_375fc8:
    // 0x375fc8: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x375fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_375fcc:
    // 0x375fcc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x375fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_375fd0:
    // 0x375fd0: 0x40f809  jalr        $v0
label_375fd4:
    if (ctx->pc == 0x375FD4u) {
        ctx->pc = 0x375FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FD0u;
        // 0x375fd4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FD8u;
        goto label_375fd8;
    }
    ctx->pc = 0x375FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FD8u);
        ctx->pc = 0x375FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FD0u;
        // 0x375fd4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FD0u, 0x375FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FD8u;
label_375fd8:
    // 0x375fd8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375fdc:
    // 0x375fdc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375fe0:
    // 0x375fe0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375fe4:
    // 0x375fe4: 0x40f809  jalr        $v0
label_375fe8:
    if (ctx->pc == 0x375FE8u) {
        ctx->pc = 0x375FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FE4u;
        // 0x375fe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FECu;
        goto label_375fec;
    }
    ctx->pc = 0x375FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FECu);
        ctx->pc = 0x375FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FE4u;
        // 0x375fe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FE4u, 0x375FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FECu;
label_375fec:
    // 0x375fec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x375fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ff0:
    // 0x375ff0: 0xc1eb932  jal         func_7AE4C8
label_375ff4:
    if (ctx->pc == 0x375FF4u) {
        ctx->pc = 0x375FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FF0u;
        // 0x375ff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FF8u;
        goto label_375ff8;
    }
    ctx->pc = 0x375FF0u;
    SET_GPR_U32(ctx, 31, 0x375FF8u);
    ctx->pc = 0x375FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375FF0u;
    // 0x375ff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x375FF0u, 0x375FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375FF8u;
label_375ff8:
    // 0x375ff8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x375ff8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_375ffc:
    // 0x375ffc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_376000:
    // 0x376000: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_376004:
    if (ctx->pc == 0x376004u) {
        ctx->pc = 0x376004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376000u;
        // 0x376004: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x376008u;
        goto label_376008;
    }
    ctx->pc = 0x376000u;
    {
        const bool branch_taken_0x376000 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x376004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376000u;
        // 0x376004: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x376000) {
            ctx->pc = 0x376010u;
            goto label_376010;
        }
    }
    ctx->pc = 0x376008u;
label_376008:
    // 0x376008: 0x5440ffc1  bnel        $v0, $zero, . + 4 + (-0x3F << 2)
label_37600c:
    if (ctx->pc == 0x37600Cu) {
        ctx->pc = 0x37600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376008u;
        // 0x37600c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376010u;
        goto label_376010;
    }
    ctx->pc = 0x376008u;
    {
        const bool branch_taken_0x376008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x376008) {
            ctx->pc = 0x37600Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x376008u;
            // 0x37600c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375f10;
        }
    }
    ctx->pc = 0x376010u;
label_376010:
    // 0x376010: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x376010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_376014:
    // 0x376014: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x376014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_376018:
    // 0x376018: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x376018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_37601c:
    // 0x37601c: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x37601cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_376020:
    // 0x376020: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x376020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_376024:
    // 0x376024: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x376024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_376028:
    // 0x376028: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x376028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_37602c:
    // 0x37602c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x37602cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_376030:
    // 0x376030: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x376030u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_376034:
    // 0x376034: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x376034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_376038:
    // 0x376038: 0x3e00008  jr          $ra
label_37603c:
    if (ctx->pc == 0x37603Cu) {
        ctx->pc = 0x37603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376038u;
        // 0x37603c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376040u;
        goto label_fallthrough_0x376038;
    }
    ctx->pc = 0x376038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376038u;
        // 0x37603c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x376038:
    ctx->pc = 0x376040u;
}
