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

// Function: FUN_006d77b0
// Address: 0x6d77b0 - 0x6d7838
void FUN_006d77b0_0x6d77b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d77b0_0x6d77b0");
#endif

    switch (ctx->pc) {
        case 0x6d77d0u: goto label_6d77d0;
        case 0x6d77dcu: goto label_6d77dc;
        case 0x6d77e4u: goto label_6d77e4;
        case 0x6d77fcu: goto label_6d77fc;
        default: break;
    }

    ctx->pc = 0x6d77b0u;

    // 0x6d77b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d77b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d77b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d77b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d77b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d77b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d77bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d77bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d77c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d77c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d77c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d77c8: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D77C8u;
    SET_GPR_U32(ctx, 31, 0x6D77D0u);
    ctx->pc = 0x6D77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D77C8u;
    // 0x6d77cc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D77C8u, 0x6D77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D77D0u;
label_6d77d0:
    // 0x6d77d0: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d77d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d77d4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D77D4u;
    SET_GPR_U32(ctx, 31, 0x6D77DCu);
    ctx->pc = 0x6D77D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D77D4u;
    // 0x6d77d8: 0x2610ab48  addiu       $s0, $s0, -0x54B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D77D4u, 0x6D77DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D77DCu;
label_6d77dc:
    // 0x6d77dc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D77DCu;
    SET_GPR_U32(ctx, 31, 0x6D77E4u);
    ctx->pc = 0x6D77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D77DCu;
    // 0x6d77e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D77DCu, 0x6D77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D77E4u;
label_6d77e4:
    // 0x6d77e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d77e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d77e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77ec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d77ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d77f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D77F4u;
    SET_GPR_U32(ctx, 31, 0x6D77FCu);
    ctx->pc = 0x6D77F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D77F4u;
    // 0x6d77f8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D77F4u, 0x6D77FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D77FCu;
label_6d77fc:
    // 0x6d77fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d77fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7800: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D7800u;
    {
        const bool branch_taken_0x6d7800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7800u;
        // 0x6d7804: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7800) {
            ctx->pc = 0x6D781Cu;
            goto label_6d781c;
        }
    }
    ctx->pc = 0x6D7808u;
    // 0x6d7808: 0x24479910  addiu       $a3, $v0, -0x66F0
    ctx->pc = 0x6d7808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x6d780c: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6d780cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6d7810: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6d7810u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x6d7814: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x6d7814u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d7818: 0xa2450001  sb          $a1, 0x1($s2)
    ctx->pc = 0x6d7818u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 5));
label_6d781c:
    // 0x6d781c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d781cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7820: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6d7820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7824: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d7824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7828: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d7828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d782c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d782cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7830: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7830u;
        // 0x6d7834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7838u;
}
