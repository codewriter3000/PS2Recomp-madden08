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

// Function: sub_006E3D50
// Address: 0x6e3d50 - 0x6e3dc0
void sub_006E3D50_0x6e3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3D50_0x6e3d50");
#endif

    switch (ctx->pc) {
        case 0x6e3d78u: goto label_6e3d78;
        case 0x6e3d8cu: goto label_6e3d8c;
        case 0x6e3da8u: goto label_6e3da8;
        default: break;
    }

    ctx->pc = 0x6e3d50u;

    // 0x6e3d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e3d54: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e3d5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e3d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e3d60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e3d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e3d68: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E3D68u;
    {
        const bool branch_taken_0x6e3d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3D68u;
        // 0x6e3d6c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3d68) {
            ctx->pc = 0x6E3D94u;
            goto label_6e3d94;
        }
    }
    ctx->pc = 0x6E3D70u;
    // 0x6e3d70: 0xc1b86ac  jal         func_6E1AB0
    ctx->pc = 0x6E3D70u;
    SET_GPR_U32(ctx, 31, 0x6E3D78u);
    ctx->pc = 0x6E1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1AB0u, 0x6E3D70u, 0x6E3D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3D78u;
label_6e3d78:
    // 0x6e3d78: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6e3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6e3d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d80: 0x24a5d61f  addiu       $a1, $a1, -0x29E1
    ctx->pc = 0x6e3d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956575));
    // 0x6e3d84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3D84u;
    SET_GPR_U32(ctx, 31, 0x6E3D8Cu);
    ctx->pc = 0x6E3D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3D84u;
    // 0x6e3d88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3D84u, 0x6E3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3D8Cu;
label_6e3d8c:
    // 0x6e3d8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3D8Cu;
    {
        const bool branch_taken_0x6e3d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3D8Cu;
        // 0x6e3d90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3d8c) {
            ctx->pc = 0x6E3DACu;
            goto label_6e3dac;
        }
    }
    ctx->pc = 0x6E3D94u;
label_6e3d94:
    // 0x6e3d94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3d9c: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e3da0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3DA0u;
    SET_GPR_U32(ctx, 31, 0x6E3DA8u);
    ctx->pc = 0x6E3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3DA0u;
    // 0x6e3da4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3DA0u, 0x6E3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3DA8u;
label_6e3da8:
    // 0x6e3da8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e3da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e3dac:
    // 0x6e3dac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e3dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e3db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e3db4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3DB4u;
        // 0x6e3db8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3DBCu;
    // 0x6e3dbc: 0x0  nop
    ctx->pc = 0x6e3dbcu;
    // NOP
}
