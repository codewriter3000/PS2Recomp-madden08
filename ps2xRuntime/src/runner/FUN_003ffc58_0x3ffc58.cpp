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

// Function: FUN_003ffc58
// Address: 0x3ffc58 - 0x3ffd60
void FUN_003ffc58_0x3ffc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ffc58_0x3ffc58");
#endif

    switch (ctx->pc) {
        case 0x3ffc84u: goto label_3ffc84;
        case 0x3ffca8u: goto label_3ffca8;
        case 0x3ffcc4u: goto label_3ffcc4;
        case 0x3ffcdcu: goto label_3ffcdc;
        case 0x3ffcf4u: goto label_3ffcf4;
        case 0x3ffd1cu: goto label_3ffd1c;
        default: break;
    }

    ctx->pc = 0x3ffc58u;

    // 0x3ffc58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ffc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ffc5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ffc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ffc60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ffc60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffc64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ffc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ffc68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ffc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffc6c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ffc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ffc70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ffc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ffc74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ffc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ffc7c: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFC7Cu;
    SET_GPR_U32(ctx, 31, 0x3FFC84u);
    ctx->pc = 0x3FFC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFC7Cu;
    // 0x3ffc80: 0x24a52ae8  addiu       $a1, $a1, 0x2AE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFC7Cu, 0x3FFC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFC84u;
label_3ffc84:
    // 0x3ffc84: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3FFC84u;
    {
        const bool branch_taken_0x3ffc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffc84) {
            ctx->pc = 0x3FFC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFC84u;
            // 0x3ffc88: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFCB8u;
            goto label_3ffcb8;
        }
    }
    ctx->pc = 0x3FFC8Cu;
    // 0x3ffc8c: 0x8e052348  lw          $a1, 0x2348($s0)
    ctx->pc = 0x3ffc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9032)));
    // 0x3ffc90: 0x50a0002e  beql        $a1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x3FFC90u;
    {
        const bool branch_taken_0x3ffc90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ffc90) {
            ctx->pc = 0x3FFC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFC90u;
            // 0x3ffc94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFD4Cu;
            goto label_3ffd4c;
        }
    }
    ctx->pc = 0x3FFC98u;
    // 0x3ffc98: 0x8e06234c  lw          $a2, 0x234C($s0)
    ctx->pc = 0x3ffc98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9036)));
    // 0x3ffc9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ffc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffca0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3FFCA0u;
    SET_GPR_U32(ctx, 31, 0x3FFCA8u);
    ctx->pc = 0x3FFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFCA0u;
    // 0x3ffca4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3FFCA0u, 0x3FFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFCA8u;
label_3ffca8:
    // 0x3ffca8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3ffca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffcac: 0xae002348  sw          $zero, 0x2348($s0)
    ctx->pc = 0x3ffcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 0));
    // 0x3ffcb0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3FFCB0u;
    {
        const bool branch_taken_0x3ffcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFCB0u;
        // 0x3ffcb4: 0xae032330  sw          $v1, 0x2330($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffcb0) {
            ctx->pc = 0x3FFD48u;
            goto label_3ffd48;
        }
    }
    ctx->pc = 0x3FFCB8u;
label_3ffcb8:
    // 0x3ffcb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ffcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffcbc: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFCBCu;
    SET_GPR_U32(ctx, 31, 0x3FFCC4u);
    ctx->pc = 0x3FFCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFCBCu;
    // 0x3ffcc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFCBCu, 0x3FFCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFCC4u;
label_3ffcc4:
    // 0x3ffcc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3ffcc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffcc8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ffcc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ffccc: 0x24c62a88  addiu       $a2, $a2, 0x2A88
    ctx->pc = 0x3ffcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10888));
    // 0x3ffcd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ffcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffcd4: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFCD4u;
    SET_GPR_U32(ctx, 31, 0x3FFCDCu);
    ctx->pc = 0x3FFCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFCD4u;
    // 0x3ffcd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFCD4u, 0x3FFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFCDCu;
label_3ffcdc:
    // 0x3ffcdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ffcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffce0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ffce0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ffce4: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x3ffce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x3ffce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ffce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffcec: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x3FFCECu;
    SET_GPR_U32(ctx, 31, 0x3FFCF4u);
    ctx->pc = 0x3FFCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFCECu;
    // 0x3ffcf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x3FFCECu, 0x3FFCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFCF4u;
label_3ffcf4:
    // 0x3ffcf4: 0x52400015  beql        $s2, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3FFCF4u;
    {
        const bool branch_taken_0x3ffcf4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ffcf4) {
            ctx->pc = 0x3FFCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFCF4u;
            // 0x3ffcf8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFD4Cu;
            goto label_3ffd4c;
        }
    }
    ctx->pc = 0x3FFCFCu;
    // 0x3ffcfc: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FFCFCu;
    {
        const bool branch_taken_0x3ffcfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ffcfc) {
            ctx->pc = 0x3FFD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFCFCu;
            // 0x3ffd00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFD4Cu;
            goto label_3ffd4c;
        }
    }
    ctx->pc = 0x3FFD04u;
    // 0x3ffd04: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FFD04u;
    {
        const bool branch_taken_0x3ffd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD04u;
        // 0x3ffd08: 0x513023  subu        $a2, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffd04) {
            ctx->pc = 0x3FFD48u;
            goto label_3ffd48;
        }
    }
    ctx->pc = 0x3FFD0Cu;
    // 0x3ffd0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ffd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffd10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3ffd10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3ffd14: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3FFD14u;
    SET_GPR_U32(ctx, 31, 0x3FFD1Cu);
    ctx->pc = 0x3FFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFD14u;
    // 0x3ffd18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3FFD14u, 0x3FFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFD1Cu;
label_3ffd1c:
    // 0x3ffd1c: 0x8e032330  lw          $v1, 0x2330($s0)
    ctx->pc = 0x3ffd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9008)));
    // 0x3ffd20: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x3ffd20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3ffd24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FFD24u;
    {
        const bool branch_taken_0x3ffd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD24u;
        // 0x3ffd28: 0xae002348  sw          $zero, 0x2348($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffd24) {
            ctx->pc = 0x3FFD48u;
            goto label_3ffd48;
        }
    }
    ctx->pc = 0x3FFD2Cu;
    // 0x3ffd2c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x3ffd2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3ffd30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FFD30u;
    {
        const bool branch_taken_0x3ffd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD30u;
        // 0x3ffd34: 0x2321023  subu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffd30) {
            ctx->pc = 0x3FFD40u;
            goto label_3ffd40;
        }
    }
    ctx->pc = 0x3FFD38u;
    // 0x3ffd38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FFD38u;
    {
        const bool branch_taken_0x3ffd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD38u;
        // 0x3ffd3c: 0xae122330  sw          $s2, 0x2330($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffd38) {
            ctx->pc = 0x3FFD48u;
            goto label_3ffd48;
        }
    }
    ctx->pc = 0x3FFD40u;
label_3ffd40:
    // 0x3ffd40: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3ffd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ffd44: 0xae022330  sw          $v0, 0x2330($s0)
    ctx->pc = 0x3ffd44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
label_3ffd48:
    // 0x3ffd48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ffd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ffd4c:
    // 0x3ffd4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ffd4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ffd50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ffd50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ffd54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ffd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ffd58: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD58u;
        // 0x3ffd5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFD60u;
}
