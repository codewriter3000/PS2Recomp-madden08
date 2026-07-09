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

// Function: FUN_0047caf0
// Address: 0x47caf0 - 0x47cc70
void FUN_0047caf0_0x47caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047caf0_0x47caf0");
#endif

    switch (ctx->pc) {
        case 0x47caf0u: goto label_47caf0;
        case 0x47caf4u: goto label_47caf4;
        case 0x47caf8u: goto label_47caf8;
        case 0x47cafcu: goto label_47cafc;
        case 0x47cb00u: goto label_47cb00;
        case 0x47cb04u: goto label_47cb04;
        case 0x47cb08u: goto label_47cb08;
        case 0x47cb0cu: goto label_47cb0c;
        case 0x47cb10u: goto label_47cb10;
        case 0x47cb14u: goto label_47cb14;
        case 0x47cb18u: goto label_47cb18;
        case 0x47cb1cu: goto label_47cb1c;
        case 0x47cb20u: goto label_47cb20;
        case 0x47cb24u: goto label_47cb24;
        case 0x47cb28u: goto label_47cb28;
        case 0x47cb2cu: goto label_47cb2c;
        case 0x47cb30u: goto label_47cb30;
        case 0x47cb34u: goto label_47cb34;
        case 0x47cb38u: goto label_47cb38;
        case 0x47cb3cu: goto label_47cb3c;
        case 0x47cb40u: goto label_47cb40;
        case 0x47cb44u: goto label_47cb44;
        case 0x47cb48u: goto label_47cb48;
        case 0x47cb4cu: goto label_47cb4c;
        case 0x47cb50u: goto label_47cb50;
        case 0x47cb54u: goto label_47cb54;
        case 0x47cb58u: goto label_47cb58;
        case 0x47cb5cu: goto label_47cb5c;
        case 0x47cb60u: goto label_47cb60;
        case 0x47cb64u: goto label_47cb64;
        case 0x47cb68u: goto label_47cb68;
        case 0x47cb6cu: goto label_47cb6c;
        case 0x47cb70u: goto label_47cb70;
        case 0x47cb74u: goto label_47cb74;
        case 0x47cb78u: goto label_47cb78;
        case 0x47cb7cu: goto label_47cb7c;
        case 0x47cb80u: goto label_47cb80;
        case 0x47cb84u: goto label_47cb84;
        case 0x47cb88u: goto label_47cb88;
        case 0x47cb8cu: goto label_47cb8c;
        case 0x47cb90u: goto label_47cb90;
        case 0x47cb94u: goto label_47cb94;
        case 0x47cb98u: goto label_47cb98;
        case 0x47cb9cu: goto label_47cb9c;
        case 0x47cba0u: goto label_47cba0;
        case 0x47cba4u: goto label_47cba4;
        case 0x47cba8u: goto label_47cba8;
        case 0x47cbacu: goto label_47cbac;
        case 0x47cbb0u: goto label_47cbb0;
        case 0x47cbb4u: goto label_47cbb4;
        case 0x47cbb8u: goto label_47cbb8;
        case 0x47cbbcu: goto label_47cbbc;
        case 0x47cbc0u: goto label_47cbc0;
        case 0x47cbc4u: goto label_47cbc4;
        case 0x47cbc8u: goto label_47cbc8;
        case 0x47cbccu: goto label_47cbcc;
        case 0x47cbd0u: goto label_47cbd0;
        case 0x47cbd4u: goto label_47cbd4;
        case 0x47cbd8u: goto label_47cbd8;
        case 0x47cbdcu: goto label_47cbdc;
        case 0x47cbe0u: goto label_47cbe0;
        case 0x47cbe4u: goto label_47cbe4;
        case 0x47cbe8u: goto label_47cbe8;
        case 0x47cbecu: goto label_47cbec;
        case 0x47cbf0u: goto label_47cbf0;
        case 0x47cbf4u: goto label_47cbf4;
        case 0x47cbf8u: goto label_47cbf8;
        case 0x47cbfcu: goto label_47cbfc;
        case 0x47cc00u: goto label_47cc00;
        case 0x47cc04u: goto label_47cc04;
        case 0x47cc08u: goto label_47cc08;
        case 0x47cc0cu: goto label_47cc0c;
        case 0x47cc10u: goto label_47cc10;
        case 0x47cc14u: goto label_47cc14;
        case 0x47cc18u: goto label_47cc18;
        case 0x47cc1cu: goto label_47cc1c;
        case 0x47cc20u: goto label_47cc20;
        case 0x47cc24u: goto label_47cc24;
        case 0x47cc28u: goto label_47cc28;
        case 0x47cc2cu: goto label_47cc2c;
        case 0x47cc30u: goto label_47cc30;
        case 0x47cc34u: goto label_47cc34;
        case 0x47cc38u: goto label_47cc38;
        case 0x47cc3cu: goto label_47cc3c;
        case 0x47cc40u: goto label_47cc40;
        case 0x47cc44u: goto label_47cc44;
        case 0x47cc48u: goto label_47cc48;
        case 0x47cc4cu: goto label_47cc4c;
        case 0x47cc50u: goto label_47cc50;
        case 0x47cc54u: goto label_47cc54;
        case 0x47cc58u: goto label_47cc58;
        case 0x47cc5cu: goto label_47cc5c;
        case 0x47cc60u: goto label_47cc60;
        case 0x47cc64u: goto label_47cc64;
        case 0x47cc68u: goto label_47cc68;
        case 0x47cc6cu: goto label_47cc6c;
        default: break;
    }

    ctx->pc = 0x47caf0u;

label_47caf0:
    // 0x47caf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x47caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_47caf4:
    // 0x47caf4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x47caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_47caf8:
    // 0x47caf8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x47caf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_47cafc:
    // 0x47cafc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x47cafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_47cb00:
    // 0x47cb00: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x47cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_47cb04:
    // 0x47cb04: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x47cb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_47cb08:
    // 0x47cb08: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x47cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_47cb0c:
    // 0x47cb0c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x47cb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_47cb10:
    // 0x47cb10: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x47cb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_47cb14:
    // 0x47cb14: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x47cb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_47cb18:
    // 0x47cb18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47cb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_47cb1c:
    // 0x47cb1c: 0xc11f182  jal         func_47C608
label_47cb20:
    if (ctx->pc == 0x47CB20u) {
        ctx->pc = 0x47CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB1Cu;
        // 0x47cb20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB24u;
        goto label_47cb24;
    }
    ctx->pc = 0x47CB1Cu;
    SET_GPR_U32(ctx, 31, 0x47CB24u);
    ctx->pc = 0x47CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB1Cu;
    // 0x47cb20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C608u, 0x47CB1Cu, 0x47CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB24u;
label_47cb24:
    // 0x47cb24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x47cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47cb28:
    // 0x47cb28: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x47cb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_47cb2c:
    // 0x47cb2c: 0xe42026a8  swc1        $f0, 0x26A8($at)
    ctx->pc = 0x47cb2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 9896), bits); }
label_47cb30:
    // 0x47cb30: 0xc1d46d8  jal         func_751B60
label_47cb34:
    if (ctx->pc == 0x47CB34u) {
        ctx->pc = 0x47CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB30u;
        // 0x47cb34: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB38u;
        goto label_47cb38;
    }
    ctx->pc = 0x47CB30u;
    SET_GPR_U32(ctx, 31, 0x47CB38u);
    ctx->pc = 0x47CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB30u;
    // 0x47cb34: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751B60u, 0x47CB30u, 0x47CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB38u;
label_47cb38:
    // 0x47cb38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x47cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47cb3c:
    // 0x47cb3c: 0xc1d46d8  jal         func_751B60
label_47cb40:
    if (ctx->pc == 0x47CB40u) {
        ctx->pc = 0x47CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB3Cu;
        // 0x47cb40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB44u;
        goto label_47cb44;
    }
    ctx->pc = 0x47CB3Cu;
    SET_GPR_U32(ctx, 31, 0x47CB44u);
    ctx->pc = 0x47CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB3Cu;
    // 0x47cb40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751B60u, 0x47CB3Cu, 0x47CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB44u;
label_47cb44:
    // 0x47cb44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x47cb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47cb48:
    // 0x47cb48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47cb48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cb4c:
    // 0x47cb4c: 0xc1d46d8  jal         func_751B60
label_47cb50:
    if (ctx->pc == 0x47CB50u) {
        ctx->pc = 0x47CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB4Cu;
        // 0x47cb50: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB54u;
        goto label_47cb54;
    }
    ctx->pc = 0x47CB4Cu;
    SET_GPR_U32(ctx, 31, 0x47CB54u);
    ctx->pc = 0x47CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB4Cu;
    // 0x47cb50: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751B60u, 0x47CB4Cu, 0x47CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB54u;
label_47cb54:
    // 0x47cb54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x47cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47cb58:
    // 0x47cb58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x47cb58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cb5c:
    // 0x47cb5c: 0xc1d46d8  jal         func_751B60
label_47cb60:
    if (ctx->pc == 0x47CB60u) {
        ctx->pc = 0x47CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB5Cu;
        // 0x47cb60: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB64u;
        goto label_47cb64;
    }
    ctx->pc = 0x47CB5Cu;
    SET_GPR_U32(ctx, 31, 0x47CB64u);
    ctx->pc = 0x47CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB5Cu;
    // 0x47cb60: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751B60u, 0x47CB5Cu, 0x47CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB64u;
label_47cb64:
    // 0x47cb64: 0xc1d4798  jal         func_751E60
label_47cb68:
    if (ctx->pc == 0x47CB68u) {
        ctx->pc = 0x47CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB64u;
        // 0x47cb68: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB6Cu;
        goto label_47cb6c;
    }
    ctx->pc = 0x47CB64u;
    SET_GPR_U32(ctx, 31, 0x47CB6Cu);
    ctx->pc = 0x47CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB64u;
    // 0x47cb68: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E60u, 0x47CB64u, 0x47CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB6Cu;
label_47cb6c:
    // 0x47cb6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47cb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_47cb70:
    // 0x47cb70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x47cb70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cb74:
    // 0x47cb74: 0xc1d252e  jal         func_7494B8
label_47cb78:
    if (ctx->pc == 0x47CB78u) {
        ctx->pc = 0x47CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB74u;
        // 0x47cb78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB7Cu;
        goto label_47cb7c;
    }
    ctx->pc = 0x47CB74u;
    SET_GPR_U32(ctx, 31, 0x47CB7Cu);
    ctx->pc = 0x47CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB74u;
    // 0x47cb78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47CB74u, 0x47CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB7Cu;
label_47cb7c:
    // 0x47cb7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47cb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_47cb80:
    // 0x47cb80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47cb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47cb84:
    // 0x47cb84: 0xc1d252e  jal         func_7494B8
label_47cb88:
    if (ctx->pc == 0x47CB88u) {
        ctx->pc = 0x47CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB84u;
        // 0x47cb88: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB8Cu;
        goto label_47cb8c;
    }
    ctx->pc = 0x47CB84u;
    SET_GPR_U32(ctx, 31, 0x47CB8Cu);
    ctx->pc = 0x47CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB84u;
    // 0x47cb88: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47CB84u, 0x47CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB8Cu;
label_47cb8c:
    // 0x47cb8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47cb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_47cb90:
    // 0x47cb90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47cb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47cb94:
    // 0x47cb94: 0xc1d252e  jal         func_7494B8
label_47cb98:
    if (ctx->pc == 0x47CB98u) {
        ctx->pc = 0x47CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CB94u;
        // 0x47cb98: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CB9Cu;
        goto label_47cb9c;
    }
    ctx->pc = 0x47CB94u;
    SET_GPR_U32(ctx, 31, 0x47CB9Cu);
    ctx->pc = 0x47CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CB94u;
    // 0x47cb98: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47CB94u, 0x47CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CB9Cu;
label_47cb9c:
    // 0x47cb9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x47cb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_47cba0:
    // 0x47cba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47cba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47cba4:
    // 0x47cba4: 0xc1d252e  jal         func_7494B8
label_47cba8:
    if (ctx->pc == 0x47CBA8u) {
        ctx->pc = 0x47CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CBA4u;
        // 0x47cba8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CBACu;
        goto label_47cbac;
    }
    ctx->pc = 0x47CBA4u;
    SET_GPR_U32(ctx, 31, 0x47CBACu);
    ctx->pc = 0x47CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CBA4u;
    // 0x47cba8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47CBA4u, 0x47CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CBACu;
label_47cbac:
    // 0x47cbac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x47cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_47cbb0:
    // 0x47cbb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47cbb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47cbb4:
    // 0x47cbb4: 0xc1d252e  jal         func_7494B8
label_47cbb8:
    if (ctx->pc == 0x47CBB8u) {
        ctx->pc = 0x47CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CBB4u;
        // 0x47cbb8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CBBCu;
        goto label_47cbbc;
    }
    ctx->pc = 0x47CBB4u;
    SET_GPR_U32(ctx, 31, 0x47CBBCu);
    ctx->pc = 0x47CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CBB4u;
    // 0x47cbb8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47CBB4u, 0x47CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CBBCu;
label_47cbbc:
    // 0x47cbbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47cbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_47cbc0:
    // 0x47cbc0: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47cbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 9884)));
label_47cbc4:
    // 0x47cbc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47cbc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cbc8:
    // 0x47cbc8: 0xc1eceae  jal         func_7B3AB8
label_47cbcc:
    if (ctx->pc == 0x47CBCCu) {
        ctx->pc = 0x47CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CBC8u;
        // 0x47cbcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CBD0u;
        goto label_47cbd0;
    }
    ctx->pc = 0x47CBC8u;
    SET_GPR_U32(ctx, 31, 0x47CBD0u);
    ctx->pc = 0x47CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CBC8u;
    // 0x47cbcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x47CBC8u, 0x47CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CBD0u;
label_47cbd0:
    // 0x47cbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47cbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cbd4:
    // 0x47cbd4: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_47cbd8:
    if (ctx->pc == 0x47CBD8u) {
        ctx->pc = 0x47CBDCu;
        goto label_47cbdc;
    }
    ctx->pc = 0x47CBD4u;
    {
        const bool branch_taken_0x47cbd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cbd4) {
            ctx->pc = 0x47CC1Cu;
            goto label_47cc1c;
        }
    }
    ctx->pc = 0x47CBDCu;
label_47cbdc:
    // 0x47cbdc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x47cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_47cbe0:
    // 0x47cbe0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x47cbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_47cbe4:
    // 0x47cbe4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x47cbe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_47cbe8:
    // 0x47cbe8: 0xc42c26a8  lwc1        $f12, 0x26A8($at)
    ctx->pc = 0x47cbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 9896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_47cbec:
    // 0x47cbec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x47cbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_47cbf0:
    // 0x47cbf0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x47cbf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_47cbf4:
    // 0x47cbf4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x47cbf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_47cbf8:
    // 0x47cbf8: 0x40f809  jalr        $v0
label_47cbfc:
    if (ctx->pc == 0x47CBFCu) {
        ctx->pc = 0x47CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CBF8u;
        // 0x47cbfc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC00u;
        goto label_47cc00;
    }
    ctx->pc = 0x47CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x47CC00u);
        ctx->pc = 0x47CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CBF8u;
        // 0x47cbfc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CBF8u, 0x47CC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x47CC00u;
label_47cc00:
    // 0x47cc00: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_47cc04:
    // 0x47cc04: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47cc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 9884)));
label_47cc08:
    // 0x47cc08: 0xc1ecf2a  jal         func_7B3CA8
label_47cc0c:
    if (ctx->pc == 0x47CC0Cu) {
        ctx->pc = 0x47CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC08u;
        // 0x47cc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC10u;
        goto label_47cc10;
    }
    ctx->pc = 0x47CC08u;
    SET_GPR_U32(ctx, 31, 0x47CC10u);
    ctx->pc = 0x47CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC08u;
    // 0x47cc0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x47CC08u, 0x47CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC10u;
label_47cc10:
    // 0x47cc10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47cc10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47cc14:
    // 0x47cc14: 0x5600fff2  bnel        $s0, $zero, . + 4 + (-0xE << 2)
label_47cc18:
    if (ctx->pc == 0x47CC18u) {
        ctx->pc = 0x47CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC14u;
        // 0x47cc18: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC1Cu;
        goto label_47cc1c;
    }
    ctx->pc = 0x47CC14u;
    {
        const bool branch_taken_0x47cc14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47cc14) {
            ctx->pc = 0x47CC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47CC14u;
            // 0x47cc18: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47cbe0;
        }
    }
    ctx->pc = 0x47CC1Cu;
label_47cc1c:
    // 0x47cc1c: 0xc1d2542  jal         func_749508
label_47cc20:
    if (ctx->pc == 0x47CC20u) {
        ctx->pc = 0x47CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC1Cu;
        // 0x47cc20: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC24u;
        goto label_47cc24;
    }
    ctx->pc = 0x47CC1Cu;
    SET_GPR_U32(ctx, 31, 0x47CC24u);
    ctx->pc = 0x47CC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC1Cu;
    // 0x47cc20: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47CC1Cu, 0x47CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC24u;
label_47cc24:
    // 0x47cc24: 0xc1d2542  jal         func_749508
label_47cc28:
    if (ctx->pc == 0x47CC28u) {
        ctx->pc = 0x47CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC24u;
        // 0x47cc28: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC2Cu;
        goto label_47cc2c;
    }
    ctx->pc = 0x47CC24u;
    SET_GPR_U32(ctx, 31, 0x47CC2Cu);
    ctx->pc = 0x47CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC24u;
    // 0x47cc28: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47CC24u, 0x47CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC2Cu;
label_47cc2c:
    // 0x47cc2c: 0xc1d2542  jal         func_749508
label_47cc30:
    if (ctx->pc == 0x47CC30u) {
        ctx->pc = 0x47CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC2Cu;
        // 0x47cc30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC34u;
        goto label_47cc34;
    }
    ctx->pc = 0x47CC2Cu;
    SET_GPR_U32(ctx, 31, 0x47CC34u);
    ctx->pc = 0x47CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC2Cu;
    // 0x47cc30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47CC2Cu, 0x47CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC34u;
label_47cc34:
    // 0x47cc34: 0xc1d2542  jal         func_749508
label_47cc38:
    if (ctx->pc == 0x47CC38u) {
        ctx->pc = 0x47CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC34u;
        // 0x47cc38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC3Cu;
        goto label_47cc3c;
    }
    ctx->pc = 0x47CC34u;
    SET_GPR_U32(ctx, 31, 0x47CC3Cu);
    ctx->pc = 0x47CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC34u;
    // 0x47cc38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47CC34u, 0x47CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC3Cu;
label_47cc3c:
    // 0x47cc3c: 0xc1d2542  jal         func_749508
label_47cc40:
    if (ctx->pc == 0x47CC40u) {
        ctx->pc = 0x47CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC3Cu;
        // 0x47cc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC44u;
        goto label_47cc44;
    }
    ctx->pc = 0x47CC3Cu;
    SET_GPR_U32(ctx, 31, 0x47CC44u);
    ctx->pc = 0x47CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CC3Cu;
    // 0x47cc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47CC3Cu, 0x47CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CC44u;
label_47cc44:
    // 0x47cc44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x47cc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_47cc48:
    // 0x47cc48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x47cc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_47cc4c:
    // 0x47cc4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x47cc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_47cc50:
    // 0x47cc50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x47cc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_47cc54:
    // 0x47cc54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x47cc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_47cc58:
    // 0x47cc58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x47cc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_47cc5c:
    // 0x47cc5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x47cc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47cc60:
    // 0x47cc60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x47cc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47cc64:
    // 0x47cc64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47cc64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_47cc68:
    // 0x47cc68: 0x3e00008  jr          $ra
label_47cc6c:
    if (ctx->pc == 0x47CC6Cu) {
        ctx->pc = 0x47CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC68u;
        // 0x47cc6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47CC70u;
        goto label_fallthrough_0x47cc68;
    }
    ctx->pc = 0x47CC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CC68u;
        // 0x47cc6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x47cc68:
    ctx->pc = 0x47CC70u;
}
