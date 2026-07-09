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

// Function: FUN_00194588
// Address: 0x194588 - 0x1945fc
void FUN_00194588_0x194588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194588_0x194588");
#endif

    switch (ctx->pc) {
        case 0x1945b0u: goto label_1945b0;
        case 0x1945c8u: goto label_1945c8;
        default: break;
    }

    ctx->pc = 0x194588u;

    // 0x194588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19458c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x194590: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x19459c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19459cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1945a0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1945a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1945a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1945a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1945a8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1945A8u;
    SET_GPR_U32(ctx, 31, 0x1945B0u);
    ctx->pc = 0x1945ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1945A8u;
    // 0x1945ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1945A8u, 0x1945B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1945B0u;
label_1945b0:
    // 0x1945b0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1945b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1945b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1945b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1945b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1945B8u;
    {
        const bool branch_taken_0x1945b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945B8u;
        // 0x1945bc: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945b8) {
            ctx->pc = 0x1945D8u;
            goto label_1945d8;
        }
    }
    ctx->pc = 0x1945C0u;
    // 0x1945c0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1945C0u;
    SET_GPR_U32(ctx, 31, 0x1945C8u);
    ctx->pc = 0x1945C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1945C0u;
    // 0x1945c4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1945C0u, 0x1945C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1945C8u;
label_1945c8:
    // 0x1945c8: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1945c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1945cc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1945ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1945d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1945D0u;
    {
        const bool branch_taken_0x1945d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1945d0) {
            ctx->pc = 0x1945D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1945D0u;
            // 0x1945d4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1945E0u;
            goto label_1945e0;
        }
    }
    ctx->pc = 0x1945D8u;
label_1945d8:
    // 0x1945d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1945d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1945dc: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x1945dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_1945e0:
    // 0x1945e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1945e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1945e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1945e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1945e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1945e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1945ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1945ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1945f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1945f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1945f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1945F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1945F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945F4u;
        // 0x1945f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1945F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1945FCu;
}
