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

// Function: sub_00437E38
// Address: 0x437e38 - 0x437f18
void sub_00437E38_0x437e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00437E38_0x437e38");
#endif

    switch (ctx->pc) {
        case 0x437e68u: goto label_437e68;
        case 0x437ec0u: goto label_437ec0;
        case 0x437ee4u: goto label_437ee4;
        default: break;
    }

    ctx->pc = 0x437e38u;

    // 0x437e38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x437e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x437e3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x437e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x437e40: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x437e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x437e44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x437e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x437e48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x437e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x437e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e50: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437e54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x437e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x437e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x437e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e5c: 0x24a5ad88  addiu       $a1, $a1, -0x5278
    ctx->pc = 0x437e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946184));
    // 0x437e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437E60u;
    SET_GPR_U32(ctx, 31, 0x437E68u);
    ctx->pc = 0x437E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437E60u;
    // 0x437e64: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437E60u, 0x437E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437E68u;
label_437e68:
    // 0x437e68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437e68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e6c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x437E6Cu;
    {
        const bool branch_taken_0x437e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x437E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437E6Cu;
        // 0x437e70: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437e6c) {
            ctx->pc = 0x437EF8u;
            goto label_437ef8;
        }
    }
    ctx->pc = 0x437E74u;
    // 0x437e74: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x437e74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x437e78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x437e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x437e7c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x437e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x437e80: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x437e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x437e84: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x437e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x437e88: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437e8c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x437e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x437e90: 0x24a5adc8  addiu       $a1, $a1, -0x5238
    ctx->pc = 0x437e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946248));
    // 0x437e94: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x437e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x437e98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x437e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437e9c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x437e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x437ea0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x437ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x437ea4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x437ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x437ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x437ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437eac: 0x240700cd  addiu       $a3, $zero, 0xCD
    ctx->pc = 0x437eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x437eb0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x437eb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x437eb4: 0x240a03fa  addiu       $t2, $zero, 0x3FA
    ctx->pc = 0x437eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x437eb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437EB8u;
    SET_GPR_U32(ctx, 31, 0x437EC0u);
    ctx->pc = 0x437EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437EB8u;
    // 0x437ebc: 0x240b03fb  addiu       $t3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437EB8u, 0x437EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437EC0u;
label_437ec0:
    // 0x437ec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ec4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x437EC4u;
    {
        const bool branch_taken_0x437ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x437EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437EC4u;
        // 0x437ec8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437ec4) {
            ctx->pc = 0x437EF8u;
            goto label_437ef8;
        }
    }
    ctx->pc = 0x437ECCu;
    // 0x437ecc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x437eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x437ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x437ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ed4: 0x24a5ae88  addiu       $a1, $a1, -0x5178
    ctx->pc = 0x437ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946440));
    // 0x437ed8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x437ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x437edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x437EDCu;
    SET_GPR_U32(ctx, 31, 0x437EE4u);
    ctx->pc = 0x437EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437EDCu;
    // 0x437ee0: 0x240700cd  addiu       $a3, $zero, 0xCD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x437EDCu, 0x437EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437EE4u;
label_437ee4:
    // 0x437ee4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437ee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ee8: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x437EE8u;
    {
        const bool branch_taken_0x437ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x437ee8) {
            ctx->pc = 0x437EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437EE8u;
            // 0x437eec: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437EF8u;
            goto label_437ef8;
        }
    }
    ctx->pc = 0x437EF0u;
    // 0x437ef0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x437ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x437ef4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x437ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_437ef8:
    // 0x437ef8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x437ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x437efc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x437efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x437f00: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x437f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437f04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x437f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x437f08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x437f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x437f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x437F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437F0Cu;
        // 0x437f10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437F14u;
    // 0x437f14: 0x0  nop
    ctx->pc = 0x437f14u;
    // NOP
}
