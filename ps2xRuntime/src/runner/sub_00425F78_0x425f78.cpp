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

// Function: sub_00425F78
// Address: 0x425f78 - 0x426010
void sub_00425F78_0x425f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00425F78_0x425f78");
#endif

    switch (ctx->pc) {
        case 0x425f90u: goto label_425f90;
        case 0x425f98u: goto label_425f98;
        case 0x425fa4u: goto label_425fa4;
        case 0x425fd4u: goto label_425fd4;
        case 0x425fe4u: goto label_425fe4;
        default: break;
    }

    ctx->pc = 0x425f78u;

    // 0x425f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x425f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x425f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x425f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425f80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x425f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x425f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x425f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x425f88: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x425F88u;
    SET_GPR_U32(ctx, 31, 0x425F90u);
    ctx->pc = 0x425F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425F88u;
    // 0x425f8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x425F88u, 0x425F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425F90u;
label_425f90:
    // 0x425f90: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425F90u;
    SET_GPR_U32(ctx, 31, 0x425F98u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425F90u, 0x425F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425F98u;
label_425f98:
    // 0x425f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425f9c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x425F9Cu;
    SET_GPR_U32(ctx, 31, 0x425FA4u);
    ctx->pc = 0x425FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425F9Cu;
    // 0x425fa0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x425F9Cu, 0x425FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425FA4u;
label_425fa4:
    // 0x425fa4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x425fa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425fa8: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x425fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x425fac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x425facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x425fb0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x425fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x425fb4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x425FB4u;
    {
        const bool branch_taken_0x425fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x425fb4) {
            ctx->pc = 0x425FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425FB4u;
            // 0x425fb8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425FE8u;
            goto label_425fe8;
        }
    }
    ctx->pc = 0x425FBCu;
    // 0x425fbc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x425fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x425fc0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x425fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x425fc4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x425FC4u;
    {
        const bool branch_taken_0x425fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x425fc4) {
            ctx->pc = 0x425FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x425FC4u;
            // 0x425fc8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x425FE8u;
            goto label_425fe8;
        }
    }
    ctx->pc = 0x425FCCu;
    // 0x425fcc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425FCCu;
    SET_GPR_U32(ctx, 31, 0x425FD4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425FCCu, 0x425FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425FD4u;
label_425fd4:
    // 0x425fd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x425fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x425fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425fdc: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x425FDCu;
    SET_GPR_U32(ctx, 31, 0x425FE4u);
    ctx->pc = 0x425FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425FDCu;
    // 0x425fe0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x425FDCu, 0x425FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425FE4u;
label_425fe4:
    // 0x425fe4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x425fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_425fe8:
    // 0x425fe8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x425fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x425fec: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x425FECu;
    {
        const bool branch_taken_0x425fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x425FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425FECu;
        // 0x425ff0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425fec) {
            ctx->pc = 0x425F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_425f90;
        }
    }
    ctx->pc = 0x425FF4u;
    // 0x425ff4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x425ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x425ff8: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x425ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x425ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x425ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426000: 0xa040004d  sb          $zero, 0x4D($v0)
    ctx->pc = 0x426000u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 77), (uint8_t)GPR_U32(ctx, 0));
    // 0x426004: 0x3e00008  jr          $ra
    ctx->pc = 0x426004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426004u;
        // 0x426008: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42600Cu;
    // 0x42600c: 0x0  nop
    ctx->pc = 0x42600cu;
    // NOP
}
