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

// Function: sub_00691B48
// Address: 0x691b48 - 0x691c20
void sub_00691B48_0x691b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691B48_0x691b48");
#endif

    switch (ctx->pc) {
        case 0x691b8cu: goto label_691b8c;
        case 0x691b9cu: goto label_691b9c;
        case 0x691bb0u: goto label_691bb0;
        case 0x691bc0u: goto label_691bc0;
        case 0x691be8u: goto label_691be8;
        case 0x691bf8u: goto label_691bf8;
        default: break;
    }

    ctx->pc = 0x691b48u;

    // 0x691b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x691b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691b4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x691b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x691b50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691b54: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x691b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x691b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691b5c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x691b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x691b60: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x691B60u;
    {
        const bool branch_taken_0x691b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691B60u;
        // 0x691b64: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691b60) {
            ctx->pc = 0x691C00u;
            goto label_691c00;
        }
    }
    ctx->pc = 0x691B68u;
    // 0x691b68: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x691b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x691b6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x691b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x691b70: 0x2442dac0  addiu       $v0, $v0, -0x2540
    ctx->pc = 0x691b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957760));
    // 0x691b74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691b78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691b7c: 0x800008  jr          $a0
    ctx->pc = 0x691B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691B84u: goto label_691b84;
            case 0x691B94u: goto label_691b94;
            case 0x691BA4u: goto label_691ba4;
            case 0x691BB8u: goto label_691bb8;
            case 0x691BC8u: goto label_691bc8;
            case 0x691BF0u: goto label_691bf0;
            case 0x691C00u: goto label_691c00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691B7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691B84u;
label_691b84:
    // 0x691b84: 0xc1a465c  jal         func_691970
    ctx->pc = 0x691B84u;
    SET_GPR_U32(ctx, 31, 0x691B8Cu);
    ctx->pc = 0x691970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691970u, 0x691B84u, 0x691B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B8Cu;
label_691b8c:
    // 0x691b8c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x691B8Cu;
    {
        const bool branch_taken_0x691b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691B8Cu;
        // 0x691b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691b8c) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691B94u;
label_691b94:
    // 0x691b94: 0xc1a465e  jal         func_691978
    ctx->pc = 0x691B94u;
    SET_GPR_U32(ctx, 31, 0x691B9Cu);
    ctx->pc = 0x691978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691978u, 0x691B94u, 0x691B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B9Cu;
label_691b9c:
    // 0x691b9c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x691B9Cu;
    {
        const bool branch_taken_0x691b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691B9Cu;
        // 0x691ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691b9c) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691BA4u;
label_691ba4:
    // 0x691ba4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x691ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x691ba8: 0xc1a466a  jal         func_6919A8
    ctx->pc = 0x691BA8u;
    SET_GPR_U32(ctx, 31, 0x691BB0u);
    ctx->pc = 0x691BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691BA8u;
    // 0x691bac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6919A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6919A8u, 0x691BA8u, 0x691BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691BB0u;
label_691bb0:
    // 0x691bb0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x691BB0u;
    {
        const bool branch_taken_0x691bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691BB0u;
        // 0x691bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691bb0) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691BB8u;
label_691bb8:
    // 0x691bb8: 0xc1a467e  jal         func_6919F8
    ctx->pc = 0x691BB8u;
    SET_GPR_U32(ctx, 31, 0x691BC0u);
    ctx->pc = 0x6919F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6919F8u, 0x691BB8u, 0x691BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691BC0u;
label_691bc0:
    // 0x691bc0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x691BC0u;
    {
        const bool branch_taken_0x691bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691BC0u;
        // 0x691bc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691bc0) {
            ctx->pc = 0x691C08u;
            goto label_691c08;
        }
    }
    ctx->pc = 0x691BC8u;
label_691bc8:
    // 0x691bc8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x691bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x691bcc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x691bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x691bd0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x691bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x691bd4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x691bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x691bd8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x691bd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x691bdc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x691bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x691be0: 0xc1a4686  jal         func_691A18
    ctx->pc = 0x691BE0u;
    SET_GPR_U32(ctx, 31, 0x691BE8u);
    ctx->pc = 0x691BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691BE0u;
    // 0x691be4: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691A18u, 0x691BE0u, 0x691BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691BE8u;
label_691be8:
    // 0x691be8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x691BE8u;
    {
        const bool branch_taken_0x691be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691BE8u;
        // 0x691bec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691be8) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691BF0u;
label_691bf0:
    // 0x691bf0: 0xc1a46b6  jal         func_691AD8
    ctx->pc = 0x691BF0u;
    SET_GPR_U32(ctx, 31, 0x691BF8u);
    ctx->pc = 0x691BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691BF0u;
    // 0x691bf4: 0xc4ac0000  lwc1        $f12, 0x0($a1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x691AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691AD8u, 0x691BF0u, 0x691BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691BF8u;
label_691bf8:
    // 0x691bf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x691BF8u;
    {
        const bool branch_taken_0x691bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691BF8u;
        // 0x691bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691bf8) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691C00u;
label_691c00:
    // 0x691c00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x691C00u;
    {
        const bool branch_taken_0x691c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691C00u;
        // 0x691c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691c00) {
            ctx->pc = 0x691C0Cu;
            goto label_691c0c;
        }
    }
    ctx->pc = 0x691C08u;
label_691c08:
    // 0x691c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x691c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_691c0c:
    // 0x691c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691c14: 0x3e00008  jr          $ra
    ctx->pc = 0x691C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691C14u;
        // 0x691c18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691C1Cu;
    // 0x691c1c: 0x0  nop
    ctx->pc = 0x691c1cu;
    // NOP
}
