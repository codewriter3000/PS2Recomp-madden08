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

// Function: sub_00386ED0
// Address: 0x386ed0 - 0x387068
void sub_00386ED0_0x386ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386ED0_0x386ed0");
#endif

    switch (ctx->pc) {
        case 0x386ed0u: goto label_386ed0;
        case 0x386ed4u: goto label_386ed4;
        case 0x386ed8u: goto label_386ed8;
        case 0x386edcu: goto label_386edc;
        case 0x386ee0u: goto label_386ee0;
        case 0x386ee4u: goto label_386ee4;
        case 0x386ee8u: goto label_386ee8;
        case 0x386eecu: goto label_386eec;
        case 0x386ef0u: goto label_386ef0;
        case 0x386ef4u: goto label_386ef4;
        case 0x386ef8u: goto label_386ef8;
        case 0x386efcu: goto label_386efc;
        case 0x386f00u: goto label_386f00;
        case 0x386f04u: goto label_386f04;
        case 0x386f08u: goto label_386f08;
        case 0x386f0cu: goto label_386f0c;
        case 0x386f10u: goto label_386f10;
        case 0x386f14u: goto label_386f14;
        case 0x386f18u: goto label_386f18;
        case 0x386f1cu: goto label_386f1c;
        case 0x386f20u: goto label_386f20;
        case 0x386f24u: goto label_386f24;
        case 0x386f28u: goto label_386f28;
        case 0x386f2cu: goto label_386f2c;
        case 0x386f30u: goto label_386f30;
        case 0x386f34u: goto label_386f34;
        case 0x386f38u: goto label_386f38;
        case 0x386f3cu: goto label_386f3c;
        case 0x386f40u: goto label_386f40;
        case 0x386f44u: goto label_386f44;
        case 0x386f48u: goto label_386f48;
        case 0x386f4cu: goto label_386f4c;
        case 0x386f50u: goto label_386f50;
        case 0x386f54u: goto label_386f54;
        case 0x386f58u: goto label_386f58;
        case 0x386f5cu: goto label_386f5c;
        case 0x386f60u: goto label_386f60;
        case 0x386f64u: goto label_386f64;
        case 0x386f68u: goto label_386f68;
        case 0x386f6cu: goto label_386f6c;
        case 0x386f70u: goto label_386f70;
        case 0x386f74u: goto label_386f74;
        case 0x386f78u: goto label_386f78;
        case 0x386f7cu: goto label_386f7c;
        case 0x386f80u: goto label_386f80;
        case 0x386f84u: goto label_386f84;
        case 0x386f88u: goto label_386f88;
        case 0x386f8cu: goto label_386f8c;
        case 0x386f90u: goto label_386f90;
        case 0x386f94u: goto label_386f94;
        case 0x386f98u: goto label_386f98;
        case 0x386f9cu: goto label_386f9c;
        case 0x386fa0u: goto label_386fa0;
        case 0x386fa4u: goto label_386fa4;
        case 0x386fa8u: goto label_386fa8;
        case 0x386facu: goto label_386fac;
        case 0x386fb0u: goto label_386fb0;
        case 0x386fb4u: goto label_386fb4;
        case 0x386fb8u: goto label_386fb8;
        case 0x386fbcu: goto label_386fbc;
        case 0x386fc0u: goto label_386fc0;
        case 0x386fc4u: goto label_386fc4;
        case 0x386fc8u: goto label_386fc8;
        case 0x386fccu: goto label_386fcc;
        case 0x386fd0u: goto label_386fd0;
        case 0x386fd4u: goto label_386fd4;
        case 0x386fd8u: goto label_386fd8;
        case 0x386fdcu: goto label_386fdc;
        case 0x386fe0u: goto label_386fe0;
        case 0x386fe4u: goto label_386fe4;
        case 0x386fe8u: goto label_386fe8;
        case 0x386fecu: goto label_386fec;
        case 0x386ff0u: goto label_386ff0;
        case 0x386ff4u: goto label_386ff4;
        case 0x386ff8u: goto label_386ff8;
        case 0x386ffcu: goto label_386ffc;
        case 0x387000u: goto label_387000;
        case 0x387004u: goto label_387004;
        case 0x387008u: goto label_387008;
        case 0x38700cu: goto label_38700c;
        case 0x387010u: goto label_387010;
        case 0x387014u: goto label_387014;
        case 0x387018u: goto label_387018;
        case 0x38701cu: goto label_38701c;
        case 0x387020u: goto label_387020;
        case 0x387024u: goto label_387024;
        case 0x387028u: goto label_387028;
        case 0x38702cu: goto label_38702c;
        case 0x387030u: goto label_387030;
        case 0x387034u: goto label_387034;
        case 0x387038u: goto label_387038;
        case 0x38703cu: goto label_38703c;
        case 0x387040u: goto label_387040;
        case 0x387044u: goto label_387044;
        case 0x387048u: goto label_387048;
        case 0x38704cu: goto label_38704c;
        case 0x387050u: goto label_387050;
        case 0x387054u: goto label_387054;
        case 0x387058u: goto label_387058;
        case 0x38705cu: goto label_38705c;
        case 0x387060u: goto label_387060;
        case 0x387064u: goto label_387064;
        default: break;
    }

    ctx->pc = 0x386ed0u;

label_386ed0:
    // 0x386ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x386ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_386ed4:
    // 0x386ed4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x386ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_386ed8:
    // 0x386ed8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x386ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_386edc:
    // 0x386edc: 0x24c60838  addiu       $a2, $a2, 0x838
    ctx->pc = 0x386edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2104));
label_386ee0:
    // 0x386ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386ee4:
    // 0x386ee4: 0xc0e3caa  jal         func_38F2A8
label_386ee8:
    if (ctx->pc == 0x386EE8u) {
        ctx->pc = 0x386EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386EE4u;
        // 0x386ee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386EECu;
        goto label_386eec;
    }
    ctx->pc = 0x386EE4u;
    SET_GPR_U32(ctx, 31, 0x386EECu);
    ctx->pc = 0x386EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386EE4u;
    // 0x386ee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x386EE4u, 0x386EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386EECu;
label_386eec:
    // 0x386eec: 0xc0de444  jal         func_379110
label_386ef0:
    if (ctx->pc == 0x386EF0u) {
        ctx->pc = 0x386EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386EECu;
        // 0x386ef0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386EF4u;
        goto label_386ef4;
    }
    ctx->pc = 0x386EECu;
    SET_GPR_U32(ctx, 31, 0x386EF4u);
    ctx->pc = 0x386EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386EECu;
    // 0x386ef0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379110u, 0x386EECu, 0x386EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386EF4u;
label_386ef4:
    // 0x386ef4: 0xc0de6cc  jal         func_379B30
label_386ef8:
    if (ctx->pc == 0x386EF8u) {
        ctx->pc = 0x386EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386EF4u;
        // 0x386ef8: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386EFCu;
        goto label_386efc;
    }
    ctx->pc = 0x386EF4u;
    SET_GPR_U32(ctx, 31, 0x386EFCu);
    ctx->pc = 0x386EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386EF4u;
    // 0x386ef8: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B30u, 0x386EF4u, 0x386EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386EFCu;
label_386efc:
    // 0x386efc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386f00:
    // 0x386f00: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386f04:
    // 0x386f04: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x386f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_386f08:
    // 0x386f08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x386f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386f0c:
    // 0x386f0c: 0x2463e338  addiu       $v1, $v1, -0x1CC8
    ctx->pc = 0x386f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959928));
label_386f10:
    // 0x386f10: 0x2484e370  addiu       $a0, $a0, -0x1C90
    ctx->pc = 0x386f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959984));
label_386f14:
    // 0x386f14: 0x2442e318  addiu       $v0, $v0, -0x1CE8
    ctx->pc = 0x386f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959896));
label_386f18:
    // 0x386f18: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x386f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_386f1c:
    // 0x386f1c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x386f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_386f20:
    // 0x386f20: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x386f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_386f24:
    // 0x386f24: 0xae050028  sw          $a1, 0x28($s0)
    ctx->pc = 0x386f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 5));
label_386f28:
    // 0x386f28: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x386f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_386f2c:
    // 0x386f2c: 0xc115ad6  jal         func_456B58
label_386f30:
    if (ctx->pc == 0x386F30u) {
        ctx->pc = 0x386F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F2Cu;
        // 0x386f30: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F34u;
        goto label_386f34;
    }
    ctx->pc = 0x386F2Cu;
    SET_GPR_U32(ctx, 31, 0x386F34u);
    ctx->pc = 0x386F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386F2Cu;
    // 0x386f30: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386F2Cu, 0x386F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386F34u;
label_386f34:
    // 0x386f34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386f38:
    // 0x386f38: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x386f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_386f3c:
    // 0x386f3c: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x386f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_386f40:
    // 0x386f40: 0xa0f809  jalr        $a1
label_386f44:
    if (ctx->pc == 0x386F44u) {
        ctx->pc = 0x386F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F40u;
        // 0x386f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F48u;
        goto label_386f48;
    }
    ctx->pc = 0x386F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x386F48u);
        ctx->pc = 0x386F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F40u;
        // 0x386f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386F40u, 0x386F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386F48u;
label_386f48:
    // 0x386f48: 0xc115ad6  jal         func_456B58
label_386f4c:
    if (ctx->pc == 0x386F4Cu) {
        ctx->pc = 0x386F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F48u;
        // 0x386f4c: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F50u;
        goto label_386f50;
    }
    ctx->pc = 0x386F48u;
    SET_GPR_U32(ctx, 31, 0x386F50u);
    ctx->pc = 0x386F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386F48u;
    // 0x386f4c: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386F48u, 0x386F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386F50u;
label_386f50:
    // 0x386f50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386f54:
    // 0x386f54: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x386f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_386f58:
    // 0x386f58: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x386f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_386f5c:
    // 0x386f5c: 0xa0f809  jalr        $a1
label_386f60:
    if (ctx->pc == 0x386F60u) {
        ctx->pc = 0x386F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F5Cu;
        // 0x386f60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F64u;
        goto label_386f64;
    }
    ctx->pc = 0x386F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x386F64u);
        ctx->pc = 0x386F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F5Cu;
        // 0x386f60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386F5Cu, 0x386F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386F64u;
label_386f64:
    // 0x386f64: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x386f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_386f68:
    // 0x386f68: 0xc0e1b86  jal         func_386E18
label_386f6c:
    if (ctx->pc == 0x386F6Cu) {
        ctx->pc = 0x386F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F68u;
        // 0x386f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F70u;
        goto label_386f70;
    }
    ctx->pc = 0x386F68u;
    SET_GPR_U32(ctx, 31, 0x386F70u);
    ctx->pc = 0x386F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386F68u;
    // 0x386f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E18u, 0x386F68u, 0x386F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386F70u;
label_386f70:
    // 0x386f70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x386f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_386f74:
    // 0x386f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386f78:
    // 0x386f78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386f7c:
    // 0x386f7c: 0x3e00008  jr          $ra
label_386f80:
    if (ctx->pc == 0x386F80u) {
        ctx->pc = 0x386F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F7Cu;
        // 0x386f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386F84u;
        goto label_386f84;
    }
    ctx->pc = 0x386F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386F7Cu;
        // 0x386f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386F84u;
label_386f84:
    // 0x386f84: 0x0  nop
    ctx->pc = 0x386f84u;
    // NOP
label_386f88:
    // 0x386f88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x386f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_386f8c:
    // 0x386f8c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x386f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_386f90:
    // 0x386f90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x386f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_386f94:
    // 0x386f94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386f98:
    // 0x386f98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x386f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_386f9c:
    // 0x386f9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x386f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386fa0:
    // 0x386fa0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x386fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_386fa4:
    // 0x386fa4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386fa8:
    // 0x386fa8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x386fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_386fac:
    // 0x386fac: 0x24c6e338  addiu       $a2, $a2, -0x1CC8
    ctx->pc = 0x386facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959928));
label_386fb0:
    // 0x386fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x386fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_386fb4:
    // 0x386fb4: 0x2442e318  addiu       $v0, $v0, -0x1CE8
    ctx->pc = 0x386fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959896));
label_386fb8:
    // 0x386fb8: 0x2463e370  addiu       $v1, $v1, -0x1C90
    ctx->pc = 0x386fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959984));
label_386fbc:
    // 0x386fbc: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x386fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
label_386fc0:
    // 0x386fc0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x386fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_386fc4:
    // 0x386fc4: 0x26120018  addiu       $s2, $s0, 0x18
    ctx->pc = 0x386fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_386fc8:
    // 0x386fc8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x386fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_386fcc:
    // 0x386fcc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x386fccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386fd0:
    // 0x386fd0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x386fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_386fd4:
    // 0x386fd4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x386fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_386fd8:
    // 0x386fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x386fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_386fdc:
    // 0x386fdc: 0xc11703a  jal         func_45C0E8
label_386fe0:
    if (ctx->pc == 0x386FE0u) {
        ctx->pc = 0x386FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386FDCu;
        // 0x386fe0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386FE4u;
        goto label_386fe4;
    }
    ctx->pc = 0x386FDCu;
    SET_GPR_U32(ctx, 31, 0x386FE4u);
    ctx->pc = 0x386FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386FDCu;
    // 0x386fe0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x386FDCu, 0x386FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386FE4u;
label_386fe4:
    // 0x386fe4: 0x2611001c  addiu       $s1, $s0, 0x1C
    ctx->pc = 0x386fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_386fe8:
    // 0x386fe8: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x386fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_386fec:
    // 0x386fec: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x386fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_386ff0:
    // 0x386ff0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x386ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_386ff4:
    // 0x386ff4: 0xc11703a  jal         func_45C0E8
label_386ff8:
    if (ctx->pc == 0x386FF8u) {
        ctx->pc = 0x386FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386FF4u;
        // 0x386ff8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386FFCu;
        goto label_386ffc;
    }
    ctx->pc = 0x386FF4u;
    SET_GPR_U32(ctx, 31, 0x386FFCu);
    ctx->pc = 0x386FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386FF4u;
    // 0x386ff8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x386FF4u, 0x386FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386FFCu;
label_386ffc:
    // 0x386ffc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x386ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_387000:
    // 0x387000: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_387004:
    if (ctx->pc == 0x387004u) {
        ctx->pc = 0x387004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387000u;
        // 0x387004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387008u;
        goto label_387008;
    }
    ctx->pc = 0x387000u;
    {
        const bool branch_taken_0x387000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387000) {
            ctx->pc = 0x387004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387000u;
            // 0x387004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387014u;
            goto label_387014;
        }
    }
    ctx->pc = 0x387008u;
label_387008:
    // 0x387008: 0xc115d3c  jal         func_4574F0
label_38700c:
    if (ctx->pc == 0x38700Cu) {
        ctx->pc = 0x387010u;
        goto label_387010;
    }
    ctx->pc = 0x387008u;
    SET_GPR_U32(ctx, 31, 0x387010u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387008u, 0x387010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387010u;
label_387010:
    // 0x387010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387014:
    // 0x387014: 0xc0de6d2  jal         func_379B48
label_387018:
    if (ctx->pc == 0x387018u) {
        ctx->pc = 0x387018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387014u;
        // 0x387018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38701Cu;
        goto label_38701c;
    }
    ctx->pc = 0x387014u;
    SET_GPR_U32(ctx, 31, 0x38701Cu);
    ctx->pc = 0x387018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387014u;
    // 0x387018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x387014u, 0x38701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38701Cu;
label_38701c:
    // 0x38701c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_387020:
    // 0x387020: 0xc0de44a  jal         func_379128
label_387024:
    if (ctx->pc == 0x387024u) {
        ctx->pc = 0x387024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387020u;
        // 0x387024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387028u;
        goto label_387028;
    }
    ctx->pc = 0x387020u;
    SET_GPR_U32(ctx, 31, 0x387028u);
    ctx->pc = 0x387024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387020u;
    // 0x387024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x387020u, 0x387028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387028u;
label_387028:
    // 0x387028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x387028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38702c:
    // 0x38702c: 0xc0e3ccc  jal         func_38F330
label_387030:
    if (ctx->pc == 0x387030u) {
        ctx->pc = 0x387030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38702Cu;
        // 0x387030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387034u;
        goto label_387034;
    }
    ctx->pc = 0x38702Cu;
    SET_GPR_U32(ctx, 31, 0x387034u);
    ctx->pc = 0x387030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38702Cu;
    // 0x387030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38702Cu, 0x387034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387034u;
label_387034:
    // 0x387034: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x387034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_387038:
    // 0x387038: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38703c:
    if (ctx->pc == 0x38703Cu) {
        ctx->pc = 0x38703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387038u;
        // 0x38703c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387040u;
        goto label_387040;
    }
    ctx->pc = 0x387038u;
    {
        const bool branch_taken_0x387038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387038) {
            ctx->pc = 0x38703Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387038u;
            // 0x38703c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38704Cu;
            goto label_38704c;
        }
    }
    ctx->pc = 0x387040u;
label_387040:
    // 0x387040: 0xc115cfa  jal         func_4573E8
label_387044:
    if (ctx->pc == 0x387044u) {
        ctx->pc = 0x387044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387040u;
        // 0x387044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387048u;
        goto label_387048;
    }
    ctx->pc = 0x387040u;
    SET_GPR_U32(ctx, 31, 0x387048u);
    ctx->pc = 0x387044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387040u;
    // 0x387044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x387040u, 0x387048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387048u;
label_387048:
    // 0x387048: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x387048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38704c:
    // 0x38704c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38704cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_387050:
    // 0x387050: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x387050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_387054:
    // 0x387054: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x387054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387058:
    // 0x387058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x387058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38705c:
    // 0x38705c: 0x3e00008  jr          $ra
label_387060:
    if (ctx->pc == 0x387060u) {
        ctx->pc = 0x387060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38705Cu;
        // 0x387060: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387064u;
        goto label_387064;
    }
    ctx->pc = 0x38705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38705Cu;
        // 0x387060: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387064u;
label_387064:
    // 0x387064: 0x0  nop
    ctx->pc = 0x387064u;
    // NOP
}
