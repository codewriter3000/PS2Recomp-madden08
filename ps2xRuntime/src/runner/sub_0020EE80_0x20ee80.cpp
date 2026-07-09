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

// Function: sub_0020EE80
// Address: 0x20ee80 - 0x20eec0
void sub_0020EE80_0x20ee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EE80_0x20ee80");
#endif

    switch (ctx->pc) {
        case 0x20ee9cu: goto label_20ee9c;
        default: break;
    }

    ctx->pc = 0x20ee80u;

    // 0x20ee80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ee84: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20ee88: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x20ee88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x20ee8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20ee8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20ee90: 0x2484dd40  addiu       $a0, $a0, -0x22C0
    ctx->pc = 0x20ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958400));
    // 0x20ee94: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x20EE94u;
    SET_GPR_U32(ctx, 31, 0x20EE9Cu);
    ctx->pc = 0x20EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EE94u;
    // 0x20ee98: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x20EE94u, 0x20EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EE9Cu;
label_20ee9c:
    // 0x20ee9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20ee9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eea0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EEA0u;
    {
        const bool branch_taken_0x20eea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEA0u;
        // 0x20eea4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eea0) {
            ctx->pc = 0x20EEB0u;
            goto label_20eeb0;
        }
    }
    ctx->pc = 0x20EEA8u;
    // 0x20eea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20eeac: 0xa382d924  sb          $v0, -0x26DC($gp)
    ctx->pc = 0x20eeacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957348), (uint8_t)GPR_U32(ctx, 2));
label_20eeb0:
    // 0x20eeb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20eeb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eeb4: 0x3e00008  jr          $ra
    ctx->pc = 0x20EEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEB4u;
        // 0x20eeb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EEBCu;
    // 0x20eebc: 0x0  nop
    ctx->pc = 0x20eebcu;
    // NOP
}
