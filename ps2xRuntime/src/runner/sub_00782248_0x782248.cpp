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

// Function: sub_00782248
// Address: 0x782248 - 0x782298
void sub_00782248_0x782248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00782248_0x782248");
#endif

    switch (ctx->pc) {
        case 0x782268u: goto label_782268;
        case 0x78227cu: goto label_78227c;
        case 0x782284u: goto label_782284;
        default: break;
    }

    ctx->pc = 0x782248u;

    // 0x782248: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x782248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78224c: 0x8c624c18  lw          $v0, 0x4C18($v1)
    ctx->pc = 0x78224cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944C18u));
    // 0x782250: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x782250u;
    {
        const bool branch_taken_0x782250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782250u;
        // 0x782254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782250) {
            ctx->pc = 0x782260u;
            goto label_782260;
        }
    }
    ctx->pc = 0x782258u;
    // 0x782258: 0x81e0866  j           func_782198
    ctx->pc = 0x782258u;
    ctx->pc = 0x78225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782258u;
    // 0x78225c: 0xac624c18  sw          $v0, 0x4C18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 19480), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782198u;
    FUN_00782198_0x782198(rdram, ctx, runtime); return;
    ctx->pc = 0x782260u;
label_782260:
    // 0x782260: 0x3e00008  jr          $ra
    ctx->pc = 0x782260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782268u;
label_782268:
    // 0x782268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x782268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78226c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x78226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x782270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x782270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x782274: 0xc1e0850  jal         func_782140
    ctx->pc = 0x782274u;
    SET_GPR_U32(ctx, 31, 0x78227Cu);
    ctx->pc = 0x782278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782274u;
    // 0x782278: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782140u, 0x782274u, 0x78227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78227Cu;
label_78227c:
    // 0x78227c: 0xc1eb522  jal         func_7AD488
    ctx->pc = 0x78227Cu;
    SET_GPR_U32(ctx, 31, 0x782284u);
    ctx->pc = 0x7AD488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD488u, 0x78227Cu, 0x782284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782284u;
label_782284:
    // 0x782284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x782284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782288: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x782288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78228c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78228cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782290: 0x811a9a6  j           func_46A698
    ctx->pc = 0x782290u;
    ctx->pc = 0x782294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782290u;
    // 0x782294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A698u;
    thunk_FUN_00825188_0x46a698(rdram, ctx, runtime); return;
    ctx->pc = 0x782298u;
}
