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

// Function: FUN_007a5430
// Address: 0x7a5430 - 0x7a5478
void FUN_007a5430_0x7a5430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5430_0x7a5430");
#endif

    switch (ctx->pc) {
        case 0x7a5430u: goto label_7a5430;
        case 0x7a5434u: goto label_7a5434;
        case 0x7a5438u: goto label_7a5438;
        case 0x7a543cu: goto label_7a543c;
        case 0x7a5440u: goto label_7a5440;
        case 0x7a5444u: goto label_7a5444;
        case 0x7a5448u: goto label_7a5448;
        case 0x7a544cu: goto label_7a544c;
        case 0x7a5450u: goto label_7a5450;
        case 0x7a5454u: goto label_7a5454;
        case 0x7a5458u: goto label_7a5458;
        case 0x7a545cu: goto label_7a545c;
        case 0x7a5460u: goto label_7a5460;
        case 0x7a5464u: goto label_7a5464;
        case 0x7a5468u: goto label_7a5468;
        case 0x7a546cu: goto label_7a546c;
        case 0x7a5470u: goto label_7a5470;
        case 0x7a5474u: goto label_7a5474;
        default: break;
    }

    ctx->pc = 0x7a5430u;

label_7a5430:
    // 0x7a5430: 0x8383588c  lb          $v1, 0x588C($gp)
    ctx->pc = 0x7a5430u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 22668)));
label_7a5434:
    // 0x7a5434: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a5434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a5438:
    // 0x7a5438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a5438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a543c:
    // 0x7a543c: 0x24421230  addiu       $v0, $v0, 0x1230
    ctx->pc = 0x7a543cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4656));
label_7a5440:
    // 0x7a5440: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a5440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7a5444:
    // 0x7a5444: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7a5444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
label_7a5448:
    // 0x7a5448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a544c:
    // 0x7a544c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7a544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a5450:
    // 0x7a5450: 0x24c61220  addiu       $a2, $a2, 0x1220
    ctx->pc = 0x7a5450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4640));
label_7a5454:
    // 0x7a5454: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x7a5454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_7a5458:
    // 0x7a5458: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7a5458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7a545c:
    // 0x7a545c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7a545cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a5460:
    // 0x7a5460: 0x8f821a04  lw          $v0, 0x1A04($gp)
    ctx->pc = 0x7a5460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6660)));
label_7a5464:
    // 0x7a5464: 0x40f809  jalr        $v0
label_7a5468:
    if (ctx->pc == 0x7A5468u) {
        ctx->pc = 0x7A5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5464u;
        // 0x7a5468: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A546Cu;
        goto label_7a546c;
    }
    ctx->pc = 0x7A5464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A546Cu);
        ctx->pc = 0x7A5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5464u;
        // 0x7a5468: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5464u, 0x7A546Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A546Cu;
label_7a546c:
    // 0x7a546c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a546cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a5470:
    // 0x7a5470: 0x3e00008  jr          $ra
label_7a5474:
    if (ctx->pc == 0x7A5474u) {
        ctx->pc = 0x7A5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5470u;
        // 0x7a5474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5478u;
        goto label_fallthrough_0x7a5470;
    }
    ctx->pc = 0x7A5470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5470u;
        // 0x7a5474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a5470:
    ctx->pc = 0x7A5478u;
}
