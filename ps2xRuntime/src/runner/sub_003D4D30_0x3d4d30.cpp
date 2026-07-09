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

// Function: sub_003D4D30
// Address: 0x3d4d30 - 0x3d4dd0
void sub_003D4D30_0x3d4d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4D30_0x3d4d30");
#endif

    switch (ctx->pc) {
        case 0x3d4d8cu: goto label_3d4d8c;
        default: break;
    }

    ctx->pc = 0x3d4d30u;

    // 0x3d4d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d4d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d4d34: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3d4d34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4d38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d4d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d4d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d4d40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4d48: 0x8e041f00  lw          $a0, 0x1F00($s0)
    ctx->pc = 0x3d4d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
    // 0x3d4d4c: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x3d4d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x3d4d50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D4D50u;
    {
        const bool branch_taken_0x3d4d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4D50u;
        // 0x3d4d54: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4d50) {
            ctx->pc = 0x3D4D60u;
            goto label_3d4d60;
        }
    }
    ctx->pc = 0x3D4D58u;
    // 0x3d4d58: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3D4D58u;
    {
        const bool branch_taken_0x3d4d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4D58u;
        // 0x3d4d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4d58) {
            ctx->pc = 0x3D4DB8u;
            goto label_3d4db8;
        }
    }
    ctx->pc = 0x3D4D60u;
label_3d4d60:
    // 0x3d4d60: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3d4d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d4d64: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x3d4d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3d4d68: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3d4d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d4d6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3d4d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4d70: 0xae031f00  sw          $v1, 0x1F00($s0)
    ctx->pc = 0x3d4d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7936), GPR_U32(ctx, 3));
    // 0x3d4d74: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x3d4d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4d78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4d7c: 0x24421c00  addiu       $v0, $v0, 0x1C00
    ctx->pc = 0x3d4d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7168));
    // 0x3d4d80: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3d4d80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3d4d84: 0xc0f532e  jal         func_3D4CB8
    ctx->pc = 0x3D4D84u;
    SET_GPR_U32(ctx, 31, 0x3D4D8Cu);
    ctx->pc = 0x3D4D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4D84u;
    // 0x3d4d88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4CB8u, 0x3D4D84u, 0x3D4D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4D8Cu;
label_3d4d8c:
    // 0x3d4d8c: 0x8e021f10  lw          $v0, 0x1F10($s0)
    ctx->pc = 0x3d4d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7952)));
    // 0x3d4d90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3d4d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x3d4d94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d4d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d4d98: 0x28431000  slti        $v1, $v0, 0x1000
    ctx->pc = 0x3d4d98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x3d4d9c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D4D9Cu;
    {
        const bool branch_taken_0x3d4d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4D9Cu;
        // 0x3d4da0: 0xae021f10  sw          $v0, 0x1F10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7952), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4d9c) {
            ctx->pc = 0x3D4DACu;
            goto label_3d4dac;
        }
    }
    ctx->pc = 0x3D4DA4u;
    // 0x3d4da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4da8: 0xae021f10  sw          $v0, 0x1F10($s0)
    ctx->pc = 0x3d4da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7952), GPR_U32(ctx, 2));
label_3d4dac:
    // 0x3d4dac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3d4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d4db0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d4db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4db4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x3d4db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_3d4db8:
    // 0x3d4db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d4db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4dbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d4dbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d4dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d4dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4DC4u;
        // 0x3d4dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4DCCu;
    // 0x3d4dcc: 0x0  nop
    ctx->pc = 0x3d4dccu;
    // NOP
}
