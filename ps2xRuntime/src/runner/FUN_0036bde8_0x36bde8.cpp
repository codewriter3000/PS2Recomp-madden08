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

// Function: FUN_0036bde8
// Address: 0x36bde8 - 0x36bf10
void FUN_0036bde8_0x36bde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bde8_0x36bde8");
#endif

    switch (ctx->pc) {
        case 0x36bde8u: goto label_36bde8;
        case 0x36bdecu: goto label_36bdec;
        case 0x36bdf0u: goto label_36bdf0;
        case 0x36bdf4u: goto label_36bdf4;
        case 0x36bdf8u: goto label_36bdf8;
        case 0x36bdfcu: goto label_36bdfc;
        case 0x36be00u: goto label_36be00;
        case 0x36be04u: goto label_36be04;
        case 0x36be08u: goto label_36be08;
        case 0x36be0cu: goto label_36be0c;
        case 0x36be10u: goto label_36be10;
        case 0x36be14u: goto label_36be14;
        case 0x36be18u: goto label_36be18;
        case 0x36be1cu: goto label_36be1c;
        case 0x36be20u: goto label_36be20;
        case 0x36be24u: goto label_36be24;
        case 0x36be28u: goto label_36be28;
        case 0x36be2cu: goto label_36be2c;
        case 0x36be30u: goto label_36be30;
        case 0x36be34u: goto label_36be34;
        case 0x36be38u: goto label_36be38;
        case 0x36be3cu: goto label_36be3c;
        case 0x36be40u: goto label_36be40;
        case 0x36be44u: goto label_36be44;
        case 0x36be48u: goto label_36be48;
        case 0x36be4cu: goto label_36be4c;
        case 0x36be50u: goto label_36be50;
        case 0x36be54u: goto label_36be54;
        case 0x36be58u: goto label_36be58;
        case 0x36be5cu: goto label_36be5c;
        case 0x36be60u: goto label_36be60;
        case 0x36be64u: goto label_36be64;
        case 0x36be68u: goto label_36be68;
        case 0x36be6cu: goto label_36be6c;
        case 0x36be70u: goto label_36be70;
        case 0x36be74u: goto label_36be74;
        case 0x36be78u: goto label_36be78;
        case 0x36be7cu: goto label_36be7c;
        case 0x36be80u: goto label_36be80;
        case 0x36be84u: goto label_36be84;
        case 0x36be88u: goto label_36be88;
        case 0x36be8cu: goto label_36be8c;
        case 0x36be90u: goto label_36be90;
        case 0x36be94u: goto label_36be94;
        case 0x36be98u: goto label_36be98;
        case 0x36be9cu: goto label_36be9c;
        case 0x36bea0u: goto label_36bea0;
        case 0x36bea4u: goto label_36bea4;
        case 0x36bea8u: goto label_36bea8;
        case 0x36beacu: goto label_36beac;
        case 0x36beb0u: goto label_36beb0;
        case 0x36beb4u: goto label_36beb4;
        case 0x36beb8u: goto label_36beb8;
        case 0x36bebcu: goto label_36bebc;
        case 0x36bec0u: goto label_36bec0;
        case 0x36bec4u: goto label_36bec4;
        case 0x36bec8u: goto label_36bec8;
        case 0x36beccu: goto label_36becc;
        case 0x36bed0u: goto label_36bed0;
        case 0x36bed4u: goto label_36bed4;
        case 0x36bed8u: goto label_36bed8;
        case 0x36bedcu: goto label_36bedc;
        case 0x36bee0u: goto label_36bee0;
        case 0x36bee4u: goto label_36bee4;
        case 0x36bee8u: goto label_36bee8;
        case 0x36beecu: goto label_36beec;
        case 0x36bef0u: goto label_36bef0;
        case 0x36bef4u: goto label_36bef4;
        case 0x36bef8u: goto label_36bef8;
        case 0x36befcu: goto label_36befc;
        case 0x36bf00u: goto label_36bf00;
        case 0x36bf04u: goto label_36bf04;
        case 0x36bf08u: goto label_36bf08;
        case 0x36bf0cu: goto label_36bf0c;
        default: break;
    }

    ctx->pc = 0x36bde8u;

label_36bde8:
    // 0x36bde8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x36bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_36bdec:
    // 0x36bdec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x36bdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_36bdf0:
    // 0x36bdf0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x36bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_36bdf4:
    // 0x36bdf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36bdf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36bdf8:
    // 0x36bdf8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x36bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_36bdfc:
    // 0x36bdfc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36bdfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36be00:
    // 0x36be00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x36be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_36be04:
    // 0x36be04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x36be04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_36be08:
    // 0x36be08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x36be08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_36be0c:
    // 0x36be0c: 0xc0dd364  jal         func_374D90
label_36be10:
    if (ctx->pc == 0x36BE10u) {
        ctx->pc = 0x36BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE0Cu;
        // 0x36be10: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE14u;
        goto label_36be14;
    }
    ctx->pc = 0x36BE0Cu;
    SET_GPR_U32(ctx, 31, 0x36BE14u);
    ctx->pc = 0x36BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE0Cu;
    // 0x36be10: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374D90u, 0x36BE0Cu, 0x36BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE14u;
label_36be14:
    // 0x36be14: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36be14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36be18:
    // 0x36be18: 0x2463b238  addiu       $v1, $v1, -0x4DC8
    ctx->pc = 0x36be18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947384));
label_36be1c:
    // 0x36be1c: 0xc1171c4  jal         func_45C710
label_36be20:
    if (ctx->pc == 0x36BE20u) {
        ctx->pc = 0x36BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE1Cu;
        // 0x36be20: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE24u;
        goto label_36be24;
    }
    ctx->pc = 0x36BE1Cu;
    SET_GPR_U32(ctx, 31, 0x36BE24u);
    ctx->pc = 0x36BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE1Cu;
    // 0x36be20: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x36BE1Cu, 0x36BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE24u;
label_36be24:
    // 0x36be24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36be24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36be28:
    // 0x36be28: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x36be28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36be2c:
    // 0x36be2c: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x36be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36be30:
    // 0x36be30: 0xa0f809  jalr        $a1
label_36be34:
    if (ctx->pc == 0x36BE34u) {
        ctx->pc = 0x36BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE30u;
        // 0x36be34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE38u;
        goto label_36be38;
    }
    ctx->pc = 0x36BE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36BE38u);
        ctx->pc = 0x36BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE30u;
        // 0x36be34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BE30u, 0x36BE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BE38u;
label_36be38:
    // 0x36be38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36be3c:
    // 0x36be3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36be3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36be40:
    // 0x36be40: 0xc117104  jal         func_45C410
label_36be44:
    if (ctx->pc == 0x36BE44u) {
        ctx->pc = 0x36BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE40u;
        // 0x36be44: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE48u;
        goto label_36be48;
    }
    ctx->pc = 0x36BE40u;
    SET_GPR_U32(ctx, 31, 0x36BE48u);
    ctx->pc = 0x36BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE40u;
    // 0x36be44: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36BE40u, 0x36BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE48u;
label_36be48:
    // 0x36be48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36be48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36be4c:
    // 0x36be4c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x36be4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36be50:
    // 0x36be50: 0xc117104  jal         func_45C410
label_36be54:
    if (ctx->pc == 0x36BE54u) {
        ctx->pc = 0x36BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE50u;
        // 0x36be54: 0x26240044  addiu       $a0, $s1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE58u;
        goto label_36be58;
    }
    ctx->pc = 0x36BE50u;
    SET_GPR_U32(ctx, 31, 0x36BE58u);
    ctx->pc = 0x36BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE50u;
    // 0x36be54: 0x26240044  addiu       $a0, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36BE50u, 0x36BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE58u;
label_36be58:
    // 0x36be58: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x36be58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_36be5c:
    // 0x36be5c: 0x8f9420fc  lw          $s4, 0x20FC($gp)
    ctx->pc = 0x36be5cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8444)));
label_36be60:
    // 0x36be60: 0xc117230  jal         func_45C8C0
label_36be64:
    if (ctx->pc == 0x36BE64u) {
        ctx->pc = 0x36BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE60u;
        // 0x36be64: 0x2610f518  addiu       $s0, $s0, -0xAE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE68u;
        goto label_36be68;
    }
    ctx->pc = 0x36BE60u;
    SET_GPR_U32(ctx, 31, 0x36BE68u);
    ctx->pc = 0x36BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE60u;
    // 0x36be64: 0x2610f518  addiu       $s0, $s0, -0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x36BE60u, 0x36BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE68u;
label_36be68:
    // 0x36be68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36be68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36be6c:
    // 0x36be6c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36be6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36be70:
    // 0x36be70: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x36be70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36be74:
    // 0x36be74: 0xa0f809  jalr        $a1
label_36be78:
    if (ctx->pc == 0x36BE78u) {
        ctx->pc = 0x36BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE74u;
        // 0x36be78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE7Cu;
        goto label_36be7c;
    }
    ctx->pc = 0x36BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36BE7Cu);
        ctx->pc = 0x36BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE74u;
        // 0x36be78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BE74u, 0x36BE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BE7Cu;
label_36be7c:
    // 0x36be7c: 0xc117230  jal         func_45C8C0
label_36be80:
    if (ctx->pc == 0x36BE80u) {
        ctx->pc = 0x36BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE7Cu;
        // 0x36be80: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE84u;
        goto label_36be84;
    }
    ctx->pc = 0x36BE7Cu;
    SET_GPR_U32(ctx, 31, 0x36BE84u);
    ctx->pc = 0x36BE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE7Cu;
    // 0x36be80: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x36BE7Cu, 0x36BE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BE84u;
label_36be84:
    // 0x36be84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36be84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36be88:
    // 0x36be88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36be88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36be8c:
    // 0x36be8c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x36be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36be90:
    // 0x36be90: 0xa0f809  jalr        $a1
label_36be94:
    if (ctx->pc == 0x36BE94u) {
        ctx->pc = 0x36BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE90u;
        // 0x36be94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BE98u;
        goto label_36be98;
    }
    ctx->pc = 0x36BE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36BE98u);
        ctx->pc = 0x36BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE90u;
        // 0x36be94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BE90u, 0x36BE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BE98u;
label_36be98:
    // 0x36be98: 0xc117230  jal         func_45C8C0
label_36be9c:
    if (ctx->pc == 0x36BE9Cu) {
        ctx->pc = 0x36BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BE98u;
        // 0x36be9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BEA0u;
        goto label_36bea0;
    }
    ctx->pc = 0x36BE98u;
    SET_GPR_U32(ctx, 31, 0x36BEA0u);
    ctx->pc = 0x36BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BE98u;
    // 0x36be9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x36BE98u, 0x36BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BEA0u;
label_36bea0:
    // 0x36bea0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36bea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36bea4:
    // 0x36bea4: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36bea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36bea8:
    // 0x36bea8: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x36bea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36beac:
    // 0x36beac: 0xa0f809  jalr        $a1
label_36beb0:
    if (ctx->pc == 0x36BEB0u) {
        ctx->pc = 0x36BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BEACu;
        // 0x36beb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BEB4u;
        goto label_36beb4;
    }
    ctx->pc = 0x36BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36BEB4u);
        ctx->pc = 0x36BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BEACu;
        // 0x36beb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BEACu, 0x36BEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BEB4u;
label_36beb4:
    // 0x36beb4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x36beb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36beb8:
    // 0x36beb8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x36beb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36bebc:
    // 0x36bebc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x36bebcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36bec0:
    // 0x36bec0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36bec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36bec4:
    // 0x36bec4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x36bec4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36bec8:
    // 0x36bec8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36bec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36becc:
    // 0x36becc: 0xc1170f4  jal         func_45C3D0
label_36bed0:
    if (ctx->pc == 0x36BED0u) {
        ctx->pc = 0x36BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BECCu;
        // 0x36bed0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BED4u;
        goto label_36bed4;
    }
    ctx->pc = 0x36BECCu;
    SET_GPR_U32(ctx, 31, 0x36BED4u);
    ctx->pc = 0x36BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BECCu;
    // 0x36bed0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36BECCu, 0x36BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BED4u;
label_36bed4:
    // 0x36bed4: 0xc117230  jal         func_45C8C0
label_36bed8:
    if (ctx->pc == 0x36BED8u) {
        ctx->pc = 0x36BEDCu;
        goto label_36bedc;
    }
    ctx->pc = 0x36BED4u;
    SET_GPR_U32(ctx, 31, 0x36BEDCu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x36BED4u, 0x36BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BEDCu;
label_36bedc:
    // 0x36bedc: 0x26240084  addiu       $a0, $s1, 0x84
    ctx->pc = 0x36bedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
label_36bee0:
    // 0x36bee0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36bee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36bee4:
    // 0x36bee4: 0xc117104  jal         func_45C410
label_36bee8:
    if (ctx->pc == 0x36BEE8u) {
        ctx->pc = 0x36BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BEE4u;
        // 0x36bee8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BEECu;
        goto label_36beec;
    }
    ctx->pc = 0x36BEE4u;
    SET_GPR_U32(ctx, 31, 0x36BEECu);
    ctx->pc = 0x36BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BEE4u;
    // 0x36bee8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x36BEE4u, 0x36BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BEECu;
label_36beec:
    // 0x36beec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36beecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36bef0:
    // 0x36bef0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x36bef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36bef4:
    // 0x36bef4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x36bef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36bef8:
    // 0x36bef8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x36bef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36befc:
    // 0x36befc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x36befcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36bf00:
    // 0x36bf00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x36bf00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36bf04:
    // 0x36bf04: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x36bf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_36bf08:
    // 0x36bf08: 0x3e00008  jr          $ra
label_36bf0c:
    if (ctx->pc == 0x36BF0Cu) {
        ctx->pc = 0x36BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF08u;
        // 0x36bf0c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BF10u;
        goto label_fallthrough_0x36bf08;
    }
    ctx->pc = 0x36BF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF08u;
        // 0x36bf0c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36bf08:
    ctx->pc = 0x36BF10u;
}
