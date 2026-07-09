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

// Function: sub_00578A98
// Address: 0x578a98 - 0x578b08
void sub_00578A98_0x578a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578A98_0x578a98");
#endif

    switch (ctx->pc) {
        case 0x578aacu: goto label_578aac;
        default: break;
    }

    ctx->pc = 0x578a98u;

    // 0x578a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x578a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x578a9c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x578a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x578aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578aa4: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x578AA4u;
    SET_GPR_U32(ctx, 31, 0x578AACu);
    ctx->pc = 0x578AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578AA4u;
    // 0x578aa8: 0x2484ce98  addiu       $a0, $a0, -0x3168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x578AA4u, 0x578AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578AACu;
label_578aac:
    // 0x578aac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x578aacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578ab0: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x578ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x578ab4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x578AB4u;
    {
        const bool branch_taken_0x578ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x578AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578AB4u;
        // 0x578ab8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578ab4) {
            ctx->pc = 0x578AF4u;
            goto label_578af4;
        }
    }
    ctx->pc = 0x578ABCu;
    // 0x578abc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x578abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x578ac0: 0x24427810  addiu       $v0, $v0, 0x7810
    ctx->pc = 0x578ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30736));
    // 0x578ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x578ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x578ac8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x578ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x578acc: 0x800008  jr          $a0
    ctx->pc = 0x578ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x578AD4u: goto label_578ad4;
            case 0x578ADCu: goto label_578adc;
            case 0x578AE4u: goto label_578ae4;
            case 0x578AECu: goto label_578aec;
            case 0x578AF4u: goto label_578af4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578ACCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x578AD4u;
label_578ad4:
    // 0x578ad4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x578AD4u;
    {
        const bool branch_taken_0x578ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578AD4u;
        // 0x578ad8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578ad4) {
            ctx->pc = 0x578AF8u;
            goto label_578af8;
        }
    }
    ctx->pc = 0x578ADCu;
label_578adc:
    // 0x578adc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x578ADCu;
    {
        const bool branch_taken_0x578adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578ADCu;
        // 0x578ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578adc) {
            ctx->pc = 0x578AF8u;
            goto label_578af8;
        }
    }
    ctx->pc = 0x578AE4u;
label_578ae4:
    // 0x578ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x578AE4u;
    {
        const bool branch_taken_0x578ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578AE4u;
        // 0x578ae8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578ae4) {
            ctx->pc = 0x578AF8u;
            goto label_578af8;
        }
    }
    ctx->pc = 0x578AECu;
label_578aec:
    // 0x578aec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x578AECu;
    {
        const bool branch_taken_0x578aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578AECu;
        // 0x578af0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578aec) {
            ctx->pc = 0x578AF8u;
            goto label_578af8;
        }
    }
    ctx->pc = 0x578AF4u;
label_578af4:
    // 0x578af4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x578af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_578af8:
    // 0x578af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578afc: 0x3e00008  jr          $ra
    ctx->pc = 0x578AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578AFCu;
        // 0x578b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578B04u;
    // 0x578b04: 0x0  nop
    ctx->pc = 0x578b04u;
    // NOP
}
