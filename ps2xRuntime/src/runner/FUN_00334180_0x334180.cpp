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

// Function: FUN_00334180
// Address: 0x334180 - 0x3341b8
void FUN_00334180_0x334180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00334180_0x334180");
#endif

    switch (ctx->pc) {
        case 0x334180u: goto label_334180;
        case 0x334184u: goto label_334184;
        case 0x334188u: goto label_334188;
        case 0x33418cu: goto label_33418c;
        case 0x334190u: goto label_334190;
        case 0x334194u: goto label_334194;
        case 0x334198u: goto label_334198;
        case 0x33419cu: goto label_33419c;
        case 0x3341a0u: goto label_3341a0;
        case 0x3341a4u: goto label_3341a4;
        case 0x3341a8u: goto label_3341a8;
        case 0x3341acu: goto label_3341ac;
        case 0x3341b0u: goto label_3341b0;
        case 0x3341b4u: goto label_3341b4;
        default: break;
    }

    ctx->pc = 0x334180u;

label_334180:
    // 0x334180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x334180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_334184:
    // 0x334184: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x334184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_334188:
    // 0x334188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x334188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33418c:
    // 0x33418c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x33418cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_334190:
    // 0x334190: 0x8c473020  lw          $a3, 0x3020($v0)
    ctx->pc = 0x334190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12320)));
label_334194:
    // 0x334194: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x334194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_334198:
    // 0x334198: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x334198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33419c:
    // 0x33419c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33419cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3341a0:
    // 0x3341a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3341a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3341a4:
    // 0x3341a4: 0x60f809  jalr        $v1
label_3341a8:
    if (ctx->pc == 0x3341A8u) {
        ctx->pc = 0x3341A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3341A4u;
        // 0x3341a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3341ACu;
        goto label_3341ac;
    }
    ctx->pc = 0x3341A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3341ACu);
        ctx->pc = 0x3341A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3341A4u;
        // 0x3341a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3341A4u, 0x3341ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3341ACu;
label_3341ac:
    // 0x3341ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3341acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3341b0:
    // 0x3341b0: 0x3e00008  jr          $ra
label_3341b4:
    if (ctx->pc == 0x3341B4u) {
        ctx->pc = 0x3341B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3341B0u;
        // 0x3341b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3341B8u;
        goto label_fallthrough_0x3341b0;
    }
    ctx->pc = 0x3341B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3341B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3341B0u;
        // 0x3341b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3341B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3341b0:
    ctx->pc = 0x3341B8u;
}
