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

// Function: sub_007BFAC0
// Address: 0x7bfac0 - 0x7bfc38
void sub_007BFAC0_0x7bfac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFAC0_0x7bfac0");
#endif

    switch (ctx->pc) {
        case 0x7bfb18u: goto label_7bfb18;
        default: break;
    }

    ctx->pc = 0x7bfac0u;

    // 0x7bfac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bfac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bfac4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7bfac4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bfac8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7bfac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bfacc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bfaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bfad0: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x7bfad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x7bfad4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7bfad4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bfad8: 0xaf885934  sw          $t0, 0x5934($gp)
    ctx->pc = 0x7bfad8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22836), GPR_U32(ctx, 8));
    // 0x7bfadc: 0xa38a5932  sb          $t2, 0x5932($gp)
    ctx->pc = 0x7bfadcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22834), (uint8_t)GPR_U32(ctx, 10));
    // 0x7bfae0: 0x11400050  beqz        $t2, . + 4 + (0x50 << 2)
    ctx->pc = 0x7BFAE0u;
    {
        const bool branch_taken_0x7bfae0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFAE0u;
        // 0x7bfae4: 0xa3805933  sb          $zero, 0x5933($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22835), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfae0) {
            ctx->pc = 0x7BFC24u;
            goto label_7bfc24;
        }
    }
    ctx->pc = 0x7BFAE8u;
    // 0x7bfae8: 0x2411fff0  addiu       $s1, $zero, -0x10
    ctx->pc = 0x7bfae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7bfaec: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x7bfaecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bfaf0: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x7bfaf0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bfaf4: 0x19c93a  dsrl        $t9, $t9, 4
    ctx->pc = 0x7bfaf4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) >> 4);
    // 0x7bfaf8: 0x34188000  ori         $t8, $zero, 0x8000
    ctx->pc = 0x7bfaf8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bfafc: 0x18c37c  dsll32      $t8, $t8, 13
    ctx->pc = 0x7bfafcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 13));
    // 0x7bfb00: 0x240f8000  addiu       $t7, $zero, -0x8000
    ctx->pc = 0x7bfb00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7bfb04: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x7bfb04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7bfb08: 0x340d8000  ori         $t5, $zero, 0x8000
    ctx->pc = 0x7bfb08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bfb0c: 0x240c0045  addiu       $t4, $zero, 0x45
    ctx->pc = 0x7bfb0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x7bfb10: 0x240b0044  addiu       $t3, $zero, 0x44
    ctx->pc = 0x7bfb10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7bfb14: 0x0  nop
    ctx->pc = 0x7bfb14u;
    // NOP
label_7bfb18:
    // 0x7bfb18: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7bfb18u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7bfb1c: 0x91040001  lbu         $a0, 0x1($t0)
    ctx->pc = 0x7bfb1cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x7bfb20: 0x7d020010  sq          $v0, 0x10($t0)
    ctx->pc = 0x7bfb20u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 2));
    // 0x7bfb24: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7bfb24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7bfb28: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x7bfb28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7bfb2c: 0x42138  dsll        $a0, $a0, 4
    ctx->pc = 0x7bfb2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 4);
    // 0x7bfb30: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x7bfb30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x7bfb34: 0x91050003  lbu         $a1, 0x3($t0)
    ctx->pc = 0x7bfb34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x7bfb38: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bfb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bfb3c: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x7bfb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x7bfb40: 0x91040004  lbu         $a0, 0x4($t0)
    ctx->pc = 0x7bfb40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7bfb44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bfb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bfb48: 0x52b38  dsll        $a1, $a1, 12
    ctx->pc = 0x7bfb48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 12);
    // 0x7bfb4c: 0x91030005  lbu         $v1, 0x5($t0)
    ctx->pc = 0x7bfb4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x7bfb50: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7bfb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7bfb54: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x7bfb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x7bfb58: 0x91050006  lbu         $a1, 0x6($t0)
    ctx->pc = 0x7bfb58u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x7bfb5c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bfb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bfb60: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x7bfb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x7bfb64: 0x91040007  lbu         $a0, 0x7($t0)
    ctx->pc = 0x7bfb64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x7bfb68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bfb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bfb6c: 0x52e38  dsll        $a1, $a1, 24
    ctx->pc = 0x7bfb6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 24);
    // 0x7bfb70: 0x91030008  lbu         $v1, 0x8($t0)
    ctx->pc = 0x7bfb70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7bfb74: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7bfb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7bfb78: 0x42738  dsll        $a0, $a0, 28
    ctx->pc = 0x7bfb78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 28);
    // 0x7bfb7c: 0x91050009  lbu         $a1, 0x9($t0)
    ctx->pc = 0x7bfb7cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 9)));
    // 0x7bfb80: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bfb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bfb84: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7bfb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7bfb88: 0x9104000a  lbu         $a0, 0xA($t0)
    ctx->pc = 0x7bfb88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x7bfb8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bfb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bfb90: 0x5293c  dsll32      $a1, $a1, 4
    ctx->pc = 0x7bfb90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 4));
    // 0x7bfb94: 0x9106000b  lbu         $a2, 0xB($t0)
    ctx->pc = 0x7bfb94u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 11)));
    // 0x7bfb98: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7bfb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7bfb9c: 0x4223c  dsll32      $a0, $a0, 8
    ctx->pc = 0x7bfb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 8));
    // 0x7bfba0: 0x9105000c  lbu         $a1, 0xC($t0)
    ctx->pc = 0x7bfba0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7bfba4: 0xdd030010  ld          $v1, 0x10($t0)
    ctx->pc = 0x7bfba4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x7bfba8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bfba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bfbac: 0x6333c  dsll32      $a2, $a2, 12
    ctx->pc = 0x7bfbacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 12));
    // 0x7bfbb0: 0x9107000d  lbu         $a3, 0xD($t0)
    ctx->pc = 0x7bfbb0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x7bfbb4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7bfbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7bfbb8: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x7bfbb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x7bfbbc: 0x9106000e  lbu         $a2, 0xE($t0)
    ctx->pc = 0x7bfbbcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 14)));
    // 0x7bfbc0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7bfbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7bfbc4: 0x791824  and         $v1, $v1, $t9
    ctx->pc = 0x7bfbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 25));
    // 0x7bfbc8: 0xdd050018  ld          $a1, 0x18($t0)
    ctx->pc = 0x7bfbc8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x7bfbcc: 0x9104000f  lbu         $a0, 0xF($t0)
    ctx->pc = 0x7bfbccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 15)));
    // 0x7bfbd0: 0x73d3c  dsll32      $a3, $a3, 20
    ctx->pc = 0x7bfbd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 20));
    // 0x7bfbd4: 0x781825  or          $v1, $v1, $t8
    ctx->pc = 0x7bfbd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 24));
    // 0x7bfbd8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7bfbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7bfbdc: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x7bfbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x7bfbe0: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x7bfbe0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x7bfbe4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7bfbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7bfbe8: 0xb12824  and         $a1, $a1, $s1
    ctx->pc = 0x7bfbe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x7bfbec: 0x4273c  dsll32      $a0, $a0, 28
    ctx->pc = 0x7bfbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 28));
    // 0x7bfbf0: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x7bfbf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x7bfbf4: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x7bfbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x7bfbf8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7bfbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7bfbfc: 0xb02825  or          $a1, $a1, $s0
    ctx->pc = 0x7bfbfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 16));
    // 0x7bfc00: 0xfd030010  sd          $v1, 0x10($t0)
    ctx->pc = 0x7bfc00u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 3));
    // 0x7bfc04: 0xfd050018  sd          $a1, 0x18($t0)
    ctx->pc = 0x7bfc04u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 5));
    // 0x7bfc08: 0x12a182b  sltu        $v1, $t1, $t2
    ctx->pc = 0x7bfc08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x7bfc0c: 0xfd020030  sd          $v0, 0x30($t0)
    ctx->pc = 0x7bfc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 48), GPR_U64(ctx, 2));
    // 0x7bfc10: 0xfd0c0028  sd          $t4, 0x28($t0)
    ctx->pc = 0x7bfc10u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 40), GPR_U64(ctx, 12));
    // 0x7bfc14: 0xfd000020  sd          $zero, 0x20($t0)
    ctx->pc = 0x7bfc14u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 0));
    // 0x7bfc18: 0xfd0b0038  sd          $t3, 0x38($t0)
    ctx->pc = 0x7bfc18u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 56), GPR_U64(ctx, 11));
    // 0x7bfc1c: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x7BFC1Cu;
    {
        const bool branch_taken_0x7bfc1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC1Cu;
        // 0x7bfc20: 0x25080040  addiu       $t0, $t0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc1c) {
            ctx->pc = 0x7BFB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bfb18;
        }
    }
    ctx->pc = 0x7BFC24u;
label_7bfc24:
    // 0x7bfc24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bfc24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bfc28: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x7bfc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bfc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC2Cu;
        // 0x7bfc30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFC34u;
    // 0x7bfc34: 0x0  nop
    ctx->pc = 0x7bfc34u;
    // NOP
}
