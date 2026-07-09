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

// Function: sub_001B9180
// Address: 0x1b9180 - 0x1b9220
void sub_001B9180_0x1b9180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9180_0x1b9180");
#endif

    switch (ctx->pc) {
        case 0x1b91c0u: goto label_1b91c0;
        case 0x1b91e0u: goto label_1b91e0;
        case 0x1b9200u: goto label_1b9200;
        default: break;
    }

    ctx->pc = 0x1b9180u;

    // 0x1b9180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b9180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b9184: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b9184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9188: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b918c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1b918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b9190: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b9194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9198: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b9198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b919c: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B919Cu;
    {
        const bool branch_taken_0x1b919c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B919Cu;
        // 0x1b91a0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b919c) {
            ctx->pc = 0x1B91E4u;
            goto label_1b91e4;
        }
    }
    ctx->pc = 0x1B91A4u;
    // 0x1b91a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b91a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b91a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b91a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b91ac: 0x24a5e628  addiu       $a1, $a1, -0x19D8
    ctx->pc = 0x1b91acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960680));
    // 0x1b91b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b91b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b91b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b91b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b91b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B91B8u;
    SET_GPR_U32(ctx, 31, 0x1B91C0u);
    ctx->pc = 0x1B91BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B91B8u;
    // 0x1b91bc: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B91B8u, 0x1B91C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91C0u;
label_1b91c0:
    // 0x1b91c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b91c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b91c4: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B91C4u;
    {
        const bool branch_taken_0x1b91c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b91c4) {
            ctx->pc = 0x1B91C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B91C4u;
            // 0x1b91c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9208u;
            goto label_1b9208;
        }
    }
    ctx->pc = 0x1B91CCu;
    // 0x1b91cc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1b91ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b91d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B91D0u;
    {
        const bool branch_taken_0x1b91d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B91D0u;
        // 0x1b91d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b91d0) {
            ctx->pc = 0x1B91E4u;
            goto label_1b91e4;
        }
    }
    ctx->pc = 0x1B91D8u;
    // 0x1b91d8: 0xc06e1e6  jal         func_1B8798
    ctx->pc = 0x1B91D8u;
    SET_GPR_U32(ctx, 31, 0x1B91E0u);
    ctx->pc = 0x1B91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B91D8u;
    // 0x1b91dc: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8798u, 0x1B91D8u, 0x1B91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91E0u;
label_1b91e0:
    // 0x1b91e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b91e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b91e4:
    // 0x1b91e4: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B91E4u;
    {
        const bool branch_taken_0x1b91e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b91e4) {
            ctx->pc = 0x1B91E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B91E4u;
            // 0x1b91e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9208u;
            goto label_1b9208;
        }
    }
    ctx->pc = 0x1B91ECu;
    // 0x1b91ec: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1b91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1b91f0: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B91F0u;
    {
        const bool branch_taken_0x1b91f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B91F0u;
        // 0x1b91f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b91f0) {
            ctx->pc = 0x1B9204u;
            goto label_1b9204;
        }
    }
    ctx->pc = 0x1B91F8u;
    // 0x1b91f8: 0xc06e184  jal         func_1B8610
    ctx->pc = 0x1B91F8u;
    SET_GPR_U32(ctx, 31, 0x1B9200u);
    ctx->pc = 0x1B91FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B91F8u;
    // 0x1b91fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8610u, 0x1B91F8u, 0x1B9200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9200u;
label_1b9200:
    // 0x1b9200: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b9200u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9204:
    // 0x1b9204: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b9204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b9208:
    // 0x1b9208: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b9208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b920c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b920cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9210: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9214: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9214u;
        // 0x1b9218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B921Cu;
    // 0x1b921c: 0x0  nop
    ctx->pc = 0x1b921cu;
    // NOP
}
