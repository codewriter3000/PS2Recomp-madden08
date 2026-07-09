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

// Function: FUN_002fab10
// Address: 0x2fab10 - 0x2fabd8
void FUN_002fab10_0x2fab10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fab10_0x2fab10");
#endif

    switch (ctx->pc) {
        case 0x2fab10u: goto label_2fab10;
        case 0x2fab14u: goto label_2fab14;
        case 0x2fab18u: goto label_2fab18;
        case 0x2fab1cu: goto label_2fab1c;
        case 0x2fab20u: goto label_2fab20;
        case 0x2fab24u: goto label_2fab24;
        case 0x2fab28u: goto label_2fab28;
        case 0x2fab2cu: goto label_2fab2c;
        case 0x2fab30u: goto label_2fab30;
        case 0x2fab34u: goto label_2fab34;
        case 0x2fab38u: goto label_2fab38;
        case 0x2fab3cu: goto label_2fab3c;
        case 0x2fab40u: goto label_2fab40;
        case 0x2fab44u: goto label_2fab44;
        case 0x2fab48u: goto label_2fab48;
        case 0x2fab4cu: goto label_2fab4c;
        case 0x2fab50u: goto label_2fab50;
        case 0x2fab54u: goto label_2fab54;
        case 0x2fab58u: goto label_2fab58;
        case 0x2fab5cu: goto label_2fab5c;
        case 0x2fab60u: goto label_2fab60;
        case 0x2fab64u: goto label_2fab64;
        case 0x2fab68u: goto label_2fab68;
        case 0x2fab6cu: goto label_2fab6c;
        case 0x2fab70u: goto label_2fab70;
        case 0x2fab74u: goto label_2fab74;
        case 0x2fab78u: goto label_2fab78;
        case 0x2fab7cu: goto label_2fab7c;
        case 0x2fab80u: goto label_2fab80;
        case 0x2fab84u: goto label_2fab84;
        case 0x2fab88u: goto label_2fab88;
        case 0x2fab8cu: goto label_2fab8c;
        case 0x2fab90u: goto label_2fab90;
        case 0x2fab94u: goto label_2fab94;
        case 0x2fab98u: goto label_2fab98;
        case 0x2fab9cu: goto label_2fab9c;
        case 0x2faba0u: goto label_2faba0;
        case 0x2faba4u: goto label_2faba4;
        case 0x2faba8u: goto label_2faba8;
        case 0x2fabacu: goto label_2fabac;
        case 0x2fabb0u: goto label_2fabb0;
        case 0x2fabb4u: goto label_2fabb4;
        case 0x2fabb8u: goto label_2fabb8;
        case 0x2fabbcu: goto label_2fabbc;
        case 0x2fabc0u: goto label_2fabc0;
        case 0x2fabc4u: goto label_2fabc4;
        case 0x2fabc8u: goto label_2fabc8;
        case 0x2fabccu: goto label_2fabcc;
        case 0x2fabd0u: goto label_2fabd0;
        case 0x2fabd4u: goto label_2fabd4;
        default: break;
    }

    ctx->pc = 0x2fab10u;

label_2fab10:
    // 0x2fab10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fab10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fab14:
    // 0x2fab14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fab14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fab18:
    // 0x2fab18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fab18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fab1c:
    // 0x2fab1c: 0x24426dd8  addiu       $v0, $v0, 0x6DD8
    ctx->pc = 0x2fab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28120));
label_2fab20:
    // 0x2fab20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fab24:
    // 0x2fab24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fab24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fab28:
    // 0x2fab28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fab2c:
    // 0x2fab2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2fab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fab30:
    // 0x2fab30: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2fab30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2fab34:
    // 0x2fab34: 0xc0beb5a  jal         func_2FAD68
label_2fab38:
    if (ctx->pc == 0x2FAB38u) {
        ctx->pc = 0x2FAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB34u;
        // 0x2fab38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB3Cu;
        goto label_2fab3c;
    }
    ctx->pc = 0x2FAB34u;
    SET_GPR_U32(ctx, 31, 0x2FAB3Cu);
    ctx->pc = 0x2FAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB34u;
    // 0x2fab38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x2FAB34u, 0x2FAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB3Cu;
label_2fab3c:
    // 0x2fab3c: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x2fab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2fab40:
    // 0x2fab40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fab44:
    // 0x2fab44: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2fab44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2fab48:
    // 0x2fab48: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2fab48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2fab4c:
    // 0x2fab4c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
label_2fab50:
    if (ctx->pc == 0x2FAB50u) {
        ctx->pc = 0x2FAB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB4Cu;
        // 0x2fab50: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB54u;
        goto label_2fab54;
    }
    ctx->pc = 0x2FAB4Cu;
    {
        const bool branch_taken_0x2fab4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fab4c) {
            ctx->pc = 0x2FAB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAB4Cu;
            // 0x2fab50: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAB60u;
            goto label_2fab60;
        }
    }
    ctx->pc = 0x2FAB54u;
label_2fab54:
    // 0x2fab54: 0xc0c0c76  jal         func_3031D8
label_2fab58:
    if (ctx->pc == 0x2FAB58u) {
        ctx->pc = 0x2FAB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB54u;
        // 0x2fab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB5Cu;
        goto label_2fab5c;
    }
    ctx->pc = 0x2FAB54u;
    SET_GPR_U32(ctx, 31, 0x2FAB5Cu);
    ctx->pc = 0x2FAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB54u;
    // 0x2fab58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2FAB54u, 0x2FAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB5Cu;
label_2fab5c:
    // 0x2fab5c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x2fab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_2fab60:
    // 0x2fab60: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2fab64:
    if (ctx->pc == 0x2FAB64u) {
        ctx->pc = 0x2FAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB60u;
        // 0x2fab64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB68u;
        goto label_2fab68;
    }
    ctx->pc = 0x2FAB60u;
    {
        const bool branch_taken_0x2fab60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB60u;
        // 0x2fab64: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fab60) {
            ctx->pc = 0x2FAB78u;
            goto label_2fab78;
        }
    }
    ctx->pc = 0x2FAB68u;
label_2fab68:
    // 0x2fab68: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2fab68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2fab6c:
    // 0x2fab6c: 0x40f809  jalr        $v0
label_2fab70:
    if (ctx->pc == 0x2FAB70u) {
        ctx->pc = 0x2FAB74u;
        goto label_2fab74;
    }
    ctx->pc = 0x2FAB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FAB74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAB6Cu, 0x2FAB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAB74u;
label_2fab74:
    // 0x2fab74: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x2fab74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_2fab78:
    // 0x2fab78: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2fab78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fab7c:
    // 0x2fab7c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fab7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fab80:
    // 0x2fab80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fab84:
    // 0x2fab84: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fab84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fab88:
    // 0x2fab88: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fab8c:
    if (ctx->pc == 0x2FAB8Cu) {
        ctx->pc = 0x2FAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB88u;
        // 0x2fab8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAB90u;
        goto label_2fab90;
    }
    ctx->pc = 0x2FAB88u;
    {
        const bool branch_taken_0x2fab88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAB88u;
        // 0x2fab8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fab88) {
            ctx->pc = 0x2FABA4u;
            goto label_2faba4;
        }
    }
    ctx->pc = 0x2FAB90u;
label_2fab90:
    // 0x2fab90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fab90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fab94:
    // 0x2fab94: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fab94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fab98:
    // 0x2fab98: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fab98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fab9c:
    // 0x2fab9c: 0xa0f809  jalr        $a1
label_2faba0:
    if (ctx->pc == 0x2FABA0u) {
        ctx->pc = 0x2FABA4u;
        goto label_2faba4;
    }
    ctx->pc = 0x2FAB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FABA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAB9Cu, 0x2FABA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FABA4u;
label_2faba4:
    // 0x2faba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2faba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2faba8:
    // 0x2faba8: 0xc0ca372  jal         func_328DC8
label_2fabac:
    if (ctx->pc == 0x2FABACu) {
        ctx->pc = 0x2FABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABA8u;
        // 0x2fabac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABB0u;
        goto label_2fabb0;
    }
    ctx->pc = 0x2FABA8u;
    SET_GPR_U32(ctx, 31, 0x2FABB0u);
    ctx->pc = 0x2FABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABA8u;
    // 0x2fabac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x2FABA8u, 0x2FABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABB0u;
label_2fabb0:
    // 0x2fabb0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2fabb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2fabb4:
    // 0x2fabb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2fabb8:
    if (ctx->pc == 0x2FABB8u) {
        ctx->pc = 0x2FABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABB4u;
        // 0x2fabb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABBCu;
        goto label_2fabbc;
    }
    ctx->pc = 0x2FABB4u;
    {
        const bool branch_taken_0x2fabb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABB4u;
        // 0x2fabb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fabb4) {
            ctx->pc = 0x2FABC4u;
            goto label_2fabc4;
        }
    }
    ctx->pc = 0x2FABBCu;
label_2fabbc:
    // 0x2fabbc: 0xc0b615a  jal         func_2D8568
label_2fabc0:
    if (ctx->pc == 0x2FABC0u) {
        ctx->pc = 0x2FABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABBCu;
        // 0x2fabc0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABC4u;
        goto label_2fabc4;
    }
    ctx->pc = 0x2FABBCu;
    SET_GPR_U32(ctx, 31, 0x2FABC4u);
    ctx->pc = 0x2FABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABBCu;
    // 0x2fabc0: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x2FABBCu, 0x2FABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABC4u;
label_2fabc4:
    // 0x2fabc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fabc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fabc8:
    // 0x2fabc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fabc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fabcc:
    // 0x2fabcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fabccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fabd0:
    // 0x2fabd0: 0x3e00008  jr          $ra
label_2fabd4:
    if (ctx->pc == 0x2FABD4u) {
        ctx->pc = 0x2FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABD0u;
        // 0x2fabd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FABD8u;
        goto label_fallthrough_0x2fabd0;
    }
    ctx->pc = 0x2FABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABD0u;
        // 0x2fabd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fabd0:
    ctx->pc = 0x2FABD8u;
}
