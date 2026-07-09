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

// Function: sub_0075FA60
// Address: 0x75fa60 - 0x75fbc0
void sub_0075FA60_0x75fa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075FA60_0x75fa60");
#endif

    switch (ctx->pc) {
        case 0x75fa60u: goto label_75fa60;
        case 0x75fa64u: goto label_75fa64;
        case 0x75fa68u: goto label_75fa68;
        case 0x75fa6cu: goto label_75fa6c;
        case 0x75fa70u: goto label_75fa70;
        case 0x75fa74u: goto label_75fa74;
        case 0x75fa78u: goto label_75fa78;
        case 0x75fa7cu: goto label_75fa7c;
        case 0x75fa80u: goto label_75fa80;
        case 0x75fa84u: goto label_75fa84;
        case 0x75fa88u: goto label_75fa88;
        case 0x75fa8cu: goto label_75fa8c;
        case 0x75fa90u: goto label_75fa90;
        case 0x75fa94u: goto label_75fa94;
        case 0x75fa98u: goto label_75fa98;
        case 0x75fa9cu: goto label_75fa9c;
        case 0x75faa0u: goto label_75faa0;
        case 0x75faa4u: goto label_75faa4;
        case 0x75faa8u: goto label_75faa8;
        case 0x75faacu: goto label_75faac;
        case 0x75fab0u: goto label_75fab0;
        case 0x75fab4u: goto label_75fab4;
        case 0x75fab8u: goto label_75fab8;
        case 0x75fabcu: goto label_75fabc;
        case 0x75fac0u: goto label_75fac0;
        case 0x75fac4u: goto label_75fac4;
        case 0x75fac8u: goto label_75fac8;
        case 0x75faccu: goto label_75facc;
        case 0x75fad0u: goto label_75fad0;
        case 0x75fad4u: goto label_75fad4;
        case 0x75fad8u: goto label_75fad8;
        case 0x75fadcu: goto label_75fadc;
        case 0x75fae0u: goto label_75fae0;
        case 0x75fae4u: goto label_75fae4;
        case 0x75fae8u: goto label_75fae8;
        case 0x75faecu: goto label_75faec;
        case 0x75faf0u: goto label_75faf0;
        case 0x75faf4u: goto label_75faf4;
        case 0x75faf8u: goto label_75faf8;
        case 0x75fafcu: goto label_75fafc;
        case 0x75fb00u: goto label_75fb00;
        case 0x75fb04u: goto label_75fb04;
        case 0x75fb08u: goto label_75fb08;
        case 0x75fb0cu: goto label_75fb0c;
        case 0x75fb10u: goto label_75fb10;
        case 0x75fb14u: goto label_75fb14;
        case 0x75fb18u: goto label_75fb18;
        case 0x75fb1cu: goto label_75fb1c;
        case 0x75fb20u: goto label_75fb20;
        case 0x75fb24u: goto label_75fb24;
        case 0x75fb28u: goto label_75fb28;
        case 0x75fb2cu: goto label_75fb2c;
        case 0x75fb30u: goto label_75fb30;
        case 0x75fb34u: goto label_75fb34;
        case 0x75fb38u: goto label_75fb38;
        case 0x75fb3cu: goto label_75fb3c;
        case 0x75fb40u: goto label_75fb40;
        case 0x75fb44u: goto label_75fb44;
        case 0x75fb48u: goto label_75fb48;
        case 0x75fb4cu: goto label_75fb4c;
        case 0x75fb50u: goto label_75fb50;
        case 0x75fb54u: goto label_75fb54;
        case 0x75fb58u: goto label_75fb58;
        case 0x75fb5cu: goto label_75fb5c;
        case 0x75fb60u: goto label_75fb60;
        case 0x75fb64u: goto label_75fb64;
        case 0x75fb68u: goto label_75fb68;
        case 0x75fb6cu: goto label_75fb6c;
        case 0x75fb70u: goto label_75fb70;
        case 0x75fb74u: goto label_75fb74;
        case 0x75fb78u: goto label_75fb78;
        case 0x75fb7cu: goto label_75fb7c;
        case 0x75fb80u: goto label_75fb80;
        case 0x75fb84u: goto label_75fb84;
        case 0x75fb88u: goto label_75fb88;
        case 0x75fb8cu: goto label_75fb8c;
        case 0x75fb90u: goto label_75fb90;
        case 0x75fb94u: goto label_75fb94;
        case 0x75fb98u: goto label_75fb98;
        case 0x75fb9cu: goto label_75fb9c;
        case 0x75fba0u: goto label_75fba0;
        case 0x75fba4u: goto label_75fba4;
        case 0x75fba8u: goto label_75fba8;
        case 0x75fbacu: goto label_75fbac;
        case 0x75fbb0u: goto label_75fbb0;
        case 0x75fbb4u: goto label_75fbb4;
        case 0x75fbb8u: goto label_75fbb8;
        case 0x75fbbcu: goto label_75fbbc;
        default: break;
    }

    ctx->pc = 0x75fa60u;

label_75fa60:
    // 0x75fa60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75fa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_75fa64:
    // 0x75fa64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x75fa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_75fa68:
    // 0x75fa68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x75fa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_75fa6c:
    // 0x75fa6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x75fa6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_75fa70:
    // 0x75fa70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x75fa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_75fa74:
    // 0x75fa74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x75fa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_75fa78:
    // 0x75fa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_75fa7c:
    // 0x75fa7c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x75fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_75fa80:
    // 0x75fa80: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_75fa84:
    if (ctx->pc == 0x75FA84u) {
        ctx->pc = 0x75FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FA80u;
        // 0x75fa84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FA88u;
        goto label_75fa88;
    }
    ctx->pc = 0x75FA80u;
    {
        const bool branch_taken_0x75fa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FA80u;
        // 0x75fa84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fa80) {
            ctx->pc = 0x75FACCu;
            goto label_75facc;
        }
    }
    ctx->pc = 0x75FA88u;
label_75fa88:
    // 0x75fa88: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x75fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_75fa8c:
    // 0x75fa8c: 0x2405011e  addiu       $a1, $zero, 0x11E
    ctx->pc = 0x75fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
label_75fa90:
    // 0x75fa90: 0xc1f5c16  jal         func_7D7058
label_75fa94:
    if (ctx->pc == 0x75FA94u) {
        ctx->pc = 0x75FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FA90u;
        // 0x75fa94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FA98u;
        goto label_75fa98;
    }
    ctx->pc = 0x75FA90u;
    SET_GPR_U32(ctx, 31, 0x75FA98u);
    ctx->pc = 0x75FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FA90u;
    // 0x75fa94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x75FA90u, 0x75FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FA98u;
label_75fa98:
    // 0x75fa98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75fa98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75fa9c:
    // 0x75fa9c: 0xc1f878c  jal         func_7E1E30
label_75faa0:
    if (ctx->pc == 0x75FAA0u) {
        ctx->pc = 0x75FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FA9Cu;
        // 0x75faa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FAA4u;
        goto label_75faa4;
    }
    ctx->pc = 0x75FA9Cu;
    SET_GPR_U32(ctx, 31, 0x75FAA4u);
    ctx->pc = 0x75FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FA9Cu;
    // 0x75faa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x75FA9Cu, 0x75FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FAA4u;
label_75faa4:
    // 0x75faa4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75faa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
label_75faa8:
    // 0x75faa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_75faac:
    // 0x75faac: 0x24a57d58  addiu       $a1, $a1, 0x7D58
    ctx->pc = 0x75faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32088));
label_75fab0:
    // 0x75fab0: 0xc204e0c  jal         func_813830
label_75fab4:
    if (ctx->pc == 0x75FAB4u) {
        ctx->pc = 0x75FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FAB0u;
        // 0x75fab4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FAB8u;
        goto label_75fab8;
    }
    ctx->pc = 0x75FAB0u;
    SET_GPR_U32(ctx, 31, 0x75FAB8u);
    ctx->pc = 0x75FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FAB0u;
    // 0x75fab4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x75FAB0u, 0x75FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FAB8u;
label_75fab8:
    // 0x75fab8: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x75fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_75fabc:
    // 0x75fabc: 0xc1f5fd4  jal         func_7D7F50
label_75fac0:
    if (ctx->pc == 0x75FAC0u) {
        ctx->pc = 0x75FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FABCu;
        // 0x75fac0: 0x2405011e  addiu       $a1, $zero, 0x11E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FAC4u;
        goto label_75fac4;
    }
    ctx->pc = 0x75FABCu;
    SET_GPR_U32(ctx, 31, 0x75FAC4u);
    ctx->pc = 0x75FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FABCu;
    // 0x75fac0: 0x2405011e  addiu       $a1, $zero, 0x11E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x75FABCu, 0x75FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FAC4u;
label_75fac4:
    // 0x75fac4: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x75fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_75fac8:
    // 0x75fac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75fac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75facc:
    // 0x75facc: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x75faccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_75fad0:
    // 0x75fad0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_75fad4:
    if (ctx->pc == 0x75FAD4u) {
        ctx->pc = 0x75FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FAD0u;
        // 0x75fad4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FAD8u;
        goto label_75fad8;
    }
    ctx->pc = 0x75FAD0u;
    {
        const bool branch_taken_0x75fad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FAD0u;
        // 0x75fad4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fad0) {
            ctx->pc = 0x75FBA0u;
            goto label_75fba0;
        }
    }
    ctx->pc = 0x75FAD8u;
label_75fad8:
    // 0x75fad8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x75fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_75fadc:
    // 0x75fadc: 0x2442e060  addiu       $v0, $v0, -0x1FA0
    ctx->pc = 0x75fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959200));
label_75fae0:
    // 0x75fae0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x75fae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_75fae4:
    // 0x75fae4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x75fae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_75fae8:
    // 0x75fae8: 0x800008  jr          $a0
label_75faec:
    if (ctx->pc == 0x75FAECu) {
        ctx->pc = 0x75FAF0u;
        goto label_75faf0;
    }
    ctx->pc = 0x75FAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FAE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x75FAF0u;
label_75faf0:
    // 0x75faf0: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x75faf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_75faf4:
    // 0x75faf4: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x75faf4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_75faf8:
    // 0x75faf8: 0x2128018  mult        $s0, $s0, $s2
    ctx->pc = 0x75faf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_75fafc:
    // 0x75fafc: 0x2631aa30  addiu       $s1, $s1, -0x55D0
    ctx->pc = 0x75fafcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945328));
label_75fb00:
    // 0x75fb00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75fb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_75fb04:
    // 0x75fb04: 0xc1dc1ae  jal         func_7706B8
label_75fb08:
    if (ctx->pc == 0x75FB08u) {
        ctx->pc = 0x75FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB04u;
        // 0x75fb08: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FB0Cu;
        goto label_75fb0c;
    }
    ctx->pc = 0x75FB04u;
    SET_GPR_U32(ctx, 31, 0x75FB0Cu);
    ctx->pc = 0x75FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FB04u;
    // 0x75fb08: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706B8u, 0x75FB04u, 0x75FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FB0Cu;
label_75fb0c:
    // 0x75fb0c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x75fb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_75fb10:
    // 0x75fb10: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x75fb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_75fb14:
    // 0x75fb14: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x75fb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_75fb18:
    // 0x75fb18: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x75fb18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_75fb1c:
    // 0x75fb1c: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x75fb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_75fb20:
    // 0x75fb20: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x75fb20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_75fb24:
    // 0x75fb24: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x75fb24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_75fb28:
    // 0x75fb28: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x75fb28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_75fb2c:
    // 0x75fb2c: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x75fb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_75fb30:
    // 0x75fb30: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x75fb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_75fb34:
    // 0x75fb34: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x75fb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
label_75fb38:
    // 0x75fb38: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x75fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_75fb3c:
    // 0x75fb3c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x75fb3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_75fb40:
    // 0x75fb40: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x75fb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_75fb44:
    // 0x75fb44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x75fb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_75fb48:
    // 0x75fb48: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x75fb48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_75fb4c:
    // 0x75fb4c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
label_75fb50:
    if (ctx->pc == 0x75FB50u) {
        ctx->pc = 0x75FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB4Cu;
        // 0x75fb50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FB54u;
        goto label_75fb54;
    }
    ctx->pc = 0x75FB4Cu;
    {
        const bool branch_taken_0x75fb4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x75FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB4Cu;
        // 0x75fb50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fb4c) {
            ctx->pc = 0x75FBA4u;
            goto label_75fba4;
        }
    }
    ctx->pc = 0x75FB54u;
label_75fb54:
    // 0x75fb54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_75fb58:
    // 0x75fb58: 0x10000012  b           . + 4 + (0x12 << 2)
label_75fb5c:
    if (ctx->pc == 0x75FB5Cu) {
        ctx->pc = 0x75FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB58u;
        // 0x75fb5c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FB60u;
        goto label_75fb60;
    }
    ctx->pc = 0x75FB58u;
    {
        const bool branch_taken_0x75fb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB58u;
        // 0x75fb5c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fb58) {
            ctx->pc = 0x75FBA4u;
            goto label_75fba4;
        }
    }
    ctx->pc = 0x75FB60u;
label_75fb60:
    // 0x75fb60: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x75fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_75fb64:
    // 0x75fb64: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x75fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_75fb68:
    // 0x75fb68: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x75fb68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_75fb6c:
    // 0x75fb6c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x75fb6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_75fb70:
    // 0x75fb70: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x75fb70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_75fb74:
    // 0x75fb74: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x75fb74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
label_75fb78:
    // 0x75fb78: 0x2484aa30  addiu       $a0, $a0, -0x55D0
    ctx->pc = 0x75fb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
label_75fb7c:
    // 0x75fb7c: 0x24a58770  addiu       $a1, $a1, -0x7890
    ctx->pc = 0x75fb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936432));
label_75fb80:
    // 0x75fb80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x75fb80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_75fb84:
    // 0x75fb84: 0x8e680018  lw          $t0, 0x18($s3)
    ctx->pc = 0x75fb84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_75fb88:
    // 0x75fb88: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x75fb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_75fb8c:
    // 0x75fb8c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x75fb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_75fb90:
    // 0x75fb90: 0x24c6a920  addiu       $a2, $a2, -0x56E0
    ctx->pc = 0x75fb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945056));
label_75fb94:
    // 0x75fb94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75fb94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_75fb98:
    // 0x75fb98: 0xc204754  jal         func_811D50
label_75fb9c:
    if (ctx->pc == 0x75FB9Cu) {
        ctx->pc = 0x75FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FB98u;
        // 0x75fb9c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FBA0u;
        goto label_75fba0;
    }
    ctx->pc = 0x75FB98u;
    SET_GPR_U32(ctx, 31, 0x75FBA0u);
    ctx->pc = 0x75FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FB98u;
    // 0x75fb9c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x75FB98u, 0x75FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FBA0u;
label_75fba0:
    // 0x75fba0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x75fba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_75fba4:
    // 0x75fba4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x75fba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_75fba8:
    // 0x75fba8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x75fba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_75fbac:
    // 0x75fbac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x75fbacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_75fbb0:
    // 0x75fbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75fbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75fbb4:
    // 0x75fbb4: 0x3e00008  jr          $ra
label_75fbb8:
    if (ctx->pc == 0x75FBB8u) {
        ctx->pc = 0x75FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FBB4u;
        // 0x75fbb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75FBBCu;
        goto label_75fbbc;
    }
    ctx->pc = 0x75FBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FBB4u;
        // 0x75fbb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FBBCu;
label_75fbbc:
    // 0x75fbbc: 0x0  nop
    ctx->pc = 0x75fbbcu;
    // NOP
}
