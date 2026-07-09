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

// Function: FUN_007afaa8
// Address: 0x7afaa8 - 0x7affc0
void FUN_007afaa8_0x7afaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007afaa8_0x7afaa8");
#endif

    switch (ctx->pc) {
        case 0x7afaf4u: goto label_7afaf4;
        case 0x7afb30u: goto label_7afb30;
        case 0x7afb74u: goto label_7afb74;
        case 0x7afb7cu: goto label_7afb7c;
        case 0x7afb98u: goto label_7afb98;
        case 0x7afbb0u: goto label_7afbb0;
        case 0x7afbdcu: goto label_7afbdc;
        case 0x7afbf4u: goto label_7afbf4;
        case 0x7afc90u: goto label_7afc90;
        case 0x7afcc8u: goto label_7afcc8;
        case 0x7afcd8u: goto label_7afcd8;
        case 0x7afce0u: goto label_7afce0;
        case 0x7afce8u: goto label_7afce8;
        case 0x7afcf4u: goto label_7afcf4;
        case 0x7afd00u: goto label_7afd00;
        case 0x7afd0cu: goto label_7afd0c;
        case 0x7afd34u: goto label_7afd34;
        case 0x7afd40u: goto label_7afd40;
        case 0x7afd48u: goto label_7afd48;
        case 0x7afd60u: goto label_7afd60;
        case 0x7afd9cu: goto label_7afd9c;
        case 0x7afdacu: goto label_7afdac;
        case 0x7afdb8u: goto label_7afdb8;
        case 0x7afe24u: goto label_7afe24;
        case 0x7afe34u: goto label_7afe34;
        case 0x7afe44u: goto label_7afe44;
        case 0x7afe78u: goto label_7afe78;
        case 0x7afe88u: goto label_7afe88;
        case 0x7afea0u: goto label_7afea0;
        case 0x7afeb0u: goto label_7afeb0;
        case 0x7afeb8u: goto label_7afeb8;
        case 0x7afefcu: goto label_7afefc;
        case 0x7aff28u: goto label_7aff28;
        default: break;
    }

    ctx->pc = 0x7afaa8u;

    // 0x7afaa8: 0x27bdf8f0  addiu       $sp, $sp, -0x710
    ctx->pc = 0x7afaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965488));
    // 0x7afaac: 0x7fb006f0  sq          $s0, 0x6F0($sp)
    ctx->pc = 0x7afaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1776), GPR_VEC(ctx, 16));
    // 0x7afab0: 0x7fb406b0  sq          $s4, 0x6B0($sp)
    ctx->pc = 0x7afab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 20));
    // 0x7afab4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7afab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afab8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7afab8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afabc: 0xafa50610  sw          $a1, 0x610($sp)
    ctx->pc = 0x7afabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1552), GPR_U32(ctx, 5));
    // 0x7afac0: 0xafa70614  sw          $a3, 0x614($sp)
    ctx->pc = 0x7afac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1556), GPR_U32(ctx, 7));
    // 0x7afac4: 0x7fb106e0  sq          $s1, 0x6E0($sp)
    ctx->pc = 0x7afac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1760), GPR_VEC(ctx, 17));
    // 0x7afac8: 0x7fb206d0  sq          $s2, 0x6D0($sp)
    ctx->pc = 0x7afac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1744), GPR_VEC(ctx, 18));
    // 0x7afacc: 0x7fb306c0  sq          $s3, 0x6C0($sp)
    ctx->pc = 0x7afaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1728), GPR_VEC(ctx, 19));
    // 0x7afad0: 0x7fb506a0  sq          $s5, 0x6A0($sp)
    ctx->pc = 0x7afad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 21));
    // 0x7afad4: 0x7fb60690  sq          $s6, 0x690($sp)
    ctx->pc = 0x7afad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 22));
    // 0x7afad8: 0x7fb70680  sq          $s7, 0x680($sp)
    ctx->pc = 0x7afad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 23));
    // 0x7afadc: 0x7fbe0670  sq          $fp, 0x670($sp)
    ctx->pc = 0x7afadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 30));
    // 0x7afae0: 0xffbf0660  sd          $ra, 0x660($sp)
    ctx->pc = 0x7afae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 31));
    // 0x7afae4: 0xe7b40700  swc1        $f20, 0x700($sp)
    ctx->pc = 0x7afae4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1792), bits); }
    // 0x7afae8: 0xafa80618  sw          $t0, 0x618($sp)
    ctx->pc = 0x7afae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1560), GPR_U32(ctx, 8));
    // 0x7afaec: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7AFAECu;
    SET_GPR_U32(ctx, 31, 0x7AFAF4u);
    ctx->pc = 0x7AFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFAECu;
    // 0x7afaf0: 0xafa9061c  sw          $t1, 0x61C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1564), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7AFAECu, 0x7AFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFAF4u;
label_7afaf4:
    // 0x7afaf4: 0x27a20480  addiu       $v0, $sp, 0x480
    ctx->pc = 0x7afaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x7afaf8: 0x27a30484  addiu       $v1, $sp, 0x484
    ctx->pc = 0x7afaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1156));
    // 0x7afafc: 0x27a40488  addiu       $a0, $sp, 0x488
    ctx->pc = 0x7afafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1160));
    // 0x7afb00: 0xafa20644  sw          $v0, 0x644($sp)
    ctx->pc = 0x7afb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1604), GPR_U32(ctx, 2));
    // 0x7afb04: 0xafa30648  sw          $v1, 0x648($sp)
    ctx->pc = 0x7afb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1608), GPR_U32(ctx, 3));
    // 0x7afb08: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x7afb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7afb0c: 0xafa4064c  sw          $a0, 0x64C($sp)
    ctx->pc = 0x7afb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1612), GPR_U32(ctx, 4));
    // 0x7afb10: 0x8fa60648  lw          $a2, 0x648($sp)
    ctx->pc = 0x7afb10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
    // 0x7afb14: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x7afb14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7afb18: 0xafa20640  sw          $v0, 0x640($sp)
    ctx->pc = 0x7afb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1600), GPR_U32(ctx, 2));
    // 0x7afb1c: 0xafa70620  sw          $a3, 0x620($sp)
    ctx->pc = 0x7afb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1568), GPR_U32(ctx, 7));
    // 0x7afb20: 0x8fa50644  lw          $a1, 0x644($sp)
    ctx->pc = 0x7afb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
    // 0x7afb24: 0x27a70608  addiu       $a3, $sp, 0x608
    ctx->pc = 0x7afb24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1544));
    // 0x7afb28: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x7afb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7afb2c: 0x0  nop
    ctx->pc = 0x7afb2cu;
    // NOP
label_7afb30:
    // 0x7afb30: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x7afb30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7afb34: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7afb34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7afb38: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7afb38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7afb3c: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x7afb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x7afb40: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x7afb40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7afb44: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7afb44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7afb48: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7afb48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7afb4c: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x7afb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x7afb50: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x7afb50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7afb54: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7afb54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7afb58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7afb58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7afb5c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7afb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7afb60: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x7afb60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7afb64: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7AFB64u;
    {
        const bool branch_taken_0x7afb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFB64u;
        // 0x7afb68: 0x24630006  addiu       $v1, $v1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afb64) {
            ctx->pc = 0x7AFB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7afb30;
        }
    }
    ctx->pc = 0x7AFB6Cu;
    // 0x7afb6c: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x7AFB6Cu;
    SET_GPR_U32(ctx, 31, 0x7AFB74u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x7AFB6Cu, 0x7AFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFB74u;
label_7afb74:
    // 0x7afb74: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AFB74u;
    SET_GPR_U32(ctx, 31, 0x7AFB7Cu);
    ctx->pc = 0x7AFB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFB74u;
    // 0x7afb78: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AFB74u, 0x7AFB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFB7Cu;
label_7afb7c:
    // 0x7afb7c: 0x92860006  lbu         $a2, 0x6($s4)
    ctx->pc = 0x7afb7cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7afb80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7afb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afb84: 0x8fa70644  lw          $a3, 0x644($sp)
    ctx->pc = 0x7afb84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
    // 0x7afb88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7afb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afb8c: 0x8fa80640  lw          $t0, 0x640($sp)
    ctx->pc = 0x7afb8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x7afb90: 0xc1ebe68  jal         func_7AF9A0
    ctx->pc = 0x7AFB90u;
    SET_GPR_U32(ctx, 31, 0x7AFB98u);
    ctx->pc = 0x7AFB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFB90u;
    // 0x7afb94: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF9A0u, 0x7AFB90u, 0x7AFB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFB98u;
label_7afb98:
    // 0x7afb98: 0x8fa2061c  lw          $v0, 0x61C($sp)
    ctx->pc = 0x7afb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1564)));
    // 0x7afb9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7afb9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afba0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7afba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7afba4: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x7AFBA4u;
    {
        const bool branch_taken_0x7afba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFBA4u;
        // 0x7afba8: 0xafa3061c  sw          $v1, 0x61C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afba4) {
            ctx->pc = 0x7AFEF4u;
            goto label_7afef4;
        }
    }
    ctx->pc = 0x7AFBACu;
    // 0x7afbac: 0x0  nop
    ctx->pc = 0x7afbacu;
    // NOP
label_7afbb0:
    // 0x7afbb0: 0x8fa7061c  lw          $a3, 0x61C($sp)
    ctx->pc = 0x7afbb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1564)));
    // 0x7afbb4: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x7afbb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7afbb8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7afbb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7afbbc: 0xafa70650  sw          $a3, 0x650($sp)
    ctx->pc = 0x7afbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1616), GPR_U32(ctx, 7));
    // 0x7afbc0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x7afbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x7afbc4: 0x2484ffc0  addiu       $a0, $a0, -0x40
    ctx->pc = 0x7afbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
    // 0x7afbc8: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x7afbc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x7afbcc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x7afbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x7afbd0: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x7afbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x7afbd4: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7AFBD4u;
    SET_GPR_U32(ctx, 31, 0x7AFBDCu);
    ctx->pc = 0x7AFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFBD4u;
    // 0x7afbd8: 0x2455ffff  addiu       $s5, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7AFBD4u, 0x7AFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFBDCu;
label_7afbdc:
    // 0x7afbdc: 0x92850006  lbu         $a1, 0x6($s4)
    ctx->pc = 0x7afbdcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7afbe0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7afbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afbe4: 0x92860007  lbu         $a2, 0x7($s4)
    ctx->pc = 0x7afbe4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x7afbe8: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x7afbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7afbec: 0xc1ebe68  jal         func_7AF9A0
    ctx->pc = 0x7AFBECu;
    SET_GPR_U32(ctx, 31, 0x7AFBF4u);
    ctx->pc = 0x7AFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFBECu;
    // 0x7afbf0: 0x8fa70644  lw          $a3, 0x644($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF9A0u, 0x7AFBECu, 0x7AFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFBF4u;
label_7afbf4:
    // 0x7afbf4: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x7afbf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x7afbf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7afbf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afbfc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7afbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7afc00: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7afc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afc04: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x7afc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x7afc08: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x7afc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x7afc0c: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x7afc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7afc10: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x7afc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x7afc14: 0x92820006  lbu         $v0, 0x6($s4)
    ctx->pc = 0x7afc14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7afc18: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x7afc18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x7afc1c: 0xe7a00450  swc1        $f0, 0x450($sp)
    ctx->pc = 0x7afc1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1104), bits); }
    // 0x7afc20: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x7afc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x7afc24: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x7afc24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7afc28: 0xc4600064  lwc1        $f0, 0x64($v1)
    ctx->pc = 0x7afc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7afc2c: 0xe7a00454  swc1        $f0, 0x454($sp)
    ctx->pc = 0x7afc2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1108), bits); }
    // 0x7afc30: 0xc4810068  lwc1        $f1, 0x68($a0)
    ctx->pc = 0x7afc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7afc34: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x7AFC34u;
    {
        const bool branch_taken_0x7afc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AFC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFC34u;
        // 0x7afc38: 0xe7a10458  swc1        $f1, 0x458($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afc34) {
            ctx->pc = 0x7AFEE4u;
            goto label_7afee4;
        }
    }
    ctx->pc = 0x7AFC3Cu;
    // 0x7afc3c: 0x151980  sll         $v1, $s5, 6
    ctx->pc = 0x7afc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x7afc40: 0x27a20450  addiu       $v0, $sp, 0x450
    ctx->pc = 0x7afc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
    // 0x7afc44: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x7afc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x7afc48: 0x8fa70640  lw          $a3, 0x640($sp)
    ctx->pc = 0x7afc48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x7afc4c: 0xafa20624  sw          $v0, 0x624($sp)
    ctx->pc = 0x7afc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1572), GPR_U32(ctx, 2));
    // 0x7afc50: 0x24970030  addiu       $s7, $a0, 0x30
    ctx->pc = 0x7afc50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x7afc54: 0x2462ffc0  addiu       $v0, $v1, -0x40
    ctx->pc = 0x7afc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x7afc58: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x7afc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x7afc5c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7afc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7afc60: 0xafa4062c  sw          $a0, 0x62C($sp)
    ctx->pc = 0x7afc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1580), GPR_U32(ctx, 4));
    // 0x7afc64: 0xafa20654  sw          $v0, 0x654($sp)
    ctx->pc = 0x7afc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 2));
    // 0x7afc68: 0x27a70460  addiu       $a3, $sp, 0x460
    ctx->pc = 0x7afc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
    // 0x7afc6c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7afc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7afc70: 0x8fa40640  lw          $a0, 0x640($sp)
    ctx->pc = 0x7afc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x7afc74: 0xafa20628  sw          $v0, 0x628($sp)
    ctx->pc = 0x7afc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1576), GPR_U32(ctx, 2));
    // 0x7afc78: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x7afc78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7afc7c: 0x27a20470  addiu       $v0, $sp, 0x470
    ctx->pc = 0x7afc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x7afc80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7afc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7afc84: 0xafa70630  sw          $a3, 0x630($sp)
    ctx->pc = 0x7afc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1584), GPR_U32(ctx, 7));
    // 0x7afc88: 0xafa20634  sw          $v0, 0x634($sp)
    ctx->pc = 0x7afc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1588), GPR_U32(ctx, 2));
    // 0x7afc8c: 0xafa30658  sw          $v1, 0x658($sp)
    ctx->pc = 0x7afc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1624), GPR_U32(ctx, 3));
label_7afc90:
    // 0x7afc90: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x7afc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7afc94: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x7afc94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x7afc98: 0xc6e10030  lwc1        $f1, 0x30($s7)
    ctx->pc = 0x7afc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7afc9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7afc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afca0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7afca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7afca4: 0x8fa50624  lw          $a1, 0x624($sp)
    ctx->pc = 0x7afca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1572)));
    // 0x7afca8: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x7afca8u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x7afcac: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x7afcacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7afcb0: 0x8fa60628  lw          $a2, 0x628($sp)
    ctx->pc = 0x7afcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1576)));
    // 0x7afcb4: 0xc6e00034  lwc1        $f0, 0x34($s7)
    ctx->pc = 0x7afcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7afcb8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7afcb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7afcbc: 0xc6e10038  lwc1        $f1, 0x38($s7)
    ctx->pc = 0x7afcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7afcc0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7AFCC0u;
    SET_GPR_U32(ctx, 31, 0x7AFCC8u);
    ctx->pc = 0x7AFCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFCC0u;
    // 0x7afcc4: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7AFCC0u, 0x7AFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFCC8u;
label_7afcc8:
    // 0x7afcc8: 0x8fa50618  lw          $a1, 0x618($sp)
    ctx->pc = 0x7afcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1560)));
    // 0x7afccc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7afcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afcd0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7AFCD0u;
    SET_GPR_U32(ctx, 31, 0x7AFCD8u);
    ctx->pc = 0x7AFCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFCD0u;
    // 0x7afcd4: 0x8fa60628  lw          $a2, 0x628($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7AFCD0u, 0x7AFCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFCD8u;
label_7afcd8:
    // 0x7afcd8: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7AFCD8u;
    SET_GPR_U32(ctx, 31, 0x7AFCE0u);
    ctx->pc = 0x7AFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFCD8u;
    // 0x7afcdc: 0x8fa40658  lw          $a0, 0x658($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7AFCD8u, 0x7AFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFCE0u;
label_7afce0:
    // 0x7afce0: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x7AFCE0u;
    SET_GPR_U32(ctx, 31, 0x7AFCE8u);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x7AFCE0u, 0x7AFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFCE8u;
label_7afce8:
    // 0x7afce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7afce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afcec: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7AFCECu;
    SET_GPR_U32(ctx, 31, 0x7AFCF4u);
    ctx->pc = 0x7AFCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFCECu;
    // 0x7afcf0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7AFCECu, 0x7AFCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFCF4u;
label_7afcf4:
    // 0x7afcf4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7afcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afcf8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7AFCF8u;
    SET_GPR_U32(ctx, 31, 0x7AFD00u);
    ctx->pc = 0x7AFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFCF8u;
    // 0x7afcfc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7AFCF8u, 0x7AFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD00u;
label_7afd00:
    // 0x7afd00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7afd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afd04: 0xc1fcf32  jal         func_7F3CC8
    ctx->pc = 0x7AFD04u;
    SET_GPR_U32(ctx, 31, 0x7AFD0Cu);
    ctx->pc = 0x7AFD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD04u;
    // 0x7afd08: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3CC8u, 0x7AFD04u, 0x7AFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD0Cu;
label_7afd0c:
    // 0x7afd0c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7afd0cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7afd10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7afd10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7afd14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7afd14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7afd18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7afd18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7afd1c: 0x0  nop
    ctx->pc = 0x7afd1cu;
    // NOP
    // 0x7afd20: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x7AFD20u;
    {
        const bool branch_taken_0x7afd20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFD20u;
        // 0x7afd24: 0x8fa4062c  lw          $a0, 0x62C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afd20) {
            ctx->pc = 0x7AFEB8u;
            goto label_7afeb8;
        }
    }
    ctx->pc = 0x7AFD28u;
    // 0x7afd28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7afd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afd2c: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7AFD2Cu;
    SET_GPR_U32(ctx, 31, 0x7AFD34u);
    ctx->pc = 0x7AFD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD2Cu;
    // 0x7afd30: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7AFD2Cu, 0x7AFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD34u;
label_7afd34:
    // 0x7afd34: 0x8fa4062c  lw          $a0, 0x62C($sp)
    ctx->pc = 0x7afd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1580)));
    // 0x7afd38: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7AFD38u;
    SET_GPR_U32(ctx, 31, 0x7AFD40u);
    ctx->pc = 0x7AFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD38u;
    // 0x7afd3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7AFD38u, 0x7AFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD40u;
label_7afd40:
    // 0x7afd40: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x7AFD40u;
    SET_GPR_U32(ctx, 31, 0x7AFD48u);
    ctx->pc = 0x7AFD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD40u;
    // 0x7afd44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x7AFD40u, 0x7AFD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD48u;
label_7afd48:
    // 0x7afd48: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7afd48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7afd4c: 0x8fa40630  lw          $a0, 0x630($sp)
    ctx->pc = 0x7afd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x7afd50: 0x8fa5062c  lw          $a1, 0x62C($sp)
    ctx->pc = 0x7afd50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1580)));
    // 0x7afd54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7afd54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7afd58: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x7AFD58u;
    SET_GPR_U32(ctx, 31, 0x7AFD60u);
    ctx->pc = 0x7AFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD58u;
    // 0x7afd5c: 0xafa20430  sw          $v0, 0x430($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x7AFD58u, 0x7AFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD60u;
label_7afd60:
    // 0x7afd60: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7afd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7afd64: 0x8fa30644  lw          $v1, 0x644($sp)
    ctx->pc = 0x7afd64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
    // 0x7afd68: 0x2629018  mult        $s2, $s3, $v0
    ctx->pc = 0x7afd68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7afd6c: 0x8fa7064c  lw          $a3, 0x64C($sp)
    ctx->pc = 0x7afd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1612)));
    // 0x7afd70: 0x8fa20648  lw          $v0, 0x648($sp)
    ctx->pc = 0x7afd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
    // 0x7afd74: 0x8fa40634  lw          $a0, 0x634($sp)
    ctx->pc = 0x7afd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1588)));
    // 0x7afd78: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7afd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7afd7c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7afd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7afd80: 0xafa20638  sw          $v0, 0x638($sp)
    ctx->pc = 0x7afd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1592), GPR_U32(ctx, 2));
    // 0x7afd84: 0xf2f021  addu        $fp, $a3, $s2
    ctx->pc = 0x7afd84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7afd88: 0xafa3063c  sw          $v1, 0x63C($sp)
    ctx->pc = 0x7afd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1596), GPR_U32(ctx, 3));
    // 0x7afd8c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x7afd8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7afd90: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7afd90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7afd94: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x7AFD94u;
    SET_GPR_U32(ctx, 31, 0x7AFD9Cu);
    ctx->pc = 0x7AFD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFD94u;
    // 0x7afd98: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x7AFD94u, 0x7AFD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFD9Cu;
label_7afd9c:
    // 0x7afd9c: 0x8fa40630  lw          $a0, 0x630($sp)
    ctx->pc = 0x7afd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x7afda0: 0x8fa50634  lw          $a1, 0x634($sp)
    ctx->pc = 0x7afda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1588)));
    // 0x7afda4: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x7AFDA4u;
    SET_GPR_U32(ctx, 31, 0x7AFDACu);
    ctx->pc = 0x7AFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFDA4u;
    // 0x7afda8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x7AFDA4u, 0x7AFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFDACu;
label_7afdac:
    // 0x7afdac: 0x8fa50630  lw          $a1, 0x630($sp)
    ctx->pc = 0x7afdacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x7afdb0: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x7AFDB0u;
    SET_GPR_U32(ctx, 31, 0x7AFDB8u);
    ctx->pc = 0x7AFDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFDB0u;
    // 0x7afdb4: 0x27a40600  addiu       $a0, $sp, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x7AFDB0u, 0x7AFDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFDB8u;
label_7afdb8:
    // 0x7afdb8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7afdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7afdbc: 0x8fa70620  lw          $a3, 0x620($sp)
    ctx->pc = 0x7afdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x7afdc0: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7afdc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7afdc4: 0x8fa60600  lw          $a2, 0x600($sp)
    ctx->pc = 0x7afdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x7afdc8: 0x8fa40604  lw          $a0, 0x604($sp)
    ctx->pc = 0x7afdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1540)));
    // 0x7afdcc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7afdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7afdd0: 0x8fa50608  lw          $a1, 0x608($sp)
    ctx->pc = 0x7afdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1544)));
    // 0x7afdd4: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x7afdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x7afdd8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7afdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7afddc: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x7afddcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x7afde0: 0x24420410  addiu       $v0, $v0, 0x410
    ctx->pc = 0x7afde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1040));
    // 0x7afde4: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x7afde4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x7afde8: 0xe28821  addu        $s1, $a3, $v0
    ctx->pc = 0x7afde8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7afdec: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7afdecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7afdf0: 0x8fa70614  lw          $a3, 0x614($sp)
    ctx->pc = 0x7afdf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1556)));
    // 0x7afdf4: 0x52a03  sra         $a1, $a1, 8
    ctx->pc = 0x7afdf4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
    // 0x7afdf8: 0x93821a71  lbu         $v0, 0x1A71($gp)
    ctx->pc = 0x7afdf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6769)));
    // 0x7afdfc: 0xe00013  mtlo        $a3
    ctx->pc = 0x7afdfcu;
    ctx->lo = GPR_U64(ctx, 7);
    // 0x7afe00: 0xafa60430  sw          $a2, 0x430($sp)
    ctx->pc = 0x7afe00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 6));
    // 0x7afe04: 0x72638000  madd        $s0, $s3, $v1
    ctx->pc = 0x7afe04u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7afe08: 0xafa40434  sw          $a0, 0x434($sp)
    ctx->pc = 0x7afe08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 4));
    // 0x7afe0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7AFE0Cu;
    {
        const bool branch_taken_0x7afe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFE0Cu;
        // 0x7afe10: 0xafa50438  sw          $a1, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afe0c) {
            ctx->pc = 0x7AFE44u;
            goto label_7afe44;
        }
    }
    ctx->pc = 0x7AFE14u;
    // 0x7afe14: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x7afe14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7afe18: 0x27a60430  addiu       $a2, $sp, 0x430
    ctx->pc = 0x7afe18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x7afe1c: 0xc1ebe52  jal         func_7AF948
    ctx->pc = 0x7AFE1Cu;
    SET_GPR_U32(ctx, 31, 0x7AFE24u);
    ctx->pc = 0x7AFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE1Cu;
    // 0x7afe20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF948u, 0x7AFE1Cu, 0x7AFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFE24u;
label_7afe24:
    // 0x7afe24: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x7afe24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7afe28: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x7afe28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7afe2c: 0xc1ebe52  jal         func_7AF948
    ctx->pc = 0x7AFE2Cu;
    SET_GPR_U32(ctx, 31, 0x7AFE34u);
    ctx->pc = 0x7AFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE2Cu;
    // 0x7afe30: 0x27a60434  addiu       $a2, $sp, 0x434 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF948u, 0x7AFE2Cu, 0x7AFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFE34u;
label_7afe34:
    // 0x7afe34: 0x86250004  lh          $a1, 0x4($s1)
    ctx->pc = 0x7afe34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7afe38: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7afe38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7afe3c: 0xc1ebe52  jal         func_7AF948
    ctx->pc = 0x7AFE3Cu;
    SET_GPR_U32(ctx, 31, 0x7AFE44u);
    ctx->pc = 0x7AFE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE3Cu;
    // 0x7afe40: 0x27a60438  addiu       $a2, $sp, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF948u, 0x7AFE3Cu, 0x7AFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFE44u;
label_7afe44:
    // 0x7afe44: 0x93821a70  lbu         $v0, 0x1A70($gp)
    ctx->pc = 0x7afe44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6768)));
    // 0x7afe48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AFE48u;
    {
        const bool branch_taken_0x7afe48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFE48u;
        // 0x7afe4c: 0x8fa50430  lw          $a1, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afe48) {
            ctx->pc = 0x7AFE6Cu;
            goto label_7afe6c;
        }
    }
    ctx->pc = 0x7AFE50u;
    // 0x7afe50: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x7afe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x7afe54: 0x24440480  addiu       $a0, $v0, 0x480
    ctx->pc = 0x7afe54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x7afe58: 0xac450480  sw          $a1, 0x480($v0)
    ctx->pc = 0x7afe58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1152), GPR_U32(ctx, 5));
    // 0x7afe5c: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x7afe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x7afe60: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7afe60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7afe64: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x7afe64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x7afe68: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7afe68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7afe6c:
    // 0x7afe6c: 0x8fa40654  lw          $a0, 0x654($sp)
    ctx->pc = 0x7afe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1620)));
    // 0x7afe70: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7AFE70u;
    SET_GPR_U32(ctx, 31, 0x7AFE78u);
    ctx->pc = 0x7AFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE70u;
    // 0x7afe74: 0x138100  sll         $s0, $s3, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7AFE70u, 0x7AFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFE78u;
label_7afe78:
    // 0x7afe78: 0x8fa20620  lw          $v0, 0x620($sp)
    ctx->pc = 0x7afe78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x7afe7c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7afe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7afe80: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AFE80u;
    SET_GPR_U32(ctx, 31, 0x7AFE88u);
    ctx->pc = 0x7AFE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE80u;
    // 0x7afe84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AFE80u, 0x7AFE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFE88u;
label_7afe88:
    // 0x7afe88: 0x8fa30638  lw          $v1, 0x638($sp)
    ctx->pc = 0x7afe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1592)));
    // 0x7afe8c: 0x8fa7063c  lw          $a3, 0x63C($sp)
    ctx->pc = 0x7afe8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1596)));
    // 0x7afe90: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x7afe90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7afe94: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x7afe94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7afe98: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x7AFE98u;
    SET_GPR_U32(ctx, 31, 0x7AFEA0u);
    ctx->pc = 0x7AFE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFE98u;
    // 0x7afe9c: 0x8ce60000  lw          $a2, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x7AFE98u, 0x7AFEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFEA0u;
label_7afea0:
    // 0x7afea0: 0x8fa20620  lw          $v0, 0x620($sp)
    ctx->pc = 0x7afea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x7afea4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x7afea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x7afea8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AFEA8u;
    SET_GPR_U32(ctx, 31, 0x7AFEB0u);
    ctx->pc = 0x7AFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFEA8u;
    // 0x7afeac: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AFEA8u, 0x7AFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFEB0u;
label_7afeb0:
    // 0x7afeb0: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x7AFEB0u;
    SET_GPR_U32(ctx, 31, 0x7AFEB8u);
    ctx->pc = 0x7AFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AFEB0u;
    // 0x7afeb4: 0x8fa40624  lw          $a0, 0x624($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1572)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x7AFEB0u, 0x7AFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFEB8u;
label_7afeb8:
    // 0x7afeb8: 0x8fa30654  lw          $v1, 0x654($sp)
    ctx->pc = 0x7afeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1620)));
    // 0x7afebc: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x7afebcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x7afec0: 0x8fa40658  lw          $a0, 0x658($sp)
    ctx->pc = 0x7afec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1624)));
    // 0x7afec4: 0x26f7ffc0  addiu       $s7, $s7, -0x40
    ctx->pc = 0x7afec4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967232));
    // 0x7afec8: 0x92820006  lbu         $v0, 0x6($s4)
    ctx->pc = 0x7afec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7afecc: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x7afeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x7afed0: 0x2484ffc0  addiu       $a0, $a0, -0x40
    ctx->pc = 0x7afed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
    // 0x7afed4: 0xafa30654  sw          $v1, 0x654($sp)
    ctx->pc = 0x7afed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1620), GPR_U32(ctx, 3));
    // 0x7afed8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x7afed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7afedc: 0x1040ff6c  beqz        $v0, . + 4 + (-0x94 << 2)
    ctx->pc = 0x7AFEDCu;
    {
        const bool branch_taken_0x7afedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFEDCu;
        // 0x7afee0: 0xafa40658  sw          $a0, 0x658($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1624), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afedc) {
            ctx->pc = 0x7AFC90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7afc90;
        }
    }
    ctx->pc = 0x7AFEE4u;
label_7afee4:
    // 0x7afee4: 0x8fa70650  lw          $a3, 0x650($sp)
    ctx->pc = 0x7afee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x7afee8: 0x8fa2061c  lw          $v0, 0x61C($sp)
    ctx->pc = 0x7afee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1564)));
    // 0x7afeec: 0x1440ff30  bnez        $v0, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x7AFEECu;
    {
        const bool branch_taken_0x7afeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFEECu;
        // 0x7afef0: 0xafa7061c  sw          $a3, 0x61C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1564), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7afeec) {
            ctx->pc = 0x7AFBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7afbb0;
        }
    }
    ctx->pc = 0x7AFEF4u;
label_7afef4:
    // 0x7afef4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7AFEF4u;
    SET_GPR_U32(ctx, 31, 0x7AFEFCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7AFEF4u, 0x7AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AFEFCu;
label_7afefc:
    // 0x7afefc: 0x92950006  lbu         $s5, 0x6($s4)
    ctx->pc = 0x7afefcu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7aff00: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x7aff00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x7aff04: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x7aff04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7aff08: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7AFF08u;
    {
        const bool branch_taken_0x7aff08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFF08u;
        // 0x7aff0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aff08) {
            ctx->pc = 0x7AFF88u;
            goto label_7aff88;
        }
    }
    ctx->pc = 0x7AFF10u;
    // 0x7aff10: 0x8fa70644  lw          $a3, 0x644($sp)
    ctx->pc = 0x7aff10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
    // 0x7aff14: 0x240c000c  addiu       $t4, $zero, 0xC
    ctx->pc = 0x7aff14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7aff18: 0x8fab0648  lw          $t3, 0x648($sp)
    ctx->pc = 0x7aff18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
    // 0x7aff1c: 0x8faa064c  lw          $t2, 0x64C($sp)
    ctx->pc = 0x7aff1cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1612)));
    // 0x7aff20: 0x8fa80610  lw          $t0, 0x610($sp)
    ctx->pc = 0x7aff20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x7aff24: 0x0  nop
    ctx->pc = 0x7aff24u;
    // NOP
label_7aff28:
    // 0x7aff28: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x7aff28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7aff2c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x7aff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x7aff30: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7aff30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7aff34: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7aff34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7aff38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7aff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7aff3c: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x7aff3cu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x7aff40: 0x26c1018  mult        $v0, $s3, $t4
    ctx->pc = 0x7aff40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aff44: 0xa5130006  sh          $s3, 0x6($t0)
    ctx->pc = 0x7aff44u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 6), (uint16_t)GPR_U32(ctx, 19));
    // 0x7aff48: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x7aff48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7aff4c: 0x1423021  addu        $a2, $t2, $v0
    ctx->pc = 0x7aff4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x7aff50: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7aff50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7aff54: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x7aff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x7aff58: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7aff58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aff5c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x7aff5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aff60: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x7aff60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x7aff64: 0x52a03  sra         $a1, $a1, 8
    ctx->pc = 0x7aff64u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
    // 0x7aff68: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x7aff68u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7aff6c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7aff6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7aff70: 0xa5050002  sh          $a1, 0x2($t0)
    ctx->pc = 0x7aff70u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x7aff74: 0xa5040004  sh          $a0, 0x4($t0)
    ctx->pc = 0x7aff74u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x7aff78: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x7aff78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x7aff7c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x7aff7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7aff80: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7AFF80u;
    {
        const bool branch_taken_0x7aff80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFF80u;
        // 0x7aff84: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aff80) {
            ctx->pc = 0x7AFF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aff28;
        }
    }
    ctx->pc = 0x7AFF88u;
label_7aff88:
    // 0x7aff88: 0xa2890008  sb          $t1, 0x8($s4)
    ctx->pc = 0x7aff88u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x7aff8c: 0x7bb006f0  lq          $s0, 0x6F0($sp)
    ctx->pc = 0x7aff8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1776)));
    // 0x7aff90: 0x7bb106e0  lq          $s1, 0x6E0($sp)
    ctx->pc = 0x7aff90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1760)));
    // 0x7aff94: 0x7bb206d0  lq          $s2, 0x6D0($sp)
    ctx->pc = 0x7aff94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1744)));
    // 0x7aff98: 0x7bb306c0  lq          $s3, 0x6C0($sp)
    ctx->pc = 0x7aff98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1728)));
    // 0x7aff9c: 0x7bb406b0  lq          $s4, 0x6B0($sp)
    ctx->pc = 0x7aff9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
    // 0x7affa0: 0x7bb506a0  lq          $s5, 0x6A0($sp)
    ctx->pc = 0x7affa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
    // 0x7affa4: 0x7bb60690  lq          $s6, 0x690($sp)
    ctx->pc = 0x7affa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x7affa8: 0x7bb70680  lq          $s7, 0x680($sp)
    ctx->pc = 0x7affa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1664)));
    // 0x7affac: 0x7bbe0670  lq          $fp, 0x670($sp)
    ctx->pc = 0x7affacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
    // 0x7affb0: 0xdfbf0660  ld          $ra, 0x660($sp)
    ctx->pc = 0x7affb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
    // 0x7affb4: 0xc7b40700  lwc1        $f20, 0x700($sp)
    ctx->pc = 0x7affb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7affb8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AFFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFFB8u;
        // 0x7affbc: 0x27bd0710  addiu       $sp, $sp, 0x710 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AFFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AFFC0u;
}
