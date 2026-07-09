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

// Function: sub_005A8B38
// Address: 0x5a8b38 - 0x5a8c70
void sub_005A8B38_0x5a8b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8B38_0x5a8b38");
#endif

    switch (ctx->pc) {
        case 0x5a8b90u: goto label_5a8b90;
        case 0x5a8bacu: goto label_5a8bac;
        case 0x5a8bbcu: goto label_5a8bbc;
        case 0x5a8bccu: goto label_5a8bcc;
        case 0x5a8bdcu: goto label_5a8bdc;
        case 0x5a8becu: goto label_5a8bec;
        case 0x5a8c00u: goto label_5a8c00;
        case 0x5a8c3cu: goto label_5a8c3c;
        default: break;
    }

    ctx->pc = 0x5a8b38u;

    // 0x5a8b38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a8b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a8b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a8b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8b40: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5a8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5a8b44: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5a8b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5a8b48: 0x317600ff  andi        $s6, $t3, 0xFF
    ctx->pc = 0x5a8b48u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x5a8b4c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a8b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a8b50: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x5a8b50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b54: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a8b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a8b58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a8b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b5c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a8b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a8b60: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5a8b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b64: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a8b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a8b68: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5a8b68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b6c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a8b70: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x5a8b70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b74: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a8b78: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x5a8b78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b7c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x5a8b7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a8b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a8b84: 0xa3829819  sb          $v0, -0x67E7($gp)
    ctx->pc = 0x5a8b84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940697), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a8b88: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x5A8B88u;
    SET_GPR_U32(ctx, 31, 0x5A8B90u);
    ctx->pc = 0x5A8B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8B88u;
    // 0x5a8b8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x5A8B88u, 0x5A8B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8B90u;
label_5a8b90:
    // 0x5a8b90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5a8b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b94: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5a8b94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b98: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x5a8b98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a8b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ba0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a8ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ba4: 0xc169f88  jal         func_5A7E20
    ctx->pc = 0x5A8BA4u;
    SET_GPR_U32(ctx, 31, 0x5A8BACu);
    ctx->pc = 0x5A8BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BA4u;
    // 0x5a8ba8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7E20u, 0x5A8BA4u, 0x5A8BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8BACu;
label_5a8bac:
    // 0x5a8bac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a8bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8bb4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8BB4u;
    SET_GPR_U32(ctx, 31, 0x5A8BBCu);
    ctx->pc = 0x5A8BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BB4u;
    // 0x5a8bb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8BB4u, 0x5A8BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8BBCu;
label_5a8bbc:
    // 0x5a8bbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a8bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8bc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a8bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8bc4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8BC4u;
    SET_GPR_U32(ctx, 31, 0x5A8BCCu);
    ctx->pc = 0x5A8BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BC4u;
    // 0x5a8bc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8BC4u, 0x5A8BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8BCCu;
label_5a8bcc:
    // 0x5a8bcc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a8bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8bd4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8BD4u;
    SET_GPR_U32(ctx, 31, 0x5A8BDCu);
    ctx->pc = 0x5A8BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BD4u;
    // 0x5a8bd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8BD4u, 0x5A8BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8BDCu;
label_5a8bdc:
    // 0x5a8bdc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a8bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8be0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a8be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8be4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8BE4u;
    SET_GPR_U32(ctx, 31, 0x5A8BECu);
    ctx->pc = 0x5A8BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BE4u;
    // 0x5a8be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8BE4u, 0x5A8BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8BECu;
label_5a8bec:
    // 0x5a8bec: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x5A8BECu;
    {
        const bool branch_taken_0x5a8bec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8BECu;
        // 0x5a8bf0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8bec) {
            ctx->pc = 0x5A8C3Cu;
            goto label_5a8c3c;
        }
    }
    ctx->pc = 0x5A8BF4u;
    // 0x5a8bf4: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x5a8bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5a8bf8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5A8BF8u;
    SET_GPR_U32(ctx, 31, 0x5A8C00u);
    ctx->pc = 0x5A8BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8BF8u;
    // 0x5a8bfc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5A8BF8u, 0x5A8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8C00u;
label_5a8c00:
    // 0x5a8c00: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a8c00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a8c04: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a8c04u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8c08: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x5a8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x5a8c0c: 0x3463408c  ori         $v1, $v1, 0x408C
    ctx->pc = 0x5a8c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16524);
    // 0x5a8c10: 0x3c05005b  lui         $a1, 0x5B
    ctx->pc = 0x5a8c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)91 << 16));
    // 0x5a8c14: 0x3c06005b  lui         $a2, 0x5B
    ctx->pc = 0x5a8c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)91 << 16));
    // 0x5a8c18: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x5a8c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5a8c1c: 0x24a5e420  addiu       $a1, $a1, -0x1BE0
    ctx->pc = 0x5a8c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960160));
    // 0x5a8c20: 0x24c6e700  addiu       $a2, $a2, -0x1900
    ctx->pc = 0x5a8c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960896));
    // 0x5a8c24: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5a8c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5a8c28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a8c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8c2c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x5a8c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x5a8c30: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a8c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a8c34: 0xc16bc56  jal         func_5AF158
    ctx->pc = 0x5A8C34u;
    SET_GPR_U32(ctx, 31, 0x5A8C3Cu);
    ctx->pc = 0x5A8C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8C34u;
    // 0x5a8c38: 0xafa6000c  sw          $a2, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF158u, 0x5A8C34u, 0x5A8C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8C3Cu;
label_5a8c3c:
    // 0x5a8c3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a8c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a8c40: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a8c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a8c44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a8c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a8c48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a8c48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a8c4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a8c4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8c50: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a8c50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8c54: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5a8c54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a8c58: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5a8c58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8c5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a8c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8c60: 0xa3809819  sb          $zero, -0x67E7($gp)
    ctx->pc = 0x5a8c60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940697), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a8c64: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8C64u;
        // 0x5a8c68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8C6Cu;
    // 0x5a8c6c: 0x0  nop
    ctx->pc = 0x5a8c6cu;
    // NOP
}
