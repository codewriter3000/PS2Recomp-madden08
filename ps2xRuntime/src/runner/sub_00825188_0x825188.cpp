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

// Function: sub_00825188
// Address: 0x825188 - 0x8251b8
void sub_00825188_0x825188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825188_0x825188");
#endif

    switch (ctx->pc) {
        case 0x82519cu: goto label_82519c;
        default: break;
    }

    ctx->pc = 0x825188u;

    // 0x825188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x825188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82518c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82518cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x825190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x825194: 0xc20944e  jal         func_825138
    ctx->pc = 0x825194u;
    SET_GPR_U32(ctx, 31, 0x82519Cu);
    ctx->pc = 0x825198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825194u;
    // 0x825198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825138u, 0x825194u, 0x82519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82519Cu;
label_82519c:
    // 0x82519c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8251a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8251a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8251a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8251a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8251a8: 0x8207cf0  j           func_81F3C0
    ctx->pc = 0x8251A8u;
    ctx->pc = 0x8251ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8251A8u;
    // 0x8251ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F3C0u;
    ps2__Exit_0x81f3c0(rdram, ctx, runtime); return;
    ctx->pc = 0x8251B0u;
    // 0x8251b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x8251b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8251b4: 0x0  nop
    ctx->pc = 0x8251b4u;
    // NOP
}
