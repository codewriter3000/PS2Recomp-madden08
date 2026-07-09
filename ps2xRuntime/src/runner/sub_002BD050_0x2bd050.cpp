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

// Function: sub_002BD050
// Address: 0x2bd050 - 0x2bd088
void sub_002BD050_0x2bd050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD050_0x2bd050");
#endif

    switch (ctx->pc) {
        case 0x2bd078u: goto label_2bd078;
        default: break;
    }

    ctx->pc = 0x2bd050u;

    // 0x2bd050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bd050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bd054: 0x8f8603e0  lw          $a2, 0x3E0($gp)
    ctx->pc = 0x2bd054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bd058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bd05c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2bd05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd060: 0xa4c43034  sh          $a0, 0x3034($a2)
    ctx->pc = 0x2bd060u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12340), (uint16_t)GPR_U32(ctx, 4));
    // 0x2bd064: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bd064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bd068: 0x24454bc0  addiu       $a1, $v0, 0x4BC0
    ctx->pc = 0x2bd068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19392));
    // 0x2bd06c: 0x24c63030  addiu       $a2, $a2, 0x3030
    ctx->pc = 0x2bd06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12336));
    // 0x2bd070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD070u;
    SET_GPR_U32(ctx, 31, 0x2BD078u);
    ctx->pc = 0x2BD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD070u;
    // 0x2bd074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD070u, 0x2BD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD078u;
label_2bd078:
    // 0x2bd078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bd078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd07c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD07Cu;
        // 0x2bd080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD084u;
    // 0x2bd084: 0x0  nop
    ctx->pc = 0x2bd084u;
    // NOP
}
