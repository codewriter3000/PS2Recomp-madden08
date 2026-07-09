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

// Function: FUN_00520c38
// Address: 0x520c38 - 0x520cc4
void FUN_00520c38_0x520c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520c38_0x520c38");
#endif

    switch (ctx->pc) {
        case 0x520c54u: goto label_520c54;
        case 0x520c68u: goto label_520c68;
        case 0x520c78u: goto label_520c78;
        case 0x520c8cu: goto label_520c8c;
        case 0x520c94u: goto label_520c94;
        case 0x520ca4u: goto label_520ca4;
        case 0x520cb0u: goto label_520cb0;
        default: break;
    }

    ctx->pc = 0x520c38u;

    // 0x520c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x520c3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520c40: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520c40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520c44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520c4c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x520C4Cu;
    SET_GPR_U32(ctx, 31, 0x520C54u);
    ctx->pc = 0x520C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C4Cu;
    // 0x520c50: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x520C4Cu, 0x520C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C54u;
label_520c54:
    // 0x520c54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x520c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x520c58: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x520C58u;
    {
        const bool branch_taken_0x520c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x520C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C58u;
        // 0x520c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c58) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C60u;
    // 0x520c60: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x520C60u;
    SET_GPR_U32(ctx, 31, 0x520C68u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x520C60u, 0x520C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C68u;
label_520c68:
    // 0x520c68: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x520C68u;
    {
        const bool branch_taken_0x520c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x520C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C68u;
        // 0x520c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c68) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C70u;
    // 0x520c70: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x520C70u;
    SET_GPR_U32(ctx, 31, 0x520C78u);
    ctx->pc = 0x520C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C70u;
    // 0x520c74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x520C70u, 0x520C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C78u;
label_520c78:
    // 0x520c78: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x520C78u;
    {
        const bool branch_taken_0x520c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C78u;
        // 0x520c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c78) {
            ctx->pc = 0x520C9Cu;
            goto label_520c9c;
        }
    }
    ctx->pc = 0x520C80u;
    // 0x520c80: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x520c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520c84: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x520C84u;
    SET_GPR_U32(ctx, 31, 0x520C8Cu);
    ctx->pc = 0x520C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520C84u;
    // 0x520c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x520C84u, 0x520C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C8Cu;
label_520c8c:
    // 0x520c8c: 0xc174800  jal         func_5D2000
    ctx->pc = 0x520C8Cu;
    SET_GPR_U32(ctx, 31, 0x520C94u);
    ctx->pc = 0x5D2000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2000u, 0x520C8Cu, 0x520C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520C94u;
label_520c94:
    // 0x520c94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x520C94u;
    {
        const bool branch_taken_0x520c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520C94u;
        // 0x520c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520c94) {
            ctx->pc = 0x520CA8u;
            goto label_520ca8;
        }
    }
    ctx->pc = 0x520C9Cu;
label_520c9c:
    // 0x520c9c: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x520C9Cu;
    SET_GPR_U32(ctx, 31, 0x520CA4u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x520C9Cu, 0x520CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520CA4u;
label_520ca4:
    // 0x520ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_520ca8:
    // 0x520ca8: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x520CA8u;
    SET_GPR_U32(ctx, 31, 0x520CB0u);
    ctx->pc = 0x520CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520CA8u;
    // 0x520cac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x520CA8u, 0x520CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520CB0u;
label_520cb0:
    // 0x520cb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520cb8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x520cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x520CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520CBCu;
        // 0x520cc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520CC4u;
}
