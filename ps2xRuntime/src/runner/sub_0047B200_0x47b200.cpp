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

// Function: sub_0047B200
// Address: 0x47b200 - 0x47b238
void sub_0047B200_0x47b200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B200_0x47b200");
#endif

    switch (ctx->pc) {
        case 0x47b21cu: goto label_47b21c;
        default: break;
    }

    ctx->pc = 0x47b200u;

    // 0x47b200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47b200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47b204: 0x93828370  lbu         $v0, -0x7C90($gp)
    ctx->pc = 0x47b204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935408)));
    // 0x47b208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b20c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B20Cu;
    {
        const bool branch_taken_0x47b20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B20Cu;
        // 0x47b210: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b20c) {
            ctx->pc = 0x47B224u;
            goto label_47b224;
        }
    }
    ctx->pc = 0x47B214u;
    // 0x47b214: 0xc15709a  jal         func_55C268
    ctx->pc = 0x47B214u;
    SET_GPR_U32(ctx, 31, 0x47B21Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x47B214u, 0x47B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B21Cu;
label_47b21c:
    // 0x47b21c: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x47b21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x47b220: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x47b220u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_47b224:
    // 0x47b224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b228: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x47b228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b22c: 0x3e00008  jr          $ra
    ctx->pc = 0x47B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B22Cu;
        // 0x47b230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B234u;
    // 0x47b234: 0x0  nop
    ctx->pc = 0x47b234u;
    // NOP
}
