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

// Function: FUN_0076c9d0
// Address: 0x76c9d0 - 0x76cb18
void FUN_0076c9d0_0x76c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c9d0_0x76c9d0");
#endif

    switch (ctx->pc) {
        case 0x76c9fcu: goto label_76c9fc;
        case 0x76ca28u: goto label_76ca28;
        case 0x76ca58u: goto label_76ca58;
        case 0x76ca68u: goto label_76ca68;
        case 0x76ca78u: goto label_76ca78;
        case 0x76caa0u: goto label_76caa0;
        case 0x76caa8u: goto label_76caa8;
        case 0x76cab0u: goto label_76cab0;
        case 0x76cac4u: goto label_76cac4;
        default: break;
    }

    ctx->pc = 0x76c9d0u;

    // 0x76c9d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76c9d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76c9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76c9d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76c9dc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76c9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76c9e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76c9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76c9e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76c9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76c9e8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76c9ec: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x76c9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x76c9f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c9f4: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x76C9F4u;
    SET_GPR_U32(ctx, 31, 0x76C9FCu);
    ctx->pc = 0x76C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C9F4u;
    // 0x76c9f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x76C9F4u, 0x76C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C9FCu;
label_76c9fc:
    // 0x76c9fc: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76ca00: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x76CA00u;
    {
        const bool branch_taken_0x76ca00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CA00u;
        // 0x76ca04: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ca00) {
            ctx->pc = 0x76CAF0u;
            goto label_76caf0;
        }
    }
    ctx->pc = 0x76CA08u;
    // 0x76ca08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76ca0c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x76ca0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x76ca10: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x76ca10u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x76ca14: 0x2456d568  addiu       $s6, $v0, -0x2A98
    ctx->pc = 0x76ca14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956392));
    // 0x76ca18: 0x2475d5c8  addiu       $s5, $v1, -0x2A38
    ctx->pc = 0x76ca18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956488));
    // 0x76ca1c: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x76ca1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
    // 0x76ca20: 0x3694fffe  ori         $s4, $s4, 0xFFFE
    ctx->pc = 0x76ca20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65534);
    // 0x76ca24: 0x0  nop
    ctx->pc = 0x76ca24u;
    // NOP
label_76ca28:
    // 0x76ca28: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x76ca28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x76ca2c: 0x8e1101b0  lw          $s1, 0x1B0($s0)
    ctx->pc = 0x76ca2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x76ca30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x76ca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x76ca34: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x76CA34u;
    {
        const bool branch_taken_0x76ca34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CA34u;
        // 0x76ca38: 0x32220002  andi        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ca34) {
            ctx->pc = 0x76CA84u;
            goto label_76ca84;
        }
    }
    ctx->pc = 0x76CA3Cu;
    // 0x76ca3c: 0x92020f79  lbu         $v0, 0xF79($s0)
    ctx->pc = 0x76ca3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3961)));
    // 0x76ca40: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x76CA40u;
    {
        const bool branch_taken_0x76ca40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76ca40) {
            ctx->pc = 0x76CA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CA40u;
            // 0x76ca44: 0x2348824  and         $s1, $s1, $s4 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CA7Cu;
            goto label_76ca7c;
        }
    }
    ctx->pc = 0x76CA48u;
    // 0x76ca48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ca48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ca4c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x76ca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ca50: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CA50u;
    SET_GPR_U32(ctx, 31, 0x76CA58u);
    ctx->pc = 0x76CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CA50u;
    // 0x76ca54: 0x26060da4  addiu       $a2, $s0, 0xDA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CA50u, 0x76CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CA58u;
label_76ca58:
    // 0x76ca58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ca5c: 0x26c50010  addiu       $a1, $s6, 0x10
    ctx->pc = 0x76ca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x76ca60: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CA60u;
    SET_GPR_U32(ctx, 31, 0x76CA68u);
    ctx->pc = 0x76CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CA60u;
    // 0x76ca64: 0x26060db4  addiu       $a2, $s0, 0xDB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CA60u, 0x76CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CA68u;
label_76ca68:
    // 0x76ca68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ca6c: 0x26c50020  addiu       $a1, $s6, 0x20
    ctx->pc = 0x76ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x76ca70: 0xc1db1c6  jal         func_76C718
    ctx->pc = 0x76CA70u;
    SET_GPR_U32(ctx, 31, 0x76CA78u);
    ctx->pc = 0x76CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CA70u;
    // 0x76ca74: 0x26060dc4  addiu       $a2, $s0, 0xDC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C718u, 0x76CA70u, 0x76CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CA78u;
label_76ca78:
    // 0x76ca78: 0x2348824  and         $s1, $s1, $s4
    ctx->pc = 0x76ca78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 20));
label_76ca7c:
    // 0x76ca7c: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x76ca7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x76ca80: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x76ca80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_76ca84:
    // 0x76ca84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x76CA84u;
    {
        const bool branch_taken_0x76ca84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CA84u;
        // 0x76ca88: 0x8f82d298  lw          $v0, -0x2D68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ca84) {
            ctx->pc = 0x76CADCu;
            goto label_76cadc;
        }
    }
    ctx->pc = 0x76CA8Cu;
    // 0x76ca8c: 0x8e0201b8  lw          $v0, 0x1B8($s0)
    ctx->pc = 0x76ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
    // 0x76ca90: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x76CA90u;
    {
        const bool branch_taken_0x76ca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ca90) {
            ctx->pc = 0x76CA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CA90u;
            // 0x76ca94: 0x2328824  and         $s1, $s1, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CAD8u;
            goto label_76cad8;
        }
    }
    ctx->pc = 0x76CA98u;
    // 0x76ca98: 0xc1db178  jal         func_76C5E0
    ctx->pc = 0x76CA98u;
    SET_GPR_U32(ctx, 31, 0x76CAA0u);
    ctx->pc = 0x76CA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CA98u;
    // 0x76ca9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C5E0u, 0x76CA98u, 0x76CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CAA0u;
label_76caa0:
    // 0x76caa0: 0xc1db166  jal         func_76C598
    ctx->pc = 0x76CAA0u;
    SET_GPR_U32(ctx, 31, 0x76CAA8u);
    ctx->pc = 0x76CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CAA0u;
    // 0x76caa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C598u, 0x76CAA0u, 0x76CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CAA8u;
label_76caa8:
    // 0x76caa8: 0xc1db24a  jal         func_76C928
    ctx->pc = 0x76CAA8u;
    SET_GPR_U32(ctx, 31, 0x76CAB0u);
    ctx->pc = 0x76CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CAA8u;
    // 0x76caac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C928u, 0x76CAA8u, 0x76CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CAB0u;
label_76cab0:
    // 0x76cab0: 0x26040de4  addiu       $a0, $s0, 0xDE4
    ctx->pc = 0x76cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3556));
    // 0x76cab4: 0x26050e10  addiu       $a1, $s0, 0xE10
    ctx->pc = 0x76cab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3600));
    // 0x76cab8: 0x2406004a  addiu       $a2, $zero, 0x4A
    ctx->pc = 0x76cab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x76cabc: 0xc203f4e  jal         func_80FD38
    ctx->pc = 0x76CABCu;
    SET_GPR_U32(ctx, 31, 0x76CAC4u);
    ctx->pc = 0x76CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CABCu;
    // 0x76cac0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80FD38u, 0x76CABCu, 0x76CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CAC4u;
label_76cac4:
    // 0x76cac4: 0x920200fd  lbu         $v0, 0xFD($s0)
    ctx->pc = 0x76cac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 253)));
    // 0x76cac8: 0x2322024  and         $a0, $s1, $s2
    ctx->pc = 0x76cac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 18));
    // 0x76cacc: 0x920300fe  lbu         $v1, 0xFE($s0)
    ctx->pc = 0x76caccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 254)));
    // 0x76cad0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x76cad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x76cad4: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x76cad4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_76cad8:
    // 0x76cad8: 0x8f82d298  lw          $v0, -0x2D68($gp)
    ctx->pc = 0x76cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
label_76cadc:
    // 0x76cadc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x76cadcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x76cae0: 0xae1101b0  sw          $s1, 0x1B0($s0)
    ctx->pc = 0x76cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 17));
    // 0x76cae4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x76cae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76cae8: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x76CAE8u;
    {
        const bool branch_taken_0x76cae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CAE8u;
        // 0x76caec: 0x26b50034  addiu       $s5, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cae8) {
            ctx->pc = 0x76CA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ca28;
        }
    }
    ctx->pc = 0x76CAF0u;
label_76caf0:
    // 0x76caf0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76caf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76caf4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76caf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76caf8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76caf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76cafc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76cafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76cb00: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76cb00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76cb04: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76cb04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76cb08: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x76cb08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76cb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76cb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76cb10: 0x3e00008  jr          $ra
    ctx->pc = 0x76CB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CB10u;
        // 0x76cb14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76CB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76CB18u;
}
