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

// Function: FUN_00552ae0
// Address: 0x552ae0 - 0x552b28
void FUN_00552ae0_0x552ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552ae0_0x552ae0");
#endif

    switch (ctx->pc) {
        case 0x552afcu: goto label_552afc;
        case 0x552b1cu: goto label_552b1c;
        default: break;
    }

    ctx->pc = 0x552ae0u;

    // 0x552ae0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552ae4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x552ae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552aec: 0x24a548d0  addiu       $a1, $a1, 0x48D0
    ctx->pc = 0x552aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18640));
    // 0x552af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x552af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x552af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552AF4u;
    SET_GPR_U32(ctx, 31, 0x552AFCu);
    ctx->pc = 0x552AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552AF4u;
    // 0x552af8: 0x240600d2  addiu       $a2, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552AF4u, 0x552AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552AFCu;
label_552afc:
    // 0x552afc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x552AFCu;
    {
        const bool branch_taken_0x552afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552AFCu;
        // 0x552b00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552afc) {
            ctx->pc = 0x552B20u;
            goto label_552b20;
        }
    }
    ctx->pc = 0x552B04u;
    // 0x552b04: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552b08: 0x8f868f50  lw          $a2, -0x70B0($gp)
    ctx->pc = 0x552b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938448)));
    // 0x552b0c: 0x8f878f54  lw          $a3, -0x70AC($gp)
    ctx->pc = 0x552b0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938452)));
    // 0x552b10: 0x24a548f8  addiu       $a1, $a1, 0x48F8
    ctx->pc = 0x552b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18680));
    // 0x552b14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552B14u;
    SET_GPR_U32(ctx, 31, 0x552B1Cu);
    ctx->pc = 0x552B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552B14u;
    // 0x552b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552B14u, 0x552B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552B1Cu;
label_552b1c:
    // 0x552b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_552b20:
    // 0x552b20: 0x3e00008  jr          $ra
    ctx->pc = 0x552B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552B20u;
        // 0x552b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552B28u;
}
