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

// Function: sub_003F7558
// Address: 0x3f7558 - 0x3f75e0
void sub_003F7558_0x3f7558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F7558_0x3f7558");
#endif

    switch (ctx->pc) {
        case 0x3f7598u: goto label_3f7598;
        default: break;
    }

    ctx->pc = 0x3f7558u;

    // 0x3f7558: 0x8c830918  lw          $v1, 0x918($a0)
    ctx->pc = 0x3f7558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2328)));
    // 0x3f755c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3f755cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7560: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3F7560u;
    {
        const bool branch_taken_0x3f7560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7560u;
        // 0x3f7564: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7560) {
            ctx->pc = 0x3F75D4u;
            goto label_3f75d4;
        }
    }
    ctx->pc = 0x3F7568u;
    // 0x3f7568: 0x4c0001a  bltz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x3F7568u;
    {
        const bool branch_taken_0x3f7568 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x3f7568) {
            ctx->pc = 0x3F75D4u;
            goto label_3f75d4;
        }
    }
    ctx->pc = 0x3F7570u;
    // 0x3f7570: 0x8c82091c  lw          $v0, 0x91C($a0)
    ctx->pc = 0x3f7570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2332)));
    // 0x3f7574: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3f7574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3f7578: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F7578u;
    {
        const bool branch_taken_0x3f7578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f7578) {
            ctx->pc = 0x3F75D4u;
            goto label_3f75d4;
        }
    }
    ctx->pc = 0x3F7580u;
    // 0x3f7580: 0x18c00014  blez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F7580u;
    {
        const bool branch_taken_0x3f7580 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3F7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7580u;
        // 0x3f7584: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7580) {
            ctx->pc = 0x3F75D4u;
            goto label_3f75d4;
        }
    }
    ctx->pc = 0x3F7588u;
    // 0x3f7588: 0x240a0060  addiu       $t2, $zero, 0x60
    ctx->pc = 0x3f7588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f758c: 0x2409010c  addiu       $t1, $zero, 0x10C
    ctx->pc = 0x3f758cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x3f7590: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x3f7590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f7594: 0x0  nop
    ctx->pc = 0x3f7594u;
    // NOP
label_3f7598:
    // 0x3f7598: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x3f7598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3f759c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3f759cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3f75a0: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x3f75a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x3f75a4: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x3f75a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f75a8: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x3f75a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3f75ac: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3f75acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3f75b0: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x3f75b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3f75b4: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x3f75b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f75b8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f75b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f75bc: 0x24630114  addiu       $v1, $v1, 0x114
    ctx->pc = 0x3f75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 276));
    // 0x3f75c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3f75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f75c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3f75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3f75c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f75c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f75cc: 0x1cc0fff2  bgtz        $a2, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F75CCu;
    {
        const bool branch_taken_0x3f75cc = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x3F75D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F75CCu;
        // 0x3f75d0: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f75cc) {
            ctx->pc = 0x3F7598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f7598;
        }
    }
    ctx->pc = 0x3F75D4u;
label_3f75d4:
    // 0x3f75d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F75D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F75D4u;
        // 0x3f75d8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F75D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F75DCu;
    // 0x3f75dc: 0x0  nop
    ctx->pc = 0x3f75dcu;
    // NOP
}
