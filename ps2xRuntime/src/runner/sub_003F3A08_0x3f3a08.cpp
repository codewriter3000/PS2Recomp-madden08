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

// Function: sub_003F3A08
// Address: 0x3f3a08 - 0x3f3a68
void sub_003F3A08_0x3f3a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F3A08_0x3f3a08");
#endif

    switch (ctx->pc) {
        case 0x3f3a20u: goto label_3f3a20;
        case 0x3f3a28u: goto label_3f3a28;
        case 0x3f3a30u: goto label_3f3a30;
        default: break;
    }

    ctx->pc = 0x3f3a08u;

    // 0x3f3a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f3a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f3a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f3a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f3a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3a14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f3a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3a18: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3F3A18u;
    SET_GPR_U32(ctx, 31, 0x3F3A20u);
    ctx->pc = 0x3F3A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3A18u;
    // 0x3f3a1c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3F3A18u, 0x3F3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3A20u;
label_3f3a20:
    // 0x3f3a20: 0xc0f7bac  jal         func_3DEEB0
    ctx->pc = 0x3F3A20u;
    SET_GPR_U32(ctx, 31, 0x3F3A28u);
    ctx->pc = 0x3F3A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3A20u;
    // 0x3f3a24: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEEB0u, 0x3F3A20u, 0x3F3A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3A28u;
label_3f3a28:
    // 0x3f3a28: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3F3A28u;
    SET_GPR_U32(ctx, 31, 0x3F3A30u);
    ctx->pc = 0x3F3A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3A28u;
    // 0x3f3a2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3F3A28u, 0x3F3A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3A30u;
label_3f3a30:
    // 0x3f3a30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3a34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F3A34u;
    {
        const bool branch_taken_0x3f3a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A34u;
        // 0x3f3a38: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3a34) {
            ctx->pc = 0x3F3A48u;
            goto label_3f3a48;
        }
    }
    ctx->pc = 0x3F3A3Cu;
    // 0x3f3a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f3a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f3a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F3A40u;
    {
        const bool branch_taken_0x3f3a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A40u;
        // 0x3f3a44: 0xae030090  sw          $v1, 0x90($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3a40) {
            ctx->pc = 0x3F3A4Cu;
            goto label_3f3a4c;
        }
    }
    ctx->pc = 0x3F3A48u;
label_3f3a48:
    // 0x3f3a48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f3a48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f3a4c:
    // 0x3f3a4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f3a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f3a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3a54: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A54u;
        // 0x3f3a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3A5Cu;
    // 0x3f3a5c: 0x0  nop
    ctx->pc = 0x3f3a5cu;
    // NOP
    // 0x3f3a60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3f3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f3a64: 0x0  nop
    ctx->pc = 0x3f3a64u;
    // NOP
}
