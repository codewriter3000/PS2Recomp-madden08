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

// Function: sub_00786D90
// Address: 0x786d90 - 0x786df8
void sub_00786D90_0x786d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00786D90_0x786d90");
#endif

    switch (ctx->pc) {
        case 0x786dbcu: goto label_786dbc;
        case 0x786de4u: goto label_786de4;
        default: break;
    }

    ctx->pc = 0x786d90u;

    // 0x786d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786d94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x786d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x786d98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786d9c: 0x8c623348  lw          $v0, 0x3348($v1)
    ctx->pc = 0x786d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913348u));
    // 0x786da0: 0x24703348  addiu       $s0, $v1, 0x3348
    ctx->pc = 0x786da0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13128));
    // 0x786da4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x786DA4u;
    {
        const bool branch_taken_0x786da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786DA4u;
        // 0x786da8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786da4) {
            ctx->pc = 0x786DBCu;
            goto label_786dbc;
        }
    }
    ctx->pc = 0x786DACu;
    // 0x786dac: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x786db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786db4: 0xc1e19ee  jal         func_7867B8
    ctx->pc = 0x786DB4u;
    SET_GPR_U32(ctx, 31, 0x786DBCu);
    ctx->pc = 0x786DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786DB4u;
    // 0x786db8: 0x24a5f340  addiu       $a1, $a1, -0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7867B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7867B8u, 0x786DB4u, 0x786DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786DBCu;
label_786dbc:
    // 0x786dbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786dc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786dc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786dc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x786DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786DC8u;
        // 0x786dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786DD0u;
    // 0x786dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786dd8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x786dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x786ddc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x786DDCu;
    SET_GPR_U32(ctx, 31, 0x786DE4u);
    ctx->pc = 0x786DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786DDCu;
    // 0x786de0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x786DDCu, 0x786DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786DE4u;
label_786de4:
    // 0x786de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786de8: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x786de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x786dec: 0x3e00008  jr          $ra
    ctx->pc = 0x786DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786DECu;
        // 0x786df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786DF4u;
    // 0x786df4: 0x0  nop
    ctx->pc = 0x786df4u;
    // NOP
}
