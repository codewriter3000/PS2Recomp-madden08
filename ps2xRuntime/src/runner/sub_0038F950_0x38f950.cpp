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

// Function: sub_0038F950
// Address: 0x38f950 - 0x38f980
void sub_0038F950_0x38f950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F950_0x38f950");
#endif

    switch (ctx->pc) {
        case 0x38f950u: goto label_38f950;
        case 0x38f954u: goto label_38f954;
        case 0x38f958u: goto label_38f958;
        case 0x38f95cu: goto label_38f95c;
        case 0x38f960u: goto label_38f960;
        case 0x38f964u: goto label_38f964;
        case 0x38f968u: goto label_38f968;
        case 0x38f96cu: goto label_38f96c;
        case 0x38f970u: goto label_38f970;
        case 0x38f974u: goto label_38f974;
        case 0x38f978u: goto label_38f978;
        case 0x38f97cu: goto label_38f97c;
        default: break;
    }

    ctx->pc = 0x38f950u;

label_38f950:
    // 0x38f950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38f954:
    // 0x38f954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f958:
    // 0x38f958: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x38f958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_38f95c:
    // 0x38f95c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38f960:
    // 0x38f960: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38f960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38f964:
    // 0x38f964: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38f964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38f968:
    // 0x38f968: 0x40f809  jalr        $v0
label_38f96c:
    if (ctx->pc == 0x38F96Cu) {
        ctx->pc = 0x38F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F968u;
        // 0x38f96c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F970u;
        goto label_38f970;
    }
    ctx->pc = 0x38F968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F970u);
        ctx->pc = 0x38F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F968u;
        // 0x38f96c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F968u, 0x38F970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F970u;
label_38f970:
    // 0x38f970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f974:
    // 0x38f974: 0x3e00008  jr          $ra
label_38f978:
    if (ctx->pc == 0x38F978u) {
        ctx->pc = 0x38F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F974u;
        // 0x38f978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F97Cu;
        goto label_38f97c;
    }
    ctx->pc = 0x38F974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F974u;
        // 0x38f978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F97Cu;
label_38f97c:
    // 0x38f97c: 0x0  nop
    ctx->pc = 0x38f97cu;
    // NOP
}
