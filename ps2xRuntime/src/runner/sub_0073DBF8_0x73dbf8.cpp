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

// Function: sub_0073DBF8
// Address: 0x73dbf8 - 0x73dd98
void sub_0073DBF8_0x73dbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073DBF8_0x73dbf8");
#endif

    switch (ctx->pc) {
        case 0x73dbf8u: goto label_73dbf8;
        case 0x73dbfcu: goto label_73dbfc;
        case 0x73dc00u: goto label_73dc00;
        case 0x73dc04u: goto label_73dc04;
        case 0x73dc08u: goto label_73dc08;
        case 0x73dc0cu: goto label_73dc0c;
        case 0x73dc10u: goto label_73dc10;
        case 0x73dc14u: goto label_73dc14;
        case 0x73dc18u: goto label_73dc18;
        case 0x73dc1cu: goto label_73dc1c;
        case 0x73dc20u: goto label_73dc20;
        case 0x73dc24u: goto label_73dc24;
        case 0x73dc28u: goto label_73dc28;
        case 0x73dc2cu: goto label_73dc2c;
        case 0x73dc30u: goto label_73dc30;
        case 0x73dc34u: goto label_73dc34;
        case 0x73dc38u: goto label_73dc38;
        case 0x73dc3cu: goto label_73dc3c;
        case 0x73dc40u: goto label_73dc40;
        case 0x73dc44u: goto label_73dc44;
        case 0x73dc48u: goto label_73dc48;
        case 0x73dc4cu: goto label_73dc4c;
        case 0x73dc50u: goto label_73dc50;
        case 0x73dc54u: goto label_73dc54;
        case 0x73dc58u: goto label_73dc58;
        case 0x73dc5cu: goto label_73dc5c;
        case 0x73dc60u: goto label_73dc60;
        case 0x73dc64u: goto label_73dc64;
        case 0x73dc68u: goto label_73dc68;
        case 0x73dc6cu: goto label_73dc6c;
        case 0x73dc70u: goto label_73dc70;
        case 0x73dc74u: goto label_73dc74;
        case 0x73dc78u: goto label_73dc78;
        case 0x73dc7cu: goto label_73dc7c;
        case 0x73dc80u: goto label_73dc80;
        case 0x73dc84u: goto label_73dc84;
        case 0x73dc88u: goto label_73dc88;
        case 0x73dc8cu: goto label_73dc8c;
        case 0x73dc90u: goto label_73dc90;
        case 0x73dc94u: goto label_73dc94;
        case 0x73dc98u: goto label_73dc98;
        case 0x73dc9cu: goto label_73dc9c;
        case 0x73dca0u: goto label_73dca0;
        case 0x73dca4u: goto label_73dca4;
        case 0x73dca8u: goto label_73dca8;
        case 0x73dcacu: goto label_73dcac;
        case 0x73dcb0u: goto label_73dcb0;
        case 0x73dcb4u: goto label_73dcb4;
        case 0x73dcb8u: goto label_73dcb8;
        case 0x73dcbcu: goto label_73dcbc;
        case 0x73dcc0u: goto label_73dcc0;
        case 0x73dcc4u: goto label_73dcc4;
        case 0x73dcc8u: goto label_73dcc8;
        case 0x73dcccu: goto label_73dccc;
        case 0x73dcd0u: goto label_73dcd0;
        case 0x73dcd4u: goto label_73dcd4;
        case 0x73dcd8u: goto label_73dcd8;
        case 0x73dcdcu: goto label_73dcdc;
        case 0x73dce0u: goto label_73dce0;
        case 0x73dce4u: goto label_73dce4;
        case 0x73dce8u: goto label_73dce8;
        case 0x73dcecu: goto label_73dcec;
        case 0x73dcf0u: goto label_73dcf0;
        case 0x73dcf4u: goto label_73dcf4;
        case 0x73dcf8u: goto label_73dcf8;
        case 0x73dcfcu: goto label_73dcfc;
        case 0x73dd00u: goto label_73dd00;
        case 0x73dd04u: goto label_73dd04;
        case 0x73dd08u: goto label_73dd08;
        case 0x73dd0cu: goto label_73dd0c;
        case 0x73dd10u: goto label_73dd10;
        case 0x73dd14u: goto label_73dd14;
        case 0x73dd18u: goto label_73dd18;
        case 0x73dd1cu: goto label_73dd1c;
        case 0x73dd20u: goto label_73dd20;
        case 0x73dd24u: goto label_73dd24;
        case 0x73dd28u: goto label_73dd28;
        case 0x73dd2cu: goto label_73dd2c;
        case 0x73dd30u: goto label_73dd30;
        case 0x73dd34u: goto label_73dd34;
        case 0x73dd38u: goto label_73dd38;
        case 0x73dd3cu: goto label_73dd3c;
        case 0x73dd40u: goto label_73dd40;
        case 0x73dd44u: goto label_73dd44;
        case 0x73dd48u: goto label_73dd48;
        case 0x73dd4cu: goto label_73dd4c;
        case 0x73dd50u: goto label_73dd50;
        case 0x73dd54u: goto label_73dd54;
        case 0x73dd58u: goto label_73dd58;
        case 0x73dd5cu: goto label_73dd5c;
        case 0x73dd60u: goto label_73dd60;
        case 0x73dd64u: goto label_73dd64;
        case 0x73dd68u: goto label_73dd68;
        case 0x73dd6cu: goto label_73dd6c;
        case 0x73dd70u: goto label_73dd70;
        case 0x73dd74u: goto label_73dd74;
        case 0x73dd78u: goto label_73dd78;
        case 0x73dd7cu: goto label_73dd7c;
        case 0x73dd80u: goto label_73dd80;
        case 0x73dd84u: goto label_73dd84;
        case 0x73dd88u: goto label_73dd88;
        case 0x73dd8cu: goto label_73dd8c;
        case 0x73dd90u: goto label_73dd90;
        case 0x73dd94u: goto label_73dd94;
        default: break;
    }

    ctx->pc = 0x73dbf8u;

label_73dbf8:
    // 0x73dbf8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x73dbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_73dbfc:
    // 0x73dbfc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x73dbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_73dc00:
    // 0x73dc00: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x73dc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_73dc04:
    // 0x73dc04: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x73dc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_73dc08:
    // 0x73dc08: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x73dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_73dc0c:
    // 0x73dc0c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x73dc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_73dc10:
    // 0x73dc10: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x73dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_73dc14:
    // 0x73dc14: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x73dc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_73dc18:
    // 0x73dc18: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x73dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_73dc1c:
    // 0x73dc1c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x73dc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_73dc20:
    // 0x73dc20: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x73dc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_73dc24:
    // 0x73dc24: 0xc1c0f02  jal         func_703C08
label_73dc28:
    if (ctx->pc == 0x73DC28u) {
        ctx->pc = 0x73DC2Cu;
        goto label_73dc2c;
    }
    ctx->pc = 0x73DC24u;
    SET_GPR_U32(ctx, 31, 0x73DC2Cu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x73DC24u, 0x73DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC2Cu;
label_73dc2c:
    // 0x73dc2c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_73dc30:
    if (ctx->pc == 0x73DC30u) {
        ctx->pc = 0x73DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC2Cu;
        // 0x73dc30: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC34u;
        goto label_73dc34;
    }
    ctx->pc = 0x73DC2Cu;
    {
        const bool branch_taken_0x73dc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC2Cu;
        // 0x73dc30: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dc2c) {
            ctx->pc = 0x73DD68u;
            goto label_73dd68;
        }
    }
    ctx->pc = 0x73DC34u;
label_73dc34:
    // 0x73dc34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73dc38:
    // 0x73dc38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73dc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73dc3c:
    // 0x73dc3c: 0xc1cae8e  jal         func_72BA38
label_73dc40:
    if (ctx->pc == 0x73DC40u) {
        ctx->pc = 0x73DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC3Cu;
        // 0x73dc40: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC44u;
        goto label_73dc44;
    }
    ctx->pc = 0x73DC3Cu;
    SET_GPR_U32(ctx, 31, 0x73DC44u);
    ctx->pc = 0x73DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC3Cu;
    // 0x73dc40: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x73DC3Cu, 0x73DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC44u;
label_73dc44:
    // 0x73dc44: 0xc1cae76  jal         func_72B9D8
label_73dc48:
    if (ctx->pc == 0x73DC48u) {
        ctx->pc = 0x73DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC44u;
        // 0x73dc48: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC4Cu;
        goto label_73dc4c;
    }
    ctx->pc = 0x73DC44u;
    SET_GPR_U32(ctx, 31, 0x73DC4Cu);
    ctx->pc = 0x73DC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC44u;
    // 0x73dc48: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x73DC44u, 0x73DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC4Cu;
label_73dc4c:
    // 0x73dc4c: 0xc1cb89e  jal         func_72E278
label_73dc50:
    if (ctx->pc == 0x73DC50u) {
        ctx->pc = 0x73DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC4Cu;
        // 0x73dc50: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC54u;
        goto label_73dc54;
    }
    ctx->pc = 0x73DC4Cu;
    SET_GPR_U32(ctx, 31, 0x73DC54u);
    ctx->pc = 0x73DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC4Cu;
    // 0x73dc50: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E278u, 0x73DC4Cu, 0x73DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC54u;
label_73dc54:
    // 0x73dc54: 0xc1cb146  jal         func_72C518
label_73dc58:
    if (ctx->pc == 0x73DC58u) {
        ctx->pc = 0x73DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC54u;
        // 0x73dc58: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC5Cu;
        goto label_73dc5c;
    }
    ctx->pc = 0x73DC54u;
    SET_GPR_U32(ctx, 31, 0x73DC5Cu);
    ctx->pc = 0x73DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC54u;
    // 0x73dc58: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C518u, 0x73DC54u, 0x73DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC5Cu;
label_73dc5c:
    // 0x73dc5c: 0xc1cf5b6  jal         func_73D6D8
label_73dc60:
    if (ctx->pc == 0x73DC60u) {
        ctx->pc = 0x73DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC5Cu;
        // 0x73dc60: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC64u;
        goto label_73dc64;
    }
    ctx->pc = 0x73DC5Cu;
    SET_GPR_U32(ctx, 31, 0x73DC64u);
    ctx->pc = 0x73DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC5Cu;
    // 0x73dc60: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D6D8u, 0x73DC5Cu, 0x73DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC64u;
label_73dc64:
    // 0x73dc64: 0xc1cb89c  jal         func_72E270
label_73dc68:
    if (ctx->pc == 0x73DC68u) {
        ctx->pc = 0x73DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC64u;
        // 0x73dc68: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC6Cu;
        goto label_73dc6c;
    }
    ctx->pc = 0x73DC64u;
    SET_GPR_U32(ctx, 31, 0x73DC6Cu);
    ctx->pc = 0x73DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC64u;
    // 0x73dc68: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E270u, 0x73DC64u, 0x73DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC6Cu;
label_73dc6c:
    // 0x73dc6c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x73dc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_73dc70:
    // 0x73dc70: 0xc1c8b24  jal         func_722C90
label_73dc74:
    if (ctx->pc == 0x73DC74u) {
        ctx->pc = 0x73DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC70u;
        // 0x73dc74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC78u;
        goto label_73dc78;
    }
    ctx->pc = 0x73DC70u;
    SET_GPR_U32(ctx, 31, 0x73DC78u);
    ctx->pc = 0x73DC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC70u;
    // 0x73dc74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73DC70u, 0x73DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC78u;
label_73dc78:
    // 0x73dc78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73dc7c:
    // 0x73dc7c: 0xc1c8b24  jal         func_722C90
label_73dc80:
    if (ctx->pc == 0x73DC80u) {
        ctx->pc = 0x73DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC7Cu;
        // 0x73dc80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC84u;
        goto label_73dc84;
    }
    ctx->pc = 0x73DC7Cu;
    SET_GPR_U32(ctx, 31, 0x73DC84u);
    ctx->pc = 0x73DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC7Cu;
    // 0x73dc80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73DC7Cu, 0x73DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC84u;
label_73dc84:
    // 0x73dc84: 0xc1c3d8c  jal         func_70F630
label_73dc88:
    if (ctx->pc == 0x73DC88u) {
        ctx->pc = 0x73DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC84u;
        // 0x73dc88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC8Cu;
        goto label_73dc8c;
    }
    ctx->pc = 0x73DC84u;
    SET_GPR_U32(ctx, 31, 0x73DC8Cu);
    ctx->pc = 0x73DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC84u;
    // 0x73dc88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F630u, 0x73DC84u, 0x73DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC8Cu;
label_73dc8c:
    // 0x73dc8c: 0xc1c3d90  jal         func_70F640
label_73dc90:
    if (ctx->pc == 0x73DC90u) {
        ctx->pc = 0x73DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC8Cu;
        // 0x73dc90: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DC94u;
        goto label_73dc94;
    }
    ctx->pc = 0x73DC8Cu;
    SET_GPR_U32(ctx, 31, 0x73DC94u);
    ctx->pc = 0x73DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC8Cu;
    // 0x73dc90: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F640u, 0x73DC8Cu, 0x73DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DC94u;
label_73dc94:
    // 0x73dc94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73dc98:
    // 0x73dc98: 0xc1c8b2c  jal         func_722CB0
label_73dc9c:
    if (ctx->pc == 0x73DC9Cu) {
        ctx->pc = 0x73DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DC98u;
        // 0x73dc9c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCA0u;
        goto label_73dca0;
    }
    ctx->pc = 0x73DC98u;
    SET_GPR_U32(ctx, 31, 0x73DCA0u);
    ctx->pc = 0x73DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DC98u;
    // 0x73dc9c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73DC98u, 0x73DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCA0u;
label_73dca0:
    // 0x73dca0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73dca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73dca4:
    // 0x73dca4: 0xc1c8b2c  jal         func_722CB0
label_73dca8:
    if (ctx->pc == 0x73DCA8u) {
        ctx->pc = 0x73DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCA4u;
        // 0x73dca8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCACu;
        goto label_73dcac;
    }
    ctx->pc = 0x73DCA4u;
    SET_GPR_U32(ctx, 31, 0x73DCACu);
    ctx->pc = 0x73DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCA4u;
    // 0x73dca8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73DCA4u, 0x73DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCACu;
label_73dcac:
    // 0x73dcac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x73dcacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73dcb0:
    // 0x73dcb0: 0xc1c3d60  jal         func_70F580
label_73dcb4:
    if (ctx->pc == 0x73DCB4u) {
        ctx->pc = 0x73DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCB0u;
        // 0x73dcb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCB8u;
        goto label_73dcb8;
    }
    ctx->pc = 0x73DCB0u;
    SET_GPR_U32(ctx, 31, 0x73DCB8u);
    ctx->pc = 0x73DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCB0u;
    // 0x73dcb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x73DCB0u, 0x73DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCB8u;
label_73dcb8:
    // 0x73dcb8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_73dcbc:
    if (ctx->pc == 0x73DCBCu) {
        ctx->pc = 0x73DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCB8u;
        // 0x73dcbc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCC0u;
        goto label_73dcc0;
    }
    ctx->pc = 0x73DCB8u;
    {
        const bool branch_taken_0x73dcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCB8u;
        // 0x73dcbc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dcb8) {
            ctx->pc = 0x73DCC4u;
            goto label_73dcc4;
        }
    }
    ctx->pc = 0x73DCC0u;
label_73dcc0:
    // 0x73dcc0: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x73dcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
label_73dcc4:
    // 0x73dcc4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x73dcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_73dcc8:
    // 0x73dcc8: 0xc1cf5d0  jal         func_73D740
label_73dccc:
    if (ctx->pc == 0x73DCCCu) {
        ctx->pc = 0x73DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCC8u;
        // 0x73dccc: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCD0u;
        goto label_73dcd0;
    }
    ctx->pc = 0x73DCC8u;
    SET_GPR_U32(ctx, 31, 0x73DCD0u);
    ctx->pc = 0x73DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCC8u;
    // 0x73dccc: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D740u, 0x73DCC8u, 0x73DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCD0u;
label_73dcd0:
    // 0x73dcd0: 0xc1cf634  jal         func_73D8D0
label_73dcd4:
    if (ctx->pc == 0x73DCD4u) {
        ctx->pc = 0x73DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCD0u;
        // 0x73dcd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCD8u;
        goto label_73dcd8;
    }
    ctx->pc = 0x73DCD0u;
    SET_GPR_U32(ctx, 31, 0x73DCD8u);
    ctx->pc = 0x73DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCD0u;
    // 0x73dcd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D8D0u, 0x73DCD0u, 0x73DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCD8u;
label_73dcd8:
    // 0x73dcd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73dcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73dcdc:
    // 0x73dcdc: 0xc1cf634  jal         func_73D8D0
label_73dce0:
    if (ctx->pc == 0x73DCE0u) {
        ctx->pc = 0x73DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCDCu;
        // 0x73dce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCE4u;
        goto label_73dce4;
    }
    ctx->pc = 0x73DCDCu;
    SET_GPR_U32(ctx, 31, 0x73DCE4u);
    ctx->pc = 0x73DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCDCu;
    // 0x73dce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D8D0u, 0x73DCDCu, 0x73DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCE4u;
label_73dce4:
    // 0x73dce4: 0xc1cf68a  jal         func_73DA28
label_73dce8:
    if (ctx->pc == 0x73DCE8u) {
        ctx->pc = 0x73DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCE4u;
        // 0x73dce8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DCECu;
        goto label_73dcec;
    }
    ctx->pc = 0x73DCE4u;
    SET_GPR_U32(ctx, 31, 0x73DCECu);
    ctx->pc = 0x73DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCE4u;
    // 0x73dce8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73DA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DA28u, 0x73DCE4u, 0x73DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DCECu;
label_73dcec:
    // 0x73dcec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73dcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73dcf0:
    // 0x73dcf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73dcf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73dcf4:
    // 0x73dcf4: 0x8fb10054  lw          $s1, 0x54($sp)
    ctx->pc = 0x73dcf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_73dcf8:
    // 0x73dcf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73dcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73dcfc:
    // 0x73dcfc: 0xc1e84ae  jal         func_7A12B8
label_73dd00:
    if (ctx->pc == 0x73DD00u) {
        ctx->pc = 0x73DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DCFCu;
        // 0x73dd00: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DD04u;
        goto label_73dd04;
    }
    ctx->pc = 0x73DCFCu;
    SET_GPR_U32(ctx, 31, 0x73DD04u);
    ctx->pc = 0x73DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DCFCu;
    // 0x73dd00: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73DCFCu, 0x73DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DD04u;
label_73dd04:
    // 0x73dd04: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x73dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_73dd08:
    // 0x73dd08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73dd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73dd0c:
    // 0x73dd0c: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x73dd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73dd10:
    // 0x73dd10: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x73dd10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73dd14:
    // 0x73dd14: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73dd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73dd18:
    // 0x73dd18: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x73dd18u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73dd1c:
    // 0x73dd1c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x73dd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_73dd20:
    // 0x73dd20: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x73dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_73dd24:
    // 0x73dd24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73dd28:
    // 0x73dd28: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73dd2c:
    // 0x73dd2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x73dd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_73dd30:
    // 0x73dd30: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x73dd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_73dd34:
    // 0x73dd34: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x73dd34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73dd38:
    // 0x73dd38: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x73dd38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_73dd3c:
    // 0x73dd3c: 0x8fa9006c  lw          $t1, 0x6C($sp)
    ctx->pc = 0x73dd3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_73dd40:
    // 0x73dd40: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x73dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_73dd44:
    // 0x73dd44: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x73dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
label_73dd48:
    // 0x73dd48: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x73dd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
label_73dd4c:
    // 0x73dd4c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x73dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_73dd50:
    // 0x73dd50: 0xafb70030  sw          $s7, 0x30($sp)
    ctx->pc = 0x73dd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
label_73dd54:
    // 0x73dd54: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x73dd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
label_73dd58:
    // 0x73dd58: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x73dd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
label_73dd5c:
    // 0x73dd5c: 0x40f809  jalr        $v0
label_73dd60:
    if (ctx->pc == 0x73DD60u) {
        ctx->pc = 0x73DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DD5Cu;
        // 0x73dd60: 0xafb00048  sw          $s0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DD64u;
        goto label_73dd64;
    }
    ctx->pc = 0x73DD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73DD64u);
        ctx->pc = 0x73DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DD5Cu;
        // 0x73dd60: 0xafb00048  sw          $s0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DD5Cu, 0x73DD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73DD64u;
label_73dd64:
    // 0x73dd64: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x73dd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_73dd68:
    // 0x73dd68: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x73dd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_73dd6c:
    // 0x73dd6c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x73dd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_73dd70:
    // 0x73dd70: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x73dd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73dd74:
    // 0x73dd74: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x73dd74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_73dd78:
    // 0x73dd78: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x73dd78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73dd7c:
    // 0x73dd7c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x73dd7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73dd80:
    // 0x73dd80: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x73dd80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73dd84:
    // 0x73dd84: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x73dd84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_73dd88:
    // 0x73dd88: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x73dd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_73dd8c:
    // 0x73dd8c: 0x3e00008  jr          $ra
label_73dd90:
    if (ctx->pc == 0x73DD90u) {
        ctx->pc = 0x73DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DD8Cu;
        // 0x73dd90: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DD94u;
        goto label_73dd94;
    }
    ctx->pc = 0x73DD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DD8Cu;
        // 0x73dd90: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DD94u;
label_73dd94:
    // 0x73dd94: 0x0  nop
    ctx->pc = 0x73dd94u;
    // NOP
}
