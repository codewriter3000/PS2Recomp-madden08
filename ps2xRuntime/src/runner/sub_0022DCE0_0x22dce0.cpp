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

// Function: sub_0022DCE0
// Address: 0x22dce0 - 0x22de50
void sub_0022DCE0_0x22dce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DCE0_0x22dce0");
#endif

    switch (ctx->pc) {
        case 0x22dd10u: goto label_22dd10;
        case 0x22dd20u: goto label_22dd20;
        case 0x22dd4cu: goto label_22dd4c;
        case 0x22dd74u: goto label_22dd74;
        case 0x22dd7cu: goto label_22dd7c;
        case 0x22dd8cu: goto label_22dd8c;
        case 0x22dda8u: goto label_22dda8;
        case 0x22ddb0u: goto label_22ddb0;
        case 0x22ddc0u: goto label_22ddc0;
        case 0x22ddd0u: goto label_22ddd0;
        case 0x22dde0u: goto label_22dde0;
        case 0x22ddecu: goto label_22ddec;
        case 0x22ddf4u: goto label_22ddf4;
        case 0x22ddfcu: goto label_22ddfc;
        case 0x22de04u: goto label_22de04;
        case 0x22de0cu: goto label_22de0c;
        case 0x22de14u: goto label_22de14;
        case 0x22de24u: goto label_22de24;
        case 0x22de2cu: goto label_22de2c;
        case 0x22de34u: goto label_22de34;
        case 0x22de3cu: goto label_22de3c;
        default: break;
    }

    ctx->pc = 0x22dce0u;

    // 0x22dce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22dce4: 0x8f83db64  lw          $v1, -0x249C($gp)
    ctx->pc = 0x22dce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957924)));
    // 0x22dce8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22dce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22dcec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dcf0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22DCF0u;
    {
        const bool branch_taken_0x22dcf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCF0u;
        // 0x22dcf4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dcf0) {
            ctx->pc = 0x22DD28u;
            goto label_22dd28;
        }
    }
    ctx->pc = 0x22DCF8u;
    // 0x22dcf8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22dcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22dcfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd00: 0x24a57b88  addiu       $a1, $a1, 0x7B88
    ctx->pc = 0x22dd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31624));
    // 0x22dd04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dd04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd08: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22DD08u;
    SET_GPR_U32(ctx, 31, 0x22DD10u);
    ctx->pc = 0x22DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD08u;
    // 0x22dd0c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22DD08u, 0x22DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD10u;
label_22dd10:
    // 0x22dd10: 0x3c044446  lui         $a0, 0x4446
    ctx->pc = 0x22dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17478 << 16));
    // 0x22dd14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22dd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd18: 0xc18de00  jal         func_637800
    ctx->pc = 0x22DD18u;
    SET_GPR_U32(ctx, 31, 0x22DD20u);
    ctx->pc = 0x22DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD18u;
    // 0x22dd1c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x22DD18u, 0x22DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD20u;
label_22dd20:
    // 0x22dd20: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x22DD20u;
    {
        const bool branch_taken_0x22dd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dd20) {
            ctx->pc = 0x22DDA8u;
            goto label_22dda8;
        }
    }
    ctx->pc = 0x22DD28u;
label_22dd28:
    // 0x22dd28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22dd2c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22DD2Cu;
    {
        const bool branch_taken_0x22dd2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD2Cu;
        // 0x22dd30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dd2c) {
            ctx->pc = 0x22DD54u;
            goto label_22dd54;
        }
    }
    ctx->pc = 0x22DD34u;
    // 0x22dd34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22dd34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22dd38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22dd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd3c: 0x24a57ba0  addiu       $a1, $a1, 0x7BA0
    ctx->pc = 0x22dd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31648));
    // 0x22dd40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd44: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22DD44u;
    SET_GPR_U32(ctx, 31, 0x22DD4Cu);
    ctx->pc = 0x22DD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD44u;
    // 0x22dd48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22DD44u, 0x22DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD4Cu;
label_22dd4c:
    // 0x22dd4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22DD4Cu;
    {
        const bool branch_taken_0x22dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DD4Cu;
        // 0x22dd50: 0x3c044143  lui         $a0, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dd4c) {
            ctx->pc = 0x22DD80u;
            goto label_22dd80;
        }
    }
    ctx->pc = 0x22DD54u;
label_22dd54:
    // 0x22dd54: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22DD54u;
    {
        const bool branch_taken_0x22dd54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22dd54) {
            ctx->pc = 0x22DD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DD54u;
            // 0x22dd58: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DD94u;
            goto label_22dd94;
        }
    }
    ctx->pc = 0x22DD5Cu;
    // 0x22dd5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22dd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22dd60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd64: 0x24a57bb8  addiu       $a1, $a1, 0x7BB8
    ctx->pc = 0x22dd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31672));
    // 0x22dd68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd6c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22DD6Cu;
    SET_GPR_U32(ctx, 31, 0x22DD74u);
    ctx->pc = 0x22DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD6Cu;
    // 0x22dd70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22DD6Cu, 0x22DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD74u;
label_22dd74:
    // 0x22dd74: 0xc08bd78  jal         func_22F5E0
    ctx->pc = 0x22DD74u;
    SET_GPR_U32(ctx, 31, 0x22DD7Cu);
    ctx->pc = 0x22DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD74u;
    // 0x22dd78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F5E0u, 0x22DD74u, 0x22DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD7Cu;
label_22dd7c:
    // 0x22dd7c: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x22dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
label_22dd80:
    // 0x22dd80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22dd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd84: 0xc18dde6  jal         func_637798
    ctx->pc = 0x22DD84u;
    SET_GPR_U32(ctx, 31, 0x22DD8Cu);
    ctx->pc = 0x22DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD84u;
    // 0x22dd88: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x22DD84u, 0x22DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD8Cu;
label_22dd8c:
    // 0x22dd8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22DD8Cu;
    {
        const bool branch_taken_0x22dd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dd8c) {
            ctx->pc = 0x22DDA8u;
            goto label_22dda8;
        }
    }
    ctx->pc = 0x22DD94u;
label_22dd94:
    // 0x22dd94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22dd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd98: 0x24a57bd8  addiu       $a1, $a1, 0x7BD8
    ctx->pc = 0x22dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31704));
    // 0x22dd9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22dd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dda0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22DDA0u;
    SET_GPR_U32(ctx, 31, 0x22DDA8u);
    ctx->pc = 0x22DDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDA0u;
    // 0x22dda4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22DDA0u, 0x22DDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDA8u;
label_22dda8:
    // 0x22dda8: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x22DDA8u;
    SET_GPR_U32(ctx, 31, 0x22DDB0u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x22DDA8u, 0x22DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDB0u;
label_22ddb0:
    // 0x22ddb0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22ddb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22ddb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ddb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ddb8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x22DDB8u;
    SET_GPR_U32(ctx, 31, 0x22DDC0u);
    ctx->pc = 0x22DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDB8u;
    // 0x22ddbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x22DDB8u, 0x22DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDC0u;
label_22ddc0:
    // 0x22ddc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22ddc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ddc4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22ddc8: 0xc1c2542  jal         func_709508
    ctx->pc = 0x22DDC8u;
    SET_GPR_U32(ctx, 31, 0x22DDD0u);
    ctx->pc = 0x22DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDC8u;
    // 0x22ddcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x22DDC8u, 0x22DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDD0u;
label_22ddd0:
    // 0x22ddd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22ddd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ddd4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22ddd8: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x22DDD8u;
    SET_GPR_U32(ctx, 31, 0x22DDE0u);
    ctx->pc = 0x22DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDD8u;
    // 0x22dddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x22DDD8u, 0x22DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDE0u;
label_22dde0:
    // 0x22dde0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22dde0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dde4: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x22DDE4u;
    SET_GPR_U32(ctx, 31, 0x22DDECu);
    ctx->pc = 0x22DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDE4u;
    // 0x22dde8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x22DDE4u, 0x22DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDECu;
label_22ddec:
    // 0x22ddec: 0xc08b6f8  jal         func_22DBE0
    ctx->pc = 0x22DDECu;
    SET_GPR_U32(ctx, 31, 0x22DDF4u);
    ctx->pc = 0x22DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDECu;
    // 0x22ddf0: 0x8f84db6c  lw          $a0, -0x2494($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBE0u, 0x22DDECu, 0x22DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDF4u;
label_22ddf4:
    // 0x22ddf4: 0xc19df6e  jal         func_677DB8
    ctx->pc = 0x22DDF4u;
    SET_GPR_U32(ctx, 31, 0x22DDFCu);
    ctx->pc = 0x22DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDF4u;
    // 0x22ddf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DB8u, 0x22DDF4u, 0x22DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDFCu;
label_22ddfc:
    // 0x22ddfc: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22DDFCu;
    SET_GPR_U32(ctx, 31, 0x22DE04u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22DDFCu, 0x22DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE04u;
label_22de04:
    // 0x22de04: 0xc1c5800  jal         func_716000
    ctx->pc = 0x22DE04u;
    SET_GPR_U32(ctx, 31, 0x22DE0Cu);
    ctx->pc = 0x22DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE04u;
    // 0x22de08: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x22DE04u, 0x22DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE0Cu;
label_22de0c:
    // 0x22de0c: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x22DE0Cu;
    SET_GPR_U32(ctx, 31, 0x22DE14u);
    ctx->pc = 0x22DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE0Cu;
    // 0x22de10: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x22DE0Cu, 0x22DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE14u;
label_22de14:
    // 0x22de14: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22DE14u;
    {
        const bool branch_taken_0x22de14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22de14) {
            ctx->pc = 0x22DE2Cu;
            goto label_22de2c;
        }
    }
    ctx->pc = 0x22DE1Cu;
    // 0x22de1c: 0xc1c425e  jal         func_710978
    ctx->pc = 0x22DE1Cu;
    SET_GPR_U32(ctx, 31, 0x22DE24u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x22DE1Cu, 0x22DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE24u;
label_22de24:
    // 0x22de24: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x22DE24u;
    SET_GPR_U32(ctx, 31, 0x22DE2Cu);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x22DE24u, 0x22DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE2Cu;
label_22de2c:
    // 0x22de2c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x22DE2Cu;
    SET_GPR_U32(ctx, 31, 0x22DE34u);
    ctx->pc = 0x22DE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE2Cu;
    // 0x22de30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x22DE2Cu, 0x22DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE34u;
label_22de34:
    // 0x22de34: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x22DE34u;
    SET_GPR_U32(ctx, 31, 0x22DE3Cu);
    ctx->pc = 0x22DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE34u;
    // 0x22de38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x22DE34u, 0x22DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE3Cu;
label_22de3c:
    // 0x22de3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22de3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22de40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22de40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22de44: 0x3e00008  jr          $ra
    ctx->pc = 0x22DE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE44u;
        // 0x22de48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DE4Cu;
    // 0x22de4c: 0x0  nop
    ctx->pc = 0x22de4cu;
    // NOP
}
