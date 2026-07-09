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

// Function: sub_007C0BC0
// Address: 0x7c0bc0 - 0x7c0c70
void sub_007C0BC0_0x7c0bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0BC0_0x7c0bc0");
#endif

    switch (ctx->pc) {
        case 0x7c0bdcu: goto label_7c0bdc;
        case 0x7c0be4u: goto label_7c0be4;
        case 0x7c0becu: goto label_7c0bec;
        default: break;
    }

    ctx->pc = 0x7c0bc0u;

    // 0x7c0bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c0bc4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7c0bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0bc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c0bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c0bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0bd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c0bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0bd4: 0xc1f0138  jal         func_7C04E0
    ctx->pc = 0x7C0BD4u;
    SET_GPR_U32(ctx, 31, 0x7C0BDCu);
    ctx->pc = 0x7C0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0BD4u;
    // 0x7c0bd8: 0xae020160  sw          $v0, 0x160($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C04E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C04E0u, 0x7C0BD4u, 0x7C0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0BDCu;
label_7c0bdc:
    // 0x7c0bdc: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x7C0BDCu;
    SET_GPR_U32(ctx, 31, 0x7C0BE4u);
    ctx->pc = 0x7C0BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0BDCu;
    // 0x7c0be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x7C0BDCu, 0x7C0BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0BE4u;
label_7c0be4:
    // 0x7c0be4: 0xc1f0128  jal         func_7C04A0
    ctx->pc = 0x7C0BE4u;
    SET_GPR_U32(ctx, 31, 0x7C0BECu);
    ctx->pc = 0x7C0BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0BE4u;
    // 0x7c0be8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C04A0u, 0x7C0BE4u, 0x7C0BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0BECu;
label_7c0bec:
    // 0x7c0bec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0BF4u;
        // 0x7c0bf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0BFCu;
    // 0x7c0bfc: 0x0  nop
    ctx->pc = 0x7c0bfcu;
    // NOP
    // 0x7c0c00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7c0c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c0c04: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C0C04u;
    {
        const bool branch_taken_0x7c0c04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0C04u;
        // 0x7c0c08: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0c04) {
            ctx->pc = 0x7C0C54u;
            goto label_7c0c54;
        }
    }
    ctx->pc = 0x7C0C0Cu;
    // 0x7c0c0c: 0x34423c00  ori         $v0, $v0, 0x3C00
    ctx->pc = 0x7c0c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15360);
    // 0x7c0c10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c0c10u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7c0c14: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x7c0c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x7c0c18: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7C0C18u;
    {
        const bool branch_taken_0x7c0c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0C18u;
        // 0x7c0c1c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0c18) {
            ctx->pc = 0x7C0C44u;
            goto label_7c0c44;
        }
    }
    ctx->pc = 0x7C0C20u;
    // 0x7c0c20: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c0c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c0c24: 0x34423c30  ori         $v0, $v0, 0x3C30
    ctx->pc = 0x7c0c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15408);
    // 0x7c0c28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c0c28u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7c0c2c: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C0C2Cu;
    {
        const bool branch_taken_0x7c0c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7c0c2c) {
            ctx->pc = 0x7C0C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0C2Cu;
            // 0x7c0c30: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0C48u;
            goto label_7c0c48;
        }
    }
    ctx->pc = 0x7C0C34u;
    // 0x7c0c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c0c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c0c38: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7c0c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c0c3c: 0xaf821c24  sw          $v0, 0x1C24($gp)
    ctx->pc = 0x7c0c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7204), GPR_U32(ctx, 2));
    // 0x7c0c40: 0xaf831c4c  sw          $v1, 0x1C4C($gp)
    ctx->pc = 0x7c0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7244), GPR_U32(ctx, 3));
label_7c0c44:
    // 0x7c0c44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_7c0c48:
    // 0x7c0c48: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7c0c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7c0c4c: 0x34423c10  ori         $v0, $v0, 0x3C10
    ctx->pc = 0x7c0c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15376);
    // 0x7c0c50: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7c0c50u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
label_7c0c54:
    // 0x7c0c54: 0xf  sync
    ctx->pc = 0x7c0c54u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x7c0c58: 0x42000038  ei
    ctx->pc = 0x7c0c58u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x7c0c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0C5Cu;
        // 0x7c0c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0C64u;
    // 0x7c0c64: 0x0  nop
    ctx->pc = 0x7c0c64u;
    // NOP
    // 0x7c0c68: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0C68u;
        // 0x7c0c6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0C70u;
}
