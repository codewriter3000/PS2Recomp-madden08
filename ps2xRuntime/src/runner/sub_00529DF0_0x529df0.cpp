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

// Function: sub_00529DF0
// Address: 0x529df0 - 0x529e88
void sub_00529DF0_0x529df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529DF0_0x529df0");
#endif

    switch (ctx->pc) {
        case 0x529e14u: goto label_529e14;
        case 0x529e30u: goto label_529e30;
        case 0x529e38u: goto label_529e38;
        default: break;
    }

    ctx->pc = 0x529df0u;

    // 0x529df0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x529df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x529df4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x529df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x529df8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x529df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x529dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x529dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x529e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x529e04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x529e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x529e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529e0c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x529E0Cu;
    SET_GPR_U32(ctx, 31, 0x529E14u);
    ctx->pc = 0x529E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529E0Cu;
    // 0x529e10: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x529E0Cu, 0x529E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529E14u;
label_529e14:
    // 0x529e14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x529e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x529e18: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x529E18u;
    {
        const bool branch_taken_0x529e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x529e18) {
            ctx->pc = 0x529E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529E18u;
            // 0x529e1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529E6Cu;
            goto label_529e6c;
        }
    }
    ctx->pc = 0x529E20u;
    // 0x529e20: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x529e20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x529e24: 0x2413ffef  addiu       $s3, $zero, -0x11
    ctx->pc = 0x529e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x529e28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x529e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x529e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_529e30:
    // 0x529e30: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x529E30u;
    SET_GPR_U32(ctx, 31, 0x529E38u);
    ctx->pc = 0x529E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529E30u;
    // 0x529e34: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x529E30u, 0x529E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529E38u;
label_529e38:
    // 0x529e38: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x529E38u;
    {
        const bool branch_taken_0x529e38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x529E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529E38u;
        // 0x529e3c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529e38) {
            ctx->pc = 0x529E4Cu;
            goto label_529e4c;
        }
    }
    ctx->pc = 0x529E40u;
    // 0x529e40: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x529e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x529e44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x529E44u;
    {
        const bool branch_taken_0x529e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529E44u;
        // 0x529e48: 0x531024  and         $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529e44) {
            ctx->pc = 0x529E54u;
            goto label_529e54;
        }
    }
    ctx->pc = 0x529E4Cu;
label_529e4c:
    // 0x529e4c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x529e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x529e50: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x529e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_529e54:
    // 0x529e54: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x529e54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x529e58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x529e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x529e5c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x529e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x529e60: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x529E60u;
    {
        const bool branch_taken_0x529e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x529E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529E60u;
        // 0x529e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529e60) {
            ctx->pc = 0x529E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_529e30;
        }
    }
    ctx->pc = 0x529E68u;
    // 0x529e68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x529e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_529e6c:
    // 0x529e6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x529e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x529e70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x529e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x529e74: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x529e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x529E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529E7Cu;
        // 0x529e80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529E84u;
    // 0x529e84: 0x0  nop
    ctx->pc = 0x529e84u;
    // NOP
}
