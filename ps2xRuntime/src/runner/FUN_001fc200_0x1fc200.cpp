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

// Function: FUN_001fc200
// Address: 0x1fc200 - 0x1fc260
void FUN_001fc200_0x1fc200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc200_0x1fc200");
#endif

    switch (ctx->pc) {
        case 0x1fc254u: goto label_1fc254;
        default: break;
    }

    ctx->pc = 0x1fc200u;

    // 0x1fc200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fc200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fc204: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fc204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc208: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fc208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fc20c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fc20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fc210: 0x24a533c0  addiu       $a1, $a1, 0x33C0
    ctx->pc = 0x1fc210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13248));
    // 0x1fc214: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1fc214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fc218: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x1fc218u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fc21c: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x1fc21cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1fc220: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1fc220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc224: 0x8c4a000c  lw          $t2, 0xC($v0)
    ctx->pc = 0x1fc224u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1fc228: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1fc228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1fc22c: 0x8c4b0010  lw          $t3, 0x10($v0)
    ctx->pc = 0x1fc22cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1fc230: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x1fc230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1fc234: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1fc234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1fc238: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1fc238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1fc23c: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x1fc23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1fc240: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1fc240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1fc244: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1fc244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1fc248: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1fc248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1fc24c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC24Cu;
    SET_GPR_U32(ctx, 31, 0x1FC254u);
    ctx->pc = 0x1FC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC24Cu;
    // 0x1fc250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC24Cu, 0x1FC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC254u;
label_1fc254:
    // 0x1fc254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fc254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc258: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC258u;
        // 0x1fc25c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC260u;
}
