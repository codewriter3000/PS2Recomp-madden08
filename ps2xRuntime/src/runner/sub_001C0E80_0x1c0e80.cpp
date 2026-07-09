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

// Function: sub_001C0E80
// Address: 0x1c0e80 - 0x1c0ed8
void sub_001C0E80_0x1c0e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0E80_0x1c0e80");
#endif

    switch (ctx->pc) {
        case 0x1c0e98u: goto label_1c0e98;
        case 0x1c0eb0u: goto label_1c0eb0;
        case 0x1c0ec8u: goto label_1c0ec8;
        default: break;
    }

    ctx->pc = 0x1c0e80u;

    // 0x1c0e80: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0e84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c0e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c0e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0E90u;
    SET_GPR_U32(ctx, 31, 0x1C0E98u);
    ctx->pc = 0x1C0E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E90u;
    // 0x1c0e94: 0x24a5fc60  addiu       $a1, $a1, -0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0E90u, 0x1C0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0E98u;
label_1c0e98:
    // 0x1c0e98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0E98u;
    {
        const bool branch_taken_0x1c0e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E98u;
        // 0x1c0e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e98) {
            ctx->pc = 0x1C0ECCu;
            goto label_1c0ecc;
        }
    }
    ctx->pc = 0x1C0EA0u;
    // 0x1c0ea0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0EA8u;
    SET_GPR_U32(ctx, 31, 0x1C0EB0u);
    ctx->pc = 0x1C0EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0EA8u;
    // 0x1c0eac: 0x24a5fc78  addiu       $a1, $a1, -0x388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0EA8u, 0x1C0EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0EB0u;
label_1c0eb0:
    // 0x1c0eb0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0EB0u;
    {
        const bool branch_taken_0x1c0eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0EB0u;
        // 0x1c0eb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0eb0) {
            ctx->pc = 0x1C0ECCu;
            goto label_1c0ecc;
        }
    }
    ctx->pc = 0x1C0EB8u;
    // 0x1c0eb8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0EC0u;
    SET_GPR_U32(ctx, 31, 0x1C0EC8u);
    ctx->pc = 0x1C0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0EC0u;
    // 0x1c0ec4: 0x24a5fc48  addiu       $a1, $a1, -0x3B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0EC0u, 0x1C0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0EC8u;
label_1c0ec8:
    // 0x1c0ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0ecc:
    // 0x1c0ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0ECCu;
        // 0x1c0ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0ED4u;
    // 0x1c0ed4: 0x0  nop
    ctx->pc = 0x1c0ed4u;
    // NOP
}
