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

// Function: FUN_002dfa38
// Address: 0x2dfa38 - 0x2dfcec
void FUN_002dfa38_0x2dfa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dfa38_0x2dfa38");
#endif

    switch (ctx->pc) {
        case 0x2dfa38u: goto label_2dfa38;
        case 0x2dfa3cu: goto label_2dfa3c;
        case 0x2dfa40u: goto label_2dfa40;
        case 0x2dfa44u: goto label_2dfa44;
        case 0x2dfa48u: goto label_2dfa48;
        case 0x2dfa4cu: goto label_2dfa4c;
        case 0x2dfa50u: goto label_2dfa50;
        case 0x2dfa54u: goto label_2dfa54;
        case 0x2dfa58u: goto label_2dfa58;
        case 0x2dfa5cu: goto label_2dfa5c;
        case 0x2dfa60u: goto label_2dfa60;
        case 0x2dfa64u: goto label_2dfa64;
        case 0x2dfa68u: goto label_2dfa68;
        case 0x2dfa6cu: goto label_2dfa6c;
        case 0x2dfa70u: goto label_2dfa70;
        case 0x2dfa74u: goto label_2dfa74;
        case 0x2dfa78u: goto label_2dfa78;
        case 0x2dfa7cu: goto label_2dfa7c;
        case 0x2dfa80u: goto label_2dfa80;
        case 0x2dfa84u: goto label_2dfa84;
        case 0x2dfa88u: goto label_2dfa88;
        case 0x2dfa8cu: goto label_2dfa8c;
        case 0x2dfa90u: goto label_2dfa90;
        case 0x2dfa94u: goto label_2dfa94;
        case 0x2dfa98u: goto label_2dfa98;
        case 0x2dfa9cu: goto label_2dfa9c;
        case 0x2dfaa0u: goto label_2dfaa0;
        case 0x2dfaa4u: goto label_2dfaa4;
        case 0x2dfaa8u: goto label_2dfaa8;
        case 0x2dfaacu: goto label_2dfaac;
        case 0x2dfab0u: goto label_2dfab0;
        case 0x2dfab4u: goto label_2dfab4;
        case 0x2dfab8u: goto label_2dfab8;
        case 0x2dfabcu: goto label_2dfabc;
        case 0x2dfac0u: goto label_2dfac0;
        case 0x2dfac4u: goto label_2dfac4;
        case 0x2dfac8u: goto label_2dfac8;
        case 0x2dfaccu: goto label_2dfacc;
        case 0x2dfad0u: goto label_2dfad0;
        case 0x2dfad4u: goto label_2dfad4;
        case 0x2dfad8u: goto label_2dfad8;
        case 0x2dfadcu: goto label_2dfadc;
        case 0x2dfae0u: goto label_2dfae0;
        case 0x2dfae4u: goto label_2dfae4;
        case 0x2dfae8u: goto label_2dfae8;
        case 0x2dfaecu: goto label_2dfaec;
        case 0x2dfaf0u: goto label_2dfaf0;
        case 0x2dfaf4u: goto label_2dfaf4;
        case 0x2dfaf8u: goto label_2dfaf8;
        case 0x2dfafcu: goto label_2dfafc;
        case 0x2dfb00u: goto label_2dfb00;
        case 0x2dfb04u: goto label_2dfb04;
        case 0x2dfb08u: goto label_2dfb08;
        case 0x2dfb0cu: goto label_2dfb0c;
        case 0x2dfb10u: goto label_2dfb10;
        case 0x2dfb14u: goto label_2dfb14;
        case 0x2dfb18u: goto label_2dfb18;
        case 0x2dfb1cu: goto label_2dfb1c;
        case 0x2dfb20u: goto label_2dfb20;
        case 0x2dfb24u: goto label_2dfb24;
        case 0x2dfb28u: goto label_2dfb28;
        case 0x2dfb2cu: goto label_2dfb2c;
        case 0x2dfb30u: goto label_2dfb30;
        case 0x2dfb34u: goto label_2dfb34;
        case 0x2dfb38u: goto label_2dfb38;
        case 0x2dfb3cu: goto label_2dfb3c;
        case 0x2dfb40u: goto label_2dfb40;
        case 0x2dfb44u: goto label_2dfb44;
        case 0x2dfb48u: goto label_2dfb48;
        case 0x2dfb4cu: goto label_2dfb4c;
        case 0x2dfb50u: goto label_2dfb50;
        case 0x2dfb54u: goto label_2dfb54;
        case 0x2dfb58u: goto label_2dfb58;
        case 0x2dfb5cu: goto label_2dfb5c;
        case 0x2dfb60u: goto label_2dfb60;
        case 0x2dfb64u: goto label_2dfb64;
        case 0x2dfb68u: goto label_2dfb68;
        case 0x2dfb6cu: goto label_2dfb6c;
        case 0x2dfb70u: goto label_2dfb70;
        case 0x2dfb74u: goto label_2dfb74;
        case 0x2dfb78u: goto label_2dfb78;
        case 0x2dfb7cu: goto label_2dfb7c;
        case 0x2dfb80u: goto label_2dfb80;
        case 0x2dfb84u: goto label_2dfb84;
        case 0x2dfb88u: goto label_2dfb88;
        case 0x2dfb8cu: goto label_2dfb8c;
        case 0x2dfb90u: goto label_2dfb90;
        case 0x2dfb94u: goto label_2dfb94;
        case 0x2dfb98u: goto label_2dfb98;
        case 0x2dfb9cu: goto label_2dfb9c;
        case 0x2dfba0u: goto label_2dfba0;
        case 0x2dfba4u: goto label_2dfba4;
        case 0x2dfba8u: goto label_2dfba8;
        case 0x2dfbacu: goto label_2dfbac;
        case 0x2dfbb0u: goto label_2dfbb0;
        case 0x2dfbb4u: goto label_2dfbb4;
        case 0x2dfbb8u: goto label_2dfbb8;
        case 0x2dfbbcu: goto label_2dfbbc;
        case 0x2dfbc0u: goto label_2dfbc0;
        case 0x2dfbc4u: goto label_2dfbc4;
        case 0x2dfbc8u: goto label_2dfbc8;
        case 0x2dfbccu: goto label_2dfbcc;
        case 0x2dfbd0u: goto label_2dfbd0;
        case 0x2dfbd4u: goto label_2dfbd4;
        case 0x2dfbd8u: goto label_2dfbd8;
        case 0x2dfbdcu: goto label_2dfbdc;
        case 0x2dfbe0u: goto label_2dfbe0;
        case 0x2dfbe4u: goto label_2dfbe4;
        case 0x2dfbe8u: goto label_2dfbe8;
        case 0x2dfbecu: goto label_2dfbec;
        case 0x2dfbf0u: goto label_2dfbf0;
        case 0x2dfbf4u: goto label_2dfbf4;
        case 0x2dfbf8u: goto label_2dfbf8;
        case 0x2dfbfcu: goto label_2dfbfc;
        case 0x2dfc00u: goto label_2dfc00;
        case 0x2dfc04u: goto label_2dfc04;
        case 0x2dfc08u: goto label_2dfc08;
        case 0x2dfc0cu: goto label_2dfc0c;
        case 0x2dfc10u: goto label_2dfc10;
        case 0x2dfc14u: goto label_2dfc14;
        case 0x2dfc18u: goto label_2dfc18;
        case 0x2dfc1cu: goto label_2dfc1c;
        case 0x2dfc20u: goto label_2dfc20;
        case 0x2dfc24u: goto label_2dfc24;
        case 0x2dfc28u: goto label_2dfc28;
        case 0x2dfc2cu: goto label_2dfc2c;
        case 0x2dfc30u: goto label_2dfc30;
        case 0x2dfc34u: goto label_2dfc34;
        case 0x2dfc38u: goto label_2dfc38;
        case 0x2dfc3cu: goto label_2dfc3c;
        case 0x2dfc40u: goto label_2dfc40;
        case 0x2dfc44u: goto label_2dfc44;
        case 0x2dfc48u: goto label_2dfc48;
        case 0x2dfc4cu: goto label_2dfc4c;
        case 0x2dfc50u: goto label_2dfc50;
        case 0x2dfc54u: goto label_2dfc54;
        case 0x2dfc58u: goto label_2dfc58;
        case 0x2dfc5cu: goto label_2dfc5c;
        case 0x2dfc60u: goto label_2dfc60;
        case 0x2dfc64u: goto label_2dfc64;
        case 0x2dfc68u: goto label_2dfc68;
        case 0x2dfc6cu: goto label_2dfc6c;
        case 0x2dfc70u: goto label_2dfc70;
        case 0x2dfc74u: goto label_2dfc74;
        case 0x2dfc78u: goto label_2dfc78;
        case 0x2dfc7cu: goto label_2dfc7c;
        case 0x2dfc80u: goto label_2dfc80;
        case 0x2dfc84u: goto label_2dfc84;
        case 0x2dfc88u: goto label_2dfc88;
        case 0x2dfc8cu: goto label_2dfc8c;
        case 0x2dfc90u: goto label_2dfc90;
        case 0x2dfc94u: goto label_2dfc94;
        case 0x2dfc98u: goto label_2dfc98;
        case 0x2dfc9cu: goto label_2dfc9c;
        case 0x2dfca0u: goto label_2dfca0;
        case 0x2dfca4u: goto label_2dfca4;
        case 0x2dfca8u: goto label_2dfca8;
        case 0x2dfcacu: goto label_2dfcac;
        case 0x2dfcb0u: goto label_2dfcb0;
        case 0x2dfcb4u: goto label_2dfcb4;
        case 0x2dfcb8u: goto label_2dfcb8;
        case 0x2dfcbcu: goto label_2dfcbc;
        case 0x2dfcc0u: goto label_2dfcc0;
        case 0x2dfcc4u: goto label_2dfcc4;
        case 0x2dfcc8u: goto label_2dfcc8;
        case 0x2dfcccu: goto label_2dfccc;
        case 0x2dfcd0u: goto label_2dfcd0;
        case 0x2dfcd4u: goto label_2dfcd4;
        case 0x2dfcd8u: goto label_2dfcd8;
        case 0x2dfcdcu: goto label_2dfcdc;
        case 0x2dfce0u: goto label_2dfce0;
        case 0x2dfce4u: goto label_2dfce4;
        case 0x2dfce8u: goto label_2dfce8;
        default: break;
    }

    ctx->pc = 0x2dfa38u;

label_2dfa38:
    // 0x2dfa38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2dfa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2dfa3c:
    // 0x2dfa3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dfa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2dfa40:
    // 0x2dfa40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2dfa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2dfa44:
    // 0x2dfa44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dfa44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dfa48:
    // 0x2dfa48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2dfa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2dfa4c:
    // 0x2dfa4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dfa4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfa50:
    // 0x2dfa50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2dfa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2dfa54:
    // 0x2dfa54: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2dfa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2dfa58:
    // 0x2dfa58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dfa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dfa5c:
    // 0x2dfa5c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfa5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2dfa60:
    // 0x2dfa60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfa64:
    // 0x2dfa64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfa68:
    // 0x2dfa68: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dfa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dfa6c:
    // 0x2dfa6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfa70:
    // 0x2dfa70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dfa70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfa74:
    // 0x2dfa74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dfa78:
    // 0x2dfa78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfa7c:
    // 0x2dfa7c: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dfa7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dfa80:
    // 0x2dfa80: 0xc0b609c  jal         func_2D8270
label_2dfa84:
    if (ctx->pc == 0x2DFA84u) {
        ctx->pc = 0x2DFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA80u;
        // 0x2dfa84: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA88u;
        goto label_2dfa88;
    }
    ctx->pc = 0x2DFA80u;
    SET_GPR_U32(ctx, 31, 0x2DFA88u);
    ctx->pc = 0x2DFA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFA80u;
    // 0x2dfa84: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DFA80u, 0x2DFA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFA88u;
label_2dfa88:
    // 0x2dfa88: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dfa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfa8c:
    // 0x2dfa8c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dfa90:
    if (ctx->pc == 0x2DFA90u) {
        ctx->pc = 0x2DFA94u;
        goto label_2dfa94;
    }
    ctx->pc = 0x2DFA8Cu;
    {
        const bool branch_taken_0x2dfa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dfa8c) {
            ctx->pc = 0x2DFAB8u;
            goto label_2dfab8;
        }
    }
    ctx->pc = 0x2DFA94u;
label_2dfa94:
    // 0x2dfa94: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dfa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfa98:
    // 0x2dfa98: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfa9c:
    // 0x2dfa9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dfaa0:
    if (ctx->pc == 0x2DFAA0u) {
        ctx->pc = 0x2DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA9Cu;
        // 0x2dfaa0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAA4u;
        goto label_2dfaa4;
    }
    ctx->pc = 0x2DFA9Cu;
    {
        const bool branch_taken_0x2dfa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA9Cu;
        // 0x2dfaa0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa9c) {
            ctx->pc = 0x2DFAB4u;
            goto label_2dfab4;
        }
    }
    ctx->pc = 0x2DFAA4u;
label_2dfaa4:
    // 0x2dfaa4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfaa8:
    // 0x2dfaa8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dfaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dfaac:
    // 0x2dfaac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dfab0:
    if (ctx->pc == 0x2DFAB0u) {
        ctx->pc = 0x2DFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAACu;
        // 0x2dfab0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAB4u;
        goto label_2dfab4;
    }
    ctx->pc = 0x2DFAACu;
    {
        const bool branch_taken_0x2dfaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAACu;
        // 0x2dfab0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfaac) {
            ctx->pc = 0x2DFAB8u;
            goto label_2dfab8;
        }
    }
    ctx->pc = 0x2DFAB4u;
label_2dfab4:
    // 0x2dfab4: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dfab4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dfab8:
    // 0x2dfab8: 0x56600062  bnel        $s3, $zero, . + 4 + (0x62 << 2)
label_2dfabc:
    if (ctx->pc == 0x2DFABCu) {
        ctx->pc = 0x2DFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAB8u;
        // 0x2dfabc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAC0u;
        goto label_2dfac0;
    }
    ctx->pc = 0x2DFAB8u;
    {
        const bool branch_taken_0x2dfab8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfab8) {
            ctx->pc = 0x2DFABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFAB8u;
            // 0x2dfabc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFC44u;
            goto label_2dfc44;
        }
    }
    ctx->pc = 0x2DFAC0u;
label_2dfac0:
    // 0x2dfac0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dfac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfac4:
    // 0x2dfac4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dfac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dfac8:
    // 0x2dfac8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfacc:
    // 0x2dfacc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfad0:
    if (ctx->pc == 0x2DFAD0u) {
        ctx->pc = 0x2DFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFACCu;
        // 0x2dfad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAD4u;
        goto label_2dfad4;
    }
    ctx->pc = 0x2DFACCu;
    {
        const bool branch_taken_0x2dfacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFACCu;
        // 0x2dfad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfacc) {
            ctx->pc = 0x2DFADCu;
            goto label_2dfadc;
        }
    }
    ctx->pc = 0x2DFAD4u;
label_2dfad4:
    // 0x2dfad4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfad8:
    // 0x2dfad8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfad8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfadc:
    // 0x2dfadc: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_2dfae0:
    if (ctx->pc == 0x2DFAE0u) {
        ctx->pc = 0x2DFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFADCu;
        // 0x2dfae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAE4u;
        goto label_2dfae4;
    }
    ctx->pc = 0x2DFADCu;
    {
        const bool branch_taken_0x2dfadc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFADCu;
        // 0x2dfae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfadc) {
            ctx->pc = 0x2DFB60u;
            goto label_2dfb60;
        }
    }
    ctx->pc = 0x2DFAE4u;
label_2dfae4:
    // 0x2dfae4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dfae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dfae8:
    // 0x2dfae8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dfae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dfaec:
    // 0x2dfaec: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dfaf0:
    if (ctx->pc == 0x2DFAF0u) {
        ctx->pc = 0x2DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAECu;
        // 0x2dfaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFAF4u;
        goto label_2dfaf4;
    }
    ctx->pc = 0x2DFAECu;
    {
        const bool branch_taken_0x2dfaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAECu;
        // 0x2dfaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfaec) {
            ctx->pc = 0x2DFAFCu;
            goto label_2dfafc;
        }
    }
    ctx->pc = 0x2DFAF4u;
label_2dfaf4:
    // 0x2dfaf4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dfaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dfaf8:
    // 0x2dfaf8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dfaf8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dfafc:
    // 0x2dfafc: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_2dfb00:
    if (ctx->pc == 0x2DFB00u) {
        ctx->pc = 0x2DFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAFCu;
        // 0x2dfb00: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB04u;
        goto label_2dfb04;
    }
    ctx->pc = 0x2DFAFCu;
    {
        const bool branch_taken_0x2dfafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAFCu;
        // 0x2dfb00: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfafc) {
            ctx->pc = 0x2DFB5Cu;
            goto label_2dfb5c;
        }
    }
    ctx->pc = 0x2DFB04u;
label_2dfb04:
    // 0x2dfb04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2dfb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfb08:
    // 0x2dfb08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2dfb0c:
    if (ctx->pc == 0x2DFB0Cu) {
        ctx->pc = 0x2DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB08u;
        // 0x2dfb0c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB10u;
        goto label_2dfb10;
    }
    ctx->pc = 0x2DFB08u;
    {
        const bool branch_taken_0x2dfb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB08u;
        // 0x2dfb0c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb08) {
            ctx->pc = 0x2DFB14u;
            goto label_2dfb14;
        }
    }
    ctx->pc = 0x2DFB10u;
label_2dfb10:
    // 0x2dfb10: 0x4a02b  sltu        $s4, $zero, $a0
    ctx->pc = 0x2dfb10u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2dfb14:
    // 0x2dfb14: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfb14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfb18:
    // 0x2dfb18: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfb18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfb1c:
    // 0x2dfb1c: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
label_2dfb20:
    if (ctx->pc == 0x2DFB20u) {
        ctx->pc = 0x2DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB1Cu;
        // 0x2dfb20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB24u;
        goto label_2dfb24;
    }
    ctx->pc = 0x2DFB1Cu;
    {
        const bool branch_taken_0x2dfb1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB1Cu;
        // 0x2dfb20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb1c) {
            ctx->pc = 0x2DFC0Cu;
            goto label_2dfc0c;
        }
    }
    ctx->pc = 0x2DFB24u;
label_2dfb24:
    // 0x2dfb24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfb28:
    // 0x2dfb28: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfb28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfb2c:
    // 0x2dfb2c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfb30:
    // 0x2dfb30: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfb30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfb34:
    // 0x2dfb34: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfb38:
    // 0x2dfb38: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfb38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfb3c:
    // 0x2dfb3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfb40:
    // 0x2dfb40: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfb44:
    // 0x2dfb44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfb48:
    // 0x2dfb48: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfb4c:
    // 0x2dfb4c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2dfb50:
    if (ctx->pc == 0x2DFB50u) {
        ctx->pc = 0x2DFB54u;
        goto label_2dfb54;
    }
    ctx->pc = 0x2DFB4Cu;
    {
        const bool branch_taken_0x2dfb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfb4c) {
            ctx->pc = 0x2DFBD8u;
            goto label_2dfbd8;
        }
    }
    ctx->pc = 0x2DFB54u;
label_2dfb54:
    // 0x2dfb54: 0x10000025  b           . + 4 + (0x25 << 2)
label_2dfb58:
    if (ctx->pc == 0x2DFB58u) {
        ctx->pc = 0x2DFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB54u;
        // 0x2dfb58: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB5Cu;
        goto label_2dfb5c;
    }
    ctx->pc = 0x2DFB54u;
    {
        const bool branch_taken_0x2dfb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB54u;
        // 0x2dfb58: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb54) {
            ctx->pc = 0x2DFBECu;
            goto label_2dfbec;
        }
    }
    ctx->pc = 0x2DFB5Cu;
label_2dfb5c:
    // 0x2dfb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfb60:
    // 0x2dfb60: 0xc0c5bba  jal         func_316EE8
label_2dfb64:
    if (ctx->pc == 0x2DFB64u) {
        ctx->pc = 0x2DFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB60u;
        // 0x2dfb64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB68u;
        goto label_2dfb68;
    }
    ctx->pc = 0x2DFB60u;
    SET_GPR_U32(ctx, 31, 0x2DFB68u);
    ctx->pc = 0x2DFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB60u;
    // 0x2dfb64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFB60u, 0x2DFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB68u;
label_2dfb68:
    // 0x2dfb68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dfb68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dfb6c:
    // 0x2dfb6c: 0xc0c5bba  jal         func_316EE8
label_2dfb70:
    if (ctx->pc == 0x2DFB70u) {
        ctx->pc = 0x2DFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB6Cu;
        // 0x2dfb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB74u;
        goto label_2dfb74;
    }
    ctx->pc = 0x2DFB6Cu;
    SET_GPR_U32(ctx, 31, 0x2DFB74u);
    ctx->pc = 0x2DFB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB6Cu;
    // 0x2dfb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DFB6Cu, 0x2DFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB74u;
label_2dfb74:
    // 0x2dfb74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2dfb74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dfb78:
    // 0x2dfb78: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2dfb78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfb7c:
    // 0x2dfb7c: 0x0  nop
    ctx->pc = 0x2dfb7cu;
    // NOP
label_2dfb80:
    // 0x2dfb80: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_2dfb84:
    if (ctx->pc == 0x2DFB84u) {
        ctx->pc = 0x2DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB80u;
        // 0x2dfb84: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB88u;
        goto label_2dfb88;
    }
    ctx->pc = 0x2DFB80u;
    {
        const bool branch_taken_0x2dfb80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB80u;
        // 0x2dfb84: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb80) {
            ctx->pc = 0x2DFB9Cu;
            goto label_2dfb9c;
        }
    }
    ctx->pc = 0x2DFB88u;
label_2dfb88:
    // 0x2dfb88: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2dfb88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2dfb8c:
    // 0x2dfb8c: 0x0  nop
    ctx->pc = 0x2dfb8cu;
    // NOP
label_2dfb90:
    // 0x2dfb90: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
label_2dfb94:
    if (ctx->pc == 0x2DFB94u) {
        ctx->pc = 0x2DFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB90u;
        // 0x2dfb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFB98u;
        goto label_2dfb98;
    }
    ctx->pc = 0x2DFB90u;
    {
        const bool branch_taken_0x2dfb90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dfb90) {
            ctx->pc = 0x2DFB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFB90u;
            // 0x2dfb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFB9Cu;
            goto label_2dfb9c;
        }
    }
    ctx->pc = 0x2DFB98u;
label_2dfb98:
    // 0x2dfb98: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dfb98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dfb9c:
    // 0x2dfb9c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2dfb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2dfba0:
    // 0x2dfba0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2dfba4:
    if (ctx->pc == 0x2DFBA4u) {
        ctx->pc = 0x2DFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBA0u;
        // 0x2dfba4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBA8u;
        goto label_2dfba8;
    }
    ctx->pc = 0x2DFBA0u;
    {
        const bool branch_taken_0x2dfba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBA0u;
        // 0x2dfba4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfba0) {
            ctx->pc = 0x2DFC0Cu;
            goto label_2dfc0c;
        }
    }
    ctx->pc = 0x2DFBA8u;
label_2dfba8:
    // 0x2dfba8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dfba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dfbac:
    // 0x2dfbac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dfbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dfbb0:
    // 0x2dfbb0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dfbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dfbb4:
    // 0x2dfbb4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dfbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dfbb8:
    // 0x2dfbb8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dfbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dfbbc:
    // 0x2dfbbc: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2dfbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2dfbc0:
    // 0x2dfbc0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dfbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dfbc4:
    // 0x2dfbc4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dfbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfbc8:
    // 0x2dfbc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dfbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dfbcc:
    // 0x2dfbcc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dfbccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dfbd0:
    // 0x2dfbd0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dfbd4:
    if (ctx->pc == 0x2DFBD4u) {
        ctx->pc = 0x2DFBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBD0u;
        // 0x2dfbd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBD8u;
        goto label_2dfbd8;
    }
    ctx->pc = 0x2DFBD0u;
    {
        const bool branch_taken_0x2dfbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfbd0) {
            ctx->pc = 0x2DFBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFBD0u;
            // 0x2dfbd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFBECu;
            goto label_2dfbec;
        }
    }
    ctx->pc = 0x2DFBD8u;
label_2dfbd8:
    // 0x2dfbd8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dfbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dfbdc:
    // 0x2dfbdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dfbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dfbe0:
    // 0x2dfbe0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dfbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dfbe4:
    // 0x2dfbe4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dfbe8:
    if (ctx->pc == 0x2DFBE8u) {
        ctx->pc = 0x2DFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBE4u;
        // 0x2dfbe8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFBECu;
        goto label_2dfbec;
    }
    ctx->pc = 0x2DFBE4u;
    {
        const bool branch_taken_0x2dfbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBE4u;
        // 0x2dfbe8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfbe4) {
            ctx->pc = 0x2DFC00u;
            goto label_2dfc00;
        }
    }
    ctx->pc = 0x2DFBECu;
label_2dfbec:
    // 0x2dfbec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dfbecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dfbf0:
    // 0x2dfbf0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dfbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dfbf4:
    // 0x2dfbf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dfbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dfbf8:
    // 0x2dfbf8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dfbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dfbfc:
    // 0x2dfbfc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dfbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dfc00:
    // 0x2dfc00: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfc04:
    // 0x2dfc04: 0x1000000e  b           . + 4 + (0xE << 2)
label_2dfc08:
    if (ctx->pc == 0x2DFC08u) {
        ctx->pc = 0x2DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC04u;
        // 0x2dfc08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC0Cu;
        goto label_2dfc0c;
    }
    ctx->pc = 0x2DFC04u;
    {
        const bool branch_taken_0x2dfc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC04u;
        // 0x2dfc08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc04) {
            ctx->pc = 0x2DFC40u;
            goto label_2dfc40;
        }
    }
    ctx->pc = 0x2DFC0Cu;
label_2dfc0c:
    // 0x2dfc0c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dfc10:
    // 0x2dfc10: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dfc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dfc14:
    // 0x2dfc14: 0x40f809  jalr        $v0
label_2dfc18:
    if (ctx->pc == 0x2DFC18u) {
        ctx->pc = 0x2DFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC14u;
        // 0x2dfc18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC1Cu;
        goto label_2dfc1c;
    }
    ctx->pc = 0x2DFC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DFC1Cu);
        ctx->pc = 0x2DFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC14u;
        // 0x2dfc18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFC14u, 0x2DFC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFC1Cu;
label_2dfc1c:
    // 0x2dfc1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dfc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dfc20:
    // 0x2dfc20: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2dfc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2dfc24:
    // 0x2dfc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dfc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dfc28:
    // 0x2dfc28: 0xc0ca318  jal         func_328C60
label_2dfc2c:
    if (ctx->pc == 0x2DFC2Cu) {
        ctx->pc = 0x2DFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC28u;
        // 0x2dfc2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC30u;
        goto label_2dfc30;
    }
    ctx->pc = 0x2DFC28u;
    SET_GPR_U32(ctx, 31, 0x2DFC30u);
    ctx->pc = 0x2DFC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFC28u;
    // 0x2dfc2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DFC28u, 0x2DFC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC30u;
label_2dfc30:
    // 0x2dfc30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dfc30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dfc34:
    // 0x2dfc34: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2dfc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2dfc38:
    // 0x2dfc38: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2dfc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2dfc3c:
    // 0x2dfc3c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dfc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dfc40:
    // 0x2dfc40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc44:
    // 0x2dfc44: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dfc44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dfc48:
    // 0x2dfc48: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2dfc4c:
    if (ctx->pc == 0x2DFC4Cu) {
        ctx->pc = 0x2DFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC48u;
        // 0x2dfc4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC50u;
        goto label_2dfc50;
    }
    ctx->pc = 0x2DFC48u;
    {
        const bool branch_taken_0x2dfc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC48u;
        // 0x2dfc4c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc48) {
            ctx->pc = 0x2DFC98u;
            goto label_2dfc98;
        }
    }
    ctx->pc = 0x2DFC50u;
label_2dfc50:
    // 0x2dfc50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dfc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dfc54:
    // 0x2dfc54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc58:
    // 0x2dfc58: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dfc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfc5c:
    // 0x2dfc5c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dfc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dfc60:
    // 0x2dfc60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dfc60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dfc64:
    // 0x2dfc64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dfc64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dfc68:
    // 0x2dfc68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dfc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dfc6c:
    // 0x2dfc6c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dfc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dfc70:
    // 0x2dfc70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dfc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dfc74:
    // 0x2dfc74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dfc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dfc78:
    // 0x2dfc78: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dfc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dfc7c:
    // 0x2dfc7c: 0xa0f809  jalr        $a1
label_2dfc80:
    if (ctx->pc == 0x2DFC80u) {
        ctx->pc = 0x2DFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC7Cu;
        // 0x2dfc80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC84u;
        goto label_2dfc84;
    }
    ctx->pc = 0x2DFC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DFC84u);
        ctx->pc = 0x2DFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC7Cu;
        // 0x2dfc80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFC7Cu, 0x2DFC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFC84u;
label_2dfc84:
    // 0x2dfc84: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dfc84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dfc88:
    // 0x2dfc88: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dfc8c:
    if (ctx->pc == 0x2DFC8Cu) {
        ctx->pc = 0x2DFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC88u;
        // 0x2dfc8c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFC90u;
        goto label_2dfc90;
    }
    ctx->pc = 0x2DFC88u;
    {
        const bool branch_taken_0x2dfc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC88u;
        // 0x2dfc8c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc88) {
            ctx->pc = 0x2DFC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dfc58;
        }
    }
    ctx->pc = 0x2DFC90u;
label_2dfc90:
    // 0x2dfc90: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfc94:
    // 0x2dfc94: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dfc94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dfc98:
    // 0x2dfc98: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dfc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dfc9c:
    // 0x2dfc9c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dfc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dfca0:
    // 0x2dfca0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dfca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dfca4:
    // 0x2dfca4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dfca8:
    // 0x2dfca8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dfca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dfcac:
    // 0x2dfcac: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dfcacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dfcb0:
    // 0x2dfcb0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dfcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dfcb4:
    // 0x2dfcb4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dfcb8:
    // 0x2dfcb8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dfcb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dfcbc:
    // 0x2dfcbc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dfcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dfcc0:
    // 0x2dfcc0: 0x60f809  jalr        $v1
label_2dfcc4:
    if (ctx->pc == 0x2DFCC4u) {
        ctx->pc = 0x2DFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCC0u;
        // 0x2dfcc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFCC8u;
        goto label_2dfcc8;
    }
    ctx->pc = 0x2DFCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFCC8u);
        ctx->pc = 0x2DFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCC0u;
        // 0x2dfcc4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFCC0u, 0x2DFCC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFCC8u;
label_2dfcc8:
    // 0x2dfcc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dfcc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dfccc:
    // 0x2dfccc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dfcccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dfcd0:
    // 0x2dfcd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dfcd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dfcd4:
    // 0x2dfcd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dfcd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dfcd8:
    // 0x2dfcd8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dfcd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dfcdc:
    // 0x2dfcdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dfcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dfce0:
    // 0x2dfce0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dfce4:
    // 0x2dfce4: 0x3e00008  jr          $ra
label_2dfce8:
    if (ctx->pc == 0x2DFCE8u) {
        ctx->pc = 0x2DFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCE4u;
        // 0x2dfce8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFCECu;
        goto label_fallthrough_0x2dfce4;
    }
    ctx->pc = 0x2DFCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCE4u;
        // 0x2dfce8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dfce4:
    ctx->pc = 0x2DFCECu;
}
