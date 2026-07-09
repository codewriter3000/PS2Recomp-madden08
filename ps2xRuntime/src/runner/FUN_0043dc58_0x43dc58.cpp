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

// Function: FUN_0043dc58
// Address: 0x43dc58 - 0x43de48
void FUN_0043dc58_0x43dc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043dc58_0x43dc58");
#endif

    switch (ctx->pc) {
        case 0x43dc94u: goto label_43dc94;
        case 0x43dca8u: goto label_43dca8;
        case 0x43dd44u: goto label_43dd44;
        case 0x43dd84u: goto label_43dd84;
        case 0x43dd94u: goto label_43dd94;
        case 0x43ddc8u: goto label_43ddc8;
        case 0x43dde0u: goto label_43dde0;
        case 0x43ddfcu: goto label_43ddfc;
        case 0x43de14u: goto label_43de14;
        case 0x43de24u: goto label_43de24;
        default: break;
    }

    ctx->pc = 0x43dc58u;

    // 0x43dc58: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x43dc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x43dc5c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x43dc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x43dc60: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x43dc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x43dc64: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x43dc64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x43dc68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x43dc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x43dc6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x43dc6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dc70: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43dc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x43dc74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x43dc74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dc78: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x43dc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x43dc7c: 0x11202b  sltu        $a0, $zero, $s1
    ctx->pc = 0x43dc7cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x43dc80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x43dc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x43dc84: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x43dc84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43dc88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43dc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43dc8c: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x43DC8Cu;
    SET_GPR_U32(ctx, 31, 0x43DC94u);
    ctx->pc = 0x43DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DC8Cu;
    // 0x43dc90: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x43DC8Cu, 0x43DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DC94u;
label_43dc94:
    // 0x43dc94: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x43dc94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43dc98: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x43dc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x43dc9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43dc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dca0: 0xc10f70a  jal         func_43DC28
    ctx->pc = 0x43DCA0u;
    SET_GPR_U32(ctx, 31, 0x43DCA8u);
    ctx->pc = 0x43DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DCA0u;
    // 0x43dca4: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC28u, 0x43DCA0u, 0x43DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DCA8u;
label_43dca8:
    // 0x43dca8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x43dca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x43dcac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x43dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x43dcb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43dcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dcb4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x43DCB4u;
    {
        const bool branch_taken_0x43dcb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DCB4u;
        // 0x43dcb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dcb4) {
            ctx->pc = 0x43DCC8u;
            goto label_43dcc8;
        }
    }
    ctx->pc = 0x43DCBCu;
    // 0x43dcbc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x43dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x43dcc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x43dcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dcc4: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x43dcc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_43dcc8:
    // 0x43dcc8: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x43DCC8u;
    {
        const bool branch_taken_0x43dcc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DCC8u;
        // 0x43dccc: 0x8f851438  lw          $a1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dcc8) {
            ctx->pc = 0x43DD9Cu;
            goto label_43dd9c;
        }
    }
    ctx->pc = 0x43DCD0u;
    // 0x43dcd0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x43dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x43dcd4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43DCD4u;
    {
        const bool branch_taken_0x43dcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43dcd4) {
            ctx->pc = 0x43DD20u;
            goto label_43dd20;
        }
    }
    ctx->pc = 0x43DCDCu;
    // 0x43dcdc: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x43DCDCu;
    {
        const bool branch_taken_0x43dcdc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x43dcdc) {
            ctx->pc = 0x43DCF4u;
            goto label_43dcf4;
        }
    }
    ctx->pc = 0x43DCE4u;
    // 0x43dce4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x43DCE4u;
    {
        const bool branch_taken_0x43dce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DCE4u;
        // 0x43dce8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dce4) {
            ctx->pc = 0x43DD38u;
            goto label_43dd38;
        }
    }
    ctx->pc = 0x43DCECu;
    // 0x43dcec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43DCECu;
    {
        const bool branch_taken_0x43dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DCECu;
        // 0x43dcf0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dcec) {
            ctx->pc = 0x43DD34u;
            goto label_43dd34;
        }
    }
    ctx->pc = 0x43DCF4u;
label_43dcf4:
    // 0x43dcf4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43DCF4u;
    {
        const bool branch_taken_0x43dcf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DCF4u;
        // 0x43dcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dcf4) {
            ctx->pc = 0x43DD10u;
            goto label_43dd10;
        }
    }
    ctx->pc = 0x43DCFCu;
    // 0x43dcfc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x43dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43dd00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43dd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dd04: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x43dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x43dd08: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x43dd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43dd0c: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x43dd0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_43dd10:
    // 0x43dd10: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43DD10u;
    {
        const bool branch_taken_0x43dd10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD10u;
        // 0x43dd14: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd10) {
            ctx->pc = 0x43DD30u;
            goto label_43dd30;
        }
    }
    ctx->pc = 0x43DD18u;
    // 0x43dd18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43DD18u;
    {
        const bool branch_taken_0x43dd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD18u;
        // 0x43dd1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd18) {
            ctx->pc = 0x43DD3Cu;
            goto label_43dd3c;
        }
    }
    ctx->pc = 0x43DD20u;
label_43dd20:
    // 0x43dd20: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x43DD20u;
    {
        const bool branch_taken_0x43dd20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x43dd20) {
            ctx->pc = 0x43DD4Cu;
            goto label_43dd4c;
        }
    }
    ctx->pc = 0x43DD28u;
    // 0x43dd28: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x43DD28u;
    {
        const bool branch_taken_0x43dd28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD28u;
        // 0x43dd2c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd28) {
            ctx->pc = 0x43DD38u;
            goto label_43dd38;
        }
    }
    ctx->pc = 0x43DD30u;
label_43dd30:
    // 0x43dd30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_43dd34:
    // 0x43dd34: 0x2445e500  addiu       $a1, $v0, -0x1B00
    ctx->pc = 0x43dd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960384));
label_43dd38:
    // 0x43dd38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43dd38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_43dd3c:
    // 0x43dd3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DD3Cu;
    SET_GPR_U32(ctx, 31, 0x43DD44u);
    ctx->pc = 0x43DD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DD3Cu;
    // 0x43dd40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DD3Cu, 0x43DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DD44u;
label_43dd44:
    // 0x43dd44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43DD44u;
    {
        const bool branch_taken_0x43dd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD44u;
        // 0x43dd48: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd44) {
            ctx->pc = 0x43DD88u;
            goto label_43dd88;
        }
    }
    ctx->pc = 0x43DD4Cu;
label_43dd4c:
    // 0x43dd4c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43DD4Cu;
    {
        const bool branch_taken_0x43dd4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD4Cu;
        // 0x43dd50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd4c) {
            ctx->pc = 0x43DD68u;
            goto label_43dd68;
        }
    }
    ctx->pc = 0x43DD54u;
    // 0x43dd54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x43dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43dd58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43dd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dd5c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x43dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x43dd60: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x43dd60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43dd64: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x43dd64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_43dd68:
    // 0x43dd68: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43DD68u;
    {
        const bool branch_taken_0x43dd68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x43DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD68u;
        // 0x43dd6c: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd68) {
            ctx->pc = 0x43DD78u;
            goto label_43dd78;
        }
    }
    ctx->pc = 0x43DD70u;
    // 0x43dd70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43dd74: 0x2445e500  addiu       $a1, $v0, -0x1B00
    ctx->pc = 0x43dd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960384));
label_43dd78:
    // 0x43dd78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43dd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dd7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DD7Cu;
    SET_GPR_U32(ctx, 31, 0x43DD84u);
    ctx->pc = 0x43DD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DD7Cu;
    // 0x43dd80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DD7Cu, 0x43DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DD84u;
label_43dd84:
    // 0x43dd84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x43dd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_43dd88:
    // 0x43dd88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43dd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dd8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DD8Cu;
    SET_GPR_U32(ctx, 31, 0x43DD94u);
    ctx->pc = 0x43DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DD8Cu;
    // 0x43dd90: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DD8Cu, 0x43DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DD94u;
label_43dd94:
    // 0x43dd94: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x43DD94u;
    {
        const bool branch_taken_0x43dd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD94u;
        // 0x43dd98: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd94) {
            ctx->pc = 0x43DE28u;
            goto label_43de28;
        }
    }
    ctx->pc = 0x43DD9Cu;
label_43dd9c:
    // 0x43dd9c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43DD9Cu;
    {
        const bool branch_taken_0x43dd9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DD9Cu;
        // 0x43dda0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dd9c) {
            ctx->pc = 0x43DDB0u;
            goto label_43ddb0;
        }
    }
    ctx->pc = 0x43DDA4u;
    // 0x43dda4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43dda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dda8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x43DDA8u;
    {
        const bool branch_taken_0x43dda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DDA8u;
        // 0x43ddac: 0x24a5e528  addiu       $a1, $a1, -0x1AD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dda8) {
            ctx->pc = 0x43DDF4u;
            goto label_43ddf4;
        }
    }
    ctx->pc = 0x43DDB0u;
label_43ddb0:
    // 0x43ddb0: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x43ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x43ddb4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x43ddb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x43ddb8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43DDB8u;
    {
        const bool branch_taken_0x43ddb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43ddb8) {
            ctx->pc = 0x43DDD0u;
            goto label_43ddd0;
        }
    }
    ctx->pc = 0x43DDC0u;
    // 0x43ddc0: 0xc193e20  jal         func_64F880
    ctx->pc = 0x43DDC0u;
    SET_GPR_U32(ctx, 31, 0x43DDC8u);
    ctx->pc = 0x43DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DDC0u;
    // 0x43ddc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x43DDC0u, 0x43DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DDC8u;
label_43ddc8:
    // 0x43ddc8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43DDC8u;
    {
        const bool branch_taken_0x43ddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DDC8u;
        // 0x43ddcc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ddc8) {
            ctx->pc = 0x43DE18u;
            goto label_43de18;
        }
    }
    ctx->pc = 0x43DDD0u;
label_43ddd0:
    // 0x43ddd0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43DDD0u;
    {
        const bool branch_taken_0x43ddd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DDD0u;
        // 0x43ddd4: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ddd0) {
            ctx->pc = 0x43DDECu;
            goto label_43ddec;
        }
    }
    ctx->pc = 0x43DDD8u;
    // 0x43ddd8: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x43DDD8u;
    SET_GPR_U32(ctx, 31, 0x43DDE0u);
    ctx->pc = 0x43DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DDD8u;
    // 0x43dddc: 0x2e240001  sltiu       $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x43DDD8u, 0x43DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DDE0u;
label_43dde0:
    // 0x43dde0: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x43DDE0u;
    {
        const bool branch_taken_0x43dde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x43DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DDE0u;
        // 0x43dde4: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dde0) {
            ctx->pc = 0x43DE04u;
            goto label_43de04;
        }
    }
    ctx->pc = 0x43DDE8u;
    // 0x43dde8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_43ddec:
    // 0x43ddec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43ddecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ddf0: 0x24a5c878  addiu       $a1, $a1, -0x3788
    ctx->pc = 0x43ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
label_43ddf4:
    // 0x43ddf4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DDF4u;
    SET_GPR_U32(ctx, 31, 0x43DDFCu);
    ctx->pc = 0x43DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DDF4u;
    // 0x43ddf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DDF4u, 0x43DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DDFCu;
label_43ddfc:
    // 0x43ddfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x43DDFCu;
    {
        const bool branch_taken_0x43ddfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DDFCu;
        // 0x43de00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ddfc) {
            ctx->pc = 0x43DE18u;
            goto label_43de18;
        }
    }
    ctx->pc = 0x43DE04u;
label_43de04:
    // 0x43de04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43de04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43de08: 0x24a5c888  addiu       $a1, $a1, -0x3778
    ctx->pc = 0x43de08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953096));
    // 0x43de0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DE0Cu;
    SET_GPR_U32(ctx, 31, 0x43DE14u);
    ctx->pc = 0x43DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DE0Cu;
    // 0x43de10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DE0Cu, 0x43DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DE14u;
label_43de14:
    // 0x43de14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x43de14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_43de18:
    // 0x43de18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43de18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43de1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DE1Cu;
    SET_GPR_U32(ctx, 31, 0x43DE24u);
    ctx->pc = 0x43DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DE1Cu;
    // 0x43de20: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DE1Cu, 0x43DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DE24u;
label_43de24:
    // 0x43de24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x43de24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_43de28:
    // 0x43de28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x43de28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43de2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x43de2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43de30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x43de30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43de34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x43de34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43de38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x43de38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43de3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43de3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43de40: 0x3e00008  jr          $ra
    ctx->pc = 0x43DE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DE40u;
        // 0x43de44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DE48u;
}
