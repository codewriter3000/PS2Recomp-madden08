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

// Function: FUN_00485150
// Address: 0x485150 - 0x485194
void FUN_00485150_0x485150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485150_0x485150");
#endif

    switch (ctx->pc) {
        case 0x485164u: goto label_485164;
        case 0x48516cu: goto label_48516c;
        case 0x485174u: goto label_485174;
        case 0x48517cu: goto label_48517c;
        case 0x485184u: goto label_485184;
        default: break;
    }

    ctx->pc = 0x485150u;

    // 0x485150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485154: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x485154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x485158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48515c: 0xc156fe6  jal         func_55BF98
    ctx->pc = 0x48515Cu;
    SET_GPR_U32(ctx, 31, 0x485164u);
    ctx->pc = 0x55BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BF98u, 0x48515Cu, 0x485164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485164u;
label_485164:
    // 0x485164: 0xc18c61e  jal         func_631878
    ctx->pc = 0x485164u;
    SET_GPR_U32(ctx, 31, 0x48516Cu);
    ctx->pc = 0x631878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631878u, 0x485164u, 0x48516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48516Cu;
label_48516c:
    // 0x48516c: 0xc18ca4e  jal         func_632938
    ctx->pc = 0x48516Cu;
    SET_GPR_U32(ctx, 31, 0x485174u);
    ctx->pc = 0x632938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632938u, 0x48516Cu, 0x485174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485174u;
label_485174:
    // 0x485174: 0xc1a0ca8  jal         func_6832A0
    ctx->pc = 0x485174u;
    SET_GPR_U32(ctx, 31, 0x48517Cu);
    ctx->pc = 0x6832A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6832A0u, 0x485174u, 0x48517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48517Cu;
label_48517c:
    // 0x48517c: 0xc15cfe6  jal         func_573F98
    ctx->pc = 0x48517Cu;
    SET_GPR_U32(ctx, 31, 0x485184u);
    ctx->pc = 0x573F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573F98u, 0x48517Cu, 0x485184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485184u;
label_485184:
    // 0x485184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48518c: 0x3e00008  jr          $ra
    ctx->pc = 0x48518Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48518Cu;
        // 0x485190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48518Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485194u;
}
