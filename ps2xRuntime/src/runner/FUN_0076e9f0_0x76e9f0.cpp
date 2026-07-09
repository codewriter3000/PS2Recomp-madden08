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

// Function: FUN_0076e9f0
// Address: 0x76e9f0 - 0x76edc0
void FUN_0076e9f0_0x76e9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076e9f0_0x76e9f0");
#endif

    switch (ctx->pc) {
        case 0x76ea2cu: goto label_76ea2c;
        case 0x76ea3cu: goto label_76ea3c;
        case 0x76ea50u: goto label_76ea50;
        case 0x76ea64u: goto label_76ea64;
        case 0x76ea78u: goto label_76ea78;
        case 0x76ea80u: goto label_76ea80;
        case 0x76ea94u: goto label_76ea94;
        case 0x76ea9cu: goto label_76ea9c;
        case 0x76eabcu: goto label_76eabc;
        case 0x76eac8u: goto label_76eac8;
        case 0x76ead0u: goto label_76ead0;
        case 0x76eae8u: goto label_76eae8;
        case 0x76eb14u: goto label_76eb14;
        case 0x76eb28u: goto label_76eb28;
        case 0x76eb30u: goto label_76eb30;
        case 0x76eb40u: goto label_76eb40;
        case 0x76eb48u: goto label_76eb48;
        case 0x76eb50u: goto label_76eb50;
        case 0x76eb78u: goto label_76eb78;
        case 0x76ebc0u: goto label_76ebc0;
        case 0x76ebe0u: goto label_76ebe0;
        case 0x76ec08u: goto label_76ec08;
        case 0x76ec14u: goto label_76ec14;
        case 0x76ec24u: goto label_76ec24;
        case 0x76ec30u: goto label_76ec30;
        case 0x76ec40u: goto label_76ec40;
        case 0x76ec4cu: goto label_76ec4c;
        case 0x76ec5cu: goto label_76ec5c;
        case 0x76ec6cu: goto label_76ec6c;
        case 0x76ec7cu: goto label_76ec7c;
        case 0x76ec8cu: goto label_76ec8c;
        case 0x76eca0u: goto label_76eca0;
        case 0x76ecacu: goto label_76ecac;
        case 0x76ecbcu: goto label_76ecbc;
        case 0x76ecc8u: goto label_76ecc8;
        case 0x76ecd8u: goto label_76ecd8;
        case 0x76ece8u: goto label_76ece8;
        case 0x76ecf8u: goto label_76ecf8;
        case 0x76ed08u: goto label_76ed08;
        case 0x76ed10u: goto label_76ed10;
        case 0x76ed20u: goto label_76ed20;
        case 0x76ed28u: goto label_76ed28;
        case 0x76ed38u: goto label_76ed38;
        case 0x76ed40u: goto label_76ed40;
        case 0x76ed54u: goto label_76ed54;
        case 0x76ed6cu: goto label_76ed6c;
        case 0x76ed90u: goto label_76ed90;
        default: break;
    }

    ctx->pc = 0x76e9f0u;

    // 0x76e9f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76e9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76e9f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76e9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76e9f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76e9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76e9fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x76e9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea00: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76ea04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76ea04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea08: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76ea0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x76ea0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76ea14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x76ea14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea18: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76ea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76ea1c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x76ea1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76ea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76ea24: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x76EA24u;
    SET_GPR_U32(ctx, 31, 0x76EA2Cu);
    ctx->pc = 0x76EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EA24u;
    // 0x76ea28: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x76EA24u, 0x76EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA2Cu;
label_76ea2c:
    // 0x76ea2c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x76EA2Cu;
    {
        const bool branch_taken_0x76ea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ea2c) {
            ctx->pc = 0x76EA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76EA2Cu;
            // 0x76ea30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76EA48u;
            goto label_76ea48;
        }
    }
    ctx->pc = 0x76EA34u;
    // 0x76ea34: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x76EA34u;
    SET_GPR_U32(ctx, 31, 0x76EA3Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x76EA34u, 0x76EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA3Cu;
label_76ea3c:
    // 0x76ea3c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x76ea3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x76ea40: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x76ea40u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x76ea44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76ea44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_76ea48:
    // 0x76ea48: 0xc1ddc80  jal         func_777200
    ctx->pc = 0x76EA48u;
    SET_GPR_U32(ctx, 31, 0x76EA50u);
    ctx->pc = 0x76EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EA48u;
    // 0x76ea4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777200u, 0x76EA48u, 0x76EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA50u;
label_76ea50:
    // 0x76ea50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x76ea50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea54: 0x26470003  addiu       $a3, $s2, 0x3
    ctx->pc = 0x76ea54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x76ea58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76ea58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea5c: 0xc1ddaf8  jal         func_776BE0
    ctx->pc = 0x76EA5Cu;
    SET_GPR_U32(ctx, 31, 0x76EA64u);
    ctx->pc = 0x76EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EA5Cu;
    // 0x76ea60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776BE0u, 0x76EA5Cu, 0x76EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA64u;
label_76ea64:
    // 0x76ea64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x76ea64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea68: 0x26870003  addiu       $a3, $s4, 0x3
    ctx->pc = 0x76ea68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
    // 0x76ea6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76ea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76ea70: 0xc1ddaf8  jal         func_776BE0
    ctx->pc = 0x76EA70u;
    SET_GPR_U32(ctx, 31, 0x76EA78u);
    ctx->pc = 0x76EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EA70u;
    // 0x76ea74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776BE0u, 0x76EA70u, 0x76EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA78u;
label_76ea78:
    // 0x76ea78: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76EA78u;
    SET_GPR_U32(ctx, 31, 0x76EA80u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76EA78u, 0x76EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA80u;
label_76ea80:
    // 0x76ea80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76EA80u;
    {
        const bool branch_taken_0x76ea80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EA80u;
        // 0x76ea84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ea80) {
            ctx->pc = 0x76EAA4u;
            goto label_76eaa4;
        }
    }
    ctx->pc = 0x76EA88u;
    // 0x76ea88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ea8c: 0xc1ddcb0  jal         func_7772C0
    ctx->pc = 0x76EA8Cu;
    SET_GPR_U32(ctx, 31, 0x76EA94u);
    ctx->pc = 0x76EA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EA8Cu;
    // 0x76ea90: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7772C0u, 0x76EA8Cu, 0x76EA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA94u;
label_76ea94:
    // 0x76ea94: 0xc1622b6  jal         func_588AD8
    ctx->pc = 0x76EA94u;
    SET_GPR_U32(ctx, 31, 0x76EA9Cu);
    ctx->pc = 0x588AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588AD8u, 0x76EA94u, 0x76EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EA9Cu;
label_76ea9c:
    // 0x76ea9c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x76EA9Cu;
    {
        const bool branch_taken_0x76ea9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ea9c) {
            ctx->pc = 0x76EB28u;
            goto label_76eb28;
        }
    }
    ctx->pc = 0x76EAA4u;
label_76eaa4:
    // 0x76eaa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76eaa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76eaac: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x76eaacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x76eab0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x76eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x76eab4: 0xc125392  jal         func_494E48
    ctx->pc = 0x76EAB4u;
    SET_GPR_U32(ctx, 31, 0x76EABCu);
    ctx->pc = 0x76EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EAB4u;
    // 0x76eab8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E48u, 0x76EAB4u, 0x76EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EABCu;
label_76eabc:
    // 0x76eabc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76eac0: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x76EAC0u;
    SET_GPR_U32(ctx, 31, 0x76EAC8u);
    ctx->pc = 0x76EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EAC0u;
    // 0x76eac4: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x76EAC0u, 0x76EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EAC8u;
label_76eac8:
    // 0x76eac8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x76EAC8u;
    SET_GPR_U32(ctx, 31, 0x76EAD0u);
    ctx->pc = 0x76EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EAC8u;
    // 0x76eacc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x76EAC8u, 0x76EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EAD0u;
label_76ead0:
    // 0x76ead0: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x76ead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x76ead4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x76ead4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76ead8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76EAD8u;
    {
        const bool branch_taken_0x76ead8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x76EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EAD8u;
        // 0x76eadc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ead8) {
            ctx->pc = 0x76EB0Cu;
            goto label_76eb0c;
        }
    }
    ctx->pc = 0x76EAE0u;
    // 0x76eae0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x76EAE0u;
    SET_GPR_U32(ctx, 31, 0x76EAE8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x76EAE0u, 0x76EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EAE8u;
label_76eae8:
    // 0x76eae8: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x76eae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76eaec: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x76eaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x76eaf0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x76eaf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x76eaf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76eaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76eaf8: 0x0  nop
    ctx->pc = 0x76eaf8u;
    // NOP
    // 0x76eafc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x76eafcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76eb00: 0x0  nop
    ctx->pc = 0x76eb00u;
    // NOP
    // 0x76eb04: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x76EB04u;
    {
        const bool branch_taken_0x76eb04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EB04u;
        // 0x76eb08: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76eb04) {
            ctx->pc = 0x76EB1Cu;
            goto label_76eb1c;
        }
    }
    ctx->pc = 0x76EB0Cu;
label_76eb0c:
    // 0x76eb0c: 0xc1ddcb0  jal         func_7772C0
    ctx->pc = 0x76EB0Cu;
    SET_GPR_U32(ctx, 31, 0x76EB14u);
    ctx->pc = 0x76EB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EB0Cu;
    // 0x76eb10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7772C0u, 0x76EB0Cu, 0x76EB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB14u;
label_76eb14:
    // 0x76eb14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76EB14u;
    {
        const bool branch_taken_0x76eb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76eb14) {
            ctx->pc = 0x76EB28u;
            goto label_76eb28;
        }
    }
    ctx->pc = 0x76EB1Cu;
label_76eb1c:
    // 0x76eb1c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x76eb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76eb20: 0xc1ddcb0  jal         func_7772C0
    ctx->pc = 0x76EB20u;
    SET_GPR_U32(ctx, 31, 0x76EB28u);
    ctx->pc = 0x76EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EB20u;
    // 0x76eb24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7772C0u, 0x76EB20u, 0x76EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB28u;
label_76eb28:
    // 0x76eb28: 0xc1dbbc0  jal         func_76EF00
    ctx->pc = 0x76EB28u;
    SET_GPR_U32(ctx, 31, 0x76EB30u);
    ctx->pc = 0x76EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF00u, 0x76EB28u, 0x76EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB30u;
label_76eb30:
    // 0x76eb30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76EB30u;
    {
        const bool branch_taken_0x76eb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76eb30) {
            ctx->pc = 0x76EB48u;
            goto label_76eb48;
        }
    }
    ctx->pc = 0x76EB38u;
    // 0x76eb38: 0xc1ddece  jal         func_777B38
    ctx->pc = 0x76EB38u;
    SET_GPR_U32(ctx, 31, 0x76EB40u);
    ctx->pc = 0x76EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EB38u;
    // 0x76eb3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777B38u, 0x76EB38u, 0x76EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB40u;
label_76eb40:
    // 0x76eb40: 0xc1dda88  jal         func_776A20
    ctx->pc = 0x76EB40u;
    SET_GPR_U32(ctx, 31, 0x76EB48u);
    ctx->pc = 0x776A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776A20u, 0x76EB40u, 0x76EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB48u;
label_76eb48:
    // 0x76eb48: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76EB48u;
    SET_GPR_U32(ctx, 31, 0x76EB50u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76EB48u, 0x76EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB50u;
label_76eb50:
    // 0x76eb50: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x76EB50u;
    {
        const bool branch_taken_0x76eb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EB50u;
        // 0x76eb54: 0x3c090090  lui         $t1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76eb50) {
            ctx->pc = 0x76EB94u;
            goto label_76eb94;
        }
    }
    ctx->pc = 0x76EB58u;
    // 0x76eb58: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x76eb58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x76eb5c: 0x2508e1c0  addiu       $t0, $t0, -0x1E40
    ctx->pc = 0x76eb5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959552));
    // 0x76eb60: 0x2529e1d0  addiu       $t1, $t1, -0x1E30
    ctx->pc = 0x76eb60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959568));
    // 0x76eb64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eb68: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x76eb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x76eb6c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x76eb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x76eb70: 0xc1fd618  jal         func_7F5860
    ctx->pc = 0x76EB70u;
    SET_GPR_U32(ctx, 31, 0x76EB78u);
    ctx->pc = 0x76EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EB70u;
    // 0x76eb74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5860u, 0x76EB70u, 0x76EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EB78u;
label_76eb78:
    // 0x76eb78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x76eb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x76eb7c: 0xaf82d288  sw          $v0, -0x2D78($gp)
    ctx->pc = 0x76eb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955656), GPR_U32(ctx, 2));
    // 0x76eb80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x76eb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x76eb84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76eb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76eb88: 0xac23a9fc  sw          $v1, -0x5604($at)
    ctx->pc = 0x76eb88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x90A9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A9FCu, _value); } while (0);
    // 0x76eb8c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x76EB8Cu;
    {
        const bool branch_taken_0x76eb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EB8Cu;
        // 0x76eb90: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76eb8c) {
            ctx->pc = 0x76EBECu;
            goto label_76ebec;
        }
    }
    ctx->pc = 0x76EB94u;
label_76eb94:
    // 0x76eb94: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x76eb94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x76eb98: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x76eb98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x76eb9c: 0x2610e1c0  addiu       $s0, $s0, -0x1E40
    ctx->pc = 0x76eb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959552));
    // 0x76eba0: 0x2631e1d0  addiu       $s1, $s1, -0x1E30
    ctx->pc = 0x76eba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959568));
    // 0x76eba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76eba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eba8: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x76eba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x76ebac: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x76ebacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76ebb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76ebb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebb4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x76ebb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebb8: 0xc1fd618  jal         func_7F5860
    ctx->pc = 0x76EBB8u;
    SET_GPR_U32(ctx, 31, 0x76EBC0u);
    ctx->pc = 0x76EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EBB8u;
    // 0x76ebbc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5860u, 0x76EBB8u, 0x76EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EBC0u;
label_76ebc0:
    // 0x76ebc0: 0xaf82d288  sw          $v0, -0x2D78($gp)
    ctx->pc = 0x76ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955656), GPR_U32(ctx, 2));
    // 0x76ebc4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x76ebc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebc8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x76ebc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76ebccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebd0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x76ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x76ebd4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x76ebd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x76ebd8: 0xc1fd618  jal         func_7F5860
    ctx->pc = 0x76EBD8u;
    SET_GPR_U32(ctx, 31, 0x76EBE0u);
    ctx->pc = 0x76EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EBD8u;
    // 0x76ebdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5860u, 0x76EBD8u, 0x76EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EBE0u;
label_76ebe0:
    // 0x76ebe0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76ebe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76ebe4: 0xac22a9fc  sw          $v0, -0x5604($at)
    ctx->pc = 0x76ebe4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90A9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A9FCu, _value); } while (0);
    // 0x76ebe8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x76ebe8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
label_76ebec:
    // 0x76ebec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76ebecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ebf0: 0x2610d508  addiu       $s0, $s0, -0x2AF8
    ctx->pc = 0x76ebf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956296));
    // 0x76ebf4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x76ebf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ebf8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x76ebf8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x76ebfc: 0x26522db0  addiu       $s2, $s2, 0x2DB0
    ctx->pc = 0x76ebfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11696));
    // 0x76ec00: 0xc205048  jal         func_814120
    ctx->pc = 0x76EC00u;
    SET_GPR_U32(ctx, 31, 0x76EC08u);
    ctx->pc = 0x76EC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC00u;
    // 0x76ec04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76EC00u, 0x76EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC08u;
label_76ec08:
    // 0x76ec08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76ec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec0c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76EC0Cu;
    SET_GPR_U32(ctx, 31, 0x76EC14u);
    ctx->pc = 0x76EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC0Cu;
    // 0x76ec10: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76EC0Cu, 0x76EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC14u;
label_76ec14:
    // 0x76ec14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ec14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec1c: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76EC1Cu;
    SET_GPR_U32(ctx, 31, 0x76EC24u);
    ctx->pc = 0x76EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC1Cu;
    // 0x76ec20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76EC1Cu, 0x76EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC24u;
label_76ec24:
    // 0x76ec24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec28: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76EC28u;
    SET_GPR_U32(ctx, 31, 0x76EC30u);
    ctx->pc = 0x76EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC28u;
    // 0x76ec2c: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76EC28u, 0x76EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC30u;
label_76ec30:
    // 0x76ec30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ec30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec38: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76EC38u;
    SET_GPR_U32(ctx, 31, 0x76EC40u);
    ctx->pc = 0x76EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC38u;
    // 0x76ec3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76EC38u, 0x76EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC40u;
label_76ec40:
    // 0x76ec40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76ec40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec44: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x76EC44u;
    SET_GPR_U32(ctx, 31, 0x76EC4Cu);
    ctx->pc = 0x76EC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC44u;
    // 0x76ec48: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x76EC44u, 0x76EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC4Cu;
label_76ec4c:
    // 0x76ec4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ec4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec54: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76EC54u;
    SET_GPR_U32(ctx, 31, 0x76EC5Cu);
    ctx->pc = 0x76EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC54u;
    // 0x76ec58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76EC54u, 0x76EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC5Cu;
label_76ec5c:
    // 0x76ec5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76ec64: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76EC64u;
    SET_GPR_U32(ctx, 31, 0x76EC6Cu);
    ctx->pc = 0x76EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC64u;
    // 0x76ec68: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76EC64u, 0x76EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC6Cu;
label_76ec6c:
    // 0x76ec6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x76ec70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76ec74: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76EC74u;
    SET_GPR_U32(ctx, 31, 0x76EC7Cu);
    ctx->pc = 0x76EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC74u;
    // 0x76ec78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76EC74u, 0x76EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC7Cu;
label_76ec7c:
    // 0x76ec7c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76ec7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ec80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ec84: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76EC84u;
    SET_GPR_U32(ctx, 31, 0x76EC8Cu);
    ctx->pc = 0x76EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC84u;
    // 0x76ec88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76EC84u, 0x76EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EC8Cu;
label_76ec8c:
    // 0x76ec8c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x76ec8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x76ec90: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x76ec90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76ec94: 0x2610d518  addiu       $s0, $s0, -0x2AE8
    ctx->pc = 0x76ec94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956312));
    // 0x76ec98: 0xc205048  jal         func_814120
    ctx->pc = 0x76EC98u;
    SET_GPR_U32(ctx, 31, 0x76ECA0u);
    ctx->pc = 0x76EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EC98u;
    // 0x76ec9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76EC98u, 0x76ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECA0u;
label_76eca0:
    // 0x76eca0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76eca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76eca4: 0xc162404  jal         func_589010
    ctx->pc = 0x76ECA4u;
    SET_GPR_U32(ctx, 31, 0x76ECACu);
    ctx->pc = 0x76ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECA4u;
    // 0x76eca8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x76ECA4u, 0x76ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECACu;
label_76ecac:
    // 0x76ecac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ecacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ecb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ecb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ecb4: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76ECB4u;
    SET_GPR_U32(ctx, 31, 0x76ECBCu);
    ctx->pc = 0x76ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECB4u;
    // 0x76ecb8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76ECB4u, 0x76ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECBCu;
label_76ecbc:
    // 0x76ecbc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x76ecbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76ecc0: 0xc162404  jal         func_589010
    ctx->pc = 0x76ECC0u;
    SET_GPR_U32(ctx, 31, 0x76ECC8u);
    ctx->pc = 0x76ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECC0u;
    // 0x76ecc4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x76ECC0u, 0x76ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECC8u;
label_76ecc8:
    // 0x76ecc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ecc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76eccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ecccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ecd0: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76ECD0u;
    SET_GPR_U32(ctx, 31, 0x76ECD8u);
    ctx->pc = 0x76ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECD0u;
    // 0x76ecd4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76ECD0u, 0x76ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECD8u;
label_76ecd8:
    // 0x76ecd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ecd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ecdc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76ece0: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76ECE0u;
    SET_GPR_U32(ctx, 31, 0x76ECE8u);
    ctx->pc = 0x76ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECE0u;
    // 0x76ece4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76ECE0u, 0x76ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECE8u;
label_76ece8:
    // 0x76ece8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ecec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76ececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ecf0: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76ECF0u;
    SET_GPR_U32(ctx, 31, 0x76ECF8u);
    ctx->pc = 0x76ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ECF0u;
    // 0x76ecf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76ECF0u, 0x76ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ECF8u;
label_76ecf8:
    // 0x76ecf8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76ecfc: 0x2451d5a8  addiu       $s1, $v0, -0x2A58
    ctx->pc = 0x76ecfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956456));
    // 0x76ed00: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x76ed00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76ed04: 0x0  nop
    ctx->pc = 0x76ed04u;
    // NOP
label_76ed08:
    // 0x76ed08: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x76ED08u;
    SET_GPR_U32(ctx, 31, 0x76ED10u);
    ctx->pc = 0x76ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED08u;
    // 0x76ed0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x76ED08u, 0x76ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED10u;
label_76ed10:
    // 0x76ed10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76ed10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed18: 0xc205048  jal         func_814120
    ctx->pc = 0x76ED18u;
    SET_GPR_U32(ctx, 31, 0x76ED20u);
    ctx->pc = 0x76ED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED18u;
    // 0x76ed1c: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76ED18u, 0x76ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED20u;
label_76ed20:
    // 0x76ed20: 0xc1dda12  jal         func_776848
    ctx->pc = 0x76ED20u;
    SET_GPR_U32(ctx, 31, 0x76ED28u);
    ctx->pc = 0x76ED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED20u;
    // 0x76ed24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x76ED20u, 0x76ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED28u;
label_76ed28:
    // 0x76ed28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ed28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed30: 0xc204d0c  jal         func_813430
    ctx->pc = 0x76ED30u;
    SET_GPR_U32(ctx, 31, 0x76ED38u);
    ctx->pc = 0x76ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED30u;
    // 0x76ed34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x76ED30u, 0x76ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED38u;
label_76ed38:
    // 0x76ed38: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x76ED38u;
    SET_GPR_U32(ctx, 31, 0x76ED40u);
    ctx->pc = 0x76ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED38u;
    // 0x76ed3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x76ED38u, 0x76ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED40u;
label_76ed40:
    // 0x76ed40: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x76ed40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x76ed44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76ed44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed4c: 0xc204d0c  jal         func_813430
    ctx->pc = 0x76ED4Cu;
    SET_GPR_U32(ctx, 31, 0x76ED54u);
    ctx->pc = 0x76ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED4Cu;
    // 0x76ed50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x76ED4Cu, 0x76ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED54u;
label_76ed54:
    // 0x76ed54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76ed58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76ed5c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76ed5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ed60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76ed60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed64: 0xc2050ba  jal         func_8142E8
    ctx->pc = 0x76ED64u;
    SET_GPR_U32(ctx, 31, 0x76ED6Cu);
    ctx->pc = 0x76ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76ED64u;
    // 0x76ed68: 0x2408ffe4  addiu       $t0, $zero, -0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142E8u, 0x76ED64u, 0x76ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED6Cu;
label_76ed6c:
    // 0x76ed6c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x76ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76ed70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ed70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ed74: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x76ed74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x76ed78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x76ed78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ed7c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76ed7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x76ed80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76ED80u;
    {
        const bool branch_taken_0x76ed80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76ED80u;
        // 0x76ed84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ed80) {
            ctx->pc = 0x76ED90u;
            goto label_76ed90;
        }
    }
    ctx->pc = 0x76ED88u;
    // 0x76ed88: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76ED88u;
    SET_GPR_U32(ctx, 31, 0x76ED90u);
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76ED88u, 0x76ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76ED90u;
label_76ed90:
    // 0x76ed90: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x76ed90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x76ed94: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x76ED94u;
    {
        const bool branch_taken_0x76ed94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76ed94) {
            ctx->pc = 0x76ED98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76ED94u;
            // 0x76ed98: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76ED08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ed08;
        }
    }
    ctx->pc = 0x76ED9Cu;
    // 0x76ed9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76ed9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76eda0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76eda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76eda4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76eda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76eda8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76eda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76edac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76edacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76edb0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76edb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76edb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76edb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76edb8: 0x3e00008  jr          $ra
    ctx->pc = 0x76EDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EDB8u;
        // 0x76edbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76EDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76EDC0u;
}
