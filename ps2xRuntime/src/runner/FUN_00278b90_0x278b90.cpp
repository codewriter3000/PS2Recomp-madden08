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

// Function: FUN_00278b90
// Address: 0x278b90 - 0x278c30
void FUN_00278b90_0x278b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278b90_0x278b90");
#endif

    ctx->pc = 0x278b90u;

    // 0x278b90: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x278b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278b94: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x278b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278b98: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x278B98u;
    {
        const bool branch_taken_0x278b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B98u;
        // 0x278b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b98) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278BA0u;
    // 0x278ba0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x278ba0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x278ba4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x278ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x278ba8: 0x10a2001f  beq         $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x278BA8u;
    {
        const bool branch_taken_0x278ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x278ba8) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278BB0u;
    // 0x278bb0: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x278BB0u;
    {
        const bool branch_taken_0x278bb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x278BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278BB0u;
        // 0x278bb4: 0x2c620005  sltiu       $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x278bb0) {
            ctx->pc = 0x278BE4u;
            goto label_278be4;
        }
    }
    ctx->pc = 0x278BB8u;
    // 0x278bb8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x278bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x278bbc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x278BBCu;
    {
        const bool branch_taken_0x278bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278BBCu;
        // 0x278bc0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278bbc) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278BC4u;
    // 0x278bc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x278bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x278bc8: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x278bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x278bcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x278bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278bd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x278bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x278bd4: 0x800008  jr          $a0
    ctx->pc = 0x278BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x278BDCu: goto label_278bdc;
            case 0x278C04u: goto label_278c04;
            case 0x278C0Cu: goto label_278c0c;
            case 0x278C14u: goto label_278c14;
            case 0x278C1Cu: goto label_278c1c;
            case 0x278C24u: goto label_278c24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278BD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x278BDCu;
label_278bdc:
    // 0x278bdc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x278BDCu;
    {
        const bool branch_taken_0x278bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278BDCu;
        // 0x278be0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278bdc) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278BE4u;
label_278be4:
    // 0x278be4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x278BE4u;
    {
        const bool branch_taken_0x278be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278BE4u;
        // 0x278be8: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278be4) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278BECu;
    // 0x278bec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x278becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x278bf0: 0x24420190  addiu       $v0, $v0, 0x190
    ctx->pc = 0x278bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x278bf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x278bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x278bf8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x278bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x278bfc: 0x800008  jr          $a0
    ctx->pc = 0x278BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x278C04u: goto label_278c04;
            case 0x278C0Cu: goto label_278c0c;
            case 0x278C14u: goto label_278c14;
            case 0x278C1Cu: goto label_278c1c;
            case 0x278C24u: goto label_278c24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278BFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x278C04u;
label_278c04:
    // 0x278c04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x278C04u;
    {
        const bool branch_taken_0x278c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C04u;
        // 0x278c08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c04) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278C0Cu;
label_278c0c:
    // 0x278c0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x278C0Cu;
    {
        const bool branch_taken_0x278c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C0Cu;
        // 0x278c10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c0c) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278C14u;
label_278c14:
    // 0x278c14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x278C14u;
    {
        const bool branch_taken_0x278c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C14u;
        // 0x278c18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c14) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278C1Cu;
label_278c1c:
    // 0x278c1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x278C1Cu;
    {
        const bool branch_taken_0x278c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C1Cu;
        // 0x278c20: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278c1c) {
            ctx->pc = 0x278C28u;
            goto label_278c28;
        }
    }
    ctx->pc = 0x278C24u;
label_278c24:
    // 0x278c24: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x278c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_278c28:
    // 0x278c28: 0x3e00008  jr          $ra
    ctx->pc = 0x278C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278C28u;
        // 0x278c2c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278C30u;
}
