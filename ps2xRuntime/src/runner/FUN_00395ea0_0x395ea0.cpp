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

// Function: FUN_00395ea0
// Address: 0x395ea0 - 0x395efc
void FUN_00395ea0_0x395ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395ea0_0x395ea0");
#endif

    switch (ctx->pc) {
        case 0x395ea0u: goto label_395ea0;
        case 0x395ea4u: goto label_395ea4;
        case 0x395ea8u: goto label_395ea8;
        case 0x395eacu: goto label_395eac;
        case 0x395eb0u: goto label_395eb0;
        case 0x395eb4u: goto label_395eb4;
        case 0x395eb8u: goto label_395eb8;
        case 0x395ebcu: goto label_395ebc;
        case 0x395ec0u: goto label_395ec0;
        case 0x395ec4u: goto label_395ec4;
        case 0x395ec8u: goto label_395ec8;
        case 0x395eccu: goto label_395ecc;
        case 0x395ed0u: goto label_395ed0;
        case 0x395ed4u: goto label_395ed4;
        case 0x395ed8u: goto label_395ed8;
        case 0x395edcu: goto label_395edc;
        case 0x395ee0u: goto label_395ee0;
        case 0x395ee4u: goto label_395ee4;
        case 0x395ee8u: goto label_395ee8;
        case 0x395eecu: goto label_395eec;
        case 0x395ef0u: goto label_395ef0;
        case 0x395ef4u: goto label_395ef4;
        case 0x395ef8u: goto label_395ef8;
        default: break;
    }

    ctx->pc = 0x395ea0u;

label_395ea0:
    // 0x395ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x395ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_395ea4:
    // 0x395ea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x395ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_395ea8:
    // 0x395ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395eac:
    // 0x395eac: 0xc0df54c  jal         func_37D530
label_395eb0:
    if (ctx->pc == 0x395EB0u) {
        ctx->pc = 0x395EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EACu;
        // 0x395eb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EB4u;
        goto label_395eb4;
    }
    ctx->pc = 0x395EACu;
    SET_GPR_U32(ctx, 31, 0x395EB4u);
    ctx->pc = 0x395EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395EACu;
    // 0x395eb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395EACu, 0x395EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395EB4u;
label_395eb4:
    // 0x395eb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395eb8:
    // 0x395eb8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395ebc:
    // 0x395ebc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395ec0:
    // 0x395ec0: 0xa0f809  jalr        $a1
label_395ec4:
    if (ctx->pc == 0x395EC4u) {
        ctx->pc = 0x395EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EC0u;
        // 0x395ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EC8u;
        goto label_395ec8;
    }
    ctx->pc = 0x395EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395EC8u);
        ctx->pc = 0x395EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EC0u;
        // 0x395ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395EC0u, 0x395EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395EC8u;
label_395ec8:
    // 0x395ec8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ecc:
    // 0x395ecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395ed0:
    // 0x395ed0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395ed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395ed4:
    // 0x395ed4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395ed8:
    // 0x395ed8: 0xc0f809  jalr        $a2
label_395edc:
    if (ctx->pc == 0x395EDCu) {
        ctx->pc = 0x395EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395ED8u;
        // 0x395edc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EE0u;
        goto label_395ee0;
    }
    ctx->pc = 0x395ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395EE0u);
        ctx->pc = 0x395EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395ED8u;
        // 0x395edc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395ED8u, 0x395EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395EE0u;
label_395ee0:
    // 0x395ee0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_395ee4:
    if (ctx->pc == 0x395EE4u) {
        ctx->pc = 0x395EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EE0u;
        // 0x395ee4: 0x8c420028  lw          $v0, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EE8u;
        goto label_395ee8;
    }
    ctx->pc = 0x395EE0u;
    {
        const bool branch_taken_0x395ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x395ee0) {
            ctx->pc = 0x395EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395EE0u;
            // 0x395ee4: 0x8c420028  lw          $v0, 0x28($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395EECu;
            goto label_395eec;
        }
    }
    ctx->pc = 0x395EE8u;
label_395ee8:
    // 0x395ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x395ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_395eec:
    // 0x395eec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395ef0:
    // 0x395ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395ef4:
    // 0x395ef4: 0x3e00008  jr          $ra
label_395ef8:
    if (ctx->pc == 0x395EF8u) {
        ctx->pc = 0x395EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EF4u;
        // 0x395ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EFCu;
        goto label_fallthrough_0x395ef4;
    }
    ctx->pc = 0x395EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395EF4u;
        // 0x395ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395ef4:
    ctx->pc = 0x395EFCu;
}
