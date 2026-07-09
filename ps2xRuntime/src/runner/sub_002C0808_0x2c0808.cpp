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

// Function: sub_002C0808
// Address: 0x2c0808 - 0x2c08c8
void sub_002C0808_0x2c0808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0808_0x2c0808");
#endif

    switch (ctx->pc) {
        case 0x2c0834u: goto label_2c0834;
        case 0x2c084cu: goto label_2c084c;
        case 0x2c0860u: goto label_2c0860;
        case 0x2c0894u: goto label_2c0894;
        default: break;
    }

    ctx->pc = 0x2c0808u;

    // 0x2c0808: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c080c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c080cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0810: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c0810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c0814: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c0814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c0818: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c0818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c081c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c081cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0820: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c0824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0828: 0x240405f4  addiu       $a0, $zero, 0x5F4
    ctx->pc = 0x2c0828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1524));
    // 0x2c082c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C082Cu;
    SET_GPR_U32(ctx, 31, 0x2C0834u);
    ctx->pc = 0x2C0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C082Cu;
    // 0x2c0830: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C082Cu, 0x2C0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0834u;
label_2c0834:
    // 0x2c0834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0838: 0x240505f4  addiu       $a1, $zero, 0x5F4
    ctx->pc = 0x2c0838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1524));
    // 0x2c083c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0840: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c0840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0844: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2C0844u;
    SET_GPR_U32(ctx, 31, 0x2C084Cu);
    ctx->pc = 0x2C0848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0844u;
    // 0x2c0848: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C0844u, 0x2C084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C084Cu;
label_2c084c:
    // 0x2c084c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x2c084cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c0850: 0x26050208  addiu       $a1, $s0, 0x208
    ctx->pc = 0x2c0850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x2c0854: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2c0854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0858: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2c0858u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2c085c: 0x0  nop
    ctx->pc = 0x2c085cu;
    // NOP
label_2c0860:
    // 0x2c0860: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2c0860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2c0864: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2c0864u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2c0868: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x2c0868u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x2c086c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x2c086cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x2c0870: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x2c0870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x2c0874: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x2c0874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2c0878: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C0878u;
    {
        const bool branch_taken_0x2c0878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c0878) {
            ctx->pc = 0x2C087Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0878u;
            // 0x2c087c: 0xa4640006  sh          $a0, 0x6($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0860;
        }
    }
    ctx->pc = 0x2C0880u;
    // 0x2c0880: 0xae120208  sw          $s2, 0x208($s0)
    ctx->pc = 0x2c0880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 18));
    // 0x2c0884: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c0884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c0888: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x2c0888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x2c088c: 0xc0b01de  jal         func_2C0778
    ctx->pc = 0x2C088Cu;
    SET_GPR_U32(ctx, 31, 0x2C0894u);
    ctx->pc = 0x2C0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C088Cu;
    // 0x2c0890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0778u, 0x2C088Cu, 0x2C0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0894u;
label_2c0894:
    // 0x2c0894: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c0894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c0898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c0898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c089c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c08a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c08a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c08a4: 0x8c6401c8  lw          $a0, 0x1C8($v1)
    ctx->pc = 0x2c08a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x2c08a8: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x2c08a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x2c08ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c08acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c08b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c08b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c08b4: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x2c08b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x2c08b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c08b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c08bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C08BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C08BCu;
        // 0x2c08c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C08BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C08C4u;
    // 0x2c08c4: 0x0  nop
    ctx->pc = 0x2c08c4u;
    // NOP
}
