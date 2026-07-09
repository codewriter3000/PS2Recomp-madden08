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

// Function: FUN_003c8e50
// Address: 0x3c8e50 - 0x3c8ec0
void FUN_003c8e50_0x3c8e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8e50_0x3c8e50");
#endif

    switch (ctx->pc) {
        case 0x3c8e84u: goto label_3c8e84;
        case 0x3c8e98u: goto label_3c8e98;
        case 0x3c8eacu: goto label_3c8eac;
        default: break;
    }

    ctx->pc = 0x3c8e50u;

    // 0x3c8e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c8e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c8e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c8e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c8e58: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3C8E58u;
    {
        const bool branch_taken_0x3c8e58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E58u;
        // 0x3c8e5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e58) {
            ctx->pc = 0x3C8E8Cu;
            goto label_3c8e8c;
        }
    }
    ctx->pc = 0x3C8E60u;
    // 0x3c8e60: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8E60u;
    {
        const bool branch_taken_0x3c8e60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E60u;
        // 0x3c8e64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e60) {
            ctx->pc = 0x3C8E78u;
            goto label_3c8e78;
        }
    }
    ctx->pc = 0x3C8E68u;
    // 0x3c8e68: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3C8E68u;
    {
        const bool branch_taken_0x3c8e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E68u;
        // 0x3c8e6c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e68) {
            ctx->pc = 0x3C8EA0u;
            goto label_3c8ea0;
        }
    }
    ctx->pc = 0x3C8E70u;
    // 0x3c8e70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3C8E70u;
    {
        const bool branch_taken_0x3c8e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E70u;
        // 0x3c8e74: 0x24422498  addiu       $v0, $v0, 0x2498 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e70) {
            ctx->pc = 0x3C8EB4u;
            goto label_3c8eb4;
        }
    }
    ctx->pc = 0x3C8E78u;
label_3c8e78:
    // 0x3c8e78: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x3c8e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3c8e7c: 0xc0f3604  jal         func_3CD810
    ctx->pc = 0x3C8E7Cu;
    SET_GPR_U32(ctx, 31, 0x3C8E84u);
    ctx->pc = 0x3C8E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8E7Cu;
    // 0x3c8e80: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD810u, 0x3C8E7Cu, 0x3C8E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8E84u;
label_3c8e84:
    // 0x3c8e84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3C8E84u;
    {
        const bool branch_taken_0x3c8e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E84u;
        // 0x3c8e88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e84) {
            ctx->pc = 0x3C8EB8u;
            goto label_3c8eb8;
        }
    }
    ctx->pc = 0x3C8E8Cu;
label_3c8e8c:
    // 0x3c8e8c: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x3c8e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3c8e90: 0xc0f35f2  jal         func_3CD7C8
    ctx->pc = 0x3C8E90u;
    SET_GPR_U32(ctx, 31, 0x3C8E98u);
    ctx->pc = 0x3C8E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8E90u;
    // 0x3c8e94: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD7C8u, 0x3C8E90u, 0x3C8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8E98u;
label_3c8e98:
    // 0x3c8e98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8E98u;
    {
        const bool branch_taken_0x3c8e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8E98u;
        // 0x3c8e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8e98) {
            ctx->pc = 0x3C8EB8u;
            goto label_3c8eb8;
        }
    }
    ctx->pc = 0x3C8EA0u;
label_3c8ea0:
    // 0x3c8ea0: 0x8c840044  lw          $a0, 0x44($a0)
    ctx->pc = 0x3c8ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3c8ea4: 0xc0f35e0  jal         func_3CD780
    ctx->pc = 0x3C8EA4u;
    SET_GPR_U32(ctx, 31, 0x3C8EACu);
    ctx->pc = 0x3C8EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8EA4u;
    // 0x3c8ea8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD780u, 0x3C8EA4u, 0x3C8EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8EACu;
label_3c8eac:
    // 0x3c8eac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3C8EACu;
    {
        const bool branch_taken_0x3c8eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8EACu;
        // 0x3c8eb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8eac) {
            ctx->pc = 0x3C8EB8u;
            goto label_3c8eb8;
        }
    }
    ctx->pc = 0x3C8EB4u;
label_3c8eb4:
    // 0x3c8eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8eb8:
    // 0x3c8eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8EB8u;
        // 0x3c8ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8EC0u;
}
