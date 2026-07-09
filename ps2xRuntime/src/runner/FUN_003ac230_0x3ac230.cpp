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

// Function: FUN_003ac230
// Address: 0x3ac230 - 0x3ac270
void FUN_003ac230_0x3ac230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac230_0x3ac230");
#endif

    switch (ctx->pc) {
        case 0x3ac24cu: goto label_3ac24c;
        case 0x3ac254u: goto label_3ac254;
        case 0x3ac264u: goto label_3ac264;
        default: break;
    }

    ctx->pc = 0x3ac230u;

    // 0x3ac230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ac234: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ac238: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3AC238u;
    {
        const bool branch_taken_0x3ac238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC238u;
        // 0x3ac23c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac238) {
            ctx->pc = 0x3AC25Cu;
            goto label_3ac25c;
        }
    }
    ctx->pc = 0x3AC240u;
    // 0x3ac240: 0x8f8242b8  lw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
    // 0x3ac244: 0xc0eb318  jal         func_3ACC60
    ctx->pc = 0x3AC244u;
    SET_GPR_U32(ctx, 31, 0x3AC24Cu);
    ctx->pc = 0x3AC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC244u;
    // 0x3ac248: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACC60u, 0x3AC244u, 0x3AC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC24Cu;
label_3ac24c:
    // 0x3ac24c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AC24Cu;
    SET_GPR_U32(ctx, 31, 0x3AC254u);
    ctx->pc = 0x3AC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC24Cu;
    // 0x3ac250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AC24Cu, 0x3AC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC254u;
label_3ac254:
    // 0x3ac254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3AC254u;
    {
        const bool branch_taken_0x3ac254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC254u;
        // 0x3ac258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac254) {
            ctx->pc = 0x3AC268u;
            goto label_3ac268;
        }
    }
    ctx->pc = 0x3AC25Cu;
label_3ac25c:
    // 0x3ac25c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AC25Cu;
    SET_GPR_U32(ctx, 31, 0x3AC264u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC25Cu, 0x3AC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC264u;
label_3ac264:
    // 0x3ac264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac268:
    // 0x3ac268: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC268u;
        // 0x3ac26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC270u;
}
