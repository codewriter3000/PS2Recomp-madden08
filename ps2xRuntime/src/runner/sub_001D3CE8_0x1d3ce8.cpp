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

// Function: sub_001D3CE8
// Address: 0x1d3ce8 - 0x1d3d40
void sub_001D3CE8_0x1d3ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3CE8_0x1d3ce8");
#endif

    switch (ctx->pc) {
        case 0x1d3ce8u: goto label_1d3ce8;
        case 0x1d3cecu: goto label_1d3cec;
        case 0x1d3cf0u: goto label_1d3cf0;
        case 0x1d3cf4u: goto label_1d3cf4;
        case 0x1d3cf8u: goto label_1d3cf8;
        case 0x1d3cfcu: goto label_1d3cfc;
        case 0x1d3d00u: goto label_1d3d00;
        case 0x1d3d04u: goto label_1d3d04;
        case 0x1d3d08u: goto label_1d3d08;
        case 0x1d3d0cu: goto label_1d3d0c;
        case 0x1d3d10u: goto label_1d3d10;
        case 0x1d3d14u: goto label_1d3d14;
        case 0x1d3d18u: goto label_1d3d18;
        case 0x1d3d1cu: goto label_1d3d1c;
        case 0x1d3d20u: goto label_1d3d20;
        case 0x1d3d24u: goto label_1d3d24;
        case 0x1d3d28u: goto label_1d3d28;
        case 0x1d3d2cu: goto label_1d3d2c;
        case 0x1d3d30u: goto label_1d3d30;
        case 0x1d3d34u: goto label_1d3d34;
        case 0x1d3d38u: goto label_1d3d38;
        case 0x1d3d3cu: goto label_1d3d3c;
        default: break;
    }

    ctx->pc = 0x1d3ce8u;

label_1d3ce8:
    // 0x1d3ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d3ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1d3cec:
    // 0x1d3cec: 0x8f83d7e4  lw          $v1, -0x281C($gp)
    ctx->pc = 0x1d3cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
label_1d3cf0:
    // 0x1d3cf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d3cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1d3cf4:
    // 0x1d3cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d3cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3cf8:
    // 0x1d3cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1d3cfc:
    // 0x1d3cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d3cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3d00:
    // 0x1d3d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d3d04:
    // 0x1d3d04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1d3d08:
    if (ctx->pc == 0x1D3D08u) {
        ctx->pc = 0x1D3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D04u;
        // 0x1d3d08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D0Cu;
        goto label_1d3d0c;
    }
    ctx->pc = 0x1D3D04u;
    {
        const bool branch_taken_0x1d3d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D04u;
        // 0x1d3d08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d04) {
            ctx->pc = 0x1D3D14u;
            goto label_1d3d14;
        }
    }
    ctx->pc = 0x1D3D0Cu;
label_1d3d0c:
    // 0x1d3d0c: 0x60f809  jalr        $v1
label_1d3d10:
    if (ctx->pc == 0x1D3D10u) {
        ctx->pc = 0x1D3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D0Cu;
        // 0x1d3d10: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D14u;
        goto label_1d3d14;
    }
    ctx->pc = 0x1D3D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D3D14u);
        ctx->pc = 0x1D3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D0Cu;
        // 0x1d3d10: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D0Cu, 0x1D3D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D3D14u;
label_1d3d14:
    // 0x1d3d14: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1d3d18:
    if (ctx->pc == 0x1D3D18u) {
        ctx->pc = 0x1D3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D14u;
        // 0x1d3d18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D1Cu;
        goto label_1d3d1c;
    }
    ctx->pc = 0x1D3D14u;
    {
        const bool branch_taken_0x1d3d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d14) {
            ctx->pc = 0x1D3D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3D14u;
            // 0x1d3d18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3D2Cu;
            goto label_1d3d2c;
        }
    }
    ctx->pc = 0x1D3D1Cu;
label_1d3d1c:
    // 0x1d3d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3d20:
    // 0x1d3d20: 0xc074d5e  jal         func_1D3578
label_1d3d24:
    if (ctx->pc == 0x1D3D24u) {
        ctx->pc = 0x1D3D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D20u;
        // 0x1d3d24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D28u;
        goto label_1d3d28;
    }
    ctx->pc = 0x1D3D20u;
    SET_GPR_U32(ctx, 31, 0x1D3D28u);
    ctx->pc = 0x1D3D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D20u;
    // 0x1d3d24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3578u, 0x1D3D20u, 0x1D3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D28u;
label_1d3d28:
    // 0x1d3d28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d3d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3d2c:
    // 0x1d3d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3d30:
    // 0x1d3d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d3d34:
    // 0x1d3d34: 0x3e00008  jr          $ra
label_1d3d38:
    if (ctx->pc == 0x1D3D38u) {
        ctx->pc = 0x1D3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D34u;
        // 0x1d3d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D3Cu;
        goto label_1d3d3c;
    }
    ctx->pc = 0x1D3D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D34u;
        // 0x1d3d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3D3Cu;
label_1d3d3c:
    // 0x1d3d3c: 0x0  nop
    ctx->pc = 0x1d3d3cu;
    // NOP
}
