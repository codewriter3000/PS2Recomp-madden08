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

// Function: sub_0028CC18
// Address: 0x28cc18 - 0x28cca8
void sub_0028CC18_0x28cc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028CC18_0x28cc18");
#endif

    switch (ctx->pc) {
        case 0x28cc3cu: goto label_28cc3c;
        case 0x28cc58u: goto label_28cc58;
        case 0x28cc6cu: goto label_28cc6c;
        case 0x28cc84u: goto label_28cc84;
        case 0x28cc90u: goto label_28cc90;
        default: break;
    }

    ctx->pc = 0x28cc18u;

    // 0x28cc18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28cc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28cc1c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28cc20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28cc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28cc24: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28cc24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28cc28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28cc2c: 0x8c445ae0  lw          $a0, 0x5AE0($v0)
    ctx->pc = 0x28cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885AE0u));
    // 0x28cc30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28cc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28cc34: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x28CC34u;
    SET_GPR_U32(ctx, 31, 0x28CC3Cu);
    ctx->pc = 0x28CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CC34u;
    // 0x28cc38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x28CC34u, 0x28CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC3Cu;
label_28cc3c:
    // 0x28cc3c: 0x9383f81c  lbu         $v1, -0x7E4($gp)
    ctx->pc = 0x28cc3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965276)));
    // 0x28cc40: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CC40u;
    {
        const bool branch_taken_0x28cc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cc40) {
            ctx->pc = 0x28CC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CC40u;
            // 0x28cc44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28CC94u;
            goto label_28cc94;
        }
    }
    ctx->pc = 0x28CC48u;
    // 0x28cc48: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28cc4c: 0x24515b20  addiu       $s1, $v0, 0x5B20
    ctx->pc = 0x28cc4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 23328));
    // 0x28cc50: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28CC50u;
    SET_GPR_U32(ctx, 31, 0x28CC58u);
    ctx->pc = 0x28CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CC50u;
    // 0x28cc54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28CC50u, 0x28CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC58u;
label_28cc58:
    // 0x28cc58: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28cc58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cc5c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x28CC5Cu;
    {
        const bool branch_taken_0x28cc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cc5c) {
            ctx->pc = 0x28CC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CC5Cu;
            // 0x28cc60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28CC94u;
            goto label_28cc94;
        }
    }
    ctx->pc = 0x28CC64u;
    // 0x28cc64: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28CC64u;
    SET_GPR_U32(ctx, 31, 0x28CC6Cu);
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28CC64u, 0x28CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC6Cu;
label_28cc6c:
    // 0x28cc6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CC6Cu;
    {
        const bool branch_taken_0x28cc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cc6c) {
            ctx->pc = 0x28CC7Cu;
            goto label_28cc7c;
        }
    }
    ctx->pc = 0x28CC74u;
    // 0x28cc74: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x28CC74u;
    {
        const bool branch_taken_0x28cc74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cc74) {
            ctx->pc = 0x28CC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CC74u;
            // 0x28cc78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28CC94u;
            goto label_28cc94;
        }
    }
    ctx->pc = 0x28CC7Cu;
label_28cc7c:
    // 0x28cc7c: 0xc0a328a  jal         func_28CA28
    ctx->pc = 0x28CC7Cu;
    SET_GPR_U32(ctx, 31, 0x28CC84u);
    ctx->pc = 0x28CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CC7Cu;
    // 0x28cc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA28u, 0x28CC7Cu, 0x28CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC84u;
label_28cc84:
    // 0x28cc84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28cc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cc88: 0xc0762d0  jal         func_1D8B40
    ctx->pc = 0x28CC88u;
    SET_GPR_U32(ctx, 31, 0x28CC90u);
    ctx->pc = 0x28CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CC88u;
    // 0x28cc8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8B40u, 0x28CC88u, 0x28CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CC90u;
label_28cc90:
    // 0x28cc90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28cc90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_28cc94:
    // 0x28cc94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28cc94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28cc98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28cc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28cc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x28CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CC9Cu;
        // 0x28cca0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CCA4u;
    // 0x28cca4: 0x0  nop
    ctx->pc = 0x28cca4u;
    // NOP
}
