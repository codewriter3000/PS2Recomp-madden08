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

// Function: sub_0018C180
// Address: 0x18c180 - 0x18c240
void sub_0018C180_0x18c180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C180_0x18c180");
#endif

    switch (ctx->pc) {
        case 0x18c198u: goto label_18c198;
        case 0x18c228u: goto label_18c228;
        default: break;
    }

    ctx->pc = 0x18c180u;

    // 0x18c180: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18c184: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x18c184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x18c188: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x18c188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x18c18c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18c18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18c190: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x18C190u;
    SET_GPR_U32(ctx, 31, 0x18C198u);
    ctx->pc = 0x18C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C190u;
    // 0x18c194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x18C190u, 0x18C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C198u;
label_18c198:
    // 0x18c198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c19c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x18C19Cu;
    {
        const bool branch_taken_0x18c19c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C19Cu;
        // 0x18c1a0: 0x8f82d670  lw          $v0, -0x2990($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c19c) {
            ctx->pc = 0x18C228u;
            goto label_18c228;
        }
    }
    ctx->pc = 0x18C1A4u;
    // 0x18c1a4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x18c1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x18c1a8: 0x26060024  addiu       $a2, $s0, 0x24
    ctx->pc = 0x18c1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x18c1ac: 0x26070038  addiu       $a3, $s0, 0x38
    ctx->pc = 0x18c1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x18c1b0: 0x8c4d0044  lw          $t5, 0x44($v0)
    ctx->pc = 0x18c1b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x18c1b4: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x18c1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x18c1b8: 0x26090020  addiu       $t1, $s0, 0x20
    ctx->pc = 0x18c1b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18c1bc: 0x260a001c  addiu       $t2, $s0, 0x1C
    ctx->pc = 0x18c1bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x18c1c0: 0x260b0030  addiu       $t3, $s0, 0x30
    ctx->pc = 0x18c1c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18c1c4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c1c8: 0x2603003c  addiu       $v1, $s0, 0x3C
    ctx->pc = 0x18c1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x18c1cc: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x18c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x18c1d0: 0x260c0040  addiu       $t4, $s0, 0x40
    ctx->pc = 0x18c1d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x18c1d4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x18c1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x18c1d8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x18c1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x18c1dc: 0x24a52fd0  addiu       $a1, $a1, 0x2FD0
    ctx->pc = 0x18c1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12240));
    // 0x18c1e0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x18c1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x18c1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1e8: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x18c1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x18c1ec: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x18c1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18c1f0: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x18c1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x18c1f4: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x18c1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18c1f8: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x18c1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x18c1fc: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x18c1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18c200: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x18c200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x18c204: 0x2609002c  addiu       $t1, $s0, 0x2C
    ctx->pc = 0x18c204u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x18c208: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x18c208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x18c20c: 0x260a0018  addiu       $t2, $s0, 0x18
    ctx->pc = 0x18c20cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x18c210: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x18c210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x18c214: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x18c214u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x18c218: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x18c218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x18c21c: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x18c21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x18c220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C220u;
    SET_GPR_U32(ctx, 31, 0x18C228u);
    ctx->pc = 0x18C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C220u;
    // 0x18c224: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C220u, 0x18C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C228u;
label_18c228:
    // 0x18c228: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18c228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c22c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18c22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c230: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x18c230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18c234: 0x3e00008  jr          $ra
    ctx->pc = 0x18C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C234u;
        // 0x18c238: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C23Cu;
    // 0x18c23c: 0x0  nop
    ctx->pc = 0x18c23cu;
    // NOP
}
