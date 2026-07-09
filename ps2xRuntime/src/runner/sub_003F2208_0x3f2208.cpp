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

// Function: sub_003F2208
// Address: 0x3f2208 - 0x3f2238
void sub_003F2208_0x3f2208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2208_0x3f2208");
#endif

    switch (ctx->pc) {
        case 0x3f2228u: goto label_3f2228;
        default: break;
    }

    ctx->pc = 0x3f2208u;

    // 0x3f2208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f2208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f220c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F220Cu;
    {
        const bool branch_taken_0x3f220c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F220Cu;
        // 0x3f2210: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f220c) {
            ctx->pc = 0x3F2228u;
            goto label_3f2228;
        }
    }
    ctx->pc = 0x3F2214u;
    // 0x3f2214: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x3f2214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3f2218: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2218u;
    {
        const bool branch_taken_0x3f2218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2218u;
        // 0x3f221c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2218) {
            ctx->pc = 0x3F222Cu;
            goto label_3f222c;
        }
    }
    ctx->pc = 0x3F2220u;
    // 0x3f2220: 0xc0f6afe  jal         func_3DABF8
    ctx->pc = 0x3F2220u;
    SET_GPR_U32(ctx, 31, 0x3F2228u);
    ctx->pc = 0x3DABF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DABF8u, 0x3F2220u, 0x3F2228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2228u;
label_3f2228:
    // 0x3f2228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f222c:
    // 0x3f222c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F222Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F222Cu;
        // 0x3f2230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F222Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2234u;
    // 0x3f2234: 0x0  nop
    ctx->pc = 0x3f2234u;
    // NOP
}
