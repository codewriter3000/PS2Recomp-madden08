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

// Function: sub_00296B18
// Address: 0x296b18 - 0x296df0
void sub_00296B18_0x296b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00296B18_0x296b18");
#endif

    switch (ctx->pc) {
        case 0x296b84u: goto label_296b84;
        case 0x296bb0u: goto label_296bb0;
        case 0x296bdcu: goto label_296bdc;
        case 0x296c08u: goto label_296c08;
        case 0x296c34u: goto label_296c34;
        case 0x296c60u: goto label_296c60;
        case 0x296ca0u: goto label_296ca0;
        case 0x296cbcu: goto label_296cbc;
        case 0x296cf8u: goto label_296cf8;
        case 0x296d20u: goto label_296d20;
        case 0x296d44u: goto label_296d44;
        case 0x296d60u: goto label_296d60;
        case 0x296d80u: goto label_296d80;
        case 0x296d98u: goto label_296d98;
        case 0x296dc0u: goto label_296dc0;
        case 0x296dd8u: goto label_296dd8;
        default: break;
    }

    ctx->pc = 0x296b18u;

    // 0x296b18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x296b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x296b1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x296b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x296b20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x296b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x296b24: 0x9043d168  lbu         $v1, -0x2E98($v0)
    ctx->pc = 0x296b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90D168u));
    // 0x296b28: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x296b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296b2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x296b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x296b30: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x296b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x296b34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x296b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x296b38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x296b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296b3c: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x296B3Cu;
    {
        const bool branch_taken_0x296b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B3Cu;
        // 0x296b40: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b3c) {
            ctx->pc = 0x296DD8u;
            goto label_296dd8;
        }
    }
    ctx->pc = 0x296B44u;
    // 0x296b44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x296b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x296b48: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x296b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x296b4c: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x296b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
    // 0x296b50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x296b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296b54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296b58: 0x800008  jr          $a0
    ctx->pc = 0x296B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x296B60u: goto label_296b60;
            case 0x296B8Cu: goto label_296b8c;
            case 0x296BB8u: goto label_296bb8;
            case 0x296BE4u: goto label_296be4;
            case 0x296C10u: goto label_296c10;
            case 0x296C3Cu: goto label_296c3c;
            case 0x296C80u: goto label_296c80;
            case 0x296CC4u: goto label_296cc4;
            case 0x296D68u: goto label_296d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296B58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x296B60u;
label_296b60:
    // 0x296b60: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x296b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x296b64: 0x2783fab8  addiu       $v1, $gp, -0x548
    ctx->pc = 0x296b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x296b68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x296b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x296b6c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296b70: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x296b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x296b74: 0x24a58ba0  addiu       $a1, $a1, -0x7460
    ctx->pc = 0x296b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937504));
    // 0x296b78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x296b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296b7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296B7Cu;
    SET_GPR_U32(ctx, 31, 0x296B84u);
    ctx->pc = 0x296B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296B7Cu;
    // 0x296b80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296B7Cu, 0x296B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296B84u;
label_296b84:
    // 0x296b84: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x296B84u;
    {
        const bool branch_taken_0x296b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B84u;
        // 0x296b88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b84) {
            ctx->pc = 0x296DDCu;
            goto label_296ddc;
        }
    }
    ctx->pc = 0x296B8Cu;
label_296b8c:
    // 0x296b8c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296b90: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296b90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296b94: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296b94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296b98: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x296b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x296b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ba0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ba4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x296ba4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x296ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296BA8u;
    SET_GPR_U32(ctx, 31, 0x296BB0u);
    ctx->pc = 0x296BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296BA8u;
    // 0x296bac: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296BA8u, 0x296BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296BB0u;
label_296bb0:
    // 0x296bb0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x296BB0u;
    {
        const bool branch_taken_0x296bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296BB0u;
        // 0x296bb4: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296bb0) {
            ctx->pc = 0x296CA4u;
            goto label_296ca4;
        }
    }
    ctx->pc = 0x296BB8u;
label_296bb8:
    // 0x296bb8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296bbc: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296bc0: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296bc4: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x296bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x296bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296bcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296bd0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x296bd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x296bd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296BD4u;
    SET_GPR_U32(ctx, 31, 0x296BDCu);
    ctx->pc = 0x296BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296BD4u;
    // 0x296bd8: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296BD4u, 0x296BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296BDCu;
label_296bdc:
    // 0x296bdc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x296BDCu;
    {
        const bool branch_taken_0x296bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296BDCu;
        // 0x296be0: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296bdc) {
            ctx->pc = 0x296CA4u;
            goto label_296ca4;
        }
    }
    ctx->pc = 0x296BE4u;
label_296be4:
    // 0x296be4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296be8: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296be8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296bec: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296becu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296bf0: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x296bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x296bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296bf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296bfc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x296bfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x296c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296C00u;
    SET_GPR_U32(ctx, 31, 0x296C08u);
    ctx->pc = 0x296C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296C00u;
    // 0x296c04: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296C00u, 0x296C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296C08u;
label_296c08:
    // 0x296c08: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x296C08u;
    {
        const bool branch_taken_0x296c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C08u;
        // 0x296c0c: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c08) {
            ctx->pc = 0x296CA4u;
            goto label_296ca4;
        }
    }
    ctx->pc = 0x296C10u;
label_296c10:
    // 0x296c10: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296c14: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296c14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296c18: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296c18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296c1c: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x296c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x296c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c28: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x296c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x296c2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296C2Cu;
    SET_GPR_U32(ctx, 31, 0x296C34u);
    ctx->pc = 0x296C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296C2Cu;
    // 0x296c30: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296C2Cu, 0x296C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296C34u;
label_296c34:
    // 0x296c34: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x296C34u;
    {
        const bool branch_taken_0x296c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C34u;
        // 0x296c38: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c34) {
            ctx->pc = 0x296CA4u;
            goto label_296ca4;
        }
    }
    ctx->pc = 0x296C3Cu;
label_296c3c:
    // 0x296c3c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296c40: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296c40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296c44: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296c44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296c48: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x296c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x296c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c54: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x296c54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x296c58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296C58u;
    SET_GPR_U32(ctx, 31, 0x296C60u);
    ctx->pc = 0x296C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296C58u;
    // 0x296c5c: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296C58u, 0x296C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296C60u;
label_296c60:
    // 0x296c60: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x296C60u;
    {
        const bool branch_taken_0x296c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x296c60) {
            ctx->pc = 0x296C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296C60u;
            // 0x296c64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296DDCu;
            goto label_296ddc;
        }
    }
    ctx->pc = 0x296C68u;
    // 0x296c68: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x296c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x296c6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296c70: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x296c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x296c74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x296c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c78: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x296C78u;
    {
        const bool branch_taken_0x296c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C78u;
        // 0x296c7c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c78) {
            ctx->pc = 0x296CB4u;
            goto label_296cb4;
        }
    }
    ctx->pc = 0x296C80u;
label_296c80:
    // 0x296c80: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296c84: 0x8f88faac  lw          $t0, -0x554($gp)
    ctx->pc = 0x296c84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296c88: 0x8f89fab0  lw          $t1, -0x550($gp)
    ctx->pc = 0x296c88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x296c8c: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x296c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x296c90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x296c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296c98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296C98u;
    SET_GPR_U32(ctx, 31, 0x296CA0u);
    ctx->pc = 0x296C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296C98u;
    // 0x296c9c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296C98u, 0x296CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296CA0u;
label_296ca0:
    // 0x296ca0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x296ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_296ca4:
    // 0x296ca4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296ca8: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x296ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x296cac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x296cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296cb0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x296cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_296cb4:
    // 0x296cb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296CB4u;
    SET_GPR_U32(ctx, 31, 0x296CBCu);
    ctx->pc = 0x296CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296CB4u;
    // 0x296cb8: 0x24a5d288  addiu       $a1, $a1, -0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296CB4u, 0x296CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296CBCu;
label_296cbc:
    // 0x296cbc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x296CBCu;
    {
        const bool branch_taken_0x296cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296CBCu;
        // 0x296cc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296cbc) {
            ctx->pc = 0x296DDCu;
            goto label_296ddc;
        }
    }
    ctx->pc = 0x296CC4u;
label_296cc4:
    // 0x296cc4: 0x2782fab8  addiu       $v0, $gp, -0x548
    ctx->pc = 0x296cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x296cc8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x296cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x296ccc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x296cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x296cd0: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x296cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296cd4: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x296cd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296cd8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296cdc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x296cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x296ce0: 0x24a591b0  addiu       $a1, $a1, -0x6E50
    ctx->pc = 0x296ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939056));
    // 0x296ce4: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x296ce4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296cec: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x296cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x296cf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296CF0u;
    SET_GPR_U32(ctx, 31, 0x296CF8u);
    ctx->pc = 0x296CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296CF0u;
    // 0x296cf4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296CF0u, 0x296CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296CF8u;
label_296cf8:
    // 0x296cf8: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x296cf8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296cfc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296d00: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x296d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296d04: 0x24a59238  addiu       $a1, $a1, -0x6DC8
    ctx->pc = 0x296d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939192));
    // 0x296d08: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x296d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x296d0c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x296d0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d14: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x296d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x296d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296D18u;
    SET_GPR_U32(ctx, 31, 0x296D20u);
    ctx->pc = 0x296D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296D18u;
    // 0x296d1c: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296D18u, 0x296D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296D20u;
label_296d20:
    // 0x296d20: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x296d20u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296d24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296d28: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x296d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296d2c: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x296d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
    // 0x296d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d34: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x296d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x296d38: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x296d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x296d3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296D3Cu;
    SET_GPR_U32(ctx, 31, 0x296D44u);
    ctx->pc = 0x296D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296D3Cu;
    // 0x296d40: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296D3Cu, 0x296D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296D44u;
label_296d44:
    // 0x296d44: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296d48: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x296d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x296d4c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x296d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x296d50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x296d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d54: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x296d54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x296d58: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296D58u;
    SET_GPR_U32(ctx, 31, 0x296D60u);
    ctx->pc = 0x296D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296D58u;
    // 0x296d5c: 0x24a58f58  addiu       $a1, $a1, -0x70A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296D58u, 0x296D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296D60u;
label_296d60:
    // 0x296d60: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x296D60u;
    {
        const bool branch_taken_0x296d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296D60u;
        // 0x296d64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296d60) {
            ctx->pc = 0x296DDCu;
            goto label_296ddc;
        }
    }
    ctx->pc = 0x296D68u;
label_296d68:
    // 0x296d68: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296d6c: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x296d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x296d70: 0x24a59330  addiu       $a1, $a1, -0x6CD0
    ctx->pc = 0x296d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939440));
    // 0x296d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296D78u;
    SET_GPR_U32(ctx, 31, 0x296D80u);
    ctx->pc = 0x296D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296D78u;
    // 0x296d7c: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296D78u, 0x296D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296D80u;
label_296d80:
    // 0x296d80: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x296d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x296d84: 0x3863007d  xori        $v1, $v1, 0x7D
    ctx->pc = 0x296d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)125);
    // 0x296d88: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x296D88u;
    {
        const bool branch_taken_0x296d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x296D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296D88u;
        // 0x296d8c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296d88) {
            ctx->pc = 0x296DA0u;
            goto label_296da0;
        }
    }
    ctx->pc = 0x296D90u;
    // 0x296d90: 0xc0697a4  jal         func_1A5E90
    ctx->pc = 0x296D90u;
    SET_GPR_U32(ctx, 31, 0x296D98u);
    ctx->pc = 0x296D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296D90u;
    // 0x296d94: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E90u, 0x296D90u, 0x296D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296D98u;
label_296d98:
    // 0x296d98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x296D98u;
    {
        const bool branch_taken_0x296d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296D98u;
        // 0x296d9c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296d98) {
            ctx->pc = 0x296DC4u;
            goto label_296dc4;
        }
    }
    ctx->pc = 0x296DA0u;
label_296da0:
    // 0x296da0: 0x2783fab8  addiu       $v1, $gp, -0x548
    ctx->pc = 0x296da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x296da4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x296da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x296da8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296dac: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x296dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x296db0: 0x24a59368  addiu       $a1, $a1, -0x6C98
    ctx->pc = 0x296db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939496));
    // 0x296db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x296db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296db8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296DB8u;
    SET_GPR_U32(ctx, 31, 0x296DC0u);
    ctx->pc = 0x296DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296DB8u;
    // 0x296dbc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296DB8u, 0x296DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296DC0u;
label_296dc0:
    // 0x296dc0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_296dc4:
    // 0x296dc4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x296dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x296dc8: 0x24a593a0  addiu       $a1, $a1, -0x6C60
    ctx->pc = 0x296dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939552));
    // 0x296dcc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x296dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296dd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x296DD0u;
    SET_GPR_U32(ctx, 31, 0x296DD8u);
    ctx->pc = 0x296DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296DD0u;
    // 0x296dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x296DD0u, 0x296DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296DD8u;
label_296dd8:
    // 0x296dd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x296dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_296ddc:
    // 0x296ddc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x296ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x296de0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x296de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x296de4: 0x3e00008  jr          $ra
    ctx->pc = 0x296DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296DE4u;
        // 0x296de8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296DECu;
    // 0x296dec: 0x0  nop
    ctx->pc = 0x296decu;
    // NOP
}
