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

// Function: FUN_00794488
// Address: 0x794488 - 0x7944d0
void FUN_00794488_0x794488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00794488_0x794488");
#endif

    switch (ctx->pc) {
        case 0x79449cu: goto label_79449c;
        case 0x7944a4u: goto label_7944a4;
        case 0x7944bcu: goto label_7944bc;
        default: break;
    }

    ctx->pc = 0x794488u;

    // 0x794488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x794488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79448c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x794490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x794490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x794494: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x794494u;
    SET_GPR_U32(ctx, 31, 0x79449Cu);
    ctx->pc = 0x794498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794494u;
    // 0x794498: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x794494u, 0x79449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79449Cu;
label_79449c:
    // 0x79449c: 0xc1e67d2  jal         func_799F48
    ctx->pc = 0x79449Cu;
    SET_GPR_U32(ctx, 31, 0x7944A4u);
    ctx->pc = 0x7944A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79449Cu;
    // 0x7944a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F48u, 0x79449Cu, 0x7944A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7944A4u;
label_7944a4:
    // 0x7944a4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7944a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7944a8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x7944a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7944ac: 0x24630440  addiu       $v1, $v1, 0x440
    ctx->pc = 0x7944acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1088));
    // 0x7944b0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7944b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7944b4: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7944B4u;
    SET_GPR_U32(ctx, 31, 0x7944BCu);
    ctx->pc = 0x7944B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7944B4u;
    // 0x7944b8: 0xac600304  sw          $zero, 0x304($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 772), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7944B4u, 0x7944BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7944BCu;
label_7944bc:
    // 0x7944bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7944bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7944c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7944c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7944c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7944c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7944c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7944C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7944CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7944C8u;
        // 0x7944cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7944C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7944D0u;
}
