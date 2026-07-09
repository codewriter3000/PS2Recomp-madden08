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

// Function: FUN_00194300
// Address: 0x194300 - 0x194388
void FUN_00194300_0x194300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194300_0x194300");
#endif

    switch (ctx->pc) {
        case 0x194328u: goto label_194328;
        case 0x19433cu: goto label_19433c;
        case 0x194354u: goto label_194354;
        default: break;
    }

    ctx->pc = 0x194300u;

    // 0x194300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194304: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x194304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194308: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19430c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194310: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194314: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194318: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19431c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19431cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194320: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194320u;
    SET_GPR_U32(ctx, 31, 0x194328u);
    ctx->pc = 0x194324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194320u;
    // 0x194324: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194320u, 0x194328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194328u;
label_194328:
    // 0x194328: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19432c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19432Cu;
    {
        const bool branch_taken_0x19432c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19432Cu;
        // 0x194330: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19432c) {
            ctx->pc = 0x19434Cu;
            goto label_19434c;
        }
    }
    ctx->pc = 0x194334u;
    // 0x194334: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194334u;
    SET_GPR_U32(ctx, 31, 0x19433Cu);
    ctx->pc = 0x194338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194334u;
    // 0x194338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194334u, 0x19433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19433Cu;
label_19433c:
    // 0x19433c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x19433cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194340: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194344: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194344u;
    {
        const bool branch_taken_0x194344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194344u;
        // 0x194348: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194344) {
            ctx->pc = 0x194364u;
            goto label_194364;
        }
    }
    ctx->pc = 0x19434Cu;
label_19434c:
    // 0x19434c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x19434Cu;
    SET_GPR_U32(ctx, 31, 0x194354u);
    ctx->pc = 0x194350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19434Cu;
    // 0x194350: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x19434Cu, 0x194354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194354u;
label_194354:
    // 0x194354: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194358: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194358u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19435c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19435Cu;
    {
        const bool branch_taken_0x19435c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19435c) {
            ctx->pc = 0x194360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19435Cu;
            // 0x194360: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19436Cu;
            goto label_19436c;
        }
    }
    ctx->pc = 0x194364u;
label_194364:
    // 0x194364: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194368: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194368u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_19436c:
    // 0x19436c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19436cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194370: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194374: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194378: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19437c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19437cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194380: 0x3e00008  jr          $ra
    ctx->pc = 0x194380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194380u;
        // 0x194384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194388u;
}
