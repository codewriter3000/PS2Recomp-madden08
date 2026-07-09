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

// Function: sub_0076CB18
// Address: 0x76cb18 - 0x76cd08
void sub_0076CB18_0x76cb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076CB18_0x76cb18");
#endif

    switch (ctx->pc) {
        case 0x76cb60u: goto label_76cb60;
        case 0x76cb70u: goto label_76cb70;
        case 0x76cb80u: goto label_76cb80;
        case 0x76cbbcu: goto label_76cbbc;
        case 0x76cbc4u: goto label_76cbc4;
        case 0x76cbccu: goto label_76cbcc;
        case 0x76cbe0u: goto label_76cbe0;
        case 0x76cc4cu: goto label_76cc4c;
        case 0x76ccd0u: goto label_76ccd0;
        default: break;
    }

    ctx->pc = 0x76cb18u;

    // 0x76cb18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76cb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76cb1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76cb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76cb20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76cb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76cb24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76cb24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cb28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76cb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76cb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76cb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76cb30: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x76cb34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76cb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76cb38: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x76CB38u;
    {
        const bool branch_taken_0x76cb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CB38u;
        // 0x76cb3c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cb38) {
            ctx->pc = 0x76CB98u;
            goto label_76cb98;
        }
    }
    ctx->pc = 0x76CB40u;
    // 0x76cb40: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x76cb40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
    // 0x76cb44: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x76CB44u;
    {
        const bool branch_taken_0x76cb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76cb44) {
            ctx->pc = 0x76CB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CB44u;
            // 0x76cb48: 0x8e2301b0  lw          $v1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CB84u;
            goto label_76cb84;
        }
    }
    ctx->pc = 0x76CB4Cu;
    // 0x76cb4c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x76cb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x76cb50: 0x2610d568  addiu       $s0, $s0, -0x2A98
    ctx->pc = 0x76cb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956392));
    // 0x76cb54: 0x26260da4  addiu       $a2, $s1, 0xDA4
    ctx->pc = 0x76cb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3492));
    // 0x76cb58: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CB58u;
    SET_GPR_U32(ctx, 31, 0x76CB60u);
    ctx->pc = 0x76CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CB58u;
    // 0x76cb5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CB58u, 0x76CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CB60u;
label_76cb60:
    // 0x76cb60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76cb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cb64: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x76cb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x76cb68: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CB68u;
    SET_GPR_U32(ctx, 31, 0x76CB70u);
    ctx->pc = 0x76CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CB68u;
    // 0x76cb6c: 0x26260db4  addiu       $a2, $s1, 0xDB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CB68u, 0x76CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CB70u;
label_76cb70:
    // 0x76cb70: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x76cb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x76cb74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76cb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cb78: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CB78u;
    SET_GPR_U32(ctx, 31, 0x76CB80u);
    ctx->pc = 0x76CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CB78u;
    // 0x76cb7c: 0x26260dc4  addiu       $a2, $s1, 0xDC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CB78u, 0x76CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CB80u;
label_76cb80:
    // 0x76cb80: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76cb84:
    // 0x76cb84: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76cb88: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x76cb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x76cb8c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x76cb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76cb90: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x76cb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x76cb94: 0xae2301b0  sw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 3));
label_76cb98:
    // 0x76cb98: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x76cb9c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x76cb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x76cba0: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x76CBA0u;
    {
        const bool branch_taken_0x76cba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76cba0) {
            ctx->pc = 0x76CBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CBA0u;
            // 0x76cba4: 0x8e2201b0  lw          $v0, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CC1Cu;
            goto label_76cc1c;
        }
    }
    ctx->pc = 0x76CBA8u;
    // 0x76cba8: 0x8e2201b8  lw          $v0, 0x1B8($s1)
    ctx->pc = 0x76cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x76cbac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x76CBACu;
    {
        const bool branch_taken_0x76cbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76cbac) {
            ctx->pc = 0x76CC08u;
            goto label_76cc08;
        }
    }
    ctx->pc = 0x76CBB4u;
    // 0x76cbb4: 0xc1db178  jal         func_76C5E0
    ctx->pc = 0x76CBB4u;
    SET_GPR_U32(ctx, 31, 0x76CBBCu);
    ctx->pc = 0x76CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CBB4u;
    // 0x76cbb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C5E0u, 0x76CBB4u, 0x76CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CBBCu;
label_76cbbc:
    // 0x76cbbc: 0xc1db166  jal         func_76C598
    ctx->pc = 0x76CBBCu;
    SET_GPR_U32(ctx, 31, 0x76CBC4u);
    ctx->pc = 0x76CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CBBCu;
    // 0x76cbc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C598u, 0x76CBBCu, 0x76CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CBC4u;
label_76cbc4:
    // 0x76cbc4: 0xc1db24a  jal         func_76C928
    ctx->pc = 0x76CBC4u;
    SET_GPR_U32(ctx, 31, 0x76CBCCu);
    ctx->pc = 0x76CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CBC4u;
    // 0x76cbc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C928u, 0x76CBC4u, 0x76CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CBCCu;
label_76cbcc:
    // 0x76cbcc: 0x26240de4  addiu       $a0, $s1, 0xDE4
    ctx->pc = 0x76cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3556));
    // 0x76cbd0: 0x26250e10  addiu       $a1, $s1, 0xE10
    ctx->pc = 0x76cbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3600));
    // 0x76cbd4: 0x2406004a  addiu       $a2, $zero, 0x4A
    ctx->pc = 0x76cbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x76cbd8: 0xc203f4e  jal         func_80FD38
    ctx->pc = 0x76CBD8u;
    SET_GPR_U32(ctx, 31, 0x76CBE0u);
    ctx->pc = 0x76CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CBD8u;
    // 0x76cbdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80FD38u, 0x76CBD8u, 0x76CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CBE0u;
label_76cbe0:
    // 0x76cbe0: 0x922300fd  lbu         $v1, 0xFD($s1)
    ctx->pc = 0x76cbe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 253)));
    // 0x76cbe4: 0x922200fe  lbu         $v0, 0xFE($s1)
    ctx->pc = 0x76cbe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 254)));
    // 0x76cbe8: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76CBE8u;
    {
        const bool branch_taken_0x76cbe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x76cbe8) {
            ctx->pc = 0x76CBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CBE8u;
            // 0x76cbec: 0x8e2201b0  lw          $v0, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CC1Cu;
            goto label_76cc1c;
        }
    }
    ctx->pc = 0x76CBF0u;
    // 0x76cbf0: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x76cbf4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76cbf8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x76cbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x76cbfc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x76cbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76cc00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76CC00u;
    {
        const bool branch_taken_0x76cc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CC00u;
        // 0x76cc04: 0xae2301b0  sw          $v1, 0x1B0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cc00) {
            ctx->pc = 0x76CC18u;
            goto label_76cc18;
        }
    }
    ctx->pc = 0x76CC08u;
label_76cc08:
    // 0x76cc08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76cc0c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x76cc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x76cc10: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x76cc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76cc14: 0xae2201b0  sw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cc14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 2));
label_76cc18:
    // 0x76cc18: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76cc1c:
    // 0x76cc1c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x76cc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x76cc20: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x76CC20u;
    {
        const bool branch_taken_0x76cc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CC20u;
        // 0x76cc24: 0x9382d27a  lbu         $v0, -0x2D86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955642)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cc20) {
            ctx->pc = 0x76CC6Cu;
            goto label_76cc6c;
        }
    }
    ctx->pc = 0x76CC28u;
    // 0x76cc28: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x76CC28u;
    {
        const bool branch_taken_0x76cc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76cc28) {
            ctx->pc = 0x76CC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CC28u;
            // 0x76cc2c: 0x8e2201b0  lw          $v0, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CC70u;
            goto label_76cc70;
        }
    }
    ctx->pc = 0x76CC30u;
    // 0x76cc30: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x76cc30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
    // 0x76cc34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x76CC34u;
    {
        const bool branch_taken_0x76cc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76cc34) {
            ctx->pc = 0x76CC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CC34u;
            // 0x76cc38: 0x8e2201b0  lw          $v0, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CC54u;
            goto label_76cc54;
        }
    }
    ctx->pc = 0x76CC3Cu;
    // 0x76cc3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76cc3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cc40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76cc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cc44: 0xc1db0a2  jal         func_76C288
    ctx->pc = 0x76CC44u;
    SET_GPR_U32(ctx, 31, 0x76CC4Cu);
    ctx->pc = 0x76CC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CC44u;
    // 0x76cc48: 0x26250c58  addiu       $a1, $s1, 0xC58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C288u, 0x76CC44u, 0x76CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CC4Cu;
label_76cc4c:
    // 0x76cc4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76cc4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cc50: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76cc54:
    // 0x76cc54: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x76cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x76cc58: 0x3463fffb  ori         $v1, $v1, 0xFFFB
    ctx->pc = 0x76cc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65531);
    // 0x76cc5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76cc60: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x76cc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x76cc64: 0xae2201b0  sw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 2));
    // 0x76cc68: 0xa384d27a  sb          $a0, -0x2D86($gp)
    ctx->pc = 0x76cc68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955642), (uint8_t)GPR_U32(ctx, 4));
label_76cc6c:
    // 0x76cc6c: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76cc70:
    // 0x76cc70: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x76cc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x76cc74: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76CC74u;
    {
        const bool branch_taken_0x76cc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CC74u;
        // 0x76cc78: 0x26230d0c  addiu       $v1, $s1, 0xD0C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cc74) {
            ctx->pc = 0x76CCA8u;
            goto label_76cca8;
        }
    }
    ctx->pc = 0x76CC7Cu;
    // 0x76cc7c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x76cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x76cc80: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x76CC80u;
    {
        const bool branch_taken_0x76cc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76cc80) {
            ctx->pc = 0x76CC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CC80u;
            // 0x76cc84: 0x8e2301b0  lw          $v1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CC98u;
            goto label_76cc98;
        }
    }
    ctx->pc = 0x76CC88u;
    // 0x76cc88: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x76cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x76cc8c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x76cc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x76cc90: 0xac620090  sw          $v0, 0x90($v1)
    ctx->pc = 0x76cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 2));
    // 0x76cc94: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76cc98:
    // 0x76cc98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76cc9c: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x76cc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x76cca0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x76cca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76cca4: 0xae2301b0  sw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 3));
label_76cca8:
    // 0x76cca8: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x76cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x76ccac: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x76ccacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x76ccb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76CCB0u;
    {
        const bool branch_taken_0x76ccb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CCB0u;
        // 0x76ccb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ccb0) {
            ctx->pc = 0x76CCECu;
            goto label_76ccec;
        }
    }
    ctx->pc = 0x76CCB8u;
    // 0x76ccb8: 0x92220f8d  lbu         $v0, 0xF8D($s1)
    ctx->pc = 0x76ccb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3981)));
    // 0x76ccbc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x76CCBCu;
    {
        const bool branch_taken_0x76ccbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76ccbc) {
            ctx->pc = 0x76CCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CCBCu;
            // 0x76ccc0: 0x8e2301b0  lw          $v1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CCD8u;
            goto label_76ccd8;
        }
    }
    ctx->pc = 0x76CCC4u;
    // 0x76ccc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76ccc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ccc8: 0xc1dc0dc  jal         func_770370
    ctx->pc = 0x76CCC8u;
    SET_GPR_U32(ctx, 31, 0x76CCD0u);
    ctx->pc = 0x76CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CCC8u;
    // 0x76cccc: 0x26250f08  addiu       $a1, $s1, 0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770370u, 0x76CCC8u, 0x76CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CCD0u;
label_76ccd0:
    // 0x76ccd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x76ccd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ccd4: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x76ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_76ccd8:
    // 0x76ccd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76ccdc: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x76ccdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x76cce0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x76cce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76cce4: 0xae2301b0  sw          $v1, 0x1B0($s1)
    ctx->pc = 0x76cce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 3));
    // 0x76cce8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x76cce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_76ccec:
    // 0x76ccec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76ccecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76ccf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76ccf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76ccf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76ccf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76ccf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76ccf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ccfc: 0x3e00008  jr          $ra
    ctx->pc = 0x76CCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CCFCu;
        // 0x76cd00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76CCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76CD04u;
    // 0x76cd04: 0x0  nop
    ctx->pc = 0x76cd04u;
    // NOP
}
