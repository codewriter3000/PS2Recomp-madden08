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

// Function: sub_00359F08
// Address: 0x359f08 - 0x35a0a0
void sub_00359F08_0x359f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00359F08_0x359f08");
#endif

    switch (ctx->pc) {
        case 0x359f08u: goto label_359f08;
        case 0x359f0cu: goto label_359f0c;
        case 0x359f10u: goto label_359f10;
        case 0x359f14u: goto label_359f14;
        case 0x359f18u: goto label_359f18;
        case 0x359f1cu: goto label_359f1c;
        case 0x359f20u: goto label_359f20;
        case 0x359f24u: goto label_359f24;
        case 0x359f28u: goto label_359f28;
        case 0x359f2cu: goto label_359f2c;
        case 0x359f30u: goto label_359f30;
        case 0x359f34u: goto label_359f34;
        case 0x359f38u: goto label_359f38;
        case 0x359f3cu: goto label_359f3c;
        case 0x359f40u: goto label_359f40;
        case 0x359f44u: goto label_359f44;
        case 0x359f48u: goto label_359f48;
        case 0x359f4cu: goto label_359f4c;
        case 0x359f50u: goto label_359f50;
        case 0x359f54u: goto label_359f54;
        case 0x359f58u: goto label_359f58;
        case 0x359f5cu: goto label_359f5c;
        case 0x359f60u: goto label_359f60;
        case 0x359f64u: goto label_359f64;
        case 0x359f68u: goto label_359f68;
        case 0x359f6cu: goto label_359f6c;
        case 0x359f70u: goto label_359f70;
        case 0x359f74u: goto label_359f74;
        case 0x359f78u: goto label_359f78;
        case 0x359f7cu: goto label_359f7c;
        case 0x359f80u: goto label_359f80;
        case 0x359f84u: goto label_359f84;
        case 0x359f88u: goto label_359f88;
        case 0x359f8cu: goto label_359f8c;
        case 0x359f90u: goto label_359f90;
        case 0x359f94u: goto label_359f94;
        case 0x359f98u: goto label_359f98;
        case 0x359f9cu: goto label_359f9c;
        case 0x359fa0u: goto label_359fa0;
        case 0x359fa4u: goto label_359fa4;
        case 0x359fa8u: goto label_359fa8;
        case 0x359facu: goto label_359fac;
        case 0x359fb0u: goto label_359fb0;
        case 0x359fb4u: goto label_359fb4;
        case 0x359fb8u: goto label_359fb8;
        case 0x359fbcu: goto label_359fbc;
        case 0x359fc0u: goto label_359fc0;
        case 0x359fc4u: goto label_359fc4;
        case 0x359fc8u: goto label_359fc8;
        case 0x359fccu: goto label_359fcc;
        case 0x359fd0u: goto label_359fd0;
        case 0x359fd4u: goto label_359fd4;
        case 0x359fd8u: goto label_359fd8;
        case 0x359fdcu: goto label_359fdc;
        case 0x359fe0u: goto label_359fe0;
        case 0x359fe4u: goto label_359fe4;
        case 0x359fe8u: goto label_359fe8;
        case 0x359fecu: goto label_359fec;
        case 0x359ff0u: goto label_359ff0;
        case 0x359ff4u: goto label_359ff4;
        case 0x359ff8u: goto label_359ff8;
        case 0x359ffcu: goto label_359ffc;
        case 0x35a000u: goto label_35a000;
        case 0x35a004u: goto label_35a004;
        case 0x35a008u: goto label_35a008;
        case 0x35a00cu: goto label_35a00c;
        case 0x35a010u: goto label_35a010;
        case 0x35a014u: goto label_35a014;
        case 0x35a018u: goto label_35a018;
        case 0x35a01cu: goto label_35a01c;
        case 0x35a020u: goto label_35a020;
        case 0x35a024u: goto label_35a024;
        case 0x35a028u: goto label_35a028;
        case 0x35a02cu: goto label_35a02c;
        case 0x35a030u: goto label_35a030;
        case 0x35a034u: goto label_35a034;
        case 0x35a038u: goto label_35a038;
        case 0x35a03cu: goto label_35a03c;
        case 0x35a040u: goto label_35a040;
        case 0x35a044u: goto label_35a044;
        case 0x35a048u: goto label_35a048;
        case 0x35a04cu: goto label_35a04c;
        case 0x35a050u: goto label_35a050;
        case 0x35a054u: goto label_35a054;
        case 0x35a058u: goto label_35a058;
        case 0x35a05cu: goto label_35a05c;
        case 0x35a060u: goto label_35a060;
        case 0x35a064u: goto label_35a064;
        case 0x35a068u: goto label_35a068;
        case 0x35a06cu: goto label_35a06c;
        case 0x35a070u: goto label_35a070;
        case 0x35a074u: goto label_35a074;
        case 0x35a078u: goto label_35a078;
        case 0x35a07cu: goto label_35a07c;
        case 0x35a080u: goto label_35a080;
        case 0x35a084u: goto label_35a084;
        case 0x35a088u: goto label_35a088;
        case 0x35a08cu: goto label_35a08c;
        case 0x35a090u: goto label_35a090;
        case 0x35a094u: goto label_35a094;
        case 0x35a098u: goto label_35a098;
        case 0x35a09cu: goto label_35a09c;
        default: break;
    }

    ctx->pc = 0x359f08u;

label_359f08:
    // 0x359f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x359f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_359f0c:
    // 0x359f0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x359f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_359f10:
    // 0x359f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359f14:
    // 0x359f14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x359f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_359f18:
    // 0x359f18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x359f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_359f1c:
    // 0x359f1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x359f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_359f20:
    // 0x359f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359f24:
    // 0x359f24: 0xc1196ec  jal         func_465BB0
label_359f28:
    if (ctx->pc == 0x359F28u) {
        ctx->pc = 0x359F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359F24u;
        // 0x359f28: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359F2Cu;
        goto label_359f2c;
    }
    ctx->pc = 0x359F24u;
    SET_GPR_U32(ctx, 31, 0x359F2Cu);
    ctx->pc = 0x359F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359F24u;
    // 0x359f28: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x359F24u, 0x359F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359F2Cu;
label_359f2c:
    // 0x359f2c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359f30:
    // 0x359f30: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x359f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_359f34:
    // 0x359f34: 0x24639878  addiu       $v1, $v1, -0x6788
    ctx->pc = 0x359f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940792));
label_359f38:
    // 0x359f38: 0x244298a8  addiu       $v0, $v0, -0x6758
    ctx->pc = 0x359f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940840));
label_359f3c:
    // 0x359f3c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x359f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_359f40:
    // 0x359f40: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x359f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_359f44:
    // 0x359f44: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x359f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_359f48:
    // 0x359f48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x359f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359f4c:
    // 0x359f4c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x359f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_359f50:
    // 0x359f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359f54:
    // 0x359f54: 0xc119724  jal         func_465C90
label_359f58:
    if (ctx->pc == 0x359F58u) {
        ctx->pc = 0x359F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359F54u;
        // 0x359f58: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
        ctx->in_delay_slot = false;
        ctx->pc = 0x359F5Cu;
        goto label_359f5c;
    }
    ctx->pc = 0x359F54u;
    SET_GPR_U32(ctx, 31, 0x359F5Cu);
    ctx->pc = 0x359F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359F54u;
    // 0x359f58: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x359F54u, 0x359F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359F5Cu;
label_359f5c:
    // 0x359f5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x359f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359f60:
    // 0x359f60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x359f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359f64:
    // 0x359f64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x359f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359f68:
    // 0x359f68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x359f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359f6c:
    // 0x359f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359f70:
    // 0x359f70: 0x3e00008  jr          $ra
label_359f74:
    if (ctx->pc == 0x359F74u) {
        ctx->pc = 0x359F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359F70u;
        // 0x359f74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359F78u;
        goto label_359f78;
    }
    ctx->pc = 0x359F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359F70u;
        // 0x359f74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359F78u;
label_359f78:
    // 0x359f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_359f7c:
    // 0x359f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x359f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_359f80:
    // 0x359f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_359f84:
    // 0x359f84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x359f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_359f88:
    // 0x359f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359f8c:
    // 0x359f8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359f90:
    // 0x359f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359f94:
    // 0x359f94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x359f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359f98:
    // 0x359f98: 0x24429878  addiu       $v0, $v0, -0x6788
    ctx->pc = 0x359f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940792));
label_359f9c:
    // 0x359f9c: 0x246398a8  addiu       $v1, $v1, -0x6758
    ctx->pc = 0x359f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940840));
label_359fa0:
    // 0x359fa0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x359fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_359fa4:
    // 0x359fa4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x359fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_359fa8:
    // 0x359fa8: 0xc119704  jal         func_465C10
label_359fac:
    if (ctx->pc == 0x359FACu) {
        ctx->pc = 0x359FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FA8u;
        // 0x359fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FB0u;
        goto label_359fb0;
    }
    ctx->pc = 0x359FA8u;
    SET_GPR_U32(ctx, 31, 0x359FB0u);
    ctx->pc = 0x359FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359FA8u;
    // 0x359fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x359FA8u, 0x359FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359FB0u;
label_359fb0:
    // 0x359fb0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x359fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_359fb4:
    // 0x359fb4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_359fb8:
    if (ctx->pc == 0x359FB8u) {
        ctx->pc = 0x359FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FB4u;
        // 0x359fb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FBCu;
        goto label_359fbc;
    }
    ctx->pc = 0x359FB4u;
    {
        const bool branch_taken_0x359fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FB4u;
        // 0x359fb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359fb4) {
            ctx->pc = 0x359FC8u;
            goto label_359fc8;
        }
    }
    ctx->pc = 0x359FBCu;
label_359fbc:
    // 0x359fbc: 0xc115cfa  jal         func_4573E8
label_359fc0:
    if (ctx->pc == 0x359FC0u) {
        ctx->pc = 0x359FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FBCu;
        // 0x359fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FC4u;
        goto label_359fc4;
    }
    ctx->pc = 0x359FBCu;
    SET_GPR_U32(ctx, 31, 0x359FC4u);
    ctx->pc = 0x359FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359FBCu;
    // 0x359fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x359FBCu, 0x359FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359FC4u;
label_359fc4:
    // 0x359fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359fc8:
    // 0x359fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359fcc:
    // 0x359fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359fd0:
    // 0x359fd0: 0x3e00008  jr          $ra
label_359fd4:
    if (ctx->pc == 0x359FD4u) {
        ctx->pc = 0x359FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FD0u;
        // 0x359fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FD8u;
        goto label_359fd8;
    }
    ctx->pc = 0x359FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FD0u;
        // 0x359fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359FD8u;
label_359fd8:
    // 0x359fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359fdc:
    // 0x359fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359fe0:
    // 0x359fe0: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x359fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_359fe4:
    // 0x359fe4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x359fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_359fe8:
    // 0x359fe8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x359fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_359fec:
    // 0x359fec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x359fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_359ff0:
    // 0x359ff0: 0x60f809  jalr        $v1
label_359ff4:
    if (ctx->pc == 0x359FF4u) {
        ctx->pc = 0x359FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FF0u;
        // 0x359ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FF8u;
        goto label_359ff8;
    }
    ctx->pc = 0x359FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359FF8u);
        ctx->pc = 0x359FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FF0u;
        // 0x359ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FF0u, 0x359FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359FF8u;
label_359ff8:
    // 0x359ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359ffc:
    // 0x359ffc: 0x3e00008  jr          $ra
label_35a000:
    if (ctx->pc == 0x35A000u) {
        ctx->pc = 0x35A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FFCu;
        // 0x35a000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A004u;
        goto label_35a004;
    }
    ctx->pc = 0x359FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FFCu;
        // 0x35a000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A004u;
label_35a004:
    // 0x35a004: 0x0  nop
    ctx->pc = 0x35a004u;
    // NOP
label_35a008:
    // 0x35a008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35a00c:
    // 0x35a00c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a010:
    // 0x35a010: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x35a010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35a014:
    // 0x35a014: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
label_35a018:
    if (ctx->pc == 0x35A018u) {
        ctx->pc = 0x35A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A014u;
        // 0x35a018: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A01Cu;
        goto label_35a01c;
    }
    ctx->pc = 0x35A014u;
    {
        const bool branch_taken_0x35a014 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A014u;
        // 0x35a018: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a014) {
            ctx->pc = 0x35A054u;
            goto label_35a054;
        }
    }
    ctx->pc = 0x35A01Cu;
label_35a01c:
    // 0x35a01c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x35a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_35a020:
    // 0x35a020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_35a024:
    if (ctx->pc == 0x35A024u) {
        ctx->pc = 0x35A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A020u;
        // 0x35a024: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A028u;
        goto label_35a028;
    }
    ctx->pc = 0x35A020u;
    {
        const bool branch_taken_0x35a020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A020u;
        // 0x35a024: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a020) {
            ctx->pc = 0x35A040u;
            goto label_35a040;
        }
    }
    ctx->pc = 0x35A028u;
label_35a028:
    // 0x35a028: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35a028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35a02c:
    // 0x35a02c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35a030:
    // 0x35a030: 0x60f809  jalr        $v1
label_35a034:
    if (ctx->pc == 0x35A034u) {
        ctx->pc = 0x35A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A030u;
        // 0x35a034: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A038u;
        goto label_35a038;
    }
    ctx->pc = 0x35A030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A038u);
        ctx->pc = 0x35A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A030u;
        // 0x35a034: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A030u, 0x35A038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A038u;
label_35a038:
    // 0x35a038: 0x10000006  b           . + 4 + (0x6 << 2)
label_35a03c:
    if (ctx->pc == 0x35A03Cu) {
        ctx->pc = 0x35A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A038u;
        // 0x35a03c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A040u;
        goto label_35a040;
    }
    ctx->pc = 0x35A038u;
    {
        const bool branch_taken_0x35a038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A038u;
        // 0x35a03c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a038) {
            ctx->pc = 0x35A054u;
            goto label_35a054;
        }
    }
    ctx->pc = 0x35A040u;
label_35a040:
    // 0x35a040: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35a040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35a044:
    // 0x35a044: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35a044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35a048:
    // 0x35a048: 0x60f809  jalr        $v1
label_35a04c:
    if (ctx->pc == 0x35A04Cu) {
        ctx->pc = 0x35A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A048u;
        // 0x35a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A050u;
        goto label_35a050;
    }
    ctx->pc = 0x35A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A050u);
        ctx->pc = 0x35A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A048u;
        // 0x35a04c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A048u, 0x35A050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A050u;
label_35a050:
    // 0x35a050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a054:
    // 0x35a054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35a054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a058:
    // 0x35a058: 0x3e00008  jr          $ra
label_35a05c:
    if (ctx->pc == 0x35A05Cu) {
        ctx->pc = 0x35A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A058u;
        // 0x35a05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A060u;
        goto label_35a060;
    }
    ctx->pc = 0x35A058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A058u;
        // 0x35a05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A060u;
label_35a060:
    // 0x35a060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35a064:
    // 0x35a064: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35a064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a068:
    // 0x35a068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a06c:
    // 0x35a06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35a070:
    // 0x35a070: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35a070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35a074:
    // 0x35a074: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x35a074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_35a078:
    // 0x35a078: 0xc0d676e  jal         func_359DB8
label_35a07c:
    if (ctx->pc == 0x35A07Cu) {
        ctx->pc = 0x35A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A078u;
        // 0x35a07c: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A080u;
        goto label_35a080;
    }
    ctx->pc = 0x35A078u;
    SET_GPR_U32(ctx, 31, 0x35A080u);
    ctx->pc = 0x35A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A078u;
    // 0x35a07c: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x35A078u, 0x35A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A080u;
label_35a080:
    // 0x35a080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a084:
    // 0x35a084: 0xc0f5980  jal         func_3D6600
label_35a088:
    if (ctx->pc == 0x35A088u) {
        ctx->pc = 0x35A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A084u;
        // 0x35a088: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A08Cu;
        goto label_35a08c;
    }
    ctx->pc = 0x35A084u;
    SET_GPR_U32(ctx, 31, 0x35A08Cu);
    ctx->pc = 0x35A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A084u;
    // 0x35a088: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6600u, 0x35A084u, 0x35A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A08Cu;
label_35a08c:
    // 0x35a08c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a090:
    // 0x35a090: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x35a090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35a094:
    // 0x35a094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a098:
    // 0x35a098: 0x3e00008  jr          $ra
label_35a09c:
    if (ctx->pc == 0x35A09Cu) {
        ctx->pc = 0x35A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A098u;
        // 0x35a09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A0A0u;
        goto label_fallthrough_0x35a098;
    }
    ctx->pc = 0x35A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A098u;
        // 0x35a09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a098:
    ctx->pc = 0x35A0A0u;
}
