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

// Function: FUN_007b1ad0
// Address: 0x7b1ad0 - 0x7b1c70
void FUN_007b1ad0_0x7b1ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1ad0_0x7b1ad0");
#endif

    switch (ctx->pc) {
        case 0x7b1b14u: goto label_7b1b14;
        case 0x7b1b1cu: goto label_7b1b1c;
        case 0x7b1b40u: goto label_7b1b40;
        case 0x7b1b6cu: goto label_7b1b6c;
        case 0x7b1b7cu: goto label_7b1b7c;
        case 0x7b1b84u: goto label_7b1b84;
        case 0x7b1bacu: goto label_7b1bac;
        case 0x7b1bc0u: goto label_7b1bc0;
        case 0x7b1bf0u: goto label_7b1bf0;
        case 0x7b1c34u: goto label_7b1c34;
        case 0x7b1c4cu: goto label_7b1c4c;
        default: break;
    }

    ctx->pc = 0x7b1ad0u;

    // 0x7b1ad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b1ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b1ad4: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b1ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b1ad8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b1ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b1adc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b1adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b1ae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b1ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1ae4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b1ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b1ae8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b1ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1aec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b1aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b1af0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b1af0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1af4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b1af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b1af8: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7B1AF8u;
    {
        const bool branch_taken_0x7b1af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1AF8u;
        // 0x7b1afc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1af8) {
            ctx->pc = 0x7B1C3Cu;
            goto label_7b1c3c;
        }
    }
    ctx->pc = 0x7B1B00u;
    // 0x7b1b00: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b1b00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b1b04: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7b1b04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b08: 0x26102a98  addiu       $s0, $s0, 0x2A98
    ctx->pc = 0x7b1b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10904));
    // 0x7b1b0c: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7B1B0Cu;
    SET_GPR_U32(ctx, 31, 0x7B1B14u);
    ctx->pc = 0x7B1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1B0Cu;
    // 0x7b1b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7B1B0Cu, 0x7B1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B14u;
label_7b1b14:
    // 0x7b1b14: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B1B14u;
    SET_GPR_U32(ctx, 31, 0x7B1B1Cu);
    ctx->pc = 0x7B1B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1B14u;
    // 0x7b1b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B1B14u, 0x7B1B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B1Cu;
label_7b1b1c:
    // 0x7b1b1c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b1b20: 0xaf801a8c  sw          $zero, 0x1A8C($gp)
    ctx->pc = 0x7b1b20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6796), GPR_U32(ctx, 0));
    // 0x7b1b24: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x7b1b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b1b28: 0xaf9158e0  sw          $s1, 0x58E0($gp)
    ctx->pc = 0x7b1b28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22752), GPR_U32(ctx, 17));
    // 0x7b1b2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b1b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1b30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b1b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b1b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b38: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B1B38u;
    SET_GPR_U32(ctx, 31, 0x7B1B40u);
    ctx->pc = 0x7B1B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1B38u;
    // 0x7b1b3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B1B38u, 0x7B1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B40u;
label_7b1b40:
    // 0x7b1b40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B1B40u;
    {
        const bool branch_taken_0x7b1b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1B40u;
        // 0x7b1b44: 0xaf821a88  sw          $v0, 0x1A88($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1b40) {
            ctx->pc = 0x7B1B7Cu;
            goto label_7b1b7c;
        }
    }
    ctx->pc = 0x7B1B48u;
    // 0x7b1b48: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x7b1b48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x7b1b4c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7b1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7b1b50: 0x2250018  mult        $zero, $s1, $a1
    ctx->pc = 0x7b1b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7b1b54: 0xaf8258e4  sw          $v0, 0x58E4($gp)
    ctx->pc = 0x7b1b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22756), GPR_U32(ctx, 2));
    // 0x7b1b58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b1b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b1b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b60: 0x2812  mflo        $a1
    ctx->pc = 0x7b1b60u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7b1b64: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B1B64u;
    SET_GPR_U32(ctx, 31, 0x7B1B6Cu);
    ctx->pc = 0x7B1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1B64u;
    // 0x7b1b68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B1B64u, 0x7B1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B6Cu;
label_7b1b6c:
    // 0x7b1b6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B1B6Cu;
    {
        const bool branch_taken_0x7b1b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1B6Cu;
        // 0x7b1b70: 0xaf8258e8  sw          $v0, 0x58E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1b6c) {
            ctx->pc = 0x7B1B8Cu;
            goto label_7b1b8c;
        }
    }
    ctx->pc = 0x7B1B74u;
    // 0x7b1b74: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B1B74u;
    SET_GPR_U32(ctx, 31, 0x7B1B7Cu);
    ctx->pc = 0x7B1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1B74u;
    // 0x7b1b78: 0x8f841a88  lw          $a0, 0x1A88($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B1B74u, 0x7B1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B7Cu;
label_7b1b7c:
    // 0x7b1b7c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B1B7Cu;
    SET_GPR_U32(ctx, 31, 0x7B1B84u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B1B7Cu, 0x7B1B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1B84u;
label_7b1b84:
    // 0x7b1b84: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7B1B84u;
    {
        const bool branch_taken_0x7b1b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1B84u;
        // 0x7b1b88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1b84) {
            ctx->pc = 0x7B1C2Cu;
            goto label_7b1c2c;
        }
    }
    ctx->pc = 0x7B1B8Cu;
label_7b1b8c:
    // 0x7b1b8c: 0x8f8558e4  lw          $a1, 0x58E4($gp)
    ctx->pc = 0x7b1b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22756)));
    // 0x7b1b90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b1b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b1b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1b98: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x7b1b98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x7b1b9c: 0x2250018  mult        $zero, $s1, $a1
    ctx->pc = 0x7b1b9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7b1ba0: 0x2812  mflo        $a1
    ctx->pc = 0x7b1ba0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7b1ba4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B1BA4u;
    SET_GPR_U32(ctx, 31, 0x7B1BACu);
    ctx->pc = 0x7B1BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1BA4u;
    // 0x7b1ba8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B1BA4u, 0x7B1BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1BACu;
label_7b1bac:
    // 0x7b1bac: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b1bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b1bb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b1bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1bb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b1bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1bb8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B1BB8u;
    SET_GPR_U32(ctx, 31, 0x7B1BC0u);
    ctx->pc = 0x7B1BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1BB8u;
    // 0x7b1bbc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B1BB8u, 0x7B1BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1BC0u;
label_7b1bc0:
    // 0x7b1bc0: 0x8f8858e0  lw          $t0, 0x58E0($gp)
    ctx->pc = 0x7b1bc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
    // 0x7b1bc4: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7B1BC4u;
    {
        const bool branch_taken_0x7b1bc4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1BC4u;
        // 0x7b1bc8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1bc4) {
            ctx->pc = 0x7B1C24u;
            goto label_7b1c24;
        }
    }
    ctx->pc = 0x7B1BCCu;
    // 0x7b1bcc: 0x8f8358e4  lw          $v1, 0x58E4($gp)
    ctx->pc = 0x7b1bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22756)));
    // 0x7b1bd0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7b1bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7b1bd4: 0x8f8258e8  lw          $v0, 0x58E8($gp)
    ctx->pc = 0x7b1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22760)));
    // 0x7b1bd8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7b1bd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7b1bdc: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x7b1bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7b1be0: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b1be4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b1be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1be8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7b1be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b1bec: 0x0  nop
    ctx->pc = 0x7b1becu;
    // NOP
label_7b1bf0:
    // 0x7b1bf0: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x7b1bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x7b1bf4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7b1bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7b1bf8: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x7b1bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x7b1bfc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7b1bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7b1c00: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7b1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7b1c04: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7b1c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7b1c08: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x7b1c08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x7b1c0c: 0x128102b  sltu        $v0, $t1, $t0
    ctx->pc = 0x7b1c0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7b1c10: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7b1c10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7b1c14: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7b1c14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7b1c18: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7b1c18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x7b1c1c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7B1C1Cu;
    {
        const bool branch_taken_0x7b1c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1C1Cu;
        // 0x7b1c20: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1c1c) {
            ctx->pc = 0x7B1BF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1bf0;
        }
    }
    ctx->pc = 0x7B1C24u;
label_7b1c24:
    // 0x7b1c24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b1c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1c28: 0xa3821a84  sb          $v0, 0x1A84($gp)
    ctx->pc = 0x7b1c28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6788), (uint8_t)GPR_U32(ctx, 2));
label_7b1c2c:
    // 0x7b1c2c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B1C2Cu;
    SET_GPR_U32(ctx, 31, 0x7B1C34u);
    ctx->pc = 0x7B1C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1C2Cu;
    // 0x7b1c30: 0x26842a98  addiu       $a0, $s4, 0x2A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 10904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B1C2Cu, 0x7B1C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1C34u;
label_7b1c34:
    // 0x7b1c34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1C34u;
    {
        const bool branch_taken_0x7b1c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1c34) {
            ctx->pc = 0x7B1C44u;
            goto label_7b1c44;
        }
    }
    ctx->pc = 0x7B1C3Cu;
label_7b1c3c:
    // 0x7b1c3c: 0x3c12001a  lui         $s2, 0x1A
    ctx->pc = 0x7b1c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26 << 16));
    // 0x7b1c40: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x7b1c40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_7b1c44:
    // 0x7b1c44: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B1C44u;
    SET_GPR_U32(ctx, 31, 0x7B1C4Cu);
    ctx->pc = 0x7B1C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1C44u;
    // 0x7b1c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B1C44u, 0x7B1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1C4Cu;
label_7b1c4c:
    // 0x7b1c4c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b1c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1c50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b1c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b1c54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b1c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b1c58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b1c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b1c5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b1c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b1c60: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b1c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b1c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b1c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b1c68: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1C68u;
        // 0x7b1c6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1C70u;
}
