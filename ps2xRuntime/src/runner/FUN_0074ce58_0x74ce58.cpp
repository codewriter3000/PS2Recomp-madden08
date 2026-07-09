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

// Function: FUN_0074ce58
// Address: 0x74ce58 - 0x74ced8
void FUN_0074ce58_0x74ce58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074ce58_0x74ce58");
#endif

    switch (ctx->pc) {
        case 0x74ce78u: goto label_74ce78;
        case 0x74cea0u: goto label_74cea0;
        case 0x74cebcu: goto label_74cebc;
        default: break;
    }

    ctx->pc = 0x74ce58u;

    // 0x74ce58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74ce58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74ce5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74ce5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74ce60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74ce64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74ce64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74ce68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x74ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x74ce6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ce6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ce70: 0xc1d333a  jal         func_74CCE8
    ctx->pc = 0x74CE70u;
    SET_GPR_U32(ctx, 31, 0x74CE78u);
    ctx->pc = 0x74CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CE70u;
    // 0x74ce74: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCE8u, 0x74CE70u, 0x74CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CE78u;
label_74ce78:
    // 0x74ce78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74ce78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ce7c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x74CE7Cu;
    {
        const bool branch_taken_0x74ce7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CE7Cu;
        // 0x74ce80: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ce7c) {
            ctx->pc = 0x74CEBCu;
            goto label_74cebc;
        }
    }
    ctx->pc = 0x74CE84u;
    // 0x74ce84: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x74ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x74ce88: 0x24539f20  addiu       $s3, $v0, -0x60E0
    ctx->pc = 0x74ce88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x74ce8c: 0x8f83ced0  lw          $v1, -0x3130($gp)
    ctx->pc = 0x74ce8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954704)));
    // 0x74ce90: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74CE90u;
    {
        const bool branch_taken_0x74ce90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CE90u;
        // 0x74ce94: 0x2648025  or          $s0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ce90) {
            ctx->pc = 0x74CEA0u;
            goto label_74cea0;
        }
    }
    ctx->pc = 0x74CE98u;
    // 0x74ce98: 0xc1d3382  jal         func_74CE08
    ctx->pc = 0x74CE98u;
    SET_GPR_U32(ctx, 31, 0x74CEA0u);
    ctx->pc = 0x74CE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CE08u, 0x74CE98u, 0x74CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CEA0u;
label_74cea0:
    // 0x74cea0: 0xaf92ced0  sw          $s2, -0x3130($gp)
    ctx->pc = 0x74cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954704), GPR_U32(ctx, 18));
    // 0x74cea4: 0xfe110030  sd          $s1, 0x30($s0)
    ctx->pc = 0x74cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 17));
    // 0x74cea8: 0x40f  sync.p
    ctx->pc = 0x74cea8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x74ceac: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x74ceacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x74ceb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74ceb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ceb4: 0xc2078e6  jal         func_81E398
    ctx->pc = 0x74CEB4u;
    SET_GPR_U32(ctx, 31, 0x74CEBCu);
    ctx->pc = 0x74CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CEB4u;
    // 0x74ceb8: 0x24a59f90  addiu       $a1, $a1, -0x6070 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E398u, 0x74CEB4u, 0x74CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CEBCu;
label_74cebc:
    // 0x74cebc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74cebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74cec0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74cec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74cec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74cec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74cec8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x74cec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74cecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ceccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ced0: 0x3e00008  jr          $ra
    ctx->pc = 0x74CED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CED0u;
        // 0x74ced4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CED8u;
}
