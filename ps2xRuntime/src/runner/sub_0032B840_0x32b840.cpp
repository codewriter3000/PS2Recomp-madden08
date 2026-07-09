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

// Function: sub_0032B840
// Address: 0x32b840 - 0x32b8c0
void sub_0032B840_0x32b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B840_0x32b840");
#endif

    switch (ctx->pc) {
        case 0x32b880u: goto label_32b880;
        case 0x32b89cu: goto label_32b89c;
        default: break;
    }

    ctx->pc = 0x32b840u;

    // 0x32b840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x32b844: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x32b844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32b848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32b84c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32b84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b850: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x32b850u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x32b854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x32b858: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x32b85c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x32b85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32b860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32b864: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x32b864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b868: 0x8e422f50  lw          $v0, 0x2F50($s2)
    ctx->pc = 0x32b868u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x892F50u));
    // 0x32b86c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x32b86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b870: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x32b870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b874: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x32b874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b878: 0xc0cb51e  jal         func_32D478
    ctx->pc = 0x32B878u;
    SET_GPR_U32(ctx, 31, 0x32B880u);
    ctx->pc = 0x32B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B878u;
    // 0x32b87c: 0x24840184  addiu       $a0, $a0, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D478u, 0x32B878u, 0x32B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B880u;
label_32b880:
    // 0x32b880: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32B880u;
    {
        const bool branch_taken_0x32b880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B880u;
        // 0x32b884: 0x8e422f50  lw          $v0, 0x2F50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b880) {
            ctx->pc = 0x32B8A0u;
            goto label_32b8a0;
        }
    }
    ctx->pc = 0x32B888u;
    // 0x32b888: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x32b888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b88c: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x32b88cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b890: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x32b890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b894: 0xc0cb516  jal         func_32D458
    ctx->pc = 0x32B894u;
    SET_GPR_U32(ctx, 31, 0x32B89Cu);
    ctx->pc = 0x32B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B894u;
    // 0x32b898: 0x24840184  addiu       $a0, $a0, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D458u, 0x32B894u, 0x32B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B89Cu;
label_32b89c:
    // 0x32b89c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x32b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_32b8a0:
    // 0x32b8a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32b8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b8a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32b8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32b8a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32b8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32b8ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32b8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b8b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32b8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x32B8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8B4u;
        // 0x32b8b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B8BCu;
    // 0x32b8bc: 0x0  nop
    ctx->pc = 0x32b8bcu;
    // NOP
}
