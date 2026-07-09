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

// Function: FUN_0028de40
// Address: 0x28de40 - 0x28deb8
void FUN_0028de40_0x28de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028de40_0x28de40");
#endif

    switch (ctx->pc) {
        case 0x28de68u: goto label_28de68;
        case 0x28de8cu: goto label_28de8c;
        default: break;
    }

    ctx->pc = 0x28de40u;

    // 0x28de40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28de44: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28de44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28de48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x28de48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x28de4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x28de4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28de50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28de50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28de54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28de54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28de58: 0x24515c30  addiu       $s1, $v0, 0x5C30
    ctx->pc = 0x28de58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x28de5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28de5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28de60: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x28de60u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x28de64: 0x0  nop
    ctx->pc = 0x28de64u;
    // NOP
label_28de68:
    // 0x28de68: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x28de68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x28de6c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x28de6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28de70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28DE70u;
    {
        const bool branch_taken_0x28de70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DE70u;
        // 0x28de74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28de70) {
            ctx->pc = 0x28DE9Cu;
            goto label_28de9c;
        }
    }
    ctx->pc = 0x28DE78u;
    // 0x28de78: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x28de78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x28de7c: 0x264560c8  addiu       $a1, $s2, 0x60C8
    ctx->pc = 0x28de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24776));
    // 0x28de80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28de80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28de84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28DE84u;
    SET_GPR_U32(ctx, 31, 0x28DE8Cu);
    ctx->pc = 0x28DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DE84u;
    // 0x28de88: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28DE84u, 0x28DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DE8Cu;
label_28de8c:
    // 0x28de8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x28de8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28de90: 0x8f82f8bc  lw          $v0, -0x744($gp)
    ctx->pc = 0x28de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28de94: 0x5462fff4  bnel        $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x28DE94u;
    {
        const bool branch_taken_0x28de94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28de94) {
            ctx->pc = 0x28DE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28DE94u;
            // 0x28de98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28DE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28de68;
        }
    }
    ctx->pc = 0x28DE9Cu;
label_28de9c:
    // 0x28de9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28de9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dea0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x28dea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28dea4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x28dea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28dea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28dea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28deac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28deacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28deb0: 0x3e00008  jr          $ra
    ctx->pc = 0x28DEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DEB0u;
        // 0x28deb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DEB8u;
}
