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

// Function: sub_007F5958
// Address: 0x7f5958 - 0x7f5998
void sub_007F5958_0x7f5958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5958_0x7f5958");
#endif

    switch (ctx->pc) {
        case 0x7f596cu: goto label_7f596c;
        case 0x7f5978u: goto label_7f5978;
        case 0x7f5984u: goto label_7f5984;
        default: break;
    }

    ctx->pc = 0x7f5958u;

    // 0x7f5958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f5958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f595c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f595cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f5960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5964: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F5964u;
    SET_GPR_U32(ctx, 31, 0x7F596Cu);
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F5964u, 0x7F596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F596Cu;
label_7f596c:
    // 0x7f596c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f596cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5970: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F5970u;
    SET_GPR_U32(ctx, 31, 0x7F5978u);
    ctx->pc = 0x7F5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5970u;
    // 0x7f5974: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F5970u, 0x7F5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5978u;
label_7f5978:
    // 0x7f5978: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f5978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f597c: 0xc1fd8f0  jal         func_7F63C0
    ctx->pc = 0x7F597Cu;
    SET_GPR_U32(ctx, 31, 0x7F5984u);
    ctx->pc = 0x7F5980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F597Cu;
    // 0x7f5980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F63C0u, 0x7F597Cu, 0x7F5984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5984u;
label_7f5984:
    // 0x7f5984: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f5984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f598c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F598Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F598Cu;
        // 0x7f5990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F598Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5994u;
    // 0x7f5994: 0x0  nop
    ctx->pc = 0x7f5994u;
    // NOP
}
