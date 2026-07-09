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

// Function: sub_0074DC80
// Address: 0x74dc80 - 0x74e010
void sub_0074DC80_0x74dc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074DC80_0x74dc80");
#endif

    switch (ctx->pc) {
        case 0x74dcb4u: goto label_74dcb4;
        case 0x74dcc0u: goto label_74dcc0;
        case 0x74dcc8u: goto label_74dcc8;
        case 0x74dcecu: goto label_74dcec;
        case 0x74dd08u: goto label_74dd08;
        case 0x74dd2cu: goto label_74dd2c;
        case 0x74dd34u: goto label_74dd34;
        case 0x74dd3cu: goto label_74dd3c;
        case 0x74dd48u: goto label_74dd48;
        case 0x74dd50u: goto label_74dd50;
        case 0x74dd58u: goto label_74dd58;
        case 0x74dd80u: goto label_74dd80;
        case 0x74ddc4u: goto label_74ddc4;
        case 0x74ddd0u: goto label_74ddd0;
        case 0x74dddcu: goto label_74dddc;
        case 0x74ddecu: goto label_74ddec;
        case 0x74de38u: goto label_74de38;
        case 0x74de4cu: goto label_74de4c;
        case 0x74de64u: goto label_74de64;
        case 0x74dea8u: goto label_74dea8;
        case 0x74debcu: goto label_74debc;
        case 0x74ded4u: goto label_74ded4;
        case 0x74df14u: goto label_74df14;
        case 0x74df20u: goto label_74df20;
        case 0x74df50u: goto label_74df50;
        case 0x74df94u: goto label_74df94;
        case 0x74df9cu: goto label_74df9c;
        case 0x74dfa8u: goto label_74dfa8;
        case 0x74dfb8u: goto label_74dfb8;
        case 0x74dfccu: goto label_74dfcc;
        case 0x74dfd4u: goto label_74dfd4;
        case 0x74dfdcu: goto label_74dfdc;
        default: break;
    }

    ctx->pc = 0x74dc80u;

    // 0x74dc80: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x74dc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x74dc84: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x74dc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x74dc88: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x74dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x74dc8c: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x74dc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x74dc90: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x74dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x74dc94: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x74dc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x74dc98: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x74dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x74dc9c: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x74dc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x74dca0: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x74dca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x74dca4: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x74dca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x74dca8: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x74dca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x74dcac: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74DCACu;
    SET_GPR_U32(ctx, 31, 0x74DCB4u);
    ctx->pc = 0x74DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DCACu;
    // 0x74dcb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74DCACu, 0x74DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DCB4u;
label_74dcb4:
    // 0x74dcb4: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x74dcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x74dcb8: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74DCB8u;
    SET_GPR_U32(ctx, 31, 0x74DCC0u);
    ctx->pc = 0x74DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DCB8u;
    // 0x74dcbc: 0x29080  sll         $s2, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74DCB8u, 0x74DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DCC0u;
label_74dcc0:
    // 0x74dcc0: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x74DCC0u;
    SET_GPR_U32(ctx, 31, 0x74DCC8u);
    ctx->pc = 0x74DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DCC0u;
    // 0x74dcc4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x74DCC0u, 0x74DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DCC8u;
label_74dcc8:
    // 0x74dcc8: 0x17f042  srl         $fp, $s7, 1
    ctx->pc = 0x74dcc8u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 23), 1));
    // 0x74dccc: 0x2578018  mult        $s0, $s2, $s7
    ctx->pc = 0x74dcccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x74dcd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74dcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74dcd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74dcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dcd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74dcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dcdc: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x74dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x74dce0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74dce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dce4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x74DCE4u;
    SET_GPR_U32(ctx, 31, 0x74DCECu);
    ctx->pc = 0x74DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DCE4u;
    // 0x74dce8: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x74DCE4u, 0x74DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DCECu;
label_74dcec:
    // 0x74dcec: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x74dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x74dcf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74dcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dcf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74dcf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dcf8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74dcf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dcfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74dd00: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x74DD00u;
    SET_GPR_U32(ctx, 31, 0x74DD08u);
    ctx->pc = 0x74DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DD00u;
    // 0x74dd04: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x74DD00u, 0x74DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD08u;
label_74dd08:
    // 0x74dd08: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x74dd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x74dd0c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x74dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x74dd10: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x74DD10u;
    {
        const bool branch_taken_0x74dd10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x74dd10) {
            ctx->pc = 0x74DD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74DD10u;
            // 0x74dd14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74DD18u;
            goto label_74dd18;
        }
    }
    ctx->pc = 0x74DD18u;
label_74dd18:
    // 0x74dd18: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x74dd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x74dd1c: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x74dd1cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x74dd20: 0x1012  mflo        $v0
    ctx->pc = 0x74dd20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x74dd24: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74DD24u;
    SET_GPR_U32(ctx, 31, 0x74DD2Cu);
    ctx->pc = 0x74DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DD24u;
    // 0x74dd28: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74DD24u, 0x74DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD2Cu;
label_74dd2c:
    // 0x74dd2c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74DD2Cu;
    SET_GPR_U32(ctx, 31, 0x74DD34u);
    ctx->pc = 0x74DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DD2Cu;
    // 0x74dd30: 0x272a818  mult        $s5, $s3, $s2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74DD2Cu, 0x74DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD34u;
label_74dd34:
    // 0x74dd34: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x74DD34u;
    SET_GPR_U32(ctx, 31, 0x74DD3Cu);
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x74DD34u, 0x74DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD3Cu;
label_74dd3c:
    // 0x74dd3c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x74dd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x74dd40: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74DD40u;
    SET_GPR_U32(ctx, 31, 0x74DD48u);
    ctx->pc = 0x74DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DD40u;
    // 0x74dd44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74DD40u, 0x74DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD48u;
label_74dd48:
    // 0x74dd48: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x74DD48u;
    SET_GPR_U32(ctx, 31, 0x74DD50u);
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x74DD48u, 0x74DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD50u;
label_74dd50:
    // 0x74dd50: 0xc1efea0  jal         func_7BFA80
    ctx->pc = 0x74DD50u;
    SET_GPR_U32(ctx, 31, 0x74DD58u);
    ctx->pc = 0x74DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DD50u;
    // 0x74dd54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA80u, 0x74DD50u, 0x74DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DD58u;
label_74dd58:
    // 0x74dd58: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x74dd58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x74dd5c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x74dd5cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x74dd60: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x74DD60u;
    {
        const bool branch_taken_0x74dd60 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DD60u;
        // 0x74dd64: 0xafb000e4  sw          $s0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dd60) {
            ctx->pc = 0x74DDF8u;
            goto label_74ddf8;
        }
    }
    ctx->pc = 0x74DD68u;
    // 0x74dd68: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x74dd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x74dd6c: 0x31182  srl         $v0, $v1, 6
    ctx->pc = 0x74dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x74dd70: 0x3b400  sll         $s6, $v1, 16
    ctx->pc = 0x74dd70u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x74dd74: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x74dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x74dd78: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x74dd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x74dd7c: 0x2338021  addu        $s0, $s1, $s3
    ctx->pc = 0x74dd7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_74dd80:
    // 0x74dd80: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x74dd80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x74dd84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74DD84u;
    {
        const bool branch_taken_0x74dd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DD84u;
        // 0x74dd88: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dd84) {
            ctx->pc = 0x74DD94u;
            goto label_74dd94;
        }
    }
    ctx->pc = 0x74DD8Cu;
    // 0x74dd8c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x74dd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dd90: 0x2f19823  subu        $s3, $s7, $s1
    ctx->pc = 0x74dd90u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
label_74dd94:
    // 0x74dd94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x74dd94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dd98: 0x114c00  sll         $t1, $s1, 16
    ctx->pc = 0x74dd98u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x74dd9c: 0x135c00  sll         $t3, $s3, 16
    ctx->pc = 0x74dd9cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x74dda0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74dda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dda4: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x74dda4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x74dda8: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x74dda8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x74ddac: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x74ddacu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x74ddb0: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x74ddb0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x74ddb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x74ddb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ddb8: 0x165403  sra         $t2, $s6, 16
    ctx->pc = 0x74ddb8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 22), 16));
    // 0x74ddbc: 0xc207836  jal         func_81E0D8
    ctx->pc = 0x74DDBCu;
    SET_GPR_U32(ctx, 31, 0x74DDC4u);
    ctx->pc = 0x74DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DDBCu;
    // 0x74ddc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E0D8u, 0x74DDBCu, 0x74DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DDC4u;
label_74ddc4:
    // 0x74ddc4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x74ddc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ddc8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74DDC8u;
    SET_GPR_U32(ctx, 31, 0x74DDD0u);
    ctx->pc = 0x74DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DDC8u;
    // 0x74ddcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74DDC8u, 0x74DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DDD0u;
label_74ddd0:
    // 0x74ddd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74ddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ddd4: 0xc2078e6  jal         func_81E398
    ctx->pc = 0x74DDD4u;
    SET_GPR_U32(ctx, 31, 0x74DDDCu);
    ctx->pc = 0x74DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DDD4u;
    // 0x74ddd8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E398u, 0x74DDD4u, 0x74DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DDDCu;
label_74dddc:
    // 0x74dddc: 0x295a021  addu        $s4, $s4, $s5
    ctx->pc = 0x74dddcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x74dde0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74dde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dde4: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x74DDE4u;
    SET_GPR_U32(ctx, 31, 0x74DDECu);
    ctx->pc = 0x74DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DDE4u;
    // 0x74dde8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x74DDE4u, 0x74DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DDECu;
label_74ddec:
    // 0x74ddec: 0x237182b  sltu        $v1, $s1, $s7
    ctx->pc = 0x74ddecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x74ddf0: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x74DDF0u;
    {
        const bool branch_taken_0x74ddf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DDF0u;
        // 0x74ddf4: 0x2338021  addu        $s0, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ddf0) {
            ctx->pc = 0x74DD80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74dd80;
        }
    }
    ctx->pc = 0x74DDF8u;
label_74ddf8:
    // 0x74ddf8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x74ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x74ddfc: 0x240300c5  addiu       $v1, $zero, 0xC5
    ctx->pc = 0x74ddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x74de00: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x74de00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x74de04: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x74de04u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x74de08: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x74de08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x74de0c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x74DE0Cu;
    {
        const bool branch_taken_0x74de0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74de0c) {
            ctx->pc = 0x74DE7Cu;
            goto label_74de7c;
        }
    }
    ctx->pc = 0x74DE14u;
    // 0x74de14: 0x13c00033  beqz        $fp, . + 4 + (0x33 << 2)
    ctx->pc = 0x74DE14u;
    {
        const bool branch_taken_0x74de14 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DE14u;
        // 0x74de18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74de14) {
            ctx->pc = 0x74DEE4u;
            goto label_74dee4;
        }
    }
    ctx->pc = 0x74DE1Cu;
    // 0x74de1c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x74de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x74de20: 0x12b040  sll         $s6, $s2, 1
    ctx->pc = 0x74de20u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x74de24: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x74de24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x74de28: 0x8fb400d4  lw          $s4, 0xD4($sp)
    ctx->pc = 0x74de28u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x74de2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74de2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de30: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x74de30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74de34: 0x2548021  addu        $s0, $s2, $s4
    ctx->pc = 0x74de34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_74de38:
    // 0x74de38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74de38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x74de3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74de40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de44: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x74DE44u;
    SET_GPR_U32(ctx, 31, 0x74DE4Cu);
    ctx->pc = 0x74DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DE44u;
    // 0x74de48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x74DE44u, 0x74DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DE4Cu;
label_74de4c:
    // 0x74de4c: 0x2729821  addu        $s3, $s3, $s2
    ctx->pc = 0x74de4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x74de50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x74de50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de54: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x74de54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74de58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de5c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x74DE5Cu;
    SET_GPR_U32(ctx, 31, 0x74DE64u);
    ctx->pc = 0x74DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DE5Cu;
    // 0x74de60: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x74DE5Cu, 0x74DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DE64u;
label_74de64:
    // 0x74de64: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x74de64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x74de68: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x74de68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x74de6c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x74DE6Cu;
    {
        const bool branch_taken_0x74de6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DE6Cu;
        // 0x74de70: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74de6c) {
            ctx->pc = 0x74DE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74de38;
        }
    }
    ctx->pc = 0x74DE74u;
    // 0x74de74: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x74DE74u;
    {
        const bool branch_taken_0x74de74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DE74u;
        // 0x74de78: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74de74) {
            ctx->pc = 0x74DEE8u;
            goto label_74dee8;
        }
    }
    ctx->pc = 0x74DE7Cu;
label_74de7c:
    // 0x74de7c: 0x13c00019  beqz        $fp, . + 4 + (0x19 << 2)
    ctx->pc = 0x74DE7Cu;
    {
        const bool branch_taken_0x74de7c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DE7Cu;
        // 0x74de80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74de7c) {
            ctx->pc = 0x74DEE4u;
            goto label_74dee4;
        }
    }
    ctx->pc = 0x74DE84u;
    // 0x74de84: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x74de84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x74de88: 0x12b040  sll         $s6, $s2, 1
    ctx->pc = 0x74de88u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x74de8c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x74de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x74de90: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x74de90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74de94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74de94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74de98: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x74de98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x74de9c: 0x243a021  addu        $s4, $s2, $v1
    ctx->pc = 0x74de9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x74dea0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x74dea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dea4: 0x0  nop
    ctx->pc = 0x74dea4u;
    // NOP
label_74dea8:
    // 0x74dea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74dea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74deac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x74deacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74deb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74deb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74deb4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x74DEB4u;
    SET_GPR_U32(ctx, 31, 0x74DEBCu);
    ctx->pc = 0x74DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DEB4u;
    // 0x74deb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x74DEB4u, 0x74DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DEBCu;
label_74debc:
    // 0x74debc: 0x2729821  addu        $s3, $s3, $s2
    ctx->pc = 0x74debcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x74dec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x74dec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dec4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x74dec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dec8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74dec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74decc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x74DECCu;
    SET_GPR_U32(ctx, 31, 0x74DED4u);
    ctx->pc = 0x74DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DECCu;
    // 0x74ded0: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x74DECCu, 0x74DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DED4u;
label_74ded4:
    // 0x74ded4: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x74ded4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x74ded8: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x74ded8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x74dedc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x74DEDCu;
    {
        const bool branch_taken_0x74dedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DEDCu;
        // 0x74dee0: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dedc) {
            ctx->pc = 0x74DEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74dea8;
        }
    }
    ctx->pc = 0x74DEE4u;
label_74dee4:
    // 0x74dee4: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x74dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
label_74dee8:
    // 0x74dee8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x74DEE8u;
    {
        const bool branch_taken_0x74dee8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x74dee8) {
            ctx->pc = 0x74DEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74DEE8u;
            // 0x74deec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74DEF0u;
            goto label_74def0;
        }
    }
    ctx->pc = 0x74DEF0u;
label_74def0:
    // 0x74def0: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x74def0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x74def4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74def4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74def8: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x74def8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x74defc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74defcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df00: 0x8fb400d4  lw          $s4, 0xD4($sp)
    ctx->pc = 0x74df00u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x74df04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74df04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df08: 0x1012  mflo        $v0
    ctx->pc = 0x74df08u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x74df0c: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74DF0Cu;
    SET_GPR_U32(ctx, 31, 0x74DF14u);
    ctx->pc = 0x74DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DF0Cu;
    // 0x74df10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74DF0Cu, 0x74DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DF14u;
label_74df14:
    // 0x74df14: 0x272a818  mult        $s5, $s3, $s2
    ctx->pc = 0x74df14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x74df18: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x74DF18u;
    SET_GPR_U32(ctx, 31, 0x74DF20u);
    ctx->pc = 0x74DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DF18u;
    // 0x74df1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x74DF18u, 0x74DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DF20u;
label_74df20:
    // 0x74df20: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x74DF20u;
    {
        const bool branch_taken_0x74df20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DF20u;
        // 0x74df24: 0x8fa200d8  lw          $v0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74df20) {
            ctx->pc = 0x74DFC4u;
            goto label_74dfc4;
        }
    }
    ctx->pc = 0x74DF28u;
    // 0x74df28: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x74df28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x74df2c: 0x21982  srl         $v1, $v0, 6
    ctx->pc = 0x74df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x74df30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74df30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df34: 0x3f400  sll         $fp, $v1, 16
    ctx->pc = 0x74df34u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x74df38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x74df38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x74df3c: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x74df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x74df40: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x74df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x74df44: 0x3b400  sll         $s6, $v1, 16
    ctx->pc = 0x74df44u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x74df48: 0x2338021  addu        $s0, $s1, $s3
    ctx->pc = 0x74df48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x74df4c: 0x0  nop
    ctx->pc = 0x74df4cu;
    // NOP
label_74df50:
    // 0x74df50: 0x2f0102b  sltu        $v0, $s7, $s0
    ctx->pc = 0x74df50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x74df54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74DF54u;
    {
        const bool branch_taken_0x74df54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DF54u;
        // 0x74df58: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74df54) {
            ctx->pc = 0x74DF64u;
            goto label_74df64;
        }
    }
    ctx->pc = 0x74DF5Cu;
    // 0x74df5c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x74df5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df60: 0x2f19823  subu        $s3, $s7, $s1
    ctx->pc = 0x74df60u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
label_74df64:
    // 0x74df64: 0x114c00  sll         $t1, $s1, 16
    ctx->pc = 0x74df64u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x74df68: 0x135c00  sll         $t3, $s3, 16
    ctx->pc = 0x74df68u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x74df6c: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x74df6cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x74df70: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x74df70u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x74df74: 0x1e3403  sra         $a2, $fp, 16
    ctx->pc = 0x74df74u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 30), 16));
    // 0x74df78: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x74df78u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x74df7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x74df7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df80: 0x165403  sra         $t2, $s6, 16
    ctx->pc = 0x74df80u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 22), 16));
    // 0x74df84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74df84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74df88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74df8c: 0xc2077bc  jal         func_81DEF0
    ctx->pc = 0x74DF8Cu;
    SET_GPR_U32(ctx, 31, 0x74DF94u);
    ctx->pc = 0x74DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DF8Cu;
    // 0x74df90: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DEF0u, 0x74DF8Cu, 0x74DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DF94u;
label_74df94:
    // 0x74df94: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74DF94u;
    SET_GPR_U32(ctx, 31, 0x74DF9Cu);
    ctx->pc = 0x74DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DF94u;
    // 0x74df98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74DF94u, 0x74DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DF9Cu;
label_74df9c:
    // 0x74df9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x74df9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dfa0: 0xc207886  jal         func_81E218
    ctx->pc = 0x74DFA0u;
    SET_GPR_U32(ctx, 31, 0x74DFA8u);
    ctx->pc = 0x74DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DFA0u;
    // 0x74dfa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E218u, 0x74DFA0u, 0x74DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DFA8u;
label_74dfa8:
    // 0x74dfa8: 0x295a021  addu        $s4, $s4, $s5
    ctx->pc = 0x74dfa8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x74dfac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74dfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74dfb0: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x74DFB0u;
    SET_GPR_U32(ctx, 31, 0x74DFB8u);
    ctx->pc = 0x74DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DFB0u;
    // 0x74dfb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x74DFB0u, 0x74DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DFB8u;
label_74dfb8:
    // 0x74dfb8: 0x237182b  sltu        $v1, $s1, $s7
    ctx->pc = 0x74dfb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x74dfbc: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x74DFBCu;
    {
        const bool branch_taken_0x74dfbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DFBCu;
        // 0x74dfc0: 0x2338021  addu        $s0, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dfbc) {
            ctx->pc = 0x74DF50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74df50;
        }
    }
    ctx->pc = 0x74DFC4u;
label_74dfc4:
    // 0x74dfc4: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74DFC4u;
    SET_GPR_U32(ctx, 31, 0x74DFCCu);
    ctx->pc = 0x74DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DFC4u;
    // 0x74dfc8: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74DFC4u, 0x74DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DFCCu;
label_74dfcc:
    // 0x74dfcc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x74DFCCu;
    SET_GPR_U32(ctx, 31, 0x74DFD4u);
    ctx->pc = 0x74DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DFCCu;
    // 0x74dfd0: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x74DFCCu, 0x74DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DFD4u;
label_74dfd4:
    // 0x74dfd4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x74DFD4u;
    SET_GPR_U32(ctx, 31, 0x74DFDCu);
    ctx->pc = 0x74DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DFD4u;
    // 0x74dfd8: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x74DFD4u, 0x74DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DFDCu;
label_74dfdc:
    // 0x74dfdc: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x74dfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x74dfe0: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x74dfe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x74dfe4: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x74dfe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x74dfe8: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x74dfe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x74dfec: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x74dfecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x74dff0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x74dff0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x74dff4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x74dff4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x74dff8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x74dff8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x74dffc: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x74dffcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x74e000: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x74e000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x74e004: 0x3e00008  jr          $ra
    ctx->pc = 0x74E004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E004u;
        // 0x74e008: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74E00Cu;
    // 0x74e00c: 0x0  nop
    ctx->pc = 0x74e00cu;
    // NOP
}
