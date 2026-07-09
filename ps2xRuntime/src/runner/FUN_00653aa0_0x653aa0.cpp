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

// Function: FUN_00653aa0
// Address: 0x653aa0 - 0x653b18
void FUN_00653aa0_0x653aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653aa0_0x653aa0");
#endif

    switch (ctx->pc) {
        case 0x653ac4u: goto label_653ac4;
        case 0x653ad4u: goto label_653ad4;
        case 0x653b04u: goto label_653b04;
        default: break;
    }

    ctx->pc = 0x653aa0u;

    // 0x653aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x653aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x653aa4: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x653aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x653aa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x653aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x653aac: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x653aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x653ab0: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x653ab0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x653ab4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x653AB4u;
    {
        const bool branch_taken_0x653ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x653ab4) {
            ctx->pc = 0x653AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653AB4u;
            // 0x653ab8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653ACCu;
            goto label_653acc;
        }
    }
    ctx->pc = 0x653ABCu;
    // 0x653abc: 0xc194e92  jal         func_653A48
    ctx->pc = 0x653ABCu;
    SET_GPR_U32(ctx, 31, 0x653AC4u);
    ctx->pc = 0x653AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653ABCu;
    // 0x653ac0: 0x8484000c  lh          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653A48u, 0x653ABCu, 0x653AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653AC4u;
label_653ac4:
    // 0x653ac4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x653AC4u;
    {
        const bool branch_taken_0x653ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x653AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653AC4u;
        // 0x653ac8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ac4) {
            ctx->pc = 0x653B10u;
            goto label_653b10;
        }
    }
    ctx->pc = 0x653ACCu;
label_653acc:
    // 0x653acc: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x653ACCu;
    SET_GPR_U32(ctx, 31, 0x653AD4u);
    ctx->pc = 0x653AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653ACCu;
    // 0x653ad0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x653ACCu, 0x653AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653AD4u;
label_653ad4:
    // 0x653ad4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x653ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653ad8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x653ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x653adc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x653ADCu;
    {
        const bool branch_taken_0x653adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x653AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653ADCu;
        // 0x653ae0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653adc) {
            ctx->pc = 0x653AF4u;
            goto label_653af4;
        }
    }
    ctx->pc = 0x653AE4u;
    // 0x653ae4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x653AE4u;
    {
        const bool branch_taken_0x653ae4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x653AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653AE4u;
        // 0x653ae8: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ae4) {
            ctx->pc = 0x653AF4u;
            goto label_653af4;
        }
    }
    ctx->pc = 0x653AECu;
    // 0x653aec: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x653AECu;
    {
        const bool branch_taken_0x653aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x653aec) {
            ctx->pc = 0x653AFCu;
            goto label_653afc;
        }
    }
    ctx->pc = 0x653AF4u;
label_653af4:
    // 0x653af4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x653AF4u;
    {
        const bool branch_taken_0x653af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x653AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653AF4u;
        // 0x653af8: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653af4) {
            ctx->pc = 0x653B04u;
            goto label_653b04;
        }
    }
    ctx->pc = 0x653AFCu;
label_653afc:
    // 0x653afc: 0xc194e92  jal         func_653A48
    ctx->pc = 0x653AFCu;
    SET_GPR_U32(ctx, 31, 0x653B04u);
    ctx->pc = 0x653A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653A48u, 0x653AFCu, 0x653B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653B04u;
label_653b04:
    // 0x653b04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x653b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x653b08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x653b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653b0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x653b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_653b10:
    // 0x653b10: 0x3e00008  jr          $ra
    ctx->pc = 0x653B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B10u;
        // 0x653b14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653B18u;
}
