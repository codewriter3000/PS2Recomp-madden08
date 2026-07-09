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

// Function: FUN_00265230
// Address: 0x265230 - 0x265268
void FUN_00265230_0x265230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265230_0x265230");
#endif

    switch (ctx->pc) {
        case 0x265258u: goto label_265258;
        default: break;
    }

    ctx->pc = 0x265230u;

    // 0x265230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x265230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x265234: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x265234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x265238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x265238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26523c: 0x24a5a508  addiu       $a1, $a1, -0x5AF8
    ctx->pc = 0x26523cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944008));
    // 0x265240: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x265240u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x265244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265248: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x265248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26524c: 0x3407ff7a  ori         $a3, $zero, 0xFF7A
    ctx->pc = 0x26524cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x265250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x265250u;
    SET_GPR_U32(ctx, 31, 0x265258u);
    ctx->pc = 0x265254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265250u;
    // 0x265254: 0x3408ffba  ori         $t0, $zero, 0xFFBA (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x265250u, 0x265258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265258u;
label_265258:
    // 0x265258: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x265258u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26525c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26525cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265260: 0x3e00008  jr          $ra
    ctx->pc = 0x265260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265260u;
        // 0x265264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265268u;
}
