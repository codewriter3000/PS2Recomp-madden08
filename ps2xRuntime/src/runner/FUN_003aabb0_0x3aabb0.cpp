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

// Function: FUN_003aabb0
// Address: 0x3aabb0 - 0x3aabe0
void FUN_003aabb0_0x3aabb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aabb0_0x3aabb0");
#endif

    switch (ctx->pc) {
        case 0x3aabb0u: goto label_3aabb0;
        case 0x3aabb4u: goto label_3aabb4;
        case 0x3aabb8u: goto label_3aabb8;
        case 0x3aabbcu: goto label_3aabbc;
        case 0x3aabc0u: goto label_3aabc0;
        case 0x3aabc4u: goto label_3aabc4;
        case 0x3aabc8u: goto label_3aabc8;
        case 0x3aabccu: goto label_3aabcc;
        case 0x3aabd0u: goto label_3aabd0;
        case 0x3aabd4u: goto label_3aabd4;
        case 0x3aabd8u: goto label_3aabd8;
        case 0x3aabdcu: goto label_3aabdc;
        default: break;
    }

    ctx->pc = 0x3aabb0u;

label_3aabb0:
    // 0x3aabb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aabb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3aabb4:
    // 0x3aabb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aabb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aabb8:
    // 0x3aabb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x3aabb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3aabbc:
    // 0x3aabbc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3aabbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3aabc0:
    // 0x3aabc0: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3aabc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3aabc4:
    // 0x3aabc4: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x3aabc4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aabc8:
    // 0x3aabc8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aabcc:
    // 0x3aabcc: 0x40f809  jalr        $v0
label_3aabd0:
    if (ctx->pc == 0x3AABD0u) {
        ctx->pc = 0x3AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABCCu;
        // 0x3aabd0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AABD4u;
        goto label_3aabd4;
    }
    ctx->pc = 0x3AABCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AABD4u);
        ctx->pc = 0x3AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABCCu;
        // 0x3aabd0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AABCCu, 0x3AABD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AABD4u;
label_3aabd4:
    // 0x3aabd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aabd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aabd8:
    // 0x3aabd8: 0x3e00008  jr          $ra
label_3aabdc:
    if (ctx->pc == 0x3AABDCu) {
        ctx->pc = 0x3AABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABD8u;
        // 0x3aabdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AABE0u;
        goto label_fallthrough_0x3aabd8;
    }
    ctx->pc = 0x3AABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABD8u;
        // 0x3aabdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aabd8:
    ctx->pc = 0x3AABE0u;
}
