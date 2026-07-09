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

// Function: sub_006ED568
// Address: 0x6ed568 - 0x6ed608
void sub_006ED568_0x6ed568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ED568_0x6ed568");
#endif

    switch (ctx->pc) {
        case 0x6ed5a4u: goto label_6ed5a4;
        case 0x6ed5e4u: goto label_6ed5e4;
        default: break;
    }

    ctx->pc = 0x6ed568u;

    // 0x6ed568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ed568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ed56c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ed56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ed570: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6ed570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6ed574: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ed574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed578: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ed578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ed57c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ed57cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed580: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ed580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed584: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x6ed584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x6ed588: 0x3c055f46  lui         $a1, 0x5F46
    ctx->pc = 0x6ed588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24390 << 16));
    // 0x6ed58c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ed58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ed590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed594: 0x34a54753  ori         $a1, $a1, 0x4753
    ctx->pc = 0x6ed594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
    // 0x6ed598: 0x34844753  ori         $a0, $a0, 0x4753
    ctx->pc = 0x6ed598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18259);
    // 0x6ed59c: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED59Cu;
    SET_GPR_U32(ctx, 31, 0x6ED5A4u);
    ctx->pc = 0x6ED5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED59Cu;
    // 0x6ed5a0: 0x240607ff  addiu       $a2, $zero, 0x7FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED59Cu, 0x6ED5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED5A4u;
label_6ed5a4:
    // 0x6ed5a4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6ed5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6ed5a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ed5a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed5ac: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x6ed5acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6ed5b0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed5b4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ed5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ed5b8: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x6ed5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x6ed5bc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6ed5bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed5c0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ed5c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed5c4: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x6ed5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
    // 0x6ed5c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed5cc: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x6ed5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6ed5d0: 0x34e74753  ori         $a3, $a3, 0x4753
    ctx->pc = 0x6ed5d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18259);
    // 0x6ed5d4: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x6ed5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6ed5d8: 0x904b0006  lbu         $t3, 0x6($v0)
    ctx->pc = 0x6ed5d8u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x6ed5dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED5DCu;
    SET_GPR_U32(ctx, 31, 0x6ED5E4u);
    ctx->pc = 0x6ED5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED5DCu;
    // 0x6ed5e0: 0x260a0007  addiu       $t2, $s0, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED5DCu, 0x6ED5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED5E4u;
label_6ed5e4:
    // 0x6ed5e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ed5e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed5e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ed5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ed5ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ed5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ed5f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ed5f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed5f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6ed5f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED5FCu;
        // 0x6ed600: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED604u;
    // 0x6ed604: 0x0  nop
    ctx->pc = 0x6ed604u;
    // NOP
}
