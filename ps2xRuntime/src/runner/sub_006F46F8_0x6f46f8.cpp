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

// Function: sub_006F46F8
// Address: 0x6f46f8 - 0x6f4768
void sub_006F46F8_0x6f46f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F46F8_0x6f46f8");
#endif

    switch (ctx->pc) {
        case 0x6f4750u: goto label_6f4750;
        default: break;
    }

    ctx->pc = 0x6f46f8u;

    // 0x6f46f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f46f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f46fc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4704: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6f4704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f4708: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f4708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f470c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6f470cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4710: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4714: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f4714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4718: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6f4718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f471c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f471cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4720: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f4720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f4724: 0x10c3000b  beq         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6F4724u;
    {
        const bool branch_taken_0x6f4724 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4724u;
        // 0x6f4728: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4724) {
            ctx->pc = 0x6F4754u;
            goto label_6f4754;
        }
    }
    ctx->pc = 0x6F472Cu;
    // 0x6f472c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f472cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4730: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x6f4730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x6f4734: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4738: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x6f4738u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f473c: 0x11030005  beq         $t0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F473Cu;
    {
        const bool branch_taken_0x6f473c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F473Cu;
        // 0x6f4740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f473c) {
            ctx->pc = 0x6F4754u;
            goto label_6f4754;
        }
    }
    ctx->pc = 0x6F4744u;
    // 0x6f4744: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f4744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4748u;
    SET_GPR_U32(ctx, 31, 0x6F4750u);
    ctx->pc = 0x6F474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4748u;
    // 0x6f474c: 0x24a51900  addiu       $a1, $a1, 0x1900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4748u, 0x6F4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4750u;
label_6f4750:
    // 0x6f4750: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f4750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f4754:
    // 0x6f4754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4758: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6f4758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f475c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F475Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F475Cu;
        // 0x6f4760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F475Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4764u;
    // 0x6f4764: 0x0  nop
    ctx->pc = 0x6f4764u;
    // NOP
}
