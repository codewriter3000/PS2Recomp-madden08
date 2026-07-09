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

// Function: FUN_007b3910
// Address: 0x7b3910 - 0x7b3948
void FUN_007b3910_0x7b3910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3910_0x7b3910");
#endif

    switch (ctx->pc) {
        case 0x7b3910u: goto label_7b3910;
        case 0x7b3914u: goto label_7b3914;
        case 0x7b3918u: goto label_7b3918;
        case 0x7b391cu: goto label_7b391c;
        case 0x7b3920u: goto label_7b3920;
        case 0x7b3924u: goto label_7b3924;
        case 0x7b3928u: goto label_7b3928;
        case 0x7b392cu: goto label_7b392c;
        case 0x7b3930u: goto label_7b3930;
        case 0x7b3934u: goto label_7b3934;
        case 0x7b3938u: goto label_7b3938;
        case 0x7b393cu: goto label_7b393c;
        case 0x7b3940u: goto label_7b3940;
        case 0x7b3944u: goto label_7b3944;
        default: break;
    }

    ctx->pc = 0x7b3910u;

label_7b3910:
    // 0x7b3910: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b3910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7b3914:
    // 0x7b3914: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x7b3914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3918:
    // 0x7b3918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b391c:
    // 0x7b391c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b391cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7b3920:
    // 0x7b3920: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x7b3920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b3924:
    // 0x7b3924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3928:
    // 0x7b3928: 0x24632ae8  addiu       $v1, $v1, 0x2AE8
    ctx->pc = 0x7b3928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
label_7b392c:
    // 0x7b392c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b392cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b3930:
    // 0x7b3930: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7b3930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7b3934:
    // 0x7b3934: 0x40f809  jalr        $v0
label_7b3938:
    if (ctx->pc == 0x7B3938u) {
        ctx->pc = 0x7B393Cu;
        goto label_7b393c;
    }
    ctx->pc = 0x7B3934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B393Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3934u, 0x7B393Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B393Cu;
label_7b393c:
    // 0x7b393c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b393cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3940:
    // 0x7b3940: 0x3e00008  jr          $ra
label_7b3944:
    if (ctx->pc == 0x7B3944u) {
        ctx->pc = 0x7B3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3940u;
        // 0x7b3944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3948u;
        goto label_fallthrough_0x7b3940;
    }
    ctx->pc = 0x7B3940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3940u;
        // 0x7b3944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b3940:
    ctx->pc = 0x7B3948u;
}
