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

// Function: sub_0044FAF0
// Address: 0x44faf0 - 0x44fd08
void sub_0044FAF0_0x44faf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044FAF0_0x44faf0");
#endif

    switch (ctx->pc) {
        case 0x44faf0u: goto label_44faf0;
        case 0x44faf4u: goto label_44faf4;
        case 0x44faf8u: goto label_44faf8;
        case 0x44fafcu: goto label_44fafc;
        case 0x44fb00u: goto label_44fb00;
        case 0x44fb04u: goto label_44fb04;
        case 0x44fb08u: goto label_44fb08;
        case 0x44fb0cu: goto label_44fb0c;
        case 0x44fb10u: goto label_44fb10;
        case 0x44fb14u: goto label_44fb14;
        case 0x44fb18u: goto label_44fb18;
        case 0x44fb1cu: goto label_44fb1c;
        case 0x44fb20u: goto label_44fb20;
        case 0x44fb24u: goto label_44fb24;
        case 0x44fb28u: goto label_44fb28;
        case 0x44fb2cu: goto label_44fb2c;
        case 0x44fb30u: goto label_44fb30;
        case 0x44fb34u: goto label_44fb34;
        case 0x44fb38u: goto label_44fb38;
        case 0x44fb3cu: goto label_44fb3c;
        case 0x44fb40u: goto label_44fb40;
        case 0x44fb44u: goto label_44fb44;
        case 0x44fb48u: goto label_44fb48;
        case 0x44fb4cu: goto label_44fb4c;
        case 0x44fb50u: goto label_44fb50;
        case 0x44fb54u: goto label_44fb54;
        case 0x44fb58u: goto label_44fb58;
        case 0x44fb5cu: goto label_44fb5c;
        case 0x44fb60u: goto label_44fb60;
        case 0x44fb64u: goto label_44fb64;
        case 0x44fb68u: goto label_44fb68;
        case 0x44fb6cu: goto label_44fb6c;
        case 0x44fb70u: goto label_44fb70;
        case 0x44fb74u: goto label_44fb74;
        case 0x44fb78u: goto label_44fb78;
        case 0x44fb7cu: goto label_44fb7c;
        case 0x44fb80u: goto label_44fb80;
        case 0x44fb84u: goto label_44fb84;
        case 0x44fb88u: goto label_44fb88;
        case 0x44fb8cu: goto label_44fb8c;
        case 0x44fb90u: goto label_44fb90;
        case 0x44fb94u: goto label_44fb94;
        case 0x44fb98u: goto label_44fb98;
        case 0x44fb9cu: goto label_44fb9c;
        case 0x44fba0u: goto label_44fba0;
        case 0x44fba4u: goto label_44fba4;
        case 0x44fba8u: goto label_44fba8;
        case 0x44fbacu: goto label_44fbac;
        case 0x44fbb0u: goto label_44fbb0;
        case 0x44fbb4u: goto label_44fbb4;
        case 0x44fbb8u: goto label_44fbb8;
        case 0x44fbbcu: goto label_44fbbc;
        case 0x44fbc0u: goto label_44fbc0;
        case 0x44fbc4u: goto label_44fbc4;
        case 0x44fbc8u: goto label_44fbc8;
        case 0x44fbccu: goto label_44fbcc;
        case 0x44fbd0u: goto label_44fbd0;
        case 0x44fbd4u: goto label_44fbd4;
        case 0x44fbd8u: goto label_44fbd8;
        case 0x44fbdcu: goto label_44fbdc;
        case 0x44fbe0u: goto label_44fbe0;
        case 0x44fbe4u: goto label_44fbe4;
        case 0x44fbe8u: goto label_44fbe8;
        case 0x44fbecu: goto label_44fbec;
        case 0x44fbf0u: goto label_44fbf0;
        case 0x44fbf4u: goto label_44fbf4;
        case 0x44fbf8u: goto label_44fbf8;
        case 0x44fbfcu: goto label_44fbfc;
        case 0x44fc00u: goto label_44fc00;
        case 0x44fc04u: goto label_44fc04;
        case 0x44fc08u: goto label_44fc08;
        case 0x44fc0cu: goto label_44fc0c;
        case 0x44fc10u: goto label_44fc10;
        case 0x44fc14u: goto label_44fc14;
        case 0x44fc18u: goto label_44fc18;
        case 0x44fc1cu: goto label_44fc1c;
        case 0x44fc20u: goto label_44fc20;
        case 0x44fc24u: goto label_44fc24;
        case 0x44fc28u: goto label_44fc28;
        case 0x44fc2cu: goto label_44fc2c;
        case 0x44fc30u: goto label_44fc30;
        case 0x44fc34u: goto label_44fc34;
        case 0x44fc38u: goto label_44fc38;
        case 0x44fc3cu: goto label_44fc3c;
        case 0x44fc40u: goto label_44fc40;
        case 0x44fc44u: goto label_44fc44;
        case 0x44fc48u: goto label_44fc48;
        case 0x44fc4cu: goto label_44fc4c;
        case 0x44fc50u: goto label_44fc50;
        case 0x44fc54u: goto label_44fc54;
        case 0x44fc58u: goto label_44fc58;
        case 0x44fc5cu: goto label_44fc5c;
        case 0x44fc60u: goto label_44fc60;
        case 0x44fc64u: goto label_44fc64;
        case 0x44fc68u: goto label_44fc68;
        case 0x44fc6cu: goto label_44fc6c;
        case 0x44fc70u: goto label_44fc70;
        case 0x44fc74u: goto label_44fc74;
        case 0x44fc78u: goto label_44fc78;
        case 0x44fc7cu: goto label_44fc7c;
        case 0x44fc80u: goto label_44fc80;
        case 0x44fc84u: goto label_44fc84;
        case 0x44fc88u: goto label_44fc88;
        case 0x44fc8cu: goto label_44fc8c;
        case 0x44fc90u: goto label_44fc90;
        case 0x44fc94u: goto label_44fc94;
        case 0x44fc98u: goto label_44fc98;
        case 0x44fc9cu: goto label_44fc9c;
        case 0x44fca0u: goto label_44fca0;
        case 0x44fca4u: goto label_44fca4;
        case 0x44fca8u: goto label_44fca8;
        case 0x44fcacu: goto label_44fcac;
        case 0x44fcb0u: goto label_44fcb0;
        case 0x44fcb4u: goto label_44fcb4;
        case 0x44fcb8u: goto label_44fcb8;
        case 0x44fcbcu: goto label_44fcbc;
        case 0x44fcc0u: goto label_44fcc0;
        case 0x44fcc4u: goto label_44fcc4;
        case 0x44fcc8u: goto label_44fcc8;
        case 0x44fcccu: goto label_44fccc;
        case 0x44fcd0u: goto label_44fcd0;
        case 0x44fcd4u: goto label_44fcd4;
        case 0x44fcd8u: goto label_44fcd8;
        case 0x44fcdcu: goto label_44fcdc;
        case 0x44fce0u: goto label_44fce0;
        case 0x44fce4u: goto label_44fce4;
        case 0x44fce8u: goto label_44fce8;
        case 0x44fcecu: goto label_44fcec;
        case 0x44fcf0u: goto label_44fcf0;
        case 0x44fcf4u: goto label_44fcf4;
        case 0x44fcf8u: goto label_44fcf8;
        case 0x44fcfcu: goto label_44fcfc;
        case 0x44fd00u: goto label_44fd00;
        case 0x44fd04u: goto label_44fd04;
        default: break;
    }

    ctx->pc = 0x44faf0u;

label_44faf0:
    // 0x44faf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44faf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44faf4:
    // 0x44faf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44faf8:
    // 0x44faf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44faf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fafc:
    // 0x44fafc: 0xc1d17e4  jal         func_745F90
label_44fb00:
    if (ctx->pc == 0x44FB00u) {
        ctx->pc = 0x44FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAFCu;
        // 0x44fb00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB04u;
        goto label_44fb04;
    }
    ctx->pc = 0x44FAFCu;
    SET_GPR_U32(ctx, 31, 0x44FB04u);
    ctx->pc = 0x44FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FAFCu;
    // 0x44fb00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745F90u, 0x44FAFCu, 0x44FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB04u;
label_44fb04:
    // 0x44fb04: 0xc11715c  jal         func_45C570
label_44fb08:
    if (ctx->pc == 0x44FB08u) {
        ctx->pc = 0x44FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB04u;
        // 0x44fb08: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB0Cu;
        goto label_44fb0c;
    }
    ctx->pc = 0x44FB04u;
    SET_GPR_U32(ctx, 31, 0x44FB0Cu);
    ctx->pc = 0x44FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB04u;
    // 0x44fb08: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x44FB04u, 0x44FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB0Cu;
label_44fb0c:
    // 0x44fb0c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44fb10:
    // 0x44fb10: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44fb14:
    // 0x44fb14: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44fb14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44fb18:
    // 0x44fb18: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44fb18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44fb1c:
    // 0x44fb1c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44fb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_44fb20:
    // 0x44fb20: 0x246320c0  addiu       $v1, $v1, 0x20C0
    ctx->pc = 0x44fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8384));
label_44fb24:
    // 0x44fb24: 0x24a52078  addiu       $a1, $a1, 0x2078
    ctx->pc = 0x44fb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8312));
label_44fb28:
    // 0x44fb28: 0x24c62028  addiu       $a2, $a2, 0x2028
    ctx->pc = 0x44fb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8232));
label_44fb2c:
    // 0x44fb2c: 0x24e72110  addiu       $a3, $a3, 0x2110
    ctx->pc = 0x44fb2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8464));
label_44fb30:
    // 0x44fb30: 0x244220a0  addiu       $v0, $v0, 0x20A0
    ctx->pc = 0x44fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8352));
label_44fb34:
    // 0x44fb34: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x44fb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_44fb38:
    // 0x44fb38: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x44fb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_44fb3c:
    // 0x44fb3c: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x44fb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_44fb40:
    // 0x44fb40: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x44fb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
label_44fb44:
    // 0x44fb44: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x44fb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
label_44fb48:
    // 0x44fb48: 0xc1139fa  jal         func_44E7E8
label_44fb4c:
    if (ctx->pc == 0x44FB4Cu) {
        ctx->pc = 0x44FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB48u;
        // 0x44fb4c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB50u;
        goto label_44fb50;
    }
    ctx->pc = 0x44FB48u;
    SET_GPR_U32(ctx, 31, 0x44FB50u);
    ctx->pc = 0x44FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB48u;
    // 0x44fb4c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E7E8u, 0x44FB48u, 0x44FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB50u;
label_44fb50:
    // 0x44fb50: 0xc114028  jal         func_4500A0
label_44fb54:
    if (ctx->pc == 0x44FB54u) {
        ctx->pc = 0x44FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB50u;
        // 0x44fb54: 0x26040350  addiu       $a0, $s0, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB58u;
        goto label_44fb58;
    }
    ctx->pc = 0x44FB50u;
    SET_GPR_U32(ctx, 31, 0x44FB58u);
    ctx->pc = 0x44FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB50u;
    // 0x44fb54: 0x26040350  addiu       $a0, $s0, 0x350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4500A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4500A0u, 0x44FB50u, 0x44FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB58u;
label_44fb58:
    // 0x44fb58: 0xc11395a  jal         func_44E568
label_44fb5c:
    if (ctx->pc == 0x44FB5Cu) {
        ctx->pc = 0x44FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB58u;
        // 0x44fb5c: 0x2604037c  addiu       $a0, $s0, 0x37C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB60u;
        goto label_44fb60;
    }
    ctx->pc = 0x44FB58u;
    SET_GPR_U32(ctx, 31, 0x44FB60u);
    ctx->pc = 0x44FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB58u;
    // 0x44fb5c: 0x2604037c  addiu       $a0, $s0, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E568u, 0x44FB58u, 0x44FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB60u;
label_44fb60:
    // 0x44fb60: 0xc11408c  jal         func_450230
label_44fb64:
    if (ctx->pc == 0x44FB64u) {
        ctx->pc = 0x44FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB60u;
        // 0x44fb64: 0x260403d0  addiu       $a0, $s0, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB68u;
        goto label_44fb68;
    }
    ctx->pc = 0x44FB60u;
    SET_GPR_U32(ctx, 31, 0x44FB68u);
    ctx->pc = 0x44FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB60u;
    // 0x44fb64: 0x260403d0  addiu       $a0, $s0, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450230u, 0x44FB60u, 0x44FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB68u;
label_44fb68:
    // 0x44fb68: 0xc114eb4  jal         func_453AD0
label_44fb6c:
    if (ctx->pc == 0x44FB6Cu) {
        ctx->pc = 0x44FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB68u;
        // 0x44fb6c: 0x260404fc  addiu       $a0, $s0, 0x4FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB70u;
        goto label_44fb70;
    }
    ctx->pc = 0x44FB68u;
    SET_GPR_U32(ctx, 31, 0x44FB70u);
    ctx->pc = 0x44FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB68u;
    // 0x44fb6c: 0x260404fc  addiu       $a0, $s0, 0x4FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453AD0u, 0x44FB68u, 0x44FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB70u;
label_44fb70:
    // 0x44fb70: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x44fb70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_44fb74:
    // 0x44fb74: 0x8c63f120  lw          $v1, -0xEE0($v1)
    ctx->pc = 0x44fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963488)));
label_44fb78:
    // 0x44fb78: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_44fb7c:
    if (ctx->pc == 0x44FB7Cu) {
        ctx->pc = 0x44FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB78u;
        // 0x44fb7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB80u;
        goto label_44fb80;
    }
    ctx->pc = 0x44FB78u;
    {
        const bool branch_taken_0x44fb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x44FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB78u;
        // 0x44fb7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fb78) {
            ctx->pc = 0x44FBA4u;
            goto label_44fba4;
        }
    }
    ctx->pc = 0x44FB80u;
label_44fb80:
    // 0x44fb80: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x44fb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_44fb84:
    // 0x44fb84: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x44fb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_44fb88:
    // 0x44fb88: 0xc1f2022  jal         func_7C8088
label_44fb8c:
    if (ctx->pc == 0x44FB8Cu) {
        ctx->pc = 0x44FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB88u;
        // 0x44fb8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB90u;
        goto label_44fb90;
    }
    ctx->pc = 0x44FB88u;
    SET_GPR_U32(ctx, 31, 0x44FB90u);
    ctx->pc = 0x44FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB88u;
    // 0x44fb8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44FB88u, 0x44FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB90u;
label_44fb90:
    // 0x44fb90: 0xc114e1a  jal         func_453868
label_44fb94:
    if (ctx->pc == 0x44FB94u) {
        ctx->pc = 0x44FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FB90u;
        // 0x44fb94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FB98u;
        goto label_44fb98;
    }
    ctx->pc = 0x44FB90u;
    SET_GPR_U32(ctx, 31, 0x44FB98u);
    ctx->pc = 0x44FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FB90u;
    // 0x44fb94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453868u, 0x44FB90u, 0x44FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FB98u;
label_44fb98:
    // 0x44fb98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44fb98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_44fb9c:
    // 0x44fb9c: 0xac22f120  sw          $v0, -0xEE0($at)
    ctx->pc = 0x44fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294963488), GPR_U32(ctx, 2));
label_44fba0:
    // 0x44fba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44fba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fba4:
    // 0x44fba4: 0xaf901458  sw          $s0, 0x1458($gp)
    ctx->pc = 0x44fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5208), GPR_U32(ctx, 16));
label_44fba8:
    // 0x44fba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44fba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fbac:
    // 0x44fbac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fbb0:
    // 0x44fbb0: 0x3e00008  jr          $ra
label_44fbb4:
    if (ctx->pc == 0x44FBB4u) {
        ctx->pc = 0x44FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FBB0u;
        // 0x44fbb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FBB8u;
        goto label_44fbb8;
    }
    ctx->pc = 0x44FBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FBB0u;
        // 0x44fbb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FBB8u;
label_44fbb8:
    // 0x44fbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44fbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44fbbc:
    // 0x44fbbc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44fbc0:
    // 0x44fbc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44fbc4:
    // 0x44fbc4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44fbc8:
    // 0x44fbc8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44fbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44fbcc:
    // 0x44fbcc: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44fbccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_44fbd0:
    // 0x44fbd0: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44fbd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_44fbd4:
    // 0x44fbd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44fbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44fbd8:
    // 0x44fbd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44fbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44fbdc:
    // 0x44fbdc: 0x246320a0  addiu       $v1, $v1, 0x20A0
    ctx->pc = 0x44fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8352));
label_44fbe0:
    // 0x44fbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fbe4:
    // 0x44fbe4: 0x244220c0  addiu       $v0, $v0, 0x20C0
    ctx->pc = 0x44fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8384));
label_44fbe8:
    // 0x44fbe8: 0x24c62078  addiu       $a2, $a2, 0x2078
    ctx->pc = 0x44fbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8312));
label_44fbec:
    // 0x44fbec: 0x24e72028  addiu       $a3, $a3, 0x2028
    ctx->pc = 0x44fbecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8232));
label_44fbf0:
    // 0x44fbf0: 0x25082110  addiu       $t0, $t0, 0x2110
    ctx->pc = 0x44fbf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8464));
label_44fbf4:
    // 0x44fbf4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44fbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44fbf8:
    // 0x44fbf8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x44fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_44fbfc:
    // 0x44fbfc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44fbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_44fc00:
    // 0x44fc00: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x44fc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_44fc04:
    // 0x44fc04: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x44fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_44fc08:
    // 0x44fc08: 0xc115ad6  jal         func_456B58
label_44fc0c:
    if (ctx->pc == 0x44FC0Cu) {
        ctx->pc = 0x44FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC08u;
        // 0x44fc0c: 0xae080000  sw          $t0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC10u;
        goto label_44fc10;
    }
    ctx->pc = 0x44FC08u;
    SET_GPR_U32(ctx, 31, 0x44FC10u);
    ctx->pc = 0x44FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FC08u;
    // 0x44fc0c: 0xae080000  sw          $t0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44FC08u, 0x44FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FC10u;
label_44fc10:
    // 0x44fc10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44fc14:
    // 0x44fc14: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44fc14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44fc18:
    // 0x44fc18: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44fc18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44fc1c:
    // 0x44fc1c: 0xa0f809  jalr        $a1
label_44fc20:
    if (ctx->pc == 0x44FC20u) {
        ctx->pc = 0x44FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC1Cu;
        // 0x44fc20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC24u;
        goto label_44fc24;
    }
    ctx->pc = 0x44FC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44FC24u);
        ctx->pc = 0x44FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC1Cu;
        // 0x44fc20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FC1Cu, 0x44FC24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FC24u;
label_44fc24:
    // 0x44fc24: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_44fc28:
    if (ctx->pc == 0x44FC28u) {
        ctx->pc = 0x44FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC24u;
        // 0x44fc28: 0x8f8619b0  lw          $a2, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC2Cu;
        goto label_44fc2c;
    }
    ctx->pc = 0x44FC24u;
    {
        const bool branch_taken_0x44fc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC24u;
        // 0x44fc28: 0x8f8619b0  lw          $a2, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fc24) {
            ctx->pc = 0x44FC68u;
            goto label_44fc68;
        }
    }
    ctx->pc = 0x44FC2Cu;
label_44fc2c:
    // 0x44fc2c: 0xc115ad6  jal         func_456B58
label_44fc30:
    if (ctx->pc == 0x44FC30u) {
        ctx->pc = 0x44FC34u;
        goto label_44fc34;
    }
    ctx->pc = 0x44FC2Cu;
    SET_GPR_U32(ctx, 31, 0x44FC34u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44FC2Cu, 0x44FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FC34u;
label_44fc34:
    // 0x44fc34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44fc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44fc38:
    // 0x44fc38: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x44fc38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44fc3c:
    // 0x44fc3c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x44fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44fc40:
    // 0x44fc40: 0xa0f809  jalr        $a1
label_44fc44:
    if (ctx->pc == 0x44FC44u) {
        ctx->pc = 0x44FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC40u;
        // 0x44fc44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC48u;
        goto label_44fc48;
    }
    ctx->pc = 0x44FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44FC48u);
        ctx->pc = 0x44FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC40u;
        // 0x44fc44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FC40u, 0x44FC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FC48u;
label_44fc48:
    // 0x44fc48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44fc4c:
    // 0x44fc4c: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x44fc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_44fc50:
    // 0x44fc50: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x44fc50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_44fc54:
    // 0x44fc54: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x44fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_44fc58:
    // 0x44fc58: 0xc0f809  jalr        $a2
label_44fc5c:
    if (ctx->pc == 0x44FC5Cu) {
        ctx->pc = 0x44FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC58u;
        // 0x44fc5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC60u;
        goto label_44fc60;
    }
    ctx->pc = 0x44FC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x44FC60u);
        ctx->pc = 0x44FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC58u;
        // 0x44fc5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FC58u, 0x44FC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FC60u;
label_44fc60:
    // 0x44fc60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44fc60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44fc64:
    // 0x44fc64: 0x8cc6f120  lw          $a2, -0xEE0($a2)
    ctx->pc = 0x44fc64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963488)));
label_44fc68:
    // 0x44fc68: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_44fc6c:
    if (ctx->pc == 0x44FC6Cu) {
        ctx->pc = 0x44FC70u;
        goto label_44fc70;
    }
    ctx->pc = 0x44FC68u;
    {
        const bool branch_taken_0x44fc68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x44fc68) {
            ctx->pc = 0x44FC90u;
            goto label_44fc90;
        }
    }
    ctx->pc = 0x44FC70u;
label_44fc70:
    // 0x44fc70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44fc74:
    // 0x44fc74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44fc78:
    // 0x44fc78: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x44fc78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_44fc7c:
    // 0x44fc7c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x44fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_44fc80:
    // 0x44fc80: 0x60f809  jalr        $v1
label_44fc84:
    if (ctx->pc == 0x44FC84u) {
        ctx->pc = 0x44FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC80u;
        // 0x44fc84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FC88u;
        goto label_44fc88;
    }
    ctx->pc = 0x44FC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44FC88u);
        ctx->pc = 0x44FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FC80u;
        // 0x44fc84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FC80u, 0x44FC88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FC88u;
label_44fc88:
    // 0x44fc88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44fc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_44fc8c:
    // 0x44fc8c: 0xac20f120  sw          $zero, -0xEE0($at)
    ctx->pc = 0x44fc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294963488), GPR_U32(ctx, 0));
label_44fc90:
    // 0x44fc90: 0xc1bd25c  jal         func_6F4970
label_44fc94:
    if (ctx->pc == 0x44FC94u) {
        ctx->pc = 0x44FC98u;
        goto label_44fc98;
    }
    ctx->pc = 0x44FC90u;
    SET_GPR_U32(ctx, 31, 0x44FC98u);
    ctx->pc = 0x6F4970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4970u, 0x44FC90u, 0x44FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FC98u;
label_44fc98:
    // 0x44fc98: 0x260404fc  addiu       $a0, $s0, 0x4FC
    ctx->pc = 0x44fc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1276));
label_44fc9c:
    // 0x44fc9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44fc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44fca0:
    // 0x44fca0: 0xc114eca  jal         func_453B28
label_44fca4:
    if (ctx->pc == 0x44FCA4u) {
        ctx->pc = 0x44FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCA0u;
        // 0x44fca4: 0xaf801458  sw          $zero, 0x1458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 5208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCA8u;
        goto label_44fca8;
    }
    ctx->pc = 0x44FCA0u;
    SET_GPR_U32(ctx, 31, 0x44FCA8u);
    ctx->pc = 0x44FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCA0u;
    // 0x44fca4: 0xaf801458  sw          $zero, 0x1458($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 5208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453B28u, 0x44FCA0u, 0x44FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCA8u;
label_44fca8:
    // 0x44fca8: 0x260403d0  addiu       $a0, $s0, 0x3D0
    ctx->pc = 0x44fca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 976));
label_44fcac:
    // 0x44fcac: 0xc1140a4  jal         func_450290
label_44fcb0:
    if (ctx->pc == 0x44FCB0u) {
        ctx->pc = 0x44FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCACu;
        // 0x44fcb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCB4u;
        goto label_44fcb4;
    }
    ctx->pc = 0x44FCACu;
    SET_GPR_U32(ctx, 31, 0x44FCB4u);
    ctx->pc = 0x44FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCACu;
    // 0x44fcb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450290u, 0x44FCACu, 0x44FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCB4u;
label_44fcb4:
    // 0x44fcb4: 0x2604037c  addiu       $a0, $s0, 0x37C
    ctx->pc = 0x44fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 892));
label_44fcb8:
    // 0x44fcb8: 0xc113968  jal         func_44E5A0
label_44fcbc:
    if (ctx->pc == 0x44FCBCu) {
        ctx->pc = 0x44FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCB8u;
        // 0x44fcbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCC0u;
        goto label_44fcc0;
    }
    ctx->pc = 0x44FCB8u;
    SET_GPR_U32(ctx, 31, 0x44FCC0u);
    ctx->pc = 0x44FCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCB8u;
    // 0x44fcbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5A0u, 0x44FCB8u, 0x44FCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCC0u;
label_44fcc0:
    // 0x44fcc0: 0x26040350  addiu       $a0, $s0, 0x350
    ctx->pc = 0x44fcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 848));
label_44fcc4:
    // 0x44fcc4: 0xc114036  jal         func_4500D8
label_44fcc8:
    if (ctx->pc == 0x44FCC8u) {
        ctx->pc = 0x44FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCC4u;
        // 0x44fcc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCCCu;
        goto label_44fccc;
    }
    ctx->pc = 0x44FCC4u;
    SET_GPR_U32(ctx, 31, 0x44FCCCu);
    ctx->pc = 0x44FCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCC4u;
    // 0x44fcc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4500D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4500D8u, 0x44FCC4u, 0x44FCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCCCu;
label_44fccc:
    // 0x44fccc: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x44fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_44fcd0:
    // 0x44fcd0: 0xc113a1e  jal         func_44E878
label_44fcd4:
    if (ctx->pc == 0x44FCD4u) {
        ctx->pc = 0x44FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCD0u;
        // 0x44fcd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCD8u;
        goto label_44fcd8;
    }
    ctx->pc = 0x44FCD0u;
    SET_GPR_U32(ctx, 31, 0x44FCD8u);
    ctx->pc = 0x44FCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCD0u;
    // 0x44fcd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E878u, 0x44FCD0u, 0x44FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCD8u;
label_44fcd8:
    // 0x44fcd8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x44fcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_44fcdc:
    // 0x44fcdc: 0xc117162  jal         func_45C588
label_44fce0:
    if (ctx->pc == 0x44FCE0u) {
        ctx->pc = 0x44FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCDCu;
        // 0x44fce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCE4u;
        goto label_44fce4;
    }
    ctx->pc = 0x44FCDCu;
    SET_GPR_U32(ctx, 31, 0x44FCE4u);
    ctx->pc = 0x44FCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCDCu;
    // 0x44fce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x44FCDCu, 0x44FCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCE4u;
label_44fce4:
    // 0x44fce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44fce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fce8:
    // 0x44fce8: 0xc1d180e  jal         func_746038
label_44fcec:
    if (ctx->pc == 0x44FCECu) {
        ctx->pc = 0x44FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCE8u;
        // 0x44fcec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FCF0u;
        goto label_44fcf0;
    }
    ctx->pc = 0x44FCE8u;
    SET_GPR_U32(ctx, 31, 0x44FCF0u);
    ctx->pc = 0x44FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FCE8u;
    // 0x44fcec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746038u, 0x44FCE8u, 0x44FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FCF0u;
label_44fcf0:
    // 0x44fcf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44fcf4:
    // 0x44fcf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44fcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fcf8:
    // 0x44fcf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fcfc:
    // 0x44fcfc: 0x3e00008  jr          $ra
label_44fd00:
    if (ctx->pc == 0x44FD00u) {
        ctx->pc = 0x44FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCFCu;
        // 0x44fd00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FD04u;
        goto label_44fd04;
    }
    ctx->pc = 0x44FCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FCFCu;
        // 0x44fd00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FD04u;
label_44fd04:
    // 0x44fd04: 0x0  nop
    ctx->pc = 0x44fd04u;
    // NOP
}
