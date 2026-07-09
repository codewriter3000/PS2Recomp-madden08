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

// Function: sub_00675958
// Address: 0x675958 - 0x6759a0
void sub_00675958_0x675958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675958_0x675958");
#endif

    switch (ctx->pc) {
        case 0x67596cu: goto label_67596c;
        case 0x675980u: goto label_675980;
        case 0x675990u: goto label_675990;
        default: break;
    }

    ctx->pc = 0x675958u;

    // 0x675958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67595c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67595cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675964: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675964u;
    SET_GPR_U32(ctx, 31, 0x67596Cu);
    ctx->pc = 0x675968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675964u;
    // 0x675968: 0x2484a938  addiu       $a0, $a0, -0x56C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675964u, 0x67596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67596Cu;
label_67596c:
    // 0x67596c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67596cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675974: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675978u;
    SET_GPR_U32(ctx, 31, 0x675980u);
    ctx->pc = 0x67597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675978u;
    // 0x67597c: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675978u, 0x675980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675980u;
label_675980:
    // 0x675980: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675980u;
    {
        const bool branch_taken_0x675980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675980u;
        // 0x675984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675980) {
            ctx->pc = 0x675994u;
            goto label_675994;
        }
    }
    ctx->pc = 0x675988u;
    // 0x675988: 0xc078582  jal         func_1E1608
    ctx->pc = 0x675988u;
    SET_GPR_U32(ctx, 31, 0x675990u);
    ctx->pc = 0x1E1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1608u, 0x675988u, 0x675990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675990u;
label_675990:
    // 0x675990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675994:
    // 0x675994: 0x3e00008  jr          $ra
    ctx->pc = 0x675994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675994u;
        // 0x675998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67599Cu;
    // 0x67599c: 0x0  nop
    ctx->pc = 0x67599cu;
    // NOP
}
