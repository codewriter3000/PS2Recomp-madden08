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

// Function: FUN_006c4be8
// Address: 0x6c4be8 - 0x6c4c20
void FUN_006c4be8_0x6c4be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c4be8_0x6c4be8");
#endif

    switch (ctx->pc) {
        case 0x6c4c14u: goto label_6c4c14;
        default: break;
    }

    ctx->pc = 0x6c4be8u;

    // 0x6c4be8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6c4be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c4becu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c4bf0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c4bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4bf4: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4bf8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c4bfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c4bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c4c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c4c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c4c04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c4c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6c4c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c0c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4C0Cu;
    SET_GPR_U32(ctx, 31, 0x6C4C14u);
    ctx->pc = 0x6C4C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4C0Cu;
    // 0x6c4c10: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4C0Cu, 0x6C4C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4C14u;
label_6c4c14:
    // 0x6c4c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c4c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4c18: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4C18u;
        // 0x6c4c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4C20u;
}
