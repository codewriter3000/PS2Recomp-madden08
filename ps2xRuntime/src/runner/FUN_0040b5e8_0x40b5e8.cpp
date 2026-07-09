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

// Function: FUN_0040b5e8
// Address: 0x40b5e8 - 0x40b618
void FUN_0040b5e8_0x40b5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b5e8_0x40b5e8");
#endif

    switch (ctx->pc) {
        case 0x40b604u: goto label_40b604;
        default: break;
    }

    ctx->pc = 0x40b5e8u;

    // 0x40b5e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40b5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40b5ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x40b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x40b5f0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40b5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40b5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40b5f8: 0xac405100  sw          $zero, 0x5100($v0)
    ctx->pc = 0x40b5f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x895100u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x895100u, _value); } while (0);
    // 0x40b5fc: 0xc20848a  jal         func_821228
    ctx->pc = 0x40B5FCu;
    SET_GPR_U32(ctx, 31, 0x40B604u);
    ctx->pc = 0x40B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B5FCu;
    // 0x40b600: 0x34840018  ori         $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x821228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821228u, 0x40B5FCu, 0x40B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B604u;
label_40b604:
    // 0x40b604: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40b608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40b608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40b60c: 0x34840014  ori         $a0, $a0, 0x14
    ctx->pc = 0x40b60cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    // 0x40b610: 0x8209906  j           func_826418
    ctx->pc = 0x40B610u;
    ctx->pc = 0x40B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B610u;
    // 0x40b614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826418u;
    FUN_00826418_0x826418(rdram, ctx, runtime); return;
    ctx->pc = 0x40B618u;
}
