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

// Function: FUN_00674e68
// Address: 0x674e68 - 0x674ed0
void FUN_00674e68_0x674e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674e68_0x674e68");
#endif

    switch (ctx->pc) {
        case 0x674e78u: goto label_674e78;
        case 0x674e98u: goto label_674e98;
        case 0x674eb4u: goto label_674eb4;
        case 0x674ec4u: goto label_674ec4;
        default: break;
    }

    ctx->pc = 0x674e68u;

    // 0x674e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674e6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674e70: 0xc19d2dc  jal         func_674B70
    ctx->pc = 0x674E70u;
    SET_GPR_U32(ctx, 31, 0x674E78u);
    ctx->pc = 0x674B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674B70u, 0x674E70u, 0x674E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E78u;
label_674e78:
    // 0x674e78: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x674e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x674e7c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x674E7Cu;
    {
        const bool branch_taken_0x674e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E7Cu;
        // 0x674e80: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674e7c) {
            ctx->pc = 0x674EC4u;
            goto label_674ec4;
        }
    }
    ctx->pc = 0x674E84u;
    // 0x674e84: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674e8c: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x674e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x674e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674E90u;
    SET_GPR_U32(ctx, 31, 0x674E98u);
    ctx->pc = 0x674E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674E90u;
    // 0x674e94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674E90u, 0x674E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E98u;
label_674e98:
    // 0x674e98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x674E98u;
    {
        const bool branch_taken_0x674e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E98u;
        // 0x674e9c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674e98) {
            ctx->pc = 0x674EC8u;
            goto label_674ec8;
        }
    }
    ctx->pc = 0x674EA0u;
    // 0x674ea0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x674ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674ea4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674EA4u;
    {
        const bool branch_taken_0x674ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x674ea4) {
            ctx->pc = 0x674EBCu;
            goto label_674ebc;
        }
    }
    ctx->pc = 0x674EACu;
    // 0x674eac: 0xc19d098  jal         func_674260
    ctx->pc = 0x674EACu;
    SET_GPR_U32(ctx, 31, 0x674EB4u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674EACu, 0x674EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674EB4u;
label_674eb4:
    // 0x674eb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x674EB4u;
    {
        const bool branch_taken_0x674eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674EB4u;
        // 0x674eb8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674eb4) {
            ctx->pc = 0x674EC8u;
            goto label_674ec8;
        }
    }
    ctx->pc = 0x674EBCu;
label_674ebc:
    // 0x674ebc: 0xc19d186  jal         func_674618
    ctx->pc = 0x674EBCu;
    SET_GPR_U32(ctx, 31, 0x674EC4u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x674EBCu, 0x674EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674EC4u;
label_674ec4:
    // 0x674ec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_674ec8:
    // 0x674ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x674EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674EC8u;
        // 0x674ecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674ED0u;
}
