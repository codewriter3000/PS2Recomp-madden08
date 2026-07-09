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

// Function: sub_001D3D40
// Address: 0x1d3d40 - 0x1d3da8
void sub_001D3D40_0x1d3d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3D40_0x1d3d40");
#endif

    switch (ctx->pc) {
        case 0x1d3d40u: goto label_1d3d40;
        case 0x1d3d44u: goto label_1d3d44;
        case 0x1d3d48u: goto label_1d3d48;
        case 0x1d3d4cu: goto label_1d3d4c;
        case 0x1d3d50u: goto label_1d3d50;
        case 0x1d3d54u: goto label_1d3d54;
        case 0x1d3d58u: goto label_1d3d58;
        case 0x1d3d5cu: goto label_1d3d5c;
        case 0x1d3d60u: goto label_1d3d60;
        case 0x1d3d64u: goto label_1d3d64;
        case 0x1d3d68u: goto label_1d3d68;
        case 0x1d3d6cu: goto label_1d3d6c;
        case 0x1d3d70u: goto label_1d3d70;
        case 0x1d3d74u: goto label_1d3d74;
        case 0x1d3d78u: goto label_1d3d78;
        case 0x1d3d7cu: goto label_1d3d7c;
        case 0x1d3d80u: goto label_1d3d80;
        case 0x1d3d84u: goto label_1d3d84;
        case 0x1d3d88u: goto label_1d3d88;
        case 0x1d3d8cu: goto label_1d3d8c;
        case 0x1d3d90u: goto label_1d3d90;
        case 0x1d3d94u: goto label_1d3d94;
        case 0x1d3d98u: goto label_1d3d98;
        case 0x1d3d9cu: goto label_1d3d9c;
        case 0x1d3da0u: goto label_1d3da0;
        case 0x1d3da4u: goto label_1d3da4;
        default: break;
    }

    ctx->pc = 0x1d3d40u;

label_1d3d40:
    // 0x1d3d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d3d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1d3d44:
    // 0x1d3d44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d3d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1d3d48:
    // 0x1d3d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1d3d4c:
    // 0x1d3d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d3d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3d50:
    // 0x1d3d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d3d54:
    // 0x1d3d54: 0xc074f6e  jal         func_1D3DB8
label_1d3d58:
    if (ctx->pc == 0x1D3D58u) {
        ctx->pc = 0x1D3D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D54u;
        // 0x1d3d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D5Cu;
        goto label_1d3d5c;
    }
    ctx->pc = 0x1D3D54u;
    SET_GPR_U32(ctx, 31, 0x1D3D5Cu);
    ctx->pc = 0x1D3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D54u;
    // 0x1d3d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1D3D54u, 0x1D3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D5Cu;
label_1d3d5c:
    // 0x1d3d5c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1d3d60:
    if (ctx->pc == 0x1D3D60u) {
        ctx->pc = 0x1D3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D5Cu;
        // 0x1d3d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D64u;
        goto label_1d3d64;
    }
    ctx->pc = 0x1D3D5Cu;
    {
        const bool branch_taken_0x1d3d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d5c) {
            ctx->pc = 0x1D3D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3D5Cu;
            // 0x1d3d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3D94u;
            goto label_1d3d94;
        }
    }
    ctx->pc = 0x1D3D64u;
label_1d3d64:
    // 0x1d3d64: 0x8f83d7e4  lw          $v1, -0x281C($gp)
    ctx->pc = 0x1d3d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
label_1d3d68:
    // 0x1d3d68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1d3d6c:
    if (ctx->pc == 0x1D3D6Cu) {
        ctx->pc = 0x1D3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D68u;
        // 0x1d3d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D70u;
        goto label_1d3d70;
    }
    ctx->pc = 0x1D3D68u;
    {
        const bool branch_taken_0x1d3d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D68u;
        // 0x1d3d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d68) {
            ctx->pc = 0x1D3D7Cu;
            goto label_1d3d7c;
        }
    }
    ctx->pc = 0x1D3D70u;
label_1d3d70:
    // 0x1d3d70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d3d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3d74:
    // 0x1d3d74: 0x60f809  jalr        $v1
label_1d3d78:
    if (ctx->pc == 0x1D3D78u) {
        ctx->pc = 0x1D3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D74u;
        // 0x1d3d78: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D7Cu;
        goto label_1d3d7c;
    }
    ctx->pc = 0x1D3D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D3D7Cu);
        ctx->pc = 0x1D3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D74u;
        // 0x1d3d78: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D74u, 0x1D3D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D3D7Cu;
label_1d3d7c:
    // 0x1d3d7c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1d3d80:
    if (ctx->pc == 0x1D3D80u) {
        ctx->pc = 0x1D3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D7Cu;
        // 0x1d3d80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D84u;
        goto label_1d3d84;
    }
    ctx->pc = 0x1D3D7Cu;
    {
        const bool branch_taken_0x1d3d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d7c) {
            ctx->pc = 0x1D3D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3D7Cu;
            // 0x1d3d80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3D94u;
            goto label_1d3d94;
        }
    }
    ctx->pc = 0x1D3D84u;
label_1d3d84:
    // 0x1d3d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3d88:
    // 0x1d3d88: 0xc074d5e  jal         func_1D3578
label_1d3d8c:
    if (ctx->pc == 0x1D3D8Cu) {
        ctx->pc = 0x1D3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D88u;
        // 0x1d3d8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3D90u;
        goto label_1d3d90;
    }
    ctx->pc = 0x1D3D88u;
    SET_GPR_U32(ctx, 31, 0x1D3D90u);
    ctx->pc = 0x1D3D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3D88u;
    // 0x1d3d8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3578u, 0x1D3D88u, 0x1D3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D90u;
label_1d3d90:
    // 0x1d3d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d3d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3d94:
    // 0x1d3d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3d98:
    // 0x1d3d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d3d9c:
    // 0x1d3d9c: 0x3e00008  jr          $ra
label_1d3da0:
    if (ctx->pc == 0x1D3DA0u) {
        ctx->pc = 0x1D3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D9Cu;
        // 0x1d3da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3DA4u;
        goto label_1d3da4;
    }
    ctx->pc = 0x1D3D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D9Cu;
        // 0x1d3da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3DA4u;
label_1d3da4:
    // 0x1d3da4: 0x0  nop
    ctx->pc = 0x1d3da4u;
    // NOP
}
