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

// Function: FUN_00777b38
// Address: 0x777b38 - 0x777c48
void FUN_00777b38_0x777b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00777b38_0x777b38");
#endif

    switch (ctx->pc) {
        case 0x777b74u: goto label_777b74;
        case 0x777b8cu: goto label_777b8c;
        case 0x777b94u: goto label_777b94;
        case 0x777ba8u: goto label_777ba8;
        case 0x777bd8u: goto label_777bd8;
        case 0x777be4u: goto label_777be4;
        case 0x777bf4u: goto label_777bf4;
        case 0x777c00u: goto label_777c00;
        case 0x777c1cu: goto label_777c1c;
        default: break;
    }

    ctx->pc = 0x777b38u;

    // 0x777b38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x777b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x777b3c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x777b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x777b40: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x777b40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777b44: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x777b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x777b48: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x777b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x777b4c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x777b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x777b50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x777b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x777b54: 0x24848530  addiu       $a0, $a0, -0x7AD0
    ctx->pc = 0x777b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    // 0x777b58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x777b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x777b5c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x777b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x777b60: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x777b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x777b64: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x777b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x777b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x777b6c: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x777B6Cu;
    SET_GPR_U32(ctx, 31, 0x777B74u);
    ctx->pc = 0x777B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777B6Cu;
    // 0x777b70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x777B6Cu, 0x777B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777B74u;
label_777b74:
    // 0x777b74: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x777b74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x777b78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x777b78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777b7c: 0x2484dbf8  addiu       $a0, $a0, -0x2408
    ctx->pc = 0x777b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958072));
    // 0x777b80: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x777b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x777b84: 0xc1ddde4  jal         func_777790
    ctx->pc = 0x777B84u;
    SET_GPR_U32(ctx, 31, 0x777B8Cu);
    ctx->pc = 0x777B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777B84u;
    // 0x777b88: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777790u, 0x777B84u, 0x777B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777B8Cu;
label_777b8c:
    // 0x777b8c: 0xc1dde46  jal         func_777918
    ctx->pc = 0x777B8Cu;
    SET_GPR_U32(ctx, 31, 0x777B94u);
    ctx->pc = 0x777918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777918u, 0x777B8Cu, 0x777B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777B94u;
label_777b94:
    // 0x777b94: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x777b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x777b98: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x777b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x777b9c: 0x2455c5b8  addiu       $s5, $v0, -0x3A48
    ctx->pc = 0x777b9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952376));
    // 0x777ba0: 0x2474dc20  addiu       $s4, $v1, -0x23E0
    ctx->pc = 0x777ba0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958112));
    // 0x777ba4: 0x0  nop
    ctx->pc = 0x777ba4u;
    // NOP
label_777ba8:
    // 0x777ba8: 0x2571021  addu        $v0, $s2, $s7
    ctx->pc = 0x777ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x777bac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x777bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777bb0: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x777BB0u;
    {
        const bool branch_taken_0x777bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x777bb0) {
            ctx->pc = 0x777BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777BB0u;
            // 0x777bb4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777C04u;
            goto label_777c04;
        }
    }
    ctx->pc = 0x777BB8u;
    // 0x777bb8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x777bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x777bbc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x777BBCu;
    {
        const bool branch_taken_0x777bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x777bbc) {
            ctx->pc = 0x777BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777BBCu;
            // 0x777bc0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777C04u;
            goto label_777c04;
        }
    }
    ctx->pc = 0x777BC4u;
    // 0x777bc4: 0x265102ae  addiu       $s1, $s2, 0x2AE
    ctx->pc = 0x777bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 686));
    // 0x777bc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x777bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x777bcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x777bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777bd0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x777BD0u;
    SET_GPR_U32(ctx, 31, 0x777BD8u);
    ctx->pc = 0x777BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777BD0u;
    // 0x777bd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x777BD0u, 0x777BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777BD8u;
label_777bd8:
    // 0x777bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777bdc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x777BDCu;
    SET_GPR_U32(ctx, 31, 0x777BE4u);
    ctx->pc = 0x777BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777BDCu;
    // 0x777be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x777BDCu, 0x777BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777BE4u;
label_777be4:
    // 0x777be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x777be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777be8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x777be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777bec: 0xc204e0c  jal         func_813830
    ctx->pc = 0x777BECu;
    SET_GPR_U32(ctx, 31, 0x777BF4u);
    ctx->pc = 0x777BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777BECu;
    // 0x777bf0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x777BECu, 0x777BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777BF4u;
label_777bf4:
    // 0x777bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x777bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777bf8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x777BF8u;
    SET_GPR_U32(ctx, 31, 0x777C00u);
    ctx->pc = 0x777BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777BF8u;
    // 0x777bfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x777BF8u, 0x777C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777C00u;
label_777c00:
    // 0x777c00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x777c00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_777c04:
    // 0x777c04: 0x26b50100  addiu       $s5, $s5, 0x100
    ctx->pc = 0x777c04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x777c08: 0x2e420021  sltiu       $v0, $s2, 0x21
    ctx->pc = 0x777c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x777c0c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x777C0Cu;
    {
        const bool branch_taken_0x777c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x777C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777C0Cu;
        // 0x777c10: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777c0c) {
            ctx->pc = 0x777BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777ba8;
        }
    }
    ctx->pc = 0x777C14u;
    // 0x777c14: 0xc1dd8bc  jal         func_7762F0
    ctx->pc = 0x777C14u;
    SET_GPR_U32(ctx, 31, 0x777C1Cu);
    ctx->pc = 0x777C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777C14u;
    // 0x777c18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7762F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7762F0u, 0x777C14u, 0x777C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777C1Cu;
label_777c1c:
    // 0x777c1c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x777c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x777c20: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x777c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x777c24: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x777c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x777c28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x777c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x777c2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x777c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x777c30: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x777c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777c34: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x777c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x777c38: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x777c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x777c40: 0x3e00008  jr          $ra
    ctx->pc = 0x777C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777C40u;
        // 0x777c44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777C48u;
}
