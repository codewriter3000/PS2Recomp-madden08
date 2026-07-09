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

// Function: sub_00675E58
// Address: 0x675e58 - 0x675f18
void sub_00675E58_0x675e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675E58_0x675e58");
#endif

    switch (ctx->pc) {
        case 0x675e6cu: goto label_675e6c;
        case 0x675e84u: goto label_675e84;
        case 0x675ea8u: goto label_675ea8;
        case 0x675ebcu: goto label_675ebc;
        case 0x675ef0u: goto label_675ef0;
        case 0x675f00u: goto label_675f00;
        default: break;
    }

    ctx->pc = 0x675e58u;

label_675e58:
    // 0x675e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675e5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675e64: 0xc071956  jal         func_1C6558
    ctx->pc = 0x675E64u;
    SET_GPR_U32(ctx, 31, 0x675E6Cu);
    ctx->pc = 0x1C6558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6558u, 0x675E64u, 0x675E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675E6Cu;
label_675e6c:
    // 0x675e6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675e70: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x675E70u;
    {
        const bool branch_taken_0x675e70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675E70u;
        // 0x675e74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675e70) {
            ctx->pc = 0x675EC0u;
            goto label_675ec0;
        }
    }
    ctx->pc = 0x675E78u;
    // 0x675e78: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675e7c: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675E7Cu;
    SET_GPR_U32(ctx, 31, 0x675E84u);
    ctx->pc = 0x675E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675E7Cu;
    // 0x675e80: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675E7Cu, 0x675E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675E84u;
label_675e84:
    // 0x675e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675e88: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675E88u;
    {
        const bool branch_taken_0x675e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675E88u;
        // 0x675e8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675e88) {
            ctx->pc = 0x675EC0u;
            goto label_675ec0;
        }
    }
    ctx->pc = 0x675E90u;
    // 0x675e90: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675e98: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675e9c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x675e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x675ea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675EA0u;
    SET_GPR_U32(ctx, 31, 0x675EA8u);
    ctx->pc = 0x675EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675EA0u;
    // 0x675ea4: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675EA0u, 0x675EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675EA8u;
label_675ea8:
    // 0x675ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675eac: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675EACu;
    {
        const bool branch_taken_0x675eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675EACu;
        // 0x675eb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675eac) {
            ctx->pc = 0x675EC0u;
            goto label_675ec0;
        }
    }
    ctx->pc = 0x675EB4u;
    // 0x675eb4: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675EB4u;
    SET_GPR_U32(ctx, 31, 0x675EBCu);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675EB4u, 0x675EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675EBCu;
label_675ebc:
    // 0x675ebc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x675ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675ec0:
    // 0x675ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675ec4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x675EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675EC8u;
        // 0x675ecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675ED0u;
    // 0x675ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x675ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675ED0u;
        // 0x675ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675ED8u;
    // 0x675ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x675ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675ED8u;
        // 0x675edc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675EE0u;
    // 0x675ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675ee8: 0xc19d796  jal         func_675E58
    ctx->pc = 0x675EE8u;
    SET_GPR_U32(ctx, 31, 0x675EF0u);
    ctx->pc = 0x675E58u;
    goto label_675e58;
    ctx->pc = 0x675EF0u;
label_675ef0:
    // 0x675ef0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675EF0u;
    {
        const bool branch_taken_0x675ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675EF0u;
        // 0x675ef4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ef0) {
            ctx->pc = 0x675F04u;
            goto label_675f04;
        }
    }
    ctx->pc = 0x675EF8u;
    // 0x675ef8: 0xc19d7c6  jal         func_675F18
    ctx->pc = 0x675EF8u;
    SET_GPR_U32(ctx, 31, 0x675F00u);
    ctx->pc = 0x675F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675F18u, 0x675EF8u, 0x675F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F00u;
label_675f00:
    // 0x675f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675f04:
    // 0x675f04: 0x3e00008  jr          $ra
    ctx->pc = 0x675F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F04u;
        // 0x675f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675F0Cu;
    // 0x675f0c: 0x0  nop
    ctx->pc = 0x675f0cu;
    // NOP
    // 0x675f10: 0x3e00008  jr          $ra
    ctx->pc = 0x675F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F10u;
        // 0x675f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675F18u;
}
