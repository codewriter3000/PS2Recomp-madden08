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

// Function: FUN_006d97e8
// Address: 0x6d97e8 - 0x6d98a8
void FUN_006d97e8_0x6d97e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d97e8_0x6d97e8");
#endif

    switch (ctx->pc) {
        case 0x6d989cu: goto label_6d989c;
        default: break;
    }

    ctx->pc = 0x6d97e8u;

    // 0x6d97e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d97e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d97ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d97ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d97f0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6d97f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6d97f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6d97f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d97f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d97fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d97fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d9800: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6D9800u;
    {
        const bool branch_taken_0x6d9800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9800u;
        // 0x6d9804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9800) {
            ctx->pc = 0x6D989Cu;
            goto label_6d989c;
        }
    }
    ctx->pc = 0x6D9808u;
    // 0x6d9808: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6d9808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6d980c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6d980cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9810: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x6d9810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6d9814: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d9814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d9818: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x6d9818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x6d981c: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6d981cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d9820: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d9820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d9824: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x6d9824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
    // 0x6d9828: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d982c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d982cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d9830: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x6d9830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9834: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x6d9834u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x6d9838: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6d9838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d983c: 0xffa20050  sd          $v0, 0x50($sp)
    ctx->pc = 0x6d983cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 2));
    // 0x6d9840: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x6d9840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x6d9844: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x6d9844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x6d9848: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d984c: 0x3463000d  ori         $v1, $v1, 0xD
    ctx->pc = 0x6d984cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x6d9850: 0x3c027964  lui         $v0, 0x7964
    ctx->pc = 0x6d9850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31076 << 16));
    // 0x6d9854: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9858: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x6d9858u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x6d985c: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x6d985cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9860: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d9860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9864: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x6d9864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x6d9868: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6d9868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6d986c: 0x3c026150  lui         $v0, 0x6150
    ctx->pc = 0x6d986cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24912 << 16));
    // 0x6d9870: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9874: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x6d9874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9878: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x6d9878u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x6d987c: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x6d987cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
    // 0x6d9880: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6d9880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9884: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9888: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d9888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d988c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6d988cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d9890: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d9890u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9894: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9894u;
    SET_GPR_U32(ctx, 31, 0x6D989Cu);
    ctx->pc = 0x6D9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9894u;
    // 0x6d9898: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9894u, 0x6D989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D989Cu;
label_6d989c:
    // 0x6d989c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6d989cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d98a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D98A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D98A0u;
        // 0x6d98a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D98A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D98A8u;
}
