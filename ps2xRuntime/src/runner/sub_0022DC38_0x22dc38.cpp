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

// Function: sub_0022DC38
// Address: 0x22dc38 - 0x22dcd8
void sub_0022DC38_0x22dc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DC38_0x22dc38");
#endif

    switch (ctx->pc) {
        case 0x22dc5cu: goto label_22dc5c;
        case 0x22dc88u: goto label_22dc88;
        case 0x22dc9cu: goto label_22dc9c;
        default: break;
    }

    ctx->pc = 0x22dc38u;

    // 0x22dc38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22dc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22dc3c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22dc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22dc40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x22dc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22dc44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x22dc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x22dc48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x22dc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x22dc4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x22dc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22dc50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22dc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22dc54: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x22DC54u;
    SET_GPR_U32(ctx, 31, 0x22DC5Cu);
    ctx->pc = 0x22DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC54u;
    // 0x22dc58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x22DC54u, 0x22DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC5Cu;
label_22dc5c:
    // 0x22dc5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22dc5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc60: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x22dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22dc64: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22dc68: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x22dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x22dc6c: 0x8c444758  lw          $a0, 0x4758($v0)
    ctx->pc = 0x22dc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x884758u));
    // 0x22dc70: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22dc70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc74: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x22DC74u;
    {
        const bool branch_taken_0x22dc74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC74u;
        // 0x22dc78: 0x24454758  addiu       $a1, $v0, 0x4758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc74) {
            ctx->pc = 0x22DCB4u;
            goto label_22dcb4;
        }
    }
    ctx->pc = 0x22DC7Cu;
    // 0x22dc7c: 0xa4a00004  sh          $zero, 0x4($a1)
    ctx->pc = 0x22dc7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22dc80: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x22dc80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x22dc84: 0x0  nop
    ctx->pc = 0x22dc84u;
    // NOP
label_22dc88:
    // 0x22dc88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22dc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc8c: 0x264578a0  addiu       $a1, $s2, 0x78A0
    ctx->pc = 0x22dc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 30880));
    // 0x22dc90: 0x26664758  addiu       $a2, $s3, 0x4758
    ctx->pc = 0x22dc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 18264));
    // 0x22dc94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22DC94u;
    SET_GPR_U32(ctx, 31, 0x22DC9Cu);
    ctx->pc = 0x22DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC94u;
    // 0x22dc98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22DC94u, 0x22DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC9Cu;
label_22dc9c:
    // 0x22dc9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22dc9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dca0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dca4: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22DCA4u;
    {
        const bool branch_taken_0x22dca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x22DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCA4u;
        // 0x22dca8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dca4) {
            ctx->pc = 0x22DCB8u;
            goto label_22dcb8;
        }
    }
    ctx->pc = 0x22DCACu;
    // 0x22dcac: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x22DCACu;
    {
        const bool branch_taken_0x22dcac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCACu;
        // 0x22dcb0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dcac) {
            ctx->pc = 0x22DC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22dc88;
        }
    }
    ctx->pc = 0x22DCB4u;
label_22dcb4:
    // 0x22dcb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22dcb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22dcb8:
    // 0x22dcb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x22dcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22dcbc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x22dcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22dcc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22dcc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22dcc4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x22dcc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22dcc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22dcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dccc: 0x3e00008  jr          $ra
    ctx->pc = 0x22DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DCCCu;
        // 0x22dcd0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DCD4u;
    // 0x22dcd4: 0x0  nop
    ctx->pc = 0x22dcd4u;
    // NOP
}
