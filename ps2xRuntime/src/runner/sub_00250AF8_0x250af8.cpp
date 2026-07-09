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

// Function: sub_00250AF8
// Address: 0x250af8 - 0x250c38
void sub_00250AF8_0x250af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250AF8_0x250af8");
#endif

    switch (ctx->pc) {
        case 0x250b40u: goto label_250b40;
        case 0x250b48u: goto label_250b48;
        case 0x250b50u: goto label_250b50;
        case 0x250b6cu: goto label_250b6c;
        case 0x250b78u: goto label_250b78;
        case 0x250b88u: goto label_250b88;
        case 0x250b94u: goto label_250b94;
        case 0x250bbcu: goto label_250bbc;
        case 0x250bf0u: goto label_250bf0;
        case 0x250c0cu: goto label_250c0c;
        default: break;
    }

    ctx->pc = 0x250af8u;

    // 0x250af8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x250af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x250afc: 0x8f83e5e8  lw          $v1, -0x1A18($gp)
    ctx->pc = 0x250afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250b00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x250b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x250b04: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x250b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x250b08: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x250b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x250b0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x250b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x250b10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x250b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x250b14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x250b14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b18: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x250b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x250b1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x250b1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b20: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x250b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x250b24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250b28: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x250b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x250b2c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x250b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x250b30: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x250b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x250b34: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x250b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x250b38: 0xc093f4c  jal         func_24FD30
    ctx->pc = 0x250B38u;
    SET_GPR_U32(ctx, 31, 0x250B40u);
    ctx->pc = 0x250B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B38u;
    // 0x250b3c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FD30u, 0x250B38u, 0x250B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B40u;
label_250b40:
    // 0x250b40: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x250B40u;
    SET_GPR_U32(ctx, 31, 0x250B48u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x250B40u, 0x250B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B48u;
label_250b48:
    // 0x250b48: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x250B48u;
    SET_GPR_U32(ctx, 31, 0x250B50u);
    ctx->pc = 0x250B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B48u;
    // 0x250b4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x250B48u, 0x250B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B50u;
label_250b50:
    // 0x250b50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250b54: 0x1070001b  beq         $v1, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x250B54u;
    {
        const bool branch_taken_0x250b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x250B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250B54u;
        // 0x250b58: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250b54) {
            ctx->pc = 0x250BC4u;
            goto label_250bc4;
        }
    }
    ctx->pc = 0x250B5Cu;
    // 0x250b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b64: 0xc088300  jal         func_220C00
    ctx->pc = 0x250B64u;
    SET_GPR_U32(ctx, 31, 0x250B6Cu);
    ctx->pc = 0x250B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B64u;
    // 0x250b68: 0x3c150088  lui         $s5, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x250B64u, 0x250B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B6Cu;
label_250b6c:
    // 0x250b6c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x250b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x250b70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x250B70u;
    {
        const bool branch_taken_0x250b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250B70u;
        // 0x250b74: 0x27b00008  addiu       $s0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250b70) {
            ctx->pc = 0x250B98u;
            goto label_250b98;
        }
    }
    ctx->pc = 0x250B78u;
label_250b78:
    // 0x250b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b80: 0xc0881ee  jal         func_2207B8
    ctx->pc = 0x250B80u;
    SET_GPR_U32(ctx, 31, 0x250B88u);
    ctx->pc = 0x250B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B80u;
    // 0x250b84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2207B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207B8u, 0x250B80u, 0x250B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B88u;
label_250b88:
    // 0x250b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b8c: 0xc088300  jal         func_220C00
    ctx->pc = 0x250B8Cu;
    SET_GPR_U32(ctx, 31, 0x250B94u);
    ctx->pc = 0x250B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B8Cu;
    // 0x250b90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x250B8Cu, 0x250B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B94u;
label_250b94:
    // 0x250b94: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x250b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_250b98:
    // 0x250b98: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x250b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x250b9c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x250b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x250ba0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x250BA0u;
    {
        const bool branch_taken_0x250ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BA0u;
        // 0x250ba4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ba0) {
            ctx->pc = 0x250B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_250b78;
        }
    }
    ctx->pc = 0x250BA8u;
    // 0x250ba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bb4: 0xc0881ee  jal         func_2207B8
    ctx->pc = 0x250BB4u;
    SET_GPR_U32(ctx, 31, 0x250BBCu);
    ctx->pc = 0x250BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250BB4u;
    // 0x250bb8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2207B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207B8u, 0x250BB4u, 0x250BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250BBCu;
label_250bbc:
    // 0x250bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x250BBCu;
    {
        const bool branch_taken_0x250bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BBCu;
        // 0x250bc0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250bbc) {
            ctx->pc = 0x250BD4u;
            goto label_250bd4;
        }
    }
    ctx->pc = 0x250BC4u;
label_250bc4:
    // 0x250bc4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x250bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x250bc8: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x250bc8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
    // 0x250bcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x250bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x250bd0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x250bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_250bd4:
    // 0x250bd4: 0x26a34ef0  addiu       $v1, $s5, 0x4EF0
    ctx->pc = 0x250bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 20208));
    // 0x250bd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x250bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bdc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x250bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250be0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x250be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250be8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x250BE8u;
    SET_GPR_U32(ctx, 31, 0x250BF0u);
    ctx->pc = 0x250BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250BE8u;
    // 0x250bec: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x250BE8u, 0x250BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250BF0u;
label_250bf0:
    // 0x250bf0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x250bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250bf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250bf8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x250BF8u;
    {
        const bool branch_taken_0x250bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BF8u;
        // 0x250bfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250bf8) {
            ctx->pc = 0x250C04u;
            goto label_250c04;
        }
    }
    ctx->pc = 0x250C00u;
    // 0x250c00: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x250c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_250c04:
    // 0x250c04: 0xc093f66  jal         func_24FD98
    ctx->pc = 0x250C04u;
    SET_GPR_U32(ctx, 31, 0x250C0Cu);
    ctx->pc = 0x24FD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FD98u, 0x250C04u, 0x250C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250C0Cu;
label_250c0c:
    // 0x250c0c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x250c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250c10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x250c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x250c14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x250c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x250c18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x250c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x250c1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x250c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250c20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x250c20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250c24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x250c24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250c28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x250C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C2Cu;
        // 0x250c30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250C34u;
    // 0x250c34: 0x0  nop
    ctx->pc = 0x250c34u;
    // NOP
}
