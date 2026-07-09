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

// Function: FUN_005388f0
// Address: 0x5388f0 - 0x538970
void FUN_005388f0_0x5388f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005388f0_0x5388f0");
#endif

    switch (ctx->pc) {
        case 0x538930u: goto label_538930;
        case 0x53894cu: goto label_53894c;
        default: break;
    }

    ctx->pc = 0x5388f0u;

    // 0x5388f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5388f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5388f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5388f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5388f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5388f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5388fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5388fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538900: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x538900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x538904: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x538904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538908: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x538908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53890c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x53890cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538910: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x538910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x538914: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x538914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538918: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x538918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53891c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53891cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538920: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x538920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x538924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x538924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538928: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x538928u;
    SET_GPR_U32(ctx, 31, 0x538930u);
    ctx->pc = 0x53892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538928u;
    // 0x53892c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x538928u, 0x538930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538930u;
label_538930:
    // 0x538930: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x538930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x538934: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x538934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x538938: 0x231380b  movn        $a3, $s1, $s1
    ctx->pc = 0x538938u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 17));
    // 0x53893c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53893cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538940: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x538940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538944: 0xc123bfa  jal         func_48EFE8
    ctx->pc = 0x538944u;
    SET_GPR_U32(ctx, 31, 0x53894Cu);
    ctx->pc = 0x538948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538944u;
    // 0x538948: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EFE8u, 0x538944u, 0x53894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53894Cu;
label_53894c:
    // 0x53894c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53894cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x538950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x538954: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x538954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538958: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x538958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53895c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53895cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538960: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x538960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538968: 0x3e00008  jr          $ra
    ctx->pc = 0x538968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538968u;
        // 0x53896c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538970u;
}
