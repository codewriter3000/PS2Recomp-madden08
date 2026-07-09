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

// Function: sub_0035B320
// Address: 0x35b320 - 0x35b358
void sub_0035B320_0x35b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035B320_0x35b320");
#endif

    switch (ctx->pc) {
        case 0x35b334u: goto label_35b334;
        default: break;
    }

    ctx->pc = 0x35b320u;

    // 0x35b320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35b324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35b324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35b328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b32c: 0xc0dcedc  jal         func_373B70
    ctx->pc = 0x35B32Cu;
    SET_GPR_U32(ctx, 31, 0x35B334u);
    ctx->pc = 0x35B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B32Cu;
    // 0x35b330: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373B70u, 0x35B32Cu, 0x35B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B334u;
label_35b334:
    // 0x35b334: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b338: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35b338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b33c: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x35b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x35b340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b344: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x35b344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x35b348: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35b348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b34c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B34Cu;
        // 0x35b350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B354u;
    // 0x35b354: 0x0  nop
    ctx->pc = 0x35b354u;
    // NOP
}
