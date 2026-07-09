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

// Function: sub_006DB9C8
// Address: 0x6db9c8 - 0x6dba30
void sub_006DB9C8_0x6db9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB9C8_0x6db9c8");
#endif

    switch (ctx->pc) {
        case 0x6db9ecu: goto label_6db9ec;
        case 0x6db9fcu: goto label_6db9fc;
        default: break;
    }

    ctx->pc = 0x6db9c8u;

    // 0x6db9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6db9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6db9cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6db9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6db9d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6db9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6db9d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6db9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6db9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6db9dc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6DB9DCu;
    {
        const bool branch_taken_0x6db9dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB9DCu;
        // 0x6db9e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db9dc) {
            ctx->pc = 0x6DBA14u;
            goto label_6dba14;
        }
    }
    ctx->pc = 0x6DB9E4u;
    // 0x6db9e4: 0xc1b6c4e  jal         func_6DB138
    ctx->pc = 0x6DB9E4u;
    SET_GPR_U32(ctx, 31, 0x6DB9ECu);
    ctx->pc = 0x6DB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB138u, 0x6DB9E4u, 0x6DB9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB9ECu;
label_6db9ec:
    // 0x6db9ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DB9ECu;
    {
        const bool branch_taken_0x6db9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB9ECu;
        // 0x6db9f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db9ec) {
            ctx->pc = 0x6DBA14u;
            goto label_6dba14;
        }
    }
    ctx->pc = 0x6DB9F4u;
    // 0x6db9f4: 0xc1b6c6e  jal         func_6DB1B8
    ctx->pc = 0x6DB9F4u;
    SET_GPR_U32(ctx, 31, 0x6DB9FCu);
    ctx->pc = 0x6DB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB9F4u;
    // 0x6db9f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB1B8u, 0x6DB9F4u, 0x6DB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB9FCu;
label_6db9fc:
    // 0x6db9fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6db9fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dba00: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DBA00u;
    {
        const bool branch_taken_0x6dba00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBA00u;
        // 0x6dba04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dba00) {
            ctx->pc = 0x6DBA18u;
            goto label_6dba18;
        }
    }
    ctx->pc = 0x6DBA08u;
    // 0x6dba08: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x6dba08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6dba0c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DBA0Cu;
    {
        const bool branch_taken_0x6dba0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dba0c) {
            ctx->pc = 0x6DBA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DBA0Cu;
            // 0x6dba10: 0x8c710008  lw          $s1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DBA14u;
            goto label_6dba14;
        }
    }
    ctx->pc = 0x6DBA14u;
label_6dba14:
    // 0x6dba14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6dba14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6dba18:
    // 0x6dba18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dba18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dba1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dba1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dba20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dba20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dba24: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBA24u;
        // 0x6dba28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBA2Cu;
    // 0x6dba2c: 0x0  nop
    ctx->pc = 0x6dba2cu;
    // NOP
}
