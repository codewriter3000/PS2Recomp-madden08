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

// Function: sub_00336F18
// Address: 0x336f18 - 0x3370b8
void sub_00336F18_0x336f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336F18_0x336f18");
#endif

    switch (ctx->pc) {
        case 0x336f18u: goto label_336f18;
        case 0x336f1cu: goto label_336f1c;
        case 0x336f20u: goto label_336f20;
        case 0x336f24u: goto label_336f24;
        case 0x336f28u: goto label_336f28;
        case 0x336f2cu: goto label_336f2c;
        case 0x336f30u: goto label_336f30;
        case 0x336f34u: goto label_336f34;
        case 0x336f38u: goto label_336f38;
        case 0x336f3cu: goto label_336f3c;
        case 0x336f40u: goto label_336f40;
        case 0x336f44u: goto label_336f44;
        case 0x336f48u: goto label_336f48;
        case 0x336f4cu: goto label_336f4c;
        case 0x336f50u: goto label_336f50;
        case 0x336f54u: goto label_336f54;
        case 0x336f58u: goto label_336f58;
        case 0x336f5cu: goto label_336f5c;
        case 0x336f60u: goto label_336f60;
        case 0x336f64u: goto label_336f64;
        case 0x336f68u: goto label_336f68;
        case 0x336f6cu: goto label_336f6c;
        case 0x336f70u: goto label_336f70;
        case 0x336f74u: goto label_336f74;
        case 0x336f78u: goto label_336f78;
        case 0x336f7cu: goto label_336f7c;
        case 0x336f80u: goto label_336f80;
        case 0x336f84u: goto label_336f84;
        case 0x336f88u: goto label_336f88;
        case 0x336f8cu: goto label_336f8c;
        case 0x336f90u: goto label_336f90;
        case 0x336f94u: goto label_336f94;
        case 0x336f98u: goto label_336f98;
        case 0x336f9cu: goto label_336f9c;
        case 0x336fa0u: goto label_336fa0;
        case 0x336fa4u: goto label_336fa4;
        case 0x336fa8u: goto label_336fa8;
        case 0x336facu: goto label_336fac;
        case 0x336fb0u: goto label_336fb0;
        case 0x336fb4u: goto label_336fb4;
        case 0x336fb8u: goto label_336fb8;
        case 0x336fbcu: goto label_336fbc;
        case 0x336fc0u: goto label_336fc0;
        case 0x336fc4u: goto label_336fc4;
        case 0x336fc8u: goto label_336fc8;
        case 0x336fccu: goto label_336fcc;
        case 0x336fd0u: goto label_336fd0;
        case 0x336fd4u: goto label_336fd4;
        case 0x336fd8u: goto label_336fd8;
        case 0x336fdcu: goto label_336fdc;
        case 0x336fe0u: goto label_336fe0;
        case 0x336fe4u: goto label_336fe4;
        case 0x336fe8u: goto label_336fe8;
        case 0x336fecu: goto label_336fec;
        case 0x336ff0u: goto label_336ff0;
        case 0x336ff4u: goto label_336ff4;
        case 0x336ff8u: goto label_336ff8;
        case 0x336ffcu: goto label_336ffc;
        case 0x337000u: goto label_337000;
        case 0x337004u: goto label_337004;
        case 0x337008u: goto label_337008;
        case 0x33700cu: goto label_33700c;
        case 0x337010u: goto label_337010;
        case 0x337014u: goto label_337014;
        case 0x337018u: goto label_337018;
        case 0x33701cu: goto label_33701c;
        case 0x337020u: goto label_337020;
        case 0x337024u: goto label_337024;
        case 0x337028u: goto label_337028;
        case 0x33702cu: goto label_33702c;
        case 0x337030u: goto label_337030;
        case 0x337034u: goto label_337034;
        case 0x337038u: goto label_337038;
        case 0x33703cu: goto label_33703c;
        case 0x337040u: goto label_337040;
        case 0x337044u: goto label_337044;
        case 0x337048u: goto label_337048;
        case 0x33704cu: goto label_33704c;
        case 0x337050u: goto label_337050;
        case 0x337054u: goto label_337054;
        case 0x337058u: goto label_337058;
        case 0x33705cu: goto label_33705c;
        case 0x337060u: goto label_337060;
        case 0x337064u: goto label_337064;
        case 0x337068u: goto label_337068;
        case 0x33706cu: goto label_33706c;
        case 0x337070u: goto label_337070;
        case 0x337074u: goto label_337074;
        case 0x337078u: goto label_337078;
        case 0x33707cu: goto label_33707c;
        case 0x337080u: goto label_337080;
        case 0x337084u: goto label_337084;
        case 0x337088u: goto label_337088;
        case 0x33708cu: goto label_33708c;
        case 0x337090u: goto label_337090;
        case 0x337094u: goto label_337094;
        case 0x337098u: goto label_337098;
        case 0x33709cu: goto label_33709c;
        case 0x3370a0u: goto label_3370a0;
        case 0x3370a4u: goto label_3370a4;
        case 0x3370a8u: goto label_3370a8;
        case 0x3370acu: goto label_3370ac;
        case 0x3370b0u: goto label_3370b0;
        case 0x3370b4u: goto label_3370b4;
        default: break;
    }

    ctx->pc = 0x336f18u;

label_336f18:
    // 0x336f18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x336f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_336f1c:
    // 0x336f1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x336f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_336f20:
    // 0x336f20: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x336f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_336f24:
    // 0x336f24: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x336f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_336f28:
    // 0x336f28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x336f28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336f2c:
    // 0x336f2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x336f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_336f30:
    // 0x336f30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x336f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_336f34:
    // 0x336f34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x336f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_336f38:
    // 0x336f38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x336f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_336f3c:
    // 0x336f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336f40:
    // 0x336f40: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x336f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_336f44:
    // 0x336f44: 0xae8201f4  sw          $v0, 0x1F4($s4)
    ctx->pc = 0x336f44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 500), GPR_U32(ctx, 2));
label_336f48:
    // 0x336f48: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x336f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_336f4c:
    // 0x336f4c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_336f50:
    if (ctx->pc == 0x336F50u) {
        ctx->pc = 0x336F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F4Cu;
        // 0x336f50: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336F54u;
        goto label_336f54;
    }
    ctx->pc = 0x336F4Cu;
    {
        const bool branch_taken_0x336f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x336F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F4Cu;
        // 0x336f50: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336f4c) {
            ctx->pc = 0x336F98u;
            goto label_336f98;
        }
    }
    ctx->pc = 0x336F54u;
label_336f54:
    // 0x336f54: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x336f54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_336f58:
    // 0x336f58: 0x24d20004  addiu       $s2, $a2, 0x4
    ctx->pc = 0x336f58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_336f5c:
    // 0x336f5c: 0x2610d550  addiu       $s0, $s0, -0x2AB0
    ctx->pc = 0x336f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956368));
label_336f60:
    // 0x336f60: 0x26930178  addiu       $s3, $s4, 0x178
    ctx->pc = 0x336f60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
label_336f64:
    // 0x336f64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336f68:
    // 0x336f68: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x336f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336f6c:
    // 0x336f6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336f70:
    // 0x336f70: 0xc1eb8be  jal         func_7AE2F8
label_336f74:
    if (ctx->pc == 0x336F74u) {
        ctx->pc = 0x336F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F70u;
        // 0x336f74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336F78u;
        goto label_336f78;
    }
    ctx->pc = 0x336F70u;
    SET_GPR_U32(ctx, 31, 0x336F78u);
    ctx->pc = 0x336F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F70u;
    // 0x336f74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336F70u, 0x336F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F78u;
label_336f78:
    // 0x336f78: 0x269100dc  addiu       $s1, $s4, 0xDC
    ctx->pc = 0x336f78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336f7c:
    // 0x336f7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336f80:
    // 0x336f80: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x336f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336f84:
    // 0x336f84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336f88:
    // 0x336f88: 0xc1eb8be  jal         func_7AE2F8
label_336f8c:
    if (ctx->pc == 0x336F8Cu) {
        ctx->pc = 0x336F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F88u;
        // 0x336f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336F90u;
        goto label_336f90;
    }
    ctx->pc = 0x336F88u;
    SET_GPR_U32(ctx, 31, 0x336F90u);
    ctx->pc = 0x336F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336F88u;
    // 0x336f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336F88u, 0x336F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336F90u;
label_336f90:
    // 0x336f90: 0x10000024  b           . + 4 + (0x24 << 2)
label_336f94:
    if (ctx->pc == 0x336F94u) {
        ctx->pc = 0x336F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F90u;
        // 0x336f94: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336F98u;
        goto label_336f98;
    }
    ctx->pc = 0x336F90u;
    {
        const bool branch_taken_0x336f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F90u;
        // 0x336f94: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336f90) {
            ctx->pc = 0x337024u;
            goto label_337024;
        }
    }
    ctx->pc = 0x336F98u;
label_336f98:
    // 0x336f98: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_336f9c:
    if (ctx->pc == 0x336F9Cu) {
        ctx->pc = 0x336F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F98u;
        // 0x336f9c: 0x26910178  addiu       $s1, $s4, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336FA0u;
        goto label_336fa0;
    }
    ctx->pc = 0x336F98u;
    {
        const bool branch_taken_0x336f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x336F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F98u;
        // 0x336f9c: 0x26910178  addiu       $s1, $s4, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336f98) {
            ctx->pc = 0x336FE8u;
            goto label_336fe8;
        }
    }
    ctx->pc = 0x336FA0u;
label_336fa0:
    // 0x336fa0: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x336fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_336fa4:
    // 0x336fa4: 0x24d20004  addiu       $s2, $a2, 0x4
    ctx->pc = 0x336fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_336fa8:
    // 0x336fa8: 0x2610d540  addiu       $s0, $s0, -0x2AC0
    ctx->pc = 0x336fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956352));
label_336fac:
    // 0x336fac: 0x26930178  addiu       $s3, $s4, 0x178
    ctx->pc = 0x336facu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 376));
label_336fb0:
    // 0x336fb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336fb4:
    // 0x336fb4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x336fb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336fb8:
    // 0x336fb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336fbc:
    // 0x336fbc: 0xc1eb8be  jal         func_7AE2F8
label_336fc0:
    if (ctx->pc == 0x336FC0u) {
        ctx->pc = 0x336FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FBCu;
        // 0x336fc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336FC4u;
        goto label_336fc4;
    }
    ctx->pc = 0x336FBCu;
    SET_GPR_U32(ctx, 31, 0x336FC4u);
    ctx->pc = 0x336FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FBCu;
    // 0x336fc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336FBCu, 0x336FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FC4u;
label_336fc4:
    // 0x336fc4: 0x269100dc  addiu       $s1, $s4, 0xDC
    ctx->pc = 0x336fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336fc8:
    // 0x336fc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336fcc:
    // 0x336fcc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x336fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336fd0:
    // 0x336fd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x336fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336fd4:
    // 0x336fd4: 0xc1eb8be  jal         func_7AE2F8
label_336fd8:
    if (ctx->pc == 0x336FD8u) {
        ctx->pc = 0x336FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FD4u;
        // 0x336fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336FDCu;
        goto label_336fdc;
    }
    ctx->pc = 0x336FD4u;
    SET_GPR_U32(ctx, 31, 0x336FDCu);
    ctx->pc = 0x336FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FD4u;
    // 0x336fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336FD4u, 0x336FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FDCu;
label_336fdc:
    // 0x336fdc: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x336fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336fe0:
    // 0x336fe0: 0x10000011  b           . + 4 + (0x11 << 2)
label_336fe4:
    if (ctx->pc == 0x336FE4u) {
        ctx->pc = 0x336FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FE0u;
        // 0x336fe4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336FE8u;
        goto label_336fe8;
    }
    ctx->pc = 0x336FE0u;
    {
        const bool branch_taken_0x336fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FE0u;
        // 0x336fe4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336fe0) {
            ctx->pc = 0x337028u;
            goto label_337028;
        }
    }
    ctx->pc = 0x336FE8u;
label_336fe8:
    // 0x336fe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336fec:
    // 0x336fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336ff0:
    // 0x336ff0: 0xc1eb53a  jal         func_7AD4E8
label_336ff4:
    if (ctx->pc == 0x336FF4u) {
        ctx->pc = 0x336FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336FF0u;
        // 0x336ff4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336FF8u;
        goto label_336ff8;
    }
    ctx->pc = 0x336FF0u;
    SET_GPR_U32(ctx, 31, 0x336FF8u);
    ctx->pc = 0x336FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336FF0u;
    // 0x336ff4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336FF0u, 0x336FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336FF8u;
label_336ff8:
    // 0x336ff8: 0x269000dc  addiu       $s0, $s4, 0xDC
    ctx->pc = 0x336ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_336ffc:
    // 0x336ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337000:
    // 0x337000: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337004:
    // 0x337004: 0xc1eb53a  jal         func_7AD4E8
label_337008:
    if (ctx->pc == 0x337008u) {
        ctx->pc = 0x337008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337004u;
        // 0x337008: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33700Cu;
        goto label_33700c;
    }
    ctx->pc = 0x337004u;
    SET_GPR_U32(ctx, 31, 0x33700Cu);
    ctx->pc = 0x337008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337004u;
    // 0x337008: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337004u, 0x33700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33700Cu;
label_33700c:
    // 0x33700c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x33700cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337010:
    // 0x337010: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x337010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_337014:
    // 0x337014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x337014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337018:
    // 0x337018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x337018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33701c:
    // 0x33701c: 0xc0cd6e8  jal         func_335BA0
label_337020:
    if (ctx->pc == 0x337020u) {
        ctx->pc = 0x337020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33701Cu;
        // 0x337020: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337024u;
        goto label_337024;
    }
    ctx->pc = 0x33701Cu;
    SET_GPR_U32(ctx, 31, 0x337024u);
    ctx->pc = 0x337020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33701Cu;
    // 0x337020: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335BA0u, 0x33701Cu, 0x337024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337024u;
label_337024:
    // 0x337024: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x337024u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337028:
    // 0x337028: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x337028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_33702c:
    // 0x33702c: 0x269001b8  addiu       $s0, $s4, 0x1B8
    ctx->pc = 0x33702cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 440));
label_337030:
    // 0x337030: 0xc0cd25a  jal         func_334968
label_337034:
    if (ctx->pc == 0x337034u) {
        ctx->pc = 0x337034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337030u;
        // 0x337034: 0x26910128  addiu       $s1, $s4, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337038u;
        goto label_337038;
    }
    ctx->pc = 0x337030u;
    SET_GPR_U32(ctx, 31, 0x337038u);
    ctx->pc = 0x337034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337030u;
    // 0x337034: 0x26910128  addiu       $s1, $s4, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334968u, 0x337030u, 0x337038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337038u;
label_337038:
    // 0x337038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x337038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33703c:
    // 0x33703c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33703cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337040:
    // 0x337040: 0xc1eb53a  jal         func_7AD4E8
label_337044:
    if (ctx->pc == 0x337044u) {
        ctx->pc = 0x337044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337040u;
        // 0x337044: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337048u;
        goto label_337048;
    }
    ctx->pc = 0x337040u;
    SET_GPR_U32(ctx, 31, 0x337048u);
    ctx->pc = 0x337044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337040u;
    // 0x337044: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337040u, 0x337048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337048u;
label_337048:
    // 0x337048: 0xae9301b8  sw          $s3, 0x1B8($s4)
    ctx->pc = 0x337048u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 440), GPR_U32(ctx, 19));
label_33704c:
    // 0x33704c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33704cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337050:
    // 0x337050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337054:
    // 0x337054: 0xc1eb53a  jal         func_7AD4E8
label_337058:
    if (ctx->pc == 0x337058u) {
        ctx->pc = 0x337058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337054u;
        // 0x337058: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33705Cu;
        goto label_33705c;
    }
    ctx->pc = 0x337054u;
    SET_GPR_U32(ctx, 31, 0x33705Cu);
    ctx->pc = 0x337058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337054u;
    // 0x337058: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337054u, 0x33705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33705Cu;
label_33705c:
    // 0x33705c: 0xae900130  sw          $s0, 0x130($s4)
    ctx->pc = 0x33705cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 304), GPR_U32(ctx, 16));
label_337060:
    // 0x337060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x337060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_337064:
    // 0x337064: 0xae920128  sw          $s2, 0x128($s4)
    ctx->pc = 0x337064u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 296), GPR_U32(ctx, 18));
label_337068:
    // 0x337068: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x337068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33706c:
    // 0x33706c: 0x8e880014  lw          $t0, 0x14($s4)
    ctx->pc = 0x33706cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_337070:
    // 0x337070: 0x26850074  addiu       $a1, $s4, 0x74
    ctx->pc = 0x337070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
label_337074:
    // 0x337074: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x337074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_337078:
    // 0x337078: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x337078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_33707c:
    // 0x33707c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x33707cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_337080:
    // 0x337080: 0x60f809  jalr        $v1
label_337084:
    if (ctx->pc == 0x337084u) {
        ctx->pc = 0x337084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337080u;
        // 0x337084: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337088u;
        goto label_337088;
    }
    ctx->pc = 0x337080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337088u);
        ctx->pc = 0x337084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337080u;
        // 0x337084: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337080u, 0x337088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337088u;
label_337088:
    // 0x337088: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x337088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_33708c:
    // 0x33708c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33708cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_337090:
    // 0x337090: 0xae820080  sw          $v0, 0x80($s4)
    ctx->pc = 0x337090u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 2));
label_337094:
    // 0x337094: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x337094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_337098:
    // 0x337098: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x337098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33709c:
    // 0x33709c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33709cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3370a0:
    // 0x3370a0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3370a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3370a4:
    // 0x3370a4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3370a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3370a8:
    // 0x3370a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3370a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3370ac:
    // 0x3370ac: 0x3e00008  jr          $ra
label_3370b0:
    if (ctx->pc == 0x3370B0u) {
        ctx->pc = 0x3370B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370ACu;
        // 0x3370b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3370B4u;
        goto label_3370b4;
    }
    ctx->pc = 0x3370ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3370B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3370ACu;
        // 0x3370b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3370ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3370B4u;
label_3370b4:
    // 0x3370b4: 0x0  nop
    ctx->pc = 0x3370b4u;
    // NOP
}
