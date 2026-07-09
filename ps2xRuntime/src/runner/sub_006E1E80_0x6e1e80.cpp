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

// Function: sub_006E1E80
// Address: 0x6e1e80 - 0x6e1ed8
void sub_006E1E80_0x6e1e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1E80_0x6e1e80");
#endif

    switch (ctx->pc) {
        case 0x6e1eb8u: goto label_6e1eb8;
        default: break;
    }

    ctx->pc = 0x6e1e80u;

    // 0x6e1e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1e84: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x6e1e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x6e1e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1e8c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e1e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e1e90: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E1E90u;
    {
        const bool branch_taken_0x6e1e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E90u;
        // 0x6e1e94: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e90) {
            ctx->pc = 0x6E1EC4u;
            goto label_6e1ec4;
        }
    }
    ctx->pc = 0x6E1E98u;
    // 0x6e1e98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e1e9c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E1E9Cu;
    {
        const bool branch_taken_0x6e1e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E9Cu;
        // 0x6e1ea0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e9c) {
            ctx->pc = 0x6E1EC4u;
            goto label_6e1ec4;
        }
    }
    ctx->pc = 0x6E1EA4u;
    // 0x6e1ea4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e1ea8: 0x24a5cd58  addiu       $a1, $a1, -0x32A8
    ctx->pc = 0x6e1ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954328));
    // 0x6e1eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1EB0u;
    SET_GPR_U32(ctx, 31, 0x6E1EB8u);
    ctx->pc = 0x6E1EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1EB0u;
    // 0x6e1eb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1EB0u, 0x6E1EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1EB8u;
label_6e1eb8:
    // 0x6e1eb8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1ebc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E1EBCu;
    {
        const bool branch_taken_0x6e1ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1EBCu;
        // 0x6e1ec0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1ebc) {
            ctx->pc = 0x6E1EC8u;
            goto label_6e1ec8;
        }
    }
    ctx->pc = 0x6E1EC4u;
label_6e1ec4:
    // 0x6e1ec4: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x6e1ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_6e1ec8:
    // 0x6e1ec8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1ECCu;
        // 0x6e1ed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1ED4u;
    // 0x6e1ed4: 0x0  nop
    ctx->pc = 0x6e1ed4u;
    // NOP
}
