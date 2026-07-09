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

// Function: sub_003BDFF0
// Address: 0x3bdff0 - 0x3be138
void sub_003BDFF0_0x3bdff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BDFF0_0x3bdff0");
#endif

    switch (ctx->pc) {
        case 0x3bdff0u: goto label_3bdff0;
        case 0x3bdff4u: goto label_3bdff4;
        case 0x3bdff8u: goto label_3bdff8;
        case 0x3bdffcu: goto label_3bdffc;
        case 0x3be000u: goto label_3be000;
        case 0x3be004u: goto label_3be004;
        case 0x3be008u: goto label_3be008;
        case 0x3be00cu: goto label_3be00c;
        case 0x3be010u: goto label_3be010;
        case 0x3be014u: goto label_3be014;
        case 0x3be018u: goto label_3be018;
        case 0x3be01cu: goto label_3be01c;
        case 0x3be020u: goto label_3be020;
        case 0x3be024u: goto label_3be024;
        case 0x3be028u: goto label_3be028;
        case 0x3be02cu: goto label_3be02c;
        case 0x3be030u: goto label_3be030;
        case 0x3be034u: goto label_3be034;
        case 0x3be038u: goto label_3be038;
        case 0x3be03cu: goto label_3be03c;
        case 0x3be040u: goto label_3be040;
        case 0x3be044u: goto label_3be044;
        case 0x3be048u: goto label_3be048;
        case 0x3be04cu: goto label_3be04c;
        case 0x3be050u: goto label_3be050;
        case 0x3be054u: goto label_3be054;
        case 0x3be058u: goto label_3be058;
        case 0x3be05cu: goto label_3be05c;
        case 0x3be060u: goto label_3be060;
        case 0x3be064u: goto label_3be064;
        case 0x3be068u: goto label_3be068;
        case 0x3be06cu: goto label_3be06c;
        case 0x3be070u: goto label_3be070;
        case 0x3be074u: goto label_3be074;
        case 0x3be078u: goto label_3be078;
        case 0x3be07cu: goto label_3be07c;
        case 0x3be080u: goto label_3be080;
        case 0x3be084u: goto label_3be084;
        case 0x3be088u: goto label_3be088;
        case 0x3be08cu: goto label_3be08c;
        case 0x3be090u: goto label_3be090;
        case 0x3be094u: goto label_3be094;
        case 0x3be098u: goto label_3be098;
        case 0x3be09cu: goto label_3be09c;
        case 0x3be0a0u: goto label_3be0a0;
        case 0x3be0a4u: goto label_3be0a4;
        case 0x3be0a8u: goto label_3be0a8;
        case 0x3be0acu: goto label_3be0ac;
        case 0x3be0b0u: goto label_3be0b0;
        case 0x3be0b4u: goto label_3be0b4;
        case 0x3be0b8u: goto label_3be0b8;
        case 0x3be0bcu: goto label_3be0bc;
        case 0x3be0c0u: goto label_3be0c0;
        case 0x3be0c4u: goto label_3be0c4;
        case 0x3be0c8u: goto label_3be0c8;
        case 0x3be0ccu: goto label_3be0cc;
        case 0x3be0d0u: goto label_3be0d0;
        case 0x3be0d4u: goto label_3be0d4;
        case 0x3be0d8u: goto label_3be0d8;
        case 0x3be0dcu: goto label_3be0dc;
        case 0x3be0e0u: goto label_3be0e0;
        case 0x3be0e4u: goto label_3be0e4;
        case 0x3be0e8u: goto label_3be0e8;
        case 0x3be0ecu: goto label_3be0ec;
        case 0x3be0f0u: goto label_3be0f0;
        case 0x3be0f4u: goto label_3be0f4;
        case 0x3be0f8u: goto label_3be0f8;
        case 0x3be0fcu: goto label_3be0fc;
        case 0x3be100u: goto label_3be100;
        case 0x3be104u: goto label_3be104;
        case 0x3be108u: goto label_3be108;
        case 0x3be10cu: goto label_3be10c;
        case 0x3be110u: goto label_3be110;
        case 0x3be114u: goto label_3be114;
        case 0x3be118u: goto label_3be118;
        case 0x3be11cu: goto label_3be11c;
        case 0x3be120u: goto label_3be120;
        case 0x3be124u: goto label_3be124;
        case 0x3be128u: goto label_3be128;
        case 0x3be12cu: goto label_3be12c;
        case 0x3be130u: goto label_3be130;
        case 0x3be134u: goto label_3be134;
        default: break;
    }

    ctx->pc = 0x3bdff0u;

label_3bdff0:
    // 0x3bdff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bdff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bdff4:
    // 0x3bdff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bdff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bdff8:
    // 0x3bdff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bdff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bdffc:
    // 0x3bdffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be000:
    // 0x3be000: 0xc115cd0  jal         func_457340
label_3be004:
    if (ctx->pc == 0x3BE004u) {
        ctx->pc = 0x3BE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE000u;
        // 0x3be004: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE008u;
        goto label_3be008;
    }
    ctx->pc = 0x3BE000u;
    SET_GPR_U32(ctx, 31, 0x3BE008u);
    ctx->pc = 0x3BE004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE000u;
    // 0x3be004: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BE000u, 0x3BE008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE008u;
label_3be008:
    // 0x3be008: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3be008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3be00c:
    // 0x3be00c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be010:
    // 0x3be010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be014:
    // 0x3be014: 0x24632928  addiu       $v1, $v1, 0x2928
    ctx->pc = 0x3be014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10536));
label_3be018:
    // 0x3be018: 0xc11714a  jal         func_45C528
label_3be01c:
    if (ctx->pc == 0x3BE01Cu) {
        ctx->pc = 0x3BE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE018u;
        // 0x3be01c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE020u;
        goto label_3be020;
    }
    ctx->pc = 0x3BE018u;
    SET_GPR_U32(ctx, 31, 0x3BE020u);
    ctx->pc = 0x3BE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE018u;
    // 0x3be01c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3BE018u, 0x3BE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE020u;
label_3be020:
    // 0x3be020: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be024:
    // 0x3be024: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be028:
    // 0x3be028: 0x246328d8  addiu       $v1, $v1, 0x28D8
    ctx->pc = 0x3be028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10456));
label_3be02c:
    // 0x3be02c: 0x24422900  addiu       $v0, $v0, 0x2900
    ctx->pc = 0x3be02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10496));
label_3be030:
    // 0x3be030: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3be030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3be034:
    // 0x3be034: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3be034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be038:
    // 0x3be038: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3be038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3be03c:
    // 0x3be03c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3be03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3be040:
    // 0x3be040: 0xaf90494c  sw          $s0, 0x494C($gp)
    ctx->pc = 0x3be040u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18764), GPR_U32(ctx, 16));
label_3be044:
    // 0x3be044: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3be044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be048:
    // 0x3be048: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3be048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3be04c:
    // 0x3be04c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3be04cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3be050:
    // 0x3be050: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3be050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3be054:
    // 0x3be054: 0x60f809  jalr        $v1
label_3be058:
    if (ctx->pc == 0x3BE058u) {
        ctx->pc = 0x3BE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE054u;
        // 0x3be058: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE05Cu;
        goto label_3be05c;
    }
    ctx->pc = 0x3BE054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE05Cu);
        ctx->pc = 0x3BE058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE054u;
        // 0x3be058: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE054u, 0x3BE05Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE05Cu;
label_3be05c:
    // 0x3be05c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3be05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3be060:
    // 0x3be060: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3be060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be064:
    // 0x3be064: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3be064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be068:
    // 0x3be068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be06c:
    // 0x3be06c: 0x3e00008  jr          $ra
label_3be070:
    if (ctx->pc == 0x3BE070u) {
        ctx->pc = 0x3BE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE06Cu;
        // 0x3be070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE074u;
        goto label_3be074;
    }
    ctx->pc = 0x3BE06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE06Cu;
        // 0x3be070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE074u;
label_3be074:
    // 0x3be074: 0x0  nop
    ctx->pc = 0x3be074u;
    // NOP
label_3be078:
    // 0x3be078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3be078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3be07c:
    // 0x3be07c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be080:
    // 0x3be080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3be080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3be084:
    // 0x3be084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be088:
    // 0x3be088: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3be088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3be08c:
    // 0x3be08c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3be08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be090:
    // 0x3be090: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3be090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3be094:
    // 0x3be094: 0x244228d8  addiu       $v0, $v0, 0x28D8
    ctx->pc = 0x3be094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10456));
label_3be098:
    // 0x3be098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be09c:
    // 0x3be09c: 0x24632900  addiu       $v1, $v1, 0x2900
    ctx->pc = 0x3be09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10496));
label_3be0a0:
    // 0x3be0a0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3be0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3be0a4:
    // 0x3be0a4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3be0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3be0a8:
    // 0x3be0a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3be0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3be0ac:
    // 0x3be0ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3be0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be0b0:
    // 0x3be0b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3be0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be0b4:
    // 0x3be0b4: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3be0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be0b8:
    // 0x3be0b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3be0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3be0bc:
    // 0x3be0bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3be0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3be0c0:
    // 0x3be0c0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3be0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3be0c4:
    // 0x3be0c4: 0x60f809  jalr        $v1
label_3be0c8:
    if (ctx->pc == 0x3BE0C8u) {
        ctx->pc = 0x3BE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE0C4u;
        // 0x3be0c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE0CCu;
        goto label_3be0cc;
    }
    ctx->pc = 0x3BE0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE0CCu);
        ctx->pc = 0x3BE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE0C4u;
        // 0x3be0c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE0C4u, 0x3BE0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE0CCu;
label_3be0cc:
    // 0x3be0cc: 0xaf80494c  sw          $zero, 0x494C($gp)
    ctx->pc = 0x3be0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18764), GPR_U32(ctx, 0));
label_3be0d0:
    // 0x3be0d0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3be0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3be0d4:
    // 0x3be0d4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3be0d8:
    if (ctx->pc == 0x3BE0D8u) {
        ctx->pc = 0x3BE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE0D4u;
        // 0x3be0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE0DCu;
        goto label_3be0dc;
    }
    ctx->pc = 0x3BE0D4u;
    {
        const bool branch_taken_0x3be0d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3be0d4) {
            ctx->pc = 0x3BE0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE0D4u;
            // 0x3be0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE0E8u;
            goto label_3be0e8;
        }
    }
    ctx->pc = 0x3BE0DCu;
label_3be0dc:
    // 0x3be0dc: 0xc115d3c  jal         func_4574F0
label_3be0e0:
    if (ctx->pc == 0x3BE0E0u) {
        ctx->pc = 0x3BE0E4u;
        goto label_3be0e4;
    }
    ctx->pc = 0x3BE0DCu;
    SET_GPR_U32(ctx, 31, 0x3BE0E4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BE0DCu, 0x3BE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE0E4u;
label_3be0e4:
    // 0x3be0e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3be0e8:
    // 0x3be0e8: 0xc117150  jal         func_45C540
label_3be0ec:
    if (ctx->pc == 0x3BE0ECu) {
        ctx->pc = 0x3BE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE0E8u;
        // 0x3be0ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE0F0u;
        goto label_3be0f0;
    }
    ctx->pc = 0x3BE0E8u;
    SET_GPR_U32(ctx, 31, 0x3BE0F0u);
    ctx->pc = 0x3BE0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE0E8u;
    // 0x3be0ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3BE0E8u, 0x3BE0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE0F0u;
label_3be0f0:
    // 0x3be0f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be0f4:
    // 0x3be0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3be0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3be0f8:
    // 0x3be0f8: 0x24422928  addiu       $v0, $v0, 0x2928
    ctx->pc = 0x3be0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10536));
label_3be0fc:
    // 0x3be0fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be100:
    // 0x3be100: 0xc115cda  jal         func_457368
label_3be104:
    if (ctx->pc == 0x3BE104u) {
        ctx->pc = 0x3BE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE100u;
        // 0x3be104: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE108u;
        goto label_3be108;
    }
    ctx->pc = 0x3BE100u;
    SET_GPR_U32(ctx, 31, 0x3BE108u);
    ctx->pc = 0x3BE104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE100u;
    // 0x3be104: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BE100u, 0x3BE108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE108u;
label_3be108:
    // 0x3be108: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3be108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3be10c:
    // 0x3be10c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3be110:
    if (ctx->pc == 0x3BE110u) {
        ctx->pc = 0x3BE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE10Cu;
        // 0x3be110: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE114u;
        goto label_3be114;
    }
    ctx->pc = 0x3BE10Cu;
    {
        const bool branch_taken_0x3be10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3be10c) {
            ctx->pc = 0x3BE110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE10Cu;
            // 0x3be110: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE120u;
            goto label_3be120;
        }
    }
    ctx->pc = 0x3BE114u;
label_3be114:
    // 0x3be114: 0xc115cfa  jal         func_4573E8
label_3be118:
    if (ctx->pc == 0x3BE118u) {
        ctx->pc = 0x3BE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE114u;
        // 0x3be118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE11Cu;
        goto label_3be11c;
    }
    ctx->pc = 0x3BE114u;
    SET_GPR_U32(ctx, 31, 0x3BE11Cu);
    ctx->pc = 0x3BE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE114u;
    // 0x3be118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BE114u, 0x3BE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE11Cu;
label_3be11c:
    // 0x3be11c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3be11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be120:
    // 0x3be120: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3be120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be124:
    // 0x3be124: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3be124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be128:
    // 0x3be128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be12c:
    // 0x3be12c: 0x3e00008  jr          $ra
label_3be130:
    if (ctx->pc == 0x3BE130u) {
        ctx->pc = 0x3BE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE12Cu;
        // 0x3be130: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE134u;
        goto label_3be134;
    }
    ctx->pc = 0x3BE12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE12Cu;
        // 0x3be130: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE134u;
label_3be134:
    // 0x3be134: 0x0  nop
    ctx->pc = 0x3be134u;
    // NOP
}
