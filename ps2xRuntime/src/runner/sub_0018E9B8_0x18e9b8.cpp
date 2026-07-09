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

// Function: sub_0018E9B8
// Address: 0x18e9b8 - 0x18ef50
void sub_0018E9B8_0x18e9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E9B8_0x18e9b8");
#endif

    switch (ctx->pc) {
        case 0x18e9fcu: goto label_18e9fc;
        case 0x18ea18u: goto label_18ea18;
        case 0x18ea54u: goto label_18ea54;
        case 0x18eb34u: goto label_18eb34;
        case 0x18eb68u: goto label_18eb68;
        case 0x18ebb0u: goto label_18ebb0;
        case 0x18ec40u: goto label_18ec40;
        case 0x18ec78u: goto label_18ec78;
        case 0x18ecb4u: goto label_18ecb4;
        case 0x18ecd8u: goto label_18ecd8;
        case 0x18ed08u: goto label_18ed08;
        case 0x18ed74u: goto label_18ed74;
        case 0x18ee40u: goto label_18ee40;
        case 0x18ee78u: goto label_18ee78;
        case 0x18eeb4u: goto label_18eeb4;
        case 0x18ef04u: goto label_18ef04;
        default: break;
    }

    ctx->pc = 0x18e9b8u;

    // 0x18e9b8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x18e9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x18e9bc: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x18e9bcu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9c0: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x18e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x18e9c4: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x18e9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9c8: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18e9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18e9cc: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x18e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x18e9d0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x18e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x18e9d4: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x18e9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x18e9d8: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x18e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x18e9dc: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x18e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x18e9e0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x18e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x18e9e4: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x18e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x18e9e8: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x18e9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x18e9ec: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x18e9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x18e9f0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x18e9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x18e9f4: 0xc063a28  jal         func_18E8A0
    ctx->pc = 0x18E9F4u;
    SET_GPR_U32(ctx, 31, 0x18E9FCu);
    ctx->pc = 0x18E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9F4u;
    // 0x18e9f8: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E8A0u, 0x18E9F4u, 0x18E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9FCu;
label_18e9fc:
    // 0x18e9fc: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18e9fcu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ea00: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x18ea00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x18ea04: 0x932201bb  lbu         $v0, 0x1BB($t9)
    ctx->pc = 0x18ea04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 443)));
    // 0x18ea08: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x18EA08u;
    {
        const bool branch_taken_0x18ea08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ea08) {
            ctx->pc = 0x18EA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EA08u;
            // 0x18ea0c: 0x932201ba  lbu         $v0, 0x1BA($t9) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 442)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EB50u;
            goto label_18eb50;
        }
    }
    ctx->pc = 0x18EA10u;
    // 0x18ea10: 0x320f02d  daddu       $fp, $t9, $zero
    ctx->pc = 0x18ea10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea14: 0x93c20220  lbu         $v0, 0x220($fp)
    ctx->pc = 0x18ea14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 544)));
label_18ea18:
    // 0x18ea18: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x18ea18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x18ea1c: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x18ea1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18ea20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ea20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea24: 0x93c80221  lbu         $t0, 0x221($fp)
    ctx->pc = 0x18ea24u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 545)));
    // 0x18ea28: 0x24653800  addiu       $a1, $v1, 0x3800
    ctx->pc = 0x18ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 14336));
    // 0x18ea2c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x18ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x18ea30: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18ea34: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x18ea34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18ea38: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ea38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ea3c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x18ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ea40: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ea40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea44: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x18ea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x18ea48: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x18ea48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18ea4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EA4Cu;
    SET_GPR_U32(ctx, 31, 0x18EA54u);
    ctx->pc = 0x18EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA4Cu;
    // 0x18ea50: 0x28140  sll         $s0, $v0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EA4Cu, 0x18EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA54u;
label_18ea54:
    // 0x18ea54: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x18ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ea58: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x18ea58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x18ea5c: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ea5cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ea60: 0x24c53850  addiu       $a1, $a2, 0x3850
    ctx->pc = 0x18ea60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 14416));
    // 0x18ea64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18ea68: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x18ea68u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18ea6c: 0x3302021  addu        $a0, $t9, $s0
    ctx->pc = 0x18ea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x18ea70: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x18ea70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x18ea74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x18ea74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea78: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ea78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18ea7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea80: 0x84570218  lh          $s7, 0x218($v0)
    ctx->pc = 0x18ea80u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 536)));
    // 0x18ea84: 0x8463021a  lh          $v1, 0x21A($v1)
    ctx->pc = 0x18ea84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 538)));
    // 0x18ea88: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x18ea88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ea8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea90: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ea90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ea94: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x18ea94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x18ea98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18ea98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea9c: 0x8484021c  lh          $a0, 0x21C($a0)
    ctx->pc = 0x18ea9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 540)));
    // 0x18eaa0: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x18eaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x18eaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eaa8: 0x95280210  lhu         $t0, 0x210($t1)
    ctx->pc = 0x18eaa8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 528)));
    // 0x18eaac: 0x94690212  lhu         $t1, 0x212($v1)
    ctx->pc = 0x18eaacu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 530)));
    // 0x18eab0: 0x944a0214  lhu         $t2, 0x214($v0)
    ctx->pc = 0x18eab0u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 532)));
    // 0x18eab4: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x18eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x18eab8: 0x93cc0229  lbu         $t4, 0x229($fp)
    ctx->pc = 0x18eab8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 553)));
    // 0x18eabc: 0x93cd022a  lbu         $t5, 0x22A($fp)
    ctx->pc = 0x18eabcu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 554)));
    // 0x18eac0: 0x93ce022b  lbu         $t6, 0x22B($fp)
    ctx->pc = 0x18eac0u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 555)));
    // 0x18eac4: 0x83cf022c  lb          $t7, 0x22C($fp)
    ctx->pc = 0x18eac4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 556)));
    // 0x18eac8: 0x93d80222  lbu         $t8, 0x222($fp)
    ctx->pc = 0x18eac8u;
    SET_GPR_U32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 546)));
    // 0x18eacc: 0x93d40226  lbu         $s4, 0x226($fp)
    ctx->pc = 0x18eaccu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 550)));
    // 0x18ead0: 0x93d30227  lbu         $s3, 0x227($fp)
    ctx->pc = 0x18ead0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 551)));
    // 0x18ead4: 0x93d20228  lbu         $s2, 0x228($fp)
    ctx->pc = 0x18ead4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 552)));
    // 0x18ead8: 0x83d1022d  lb          $s1, 0x22D($fp)
    ctx->pc = 0x18ead8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 557)));
    // 0x18eadc: 0x83c2022e  lb          $v0, 0x22E($fp)
    ctx->pc = 0x18eadcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 558)));
    // 0x18eae0: 0x93d60223  lbu         $s6, 0x223($fp)
    ctx->pc = 0x18eae0u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 547)));
    // 0x18eae4: 0x93d50225  lbu         $s5, 0x225($fp)
    ctx->pc = 0x18eae4u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 549)));
    // 0x18eae8: 0x860b0216  lh          $t3, 0x216($s0)
    ctx->pc = 0x18eae8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 534)));
    // 0x18eaec: 0x27de0020  addiu       $fp, $fp, 0x20
    ctx->pc = 0x18eaecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x18eaf0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18eaf4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x18eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18eaf8: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x18eaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x18eafc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x18eafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x18eb00: 0xafb80018  sw          $t8, 0x18($sp)
    ctx->pc = 0x18eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 24));
    // 0x18eb04: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x18eb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    // 0x18eb08: 0xafb50028  sw          $s5, 0x28($sp)
    ctx->pc = 0x18eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 21));
    // 0x18eb0c: 0xafb40030  sw          $s4, 0x30($sp)
    ctx->pc = 0x18eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 20));
    // 0x18eb10: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x18eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x18eb14: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x18eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x18eb18: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x18eb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x18eb1c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x18eb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x18eb20: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x18eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x18eb24: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x18eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x18eb28: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x18eb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x18eb2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EB2Cu;
    SET_GPR_U32(ctx, 31, 0x18EB34u);
    ctx->pc = 0x18EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB2Cu;
    // 0x18eb30: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EB2Cu, 0x18EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB34u;
label_18eb34:
    // 0x18eb34: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18eb34u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18eb38: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x18eb38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18eb3c: 0x932301bb  lbu         $v1, 0x1BB($t9)
    ctx->pc = 0x18eb3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 443)));
    // 0x18eb40: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x18eb40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18eb44: 0x5460ffb4  bnel        $v1, $zero, . + 4 + (-0x4C << 2)
    ctx->pc = 0x18EB44u;
    {
        const bool branch_taken_0x18eb44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eb44) {
            ctx->pc = 0x18EB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EB44u;
            // 0x18eb48: 0x93c20220  lbu         $v0, 0x220($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18ea18;
        }
    }
    ctx->pc = 0x18EB4Cu;
    // 0x18eb4c: 0x932201ba  lbu         $v0, 0x1BA($t9)
    ctx->pc = 0x18eb4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 442)));
label_18eb50:
    // 0x18eb50: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x18EB50u;
    {
        const bool branch_taken_0x18eb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB50u;
        // 0x18eb54: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb50) {
            ctx->pc = 0x18EC58u;
            goto label_18ec58;
        }
    }
    ctx->pc = 0x18EB58u;
    // 0x18eb58: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x18eb58u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x18eb5c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x18eb5cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x18eb60: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x18eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18eb64: 0x0  nop
    ctx->pc = 0x18eb64u;
    // NOP
label_18eb68:
    // 0x18eb68: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x18eb68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18eb6c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x18eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18eb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18eb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb74: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x18eb74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18eb78: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18eb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18eb7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18eb80: 0x26c53800  addiu       $a1, $s6, 0x3800
    ctx->pc = 0x18eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14336));
    // 0x18eb84: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x18eb84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x18eb88: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x18eb88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18eb8c: 0x3308821  addu        $s1, $t9, $s0
    ctx->pc = 0x18eb8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x18eb90: 0x922201ca  lbu         $v0, 0x1CA($s1)
    ctx->pc = 0x18eb90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 458)));
    // 0x18eb94: 0x922801cb  lbu         $t0, 0x1CB($s1)
    ctx->pc = 0x18eb94u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 459)));
    // 0x18eb98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18eb9c: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18eb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18eba0: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x18eba0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18eba4: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18eba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EBA8u;
    SET_GPR_U32(ctx, 31, 0x18EBB0u);
    ctx->pc = 0x18EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBA8u;
    // 0x18ebac: 0x7faa00c0  sq          $t2, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EBA8u, 0x18EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBB0u;
label_18ebb0:
    // 0x18ebb0: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ebb0u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ebb4: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x18ebb4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18ebb8: 0x3302821  addu        $a1, $t9, $s0
    ctx->pc = 0x18ebb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x18ebbc: 0x922c01d2  lbu         $t4, 0x1D2($s1)
    ctx->pc = 0x18ebbcu;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 466)));
    // 0x18ebc0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x18ebc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebc4: 0x923401cc  lbu         $s4, 0x1CC($s1)
    ctx->pc = 0x18ebc4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 460)));
    // 0x18ebc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18ebc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ebccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebd0: 0x944801c0  lhu         $t0, 0x1C0($v0)
    ctx->pc = 0x18ebd0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 448)));
    // 0x18ebd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18ebd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebd8: 0x946901c4  lhu         $t1, 0x1C4($v1)
    ctx->pc = 0x18ebd8u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 452)));
    // 0x18ebdc: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ebdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebe0: 0x961301c2  lhu         $s3, 0x1C2($s0)
    ctx->pc = 0x18ebe0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 450)));
    // 0x18ebe4: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x18ebe4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebe8: 0x849201c8  lh          $s2, 0x1C8($a0)
    ctx->pc = 0x18ebe8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x18ebec: 0x84b001c6  lh          $s0, 0x1C6($a1)
    ctx->pc = 0x18ebecu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 454)));
    // 0x18ebf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ebf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebf4: 0x922301d1  lbu         $v1, 0x1D1($s1)
    ctx->pc = 0x18ebf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 465)));
    // 0x18ebf8: 0x26a539a0  addiu       $a1, $s5, 0x39A0
    ctx->pc = 0x18ebf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 14752));
    // 0x18ebfc: 0x822201d3  lb          $v0, 0x1D3($s1)
    ctx->pc = 0x18ebfcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 467)));
    // 0x18ec00: 0x922d01cd  lbu         $t5, 0x1CD($s1)
    ctx->pc = 0x18ec00u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 461)));
    // 0x18ec04: 0x922f01d0  lbu         $t7, 0x1D0($s1)
    ctx->pc = 0x18ec04u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x18ec08: 0x922a01ce  lbu         $t2, 0x1CE($s1)
    ctx->pc = 0x18ec08u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 462)));
    // 0x18ec0c: 0x922b01cf  lbu         $t3, 0x1CF($s1)
    ctx->pc = 0x18ec0cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 463)));
    // 0x18ec10: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ec10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ec14: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x18ec14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x18ec18: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x18ec18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x18ec1c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x18ec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x18ec20: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x18ec20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x18ec24: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x18ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x18ec28: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x18ec28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x18ec2c: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x18ec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x18ec30: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x18ec30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x18ec34: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x18ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x18ec38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EC38u;
    SET_GPR_U32(ctx, 31, 0x18EC40u);
    ctx->pc = 0x18EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC38u;
    // 0x18ec3c: 0xafb40048  sw          $s4, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EC38u, 0x18EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC40u;
label_18ec40:
    // 0x18ec40: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ec40u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ec44: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x18ec44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ec48: 0x932301ba  lbu         $v1, 0x1BA($t9)
    ctx->pc = 0x18ec48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 442)));
    // 0x18ec4c: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x18ec4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18ec50: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x18EC50u;
    {
        const bool branch_taken_0x18ec50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC50u;
        // 0x18ec54: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec50) {
            ctx->pc = 0x18EB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18eb68;
        }
    }
    ctx->pc = 0x18EC58u;
label_18ec58:
    // 0x18ec58: 0x932201bc  lbu         $v0, 0x1BC($t9)
    ctx->pc = 0x18ec58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 444)));
    // 0x18ec5c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x18EC5Cu;
    {
        const bool branch_taken_0x18ec5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC5Cu;
        // 0x18ec60: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec5c) {
            ctx->pc = 0x18ECF0u;
            goto label_18ecf0;
        }
    }
    ctx->pc = 0x18EC64u;
    // 0x18ec64: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x18ec64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x18ec68: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x18ec68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x18ec6c: 0x27300293  addiu       $s0, $t9, 0x293
    ctx->pc = 0x18ec6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 25), 659));
    // 0x18ec70: 0x9202fffd  lbu         $v0, -0x3($s0)
    ctx->pc = 0x18ec70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967293)));
    // 0x18ec74: 0x0  nop
    ctx->pc = 0x18ec74u;
    // NOP
label_18ec78:
    // 0x18ec78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec7c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x18ec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18ec80: 0x26453800  addiu       $a1, $s2, 0x3800
    ctx->pc = 0x18ec80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 14336));
    // 0x18ec84: 0x9208fffe  lbu         $t0, -0x2($s0)
    ctx->pc = 0x18ec84u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x18ec88: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x18ec88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18ec8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ec90: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ec90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ec94: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x18ec94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18ec98: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18ec98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18ec9c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x18ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18eca0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18eca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eca4: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x18eca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x18eca8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18ecac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18ECACu;
    SET_GPR_U32(ctx, 31, 0x18ECB4u);
    ctx->pc = 0x18ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECACu;
    // 0x18ecb0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18ECACu, 0x18ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECB4u;
label_18ecb4:
    // 0x18ecb4: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x18ecb4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18ecb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ecbc: 0x9208ffff  lbu         $t0, -0x1($s0)
    ctx->pc = 0x18ecbcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x18ecc0: 0x26253aa8  addiu       $a1, $s1, 0x3AA8
    ctx->pc = 0x18ecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15016));
    // 0x18ecc4: 0x92090000  lbu         $t1, 0x0($s0)
    ctx->pc = 0x18ecc4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18ecc8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ecc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eccc: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ecccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ecd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18ECD0u;
    SET_GPR_U32(ctx, 31, 0x18ECD8u);
    ctx->pc = 0x18ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECD0u;
    // 0x18ecd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18ECD0u, 0x18ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECD8u;
label_18ecd8:
    // 0x18ecd8: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ecd8u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ecdc: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x18ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ece0: 0x932201bc  lbu         $v0, 0x1BC($t9)
    ctx->pc = 0x18ece0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 444)));
    // 0x18ece4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x18ece4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18ece8: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x18ECE8u;
    {
        const bool branch_taken_0x18ece8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ece8) {
            ctx->pc = 0x18ECECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18ECE8u;
            // 0x18ecec: 0x9202fffd  lbu         $v0, -0x3($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967293)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18ec78;
        }
    }
    ctx->pc = 0x18ECF0u;
label_18ecf0:
    // 0x18ecf0: 0x932201bd  lbu         $v0, 0x1BD($t9)
    ctx->pc = 0x18ecf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 445)));
    // 0x18ecf4: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x18ECF4u;
    {
        const bool branch_taken_0x18ecf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ECF4u;
        // 0x18ecf8: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ecf4) {
            ctx->pc = 0x18EE58u;
            goto label_18ee58;
        }
    }
    ctx->pc = 0x18ECFCu;
    // 0x18ecfc: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x18ecfcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x18ed00: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x18ed00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ed04: 0x2411001e  addiu       $s1, $zero, 0x1E
    ctx->pc = 0x18ed04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_18ed08:
    // 0x18ed08: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x18ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ed0c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x18ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x18ed10: 0xd18818  mult        $s1, $a2, $s1
    ctx->pc = 0x18ed10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x18ed14: 0x24453800  addiu       $a1, $v0, 0x3800
    ctx->pc = 0x18ed14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14336));
    // 0x18ed18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18ed1c: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ed1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ed20: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x18ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x18ed24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ed24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed28: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x18ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18ed2c: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x18ed2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18ed30: 0x3318021  addu        $s0, $t9, $s1
    ctx->pc = 0x18ed30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x18ed34: 0x920202a4  lbu         $v0, 0x2A4($s0)
    ctx->pc = 0x18ed34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 676)));
    // 0x18ed38: 0x920702ae  lbu         $a3, 0x2AE($s0)
    ctx->pc = 0x18ed38u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 686)));
    // 0x18ed3c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ed40: 0x921202ad  lbu         $s2, 0x2AD($s0)
    ctx->pc = 0x18ed40u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 685)));
    // 0x18ed44: 0x920302b3  lbu         $v1, 0x2B3($s0)
    ctx->pc = 0x18ed44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 691)));
    // 0x18ed48: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x18ed48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18ed4c: 0x921302b2  lbu         $s3, 0x2B2($s0)
    ctx->pc = 0x18ed4cu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 690)));
    // 0x18ed50: 0x2479021  addu        $s2, $s2, $a3
    ctx->pc = 0x18ed50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x18ed54: 0x920802a5  lbu         $t0, 0x2A5($s0)
    ctx->pc = 0x18ed54u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 677)));
    // 0x18ed58: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ed58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed5c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x18ed5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x18ed60: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x18ed60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x18ed64: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18ed68: 0x325200ff  andi        $s2, $s2, 0xFF
    ctx->pc = 0x18ed68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x18ed6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18ED6Cu;
    SET_GPR_U32(ctx, 31, 0x18ED74u);
    ctx->pc = 0x18ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ED6Cu;
    // 0x18ed70: 0x327300ff  andi        $s3, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18ED6Cu, 0x18ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED74u;
label_18ed74:
    // 0x18ed74: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ed74u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ed78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed7c: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x18ed7cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18ed80: 0x27c53af8  addiu       $a1, $fp, 0x3AF8
    ctx->pc = 0x18ed80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 15096));
    // 0x18ed84: 0x3311821  addu        $v1, $t9, $s1
    ctx->pc = 0x18ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x18ed88: 0x920f02ba  lbu         $t7, 0x2BA($s0)
    ctx->pc = 0x18ed88u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 698)));
    // 0x18ed8c: 0x847602a0  lh          $s6, 0x2A0($v1)
    ctx->pc = 0x18ed8cu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 672)));
    // 0x18ed90: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x18ed90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed94: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18ed94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed98: 0x920202ac  lbu         $v0, 0x2AC($s0)
    ctx->pc = 0x18ed98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 684)));
    // 0x18ed9c: 0x920a02bb  lbu         $t2, 0x2BB($s0)
    ctx->pc = 0x18ed9cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 699)));
    // 0x18eda0: 0x920302af  lbu         $v1, 0x2AF($s0)
    ctx->pc = 0x18eda0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 687)));
    // 0x18eda4: 0x920802b0  lbu         $t0, 0x2B0($s0)
    ctx->pc = 0x18eda4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 688)));
    // 0x18eda8: 0x920902b1  lbu         $t1, 0x2B1($s0)
    ctx->pc = 0x18eda8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 689)));
    // 0x18edac: 0x920b02b4  lbu         $t3, 0x2B4($s0)
    ctx->pc = 0x18edacu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 692)));
    // 0x18edb0: 0x920c02b5  lbu         $t4, 0x2B5($s0)
    ctx->pc = 0x18edb0u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 693)));
    // 0x18edb4: 0x920d02b6  lbu         $t5, 0x2B6($s0)
    ctx->pc = 0x18edb4u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 694)));
    // 0x18edb8: 0x820e02bc  lb          $t6, 0x2BC($s0)
    ctx->pc = 0x18edb8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 700)));
    // 0x18edbc: 0x921502b8  lbu         $s5, 0x2B8($s0)
    ctx->pc = 0x18edbcu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 696)));
    // 0x18edc0: 0x921402b9  lbu         $s4, 0x2B9($s0)
    ctx->pc = 0x18edc0u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 697)));
    // 0x18edc4: 0x921702b7  lbu         $s7, 0x2B7($s0)
    ctx->pc = 0x18edc4u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 695)));
    // 0x18edc8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x18edc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x18edcc: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x18edccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x18edd0: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x18edd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x18edd4: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x18edd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x18edd8: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x18edd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x18eddc: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x18eddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x18ede0: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x18ede0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x18ede4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x18ede4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x18ede8: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x18ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x18edec: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x18edecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x18edf0: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x18edf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x18edf4: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x18edf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x18edf8: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x18edf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
    // 0x18edfc: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x18edfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
    // 0x18ee00: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x18ee00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x18ee04: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ee04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ee08: 0x920802a6  lbu         $t0, 0x2A6($s0)
    ctx->pc = 0x18ee08u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 678)));
    // 0x18ee0c: 0x920902a8  lbu         $t1, 0x2A8($s0)
    ctx->pc = 0x18ee0cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 680)));
    // 0x18ee10: 0x920a02a9  lbu         $t2, 0x2A9($s0)
    ctx->pc = 0x18ee10u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 681)));
    // 0x18ee14: 0x920b02ab  lbu         $t3, 0x2AB($s0)
    ctx->pc = 0x18ee14u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 683)));
    // 0x18ee18: 0xafb70078  sw          $s7, 0x78($sp)
    ctx->pc = 0x18ee18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 23));
    // 0x18ee1c: 0x920302aa  lbu         $v1, 0x2AA($s0)
    ctx->pc = 0x18ee1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 682)));
    // 0x18ee20: 0x862c02a2  lh          $t4, 0x2A2($s1)
    ctx->pc = 0x18ee20u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 674)));
    // 0x18ee24: 0x920d02a7  lbu         $t5, 0x2A7($s0)
    ctx->pc = 0x18ee24u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 679)));
    // 0x18ee28: 0x820202bd  lb          $v0, 0x2BD($s0)
    ctx->pc = 0x18ee28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 701)));
    // 0x18ee2c: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x18ee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x18ee30: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x18ee30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x18ee34: 0xafac0088  sw          $t4, 0x88($sp)
    ctx->pc = 0x18ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    // 0x18ee38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EE38u;
    SET_GPR_U32(ctx, 31, 0x18EE40u);
    ctx->pc = 0x18EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EE38u;
    // 0x18ee3c: 0xafad0098  sw          $t5, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EE38u, 0x18EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE40u;
label_18ee40:
    // 0x18ee40: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ee40u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ee44: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x18ee44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ee48: 0x932301bd  lbu         $v1, 0x1BD($t9)
    ctx->pc = 0x18ee48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 445)));
    // 0x18ee4c: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x18ee4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18ee50: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x18EE50u;
    {
        const bool branch_taken_0x18ee50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE50u;
        // 0x18ee54: 0x2411001e  addiu       $s1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ee50) {
            ctx->pc = 0x18ED08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18ed08;
        }
    }
    ctx->pc = 0x18EE58u;
label_18ee58:
    // 0x18ee58: 0x932201be  lbu         $v0, 0x1BE($t9)
    ctx->pc = 0x18ee58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 446)));
    // 0x18ee5c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x18EE5Cu;
    {
        const bool branch_taken_0x18ee5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE5Cu;
        // 0x18ee60: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ee5c) {
            ctx->pc = 0x18EF1Cu;
            goto label_18ef1c;
        }
    }
    ctx->pc = 0x18EE64u;
    // 0x18ee64: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x18ee64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x18ee68: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x18ee68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x18ee6c: 0x320802d  daddu       $s0, $t9, $zero
    ctx->pc = 0x18ee6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ee70: 0x2731031a  addiu       $s1, $t9, 0x31A
    ctx->pc = 0x18ee70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), 794));
    // 0x18ee74: 0x9202031c  lbu         $v0, 0x31C($s0)
    ctx->pc = 0x18ee74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 796)));
label_18ee78:
    // 0x18ee78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ee78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ee7c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x18ee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18ee80: 0x26653800  addiu       $a1, $s3, 0x3800
    ctx->pc = 0x18ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 14336));
    // 0x18ee84: 0x9208031d  lbu         $t0, 0x31D($s0)
    ctx->pc = 0x18ee84u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 797)));
    // 0x18ee88: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x18ee88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18ee8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x18ee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ee90: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18ee90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ee94: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x18ee94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18ee98: 0x7fb900d0  sq          $t9, 0xD0($sp)
    ctx->pc = 0x18ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 25));
    // 0x18ee9c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x18ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18eea0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18eea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eea4: 0x7faa00c0  sq          $t2, 0xC0($sp)
    ctx->pc = 0x18eea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 10));
    // 0x18eea8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18eeac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EEACu;
    SET_GPR_U32(ctx, 31, 0x18EEB4u);
    ctx->pc = 0x18EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEACu;
    // 0x18eeb0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EEACu, 0x18EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EEB4u;
label_18eeb4:
    // 0x18eeb4: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x18eeb4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18eeb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18eeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eebc: 0x92030320  lbu         $v1, 0x320($s0)
    ctx->pc = 0x18eebcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 800)));
    // 0x18eec0: 0x26453c98  addiu       $a1, $s2, 0x3C98
    ctx->pc = 0x18eec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 15512));
    // 0x18eec4: 0x820c0323  lb          $t4, 0x323($s0)
    ctx->pc = 0x18eec4u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 803)));
    // 0x18eec8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x18eec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eecc: 0x920d0321  lbu         $t5, 0x321($s0)
    ctx->pc = 0x18eeccu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 801)));
    // 0x18eed0: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x18eed0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18eed4: 0x9208031e  lbu         $t0, 0x31E($s0)
    ctx->pc = 0x18eed4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 798)));
    // 0x18eed8: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x18eed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x18eedc: 0x82090322  lb          $t1, 0x322($s0)
    ctx->pc = 0x18eedcu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 802)));
    // 0x18eee0: 0x920a031f  lbu         $t2, 0x31F($s0)
    ctx->pc = 0x18eee0u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 799)));
    // 0x18eee4: 0x860b0318  lh          $t3, 0x318($s0)
    ctx->pc = 0x18eee4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x18eee8: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x18eee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18eeec: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x18eeecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18eef0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x18eef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x18eef4: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x18eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x18eef8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x18eef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x18eefc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18EEFCu;
    SET_GPR_U32(ctx, 31, 0x18EF04u);
    ctx->pc = 0x18EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEFCu;
    // 0x18ef00: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18EEFCu, 0x18EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF04u;
label_18ef04:
    // 0x18ef04: 0x7bb900d0  lq          $t9, 0xD0($sp)
    ctx->pc = 0x18ef04u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18ef08: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x18ef08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x18ef0c: 0x932301be  lbu         $v1, 0x1BE($t9)
    ctx->pc = 0x18ef0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 446)));
    // 0x18ef10: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x18ef10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18ef14: 0x5460ffd8  bnel        $v1, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18EF14u;
    {
        const bool branch_taken_0x18ef14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ef14) {
            ctx->pc = 0x18EF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EF14u;
            // 0x18ef18: 0x9202031c  lbu         $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18ee78;
        }
    }
    ctx->pc = 0x18EF1Cu;
label_18ef1c:
    // 0x18ef1c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x18ef1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x18ef20: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x18ef20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18ef24: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x18ef24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x18ef28: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x18ef28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x18ef2c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x18ef2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x18ef30: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x18ef30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x18ef34: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x18ef34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x18ef38: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x18ef38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x18ef3c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x18ef3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x18ef40: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x18ef40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18ef44: 0x3e00008  jr          $ra
    ctx->pc = 0x18EF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF44u;
        // 0x18ef48: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EF4Cu;
    // 0x18ef4c: 0x0  nop
    ctx->pc = 0x18ef4cu;
    // NOP
}
