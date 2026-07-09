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

// Function: sub_00749B18
// Address: 0x749b18 - 0x749c50
void sub_00749B18_0x749b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749B18_0x749b18");
#endif

    switch (ctx->pc) {
        case 0x749b44u: goto label_749b44;
        case 0x749b50u: goto label_749b50;
        case 0x749b5cu: goto label_749b5c;
        case 0x749b68u: goto label_749b68;
        case 0x749b74u: goto label_749b74;
        case 0x749b80u: goto label_749b80;
        default: break;
    }

    ctx->pc = 0x749b18u;

    // 0x749b18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x749b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x749b1c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x749b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x749b20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x749b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x749b24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x749b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x749b28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x749b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x749b2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x749b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x749b30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x749b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x749b34: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x749b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x749b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749b3c: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B3Cu;
    SET_GPR_U32(ctx, 31, 0x749B44u);
    ctx->pc = 0x749B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B3Cu;
    // 0x749b40: 0x3c120200  lui         $s2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B3Cu, 0x749B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B44u;
label_749b44:
    // 0x749b44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x749b44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b48: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B48u;
    SET_GPR_U32(ctx, 31, 0x749B50u);
    ctx->pc = 0x749B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B48u;
    // 0x749b4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B48u, 0x749B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B50u;
label_749b50:
    // 0x749b50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x749b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b54: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B54u;
    SET_GPR_U32(ctx, 31, 0x749B5Cu);
    ctx->pc = 0x749B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B54u;
    // 0x749b58: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B54u, 0x749B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B5Cu;
label_749b5c:
    // 0x749b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x749b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b60: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B60u;
    SET_GPR_U32(ctx, 31, 0x749B68u);
    ctx->pc = 0x749B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B60u;
    // 0x749b64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B60u, 0x749B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B68u;
label_749b68:
    // 0x749b68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x749b68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b6c: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B6Cu;
    SET_GPR_U32(ctx, 31, 0x749B74u);
    ctx->pc = 0x749B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B6Cu;
    // 0x749b70: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B6Cu, 0x749B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B74u;
label_749b74:
    // 0x749b74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x749b74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b78: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x749B78u;
    SET_GPR_U32(ctx, 31, 0x749B80u);
    ctx->pc = 0x749B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B78u;
    // 0x749b7c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x749B78u, 0x749B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B80u;
label_749b80:
    // 0x749b80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x749b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749b84: 0x3c030099  lui         $v1, 0x99
    ctx->pc = 0x749b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)153 << 16));
    // 0x749b88: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x749b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x749b8c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x749b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x749b90: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x749b90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x749b94: 0x34426c00  ori         $v0, $v0, 0x6C00
    ctx->pc = 0x749b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27648);
    // 0x749b98: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x749b98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x749b9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x749b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x749ba0: 0x24045800  addiu       $a0, $zero, 0x5800
    ctx->pc = 0x749ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22528));
    // 0x749ba4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x749ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x749ba8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x749ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x749bac: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x749bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x749bb0: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x749bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x749bb4: 0x3c050800  lui         $a1, 0x800
    ctx->pc = 0x749bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
    // 0x749bb8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x749bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x749bbc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x749bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x749bc0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x749bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x749bc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x749bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x749bc8: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x749bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x749bcc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x749bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x749bd0: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x749bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x749bd4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x749bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x749bd8: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x749bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x749bdc: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x749bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x749be0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x749be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x749be4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x749be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x749be8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x749be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x749bec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x749becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x749bf0: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x749bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x749bf4: 0xaea3000c  sw          $v1, 0xC($s5)
    ctx->pc = 0x749bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 3));
    // 0x749bf8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x749bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x749bfc: 0x243902b  sltu        $s2, $s2, $v1
    ctx->pc = 0x749bfcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x749c00: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x749C00u;
    {
        const bool branch_taken_0x749c00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x749C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749C00u;
        // 0x749c04: 0xaea50010  sw          $a1, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749c00) {
            ctx->pc = 0x749C0Cu;
            goto label_749c0c;
        }
    }
    ctx->pc = 0x749C08u;
    // 0x749c08: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x749c08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
label_749c0c:
    // 0x749c0c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x749c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x749c10: 0x3c020047  lui         $v0, 0x47
    ctx->pc = 0x749c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
    // 0x749c14: 0x24630000  addiu       $v1, $v1, 0x0
    ctx->pc = 0x749c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 0));
    // 0x749c18: 0x2442a480  addiu       $v0, $v0, -0x5B80
    ctx->pc = 0x749c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943872));
    // 0x749c1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x749c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x749c20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x749c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x749c24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x749c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x749c28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x749c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x749c2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x749c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x749c30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x749c30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x749c34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x749c34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x749c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749c3c: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x749c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x749c40: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x749c40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x749c44: 0x3e00008  jr          $ra
    ctx->pc = 0x749C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749C44u;
        // 0x749c48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749C4Cu;
    // 0x749c4c: 0x0  nop
    ctx->pc = 0x749c4cu;
    // NOP
}
