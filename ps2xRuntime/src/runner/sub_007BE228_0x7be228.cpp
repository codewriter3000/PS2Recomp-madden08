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

// Function: sub_007BE228
// Address: 0x7be228 - 0x7be278
void sub_007BE228_0x7be228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BE228_0x7be228");
#endif

    switch (ctx->pc) {
        case 0x7be244u: goto label_7be244;
        case 0x7be250u: goto label_7be250;
        default: break;
    }

    ctx->pc = 0x7be228u;

    // 0x7be228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7be228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7be22c: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7be22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7be230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7be230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7be234: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7be234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7be238: 0x24a57d80  addiu       $a1, $a1, 0x7D80
    ctx->pc = 0x7be238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32128));
    // 0x7be23c: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7BE23Cu;
    SET_GPR_U32(ctx, 31, 0x7BE244u);
    ctx->pc = 0x7BE240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE23Cu;
    // 0x7be240: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7BE23Cu, 0x7BE244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE244u;
label_7be244:
    // 0x7be244: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be248: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7be24c: 0x0  nop
    ctx->pc = 0x7be24cu;
    // NOP
label_7be250:
    // 0x7be250: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be250u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be254: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be258: 0x0  nop
    ctx->pc = 0x7be258u;
    // NOP
    // 0x7be25c: 0x0  nop
    ctx->pc = 0x7be25cu;
    // NOP
    // 0x7be260: 0x0  nop
    ctx->pc = 0x7be260u;
    // NOP
    // 0x7be264: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE264u;
    {
        const bool branch_taken_0x7be264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE264u;
        // 0x7be268: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be264) {
            ctx->pc = 0x7BE250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be250;
        }
    }
    ctx->pc = 0x7BE26Cu;
    // 0x7be26c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE26Cu;
        // 0x7be270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE274u;
    // 0x7be274: 0x0  nop
    ctx->pc = 0x7be274u;
    // NOP
}
