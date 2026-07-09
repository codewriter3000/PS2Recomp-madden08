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

// Function: FUN_00381428
// Address: 0x381428 - 0x3814cc
void FUN_00381428_0x381428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381428_0x381428");
#endif

    switch (ctx->pc) {
        case 0x38146cu: goto label_38146c;
        case 0x381480u: goto label_381480;
        case 0x3814a4u: goto label_3814a4;
        default: break;
    }

    ctx->pc = 0x381428u;

    // 0x381428: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x381428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x38142c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38142cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x381430: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x381430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x381434: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x381434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381438: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x381438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x38143c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38143cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381440: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x381440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x381444: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x381444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381448: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x381448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x38144c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x38144cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381450: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x381450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x381454: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x381454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381458: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x381458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x38145c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x38145cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381464: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x381464u;
    SET_GPR_U32(ctx, 31, 0x38146Cu);
    ctx->pc = 0x381468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381464u;
    // 0x381468: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381464u, 0x38146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38146Cu;
label_38146c:
    // 0x38146c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38146cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381470: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x381470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x381474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381478: 0xc115ce6  jal         func_457398
    ctx->pc = 0x381478u;
    SET_GPR_U32(ctx, 31, 0x381480u);
    ctx->pc = 0x38147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381478u;
    // 0x38147c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381478u, 0x381480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381480u;
label_381480:
    // 0x381480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x381480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381484: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x381484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381488: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x381488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38148c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x38148cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381490: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x381490u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381494: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x381494u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381498: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x381498u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38149c: 0xc0e0886  jal         func_382218
    ctx->pc = 0x38149Cu;
    SET_GPR_U32(ctx, 31, 0x3814A4u);
    ctx->pc = 0x3814A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38149Cu;
    // 0x3814a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382218u, 0x38149Cu, 0x3814A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3814A4u;
label_3814a4:
    // 0x3814a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3814a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3814a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3814a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3814ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3814acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3814b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3814b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3814b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3814b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3814b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3814b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3814bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3814bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3814c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3814c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3814c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3814C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3814C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3814C4u;
        // 0x3814c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3814C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3814CCu;
}
