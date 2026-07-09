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

// Function: sub_0025D390
// Address: 0x25d390 - 0x25d3e0
void sub_0025D390_0x25d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D390_0x25d390");
#endif

    switch (ctx->pc) {
        case 0x25d3a8u: goto label_25d3a8;
        default: break;
    }

    ctx->pc = 0x25d390u;

    // 0x25d390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d394: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x25d394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x25d398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25d39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d3a0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25D3A0u;
    SET_GPR_U32(ctx, 31, 0x25D3A8u);
    ctx->pc = 0x25D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D3A0u;
    // 0x25d3a4: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25D3A0u, 0x25D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D3A8u;
label_25d3a8:
    // 0x25d3a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25d3a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d3ac: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x25d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x25d3b0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D3B0u;
    {
        const bool branch_taken_0x25d3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25d3b0) {
            ctx->pc = 0x25D3C0u;
            goto label_25d3c0;
        }
    }
    ctx->pc = 0x25D3B8u;
    // 0x25d3b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25D3B8u;
    {
        const bool branch_taken_0x25d3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3B8u;
        // 0x25d3bc: 0xa380ea08  sb          $zero, -0x15F8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294961672), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3b8) {
            ctx->pc = 0x25D3D0u;
            goto label_25d3d0;
        }
    }
    ctx->pc = 0x25D3C0u;
label_25d3c0:
    // 0x25d3c0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D3C0u;
    {
        const bool branch_taken_0x25d3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3C0u;
        // 0x25d3c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3c0) {
            ctx->pc = 0x25D3D4u;
            goto label_25d3d4;
        }
    }
    ctx->pc = 0x25D3C8u;
    // 0x25d3c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d3cc: 0xa382ea08  sb          $v0, -0x15F8($gp)
    ctx->pc = 0x25d3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961672), (uint8_t)GPR_U32(ctx, 2));
label_25d3d0:
    // 0x25d3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25d3d4:
    // 0x25d3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x25D3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3D4u;
        // 0x25d3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D3DCu;
    // 0x25d3dc: 0x0  nop
    ctx->pc = 0x25d3dcu;
    // NOP
}
