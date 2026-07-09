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

// Function: FUN_00666b68
// Address: 0x666b68 - 0x666bd0
void FUN_00666b68_0x666b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666b68_0x666b68");
#endif

    switch (ctx->pc) {
        case 0x666b84u: goto label_666b84;
        case 0x666ba8u: goto label_666ba8;
        case 0x666bbcu: goto label_666bbc;
        default: break;
    }

    ctx->pc = 0x666b68u;

    // 0x666b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x666b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x666b6c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x666b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x666b78: 0x24a51b30  addiu       $a1, $a1, 0x1B30
    ctx->pc = 0x666b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6960));
    // 0x666b7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666B7Cu;
    SET_GPR_U32(ctx, 31, 0x666B84u);
    ctx->pc = 0x666B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666B7Cu;
    // 0x666b80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666B7Cu, 0x666B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666B84u;
label_666b84:
    // 0x666b84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b88: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x666B88u;
    {
        const bool branch_taken_0x666b88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B88u;
        // 0x666b8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b88) {
            ctx->pc = 0x666BC4u;
            goto label_666bc4;
        }
    }
    ctx->pc = 0x666B90u;
    // 0x666b90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x666b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666b94: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x666b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x666b98: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x666B98u;
    {
        const bool branch_taken_0x666b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x666B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B98u;
        // 0x666b9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b98) {
            ctx->pc = 0x666BC8u;
            goto label_666bc8;
        }
    }
    ctx->pc = 0x666BA0u;
    // 0x666ba0: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x666BA0u;
    SET_GPR_U32(ctx, 31, 0x666BA8u);
    ctx->pc = 0x666BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666BA0u;
    // 0x666ba4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x666BA0u, 0x666BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666BA8u;
label_666ba8:
    // 0x666ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666bac: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x666BACu;
    {
        const bool branch_taken_0x666bac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666BACu;
        // 0x666bb0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666bac) {
            ctx->pc = 0x666BC4u;
            goto label_666bc4;
        }
    }
    ctx->pc = 0x666BB4u;
    // 0x666bb4: 0xc076bc4  jal         func_1DAF10
    ctx->pc = 0x666BB4u;
    SET_GPR_U32(ctx, 31, 0x666BBCu);
    ctx->pc = 0x1DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAF10u, 0x666BB4u, 0x666BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666BBCu;
label_666bbc:
    // 0x666bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666bc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x666bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_666bc4:
    // 0x666bc4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x666bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_666bc8:
    // 0x666bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x666BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666BC8u;
        // 0x666bcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666BD0u;
}
