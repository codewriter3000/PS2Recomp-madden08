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

// Function: FUN_00449938
// Address: 0x449938 - 0x4499a4
void FUN_00449938_0x449938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449938_0x449938");
#endif

    switch (ctx->pc) {
        case 0x44995cu: goto label_44995c;
        case 0x449968u: goto label_449968;
        default: break;
    }

    ctx->pc = 0x449938u;

    // 0x449938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44993c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x449940: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x449944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x449944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449948: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x449948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44994c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44994cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x449950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449954: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449954u;
    SET_GPR_U32(ctx, 31, 0x44995Cu);
    ctx->pc = 0x449958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449954u;
    // 0x449958: 0x26240002  addiu       $a0, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449954u, 0x44995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44995Cu;
label_44995c:
    // 0x44995c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44995cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449960: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449960u;
    SET_GPR_U32(ctx, 31, 0x449968u);
    ctx->pc = 0x449964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449960u;
    // 0x449964: 0x26440002  addiu       $a0, $s2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449960u, 0x449968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449968u;
label_449968:
    // 0x449968: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x449968u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x44996c: 0x22823  negu        $a1, $v0
    ctx->pc = 0x44996cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x449970: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x449970u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x449974: 0x103023  negu        $a2, $s0
    ctx->pc = 0x449974u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x449978: 0x3884004c  xori        $a0, $a0, 0x4C
    ctx->pc = 0x449978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)76);
    // 0x44997c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44997cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449980: 0x3863004c  xori        $v1, $v1, 0x4C
    ctx->pc = 0x449980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)76);
    // 0x449984: 0xc4800a  movz        $s0, $a2, $a0
    ctx->pc = 0x449984u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x449988: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x449988u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x44998c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44998cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449990: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x449990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x449994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449998: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x449998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44999c: 0x3e00008  jr          $ra
    ctx->pc = 0x44999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44999Cu;
        // 0x4499a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4499A4u;
}
