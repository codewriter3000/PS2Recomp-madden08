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

// Function: sub_0043B5B0
// Address: 0x43b5b0 - 0x43b638
void sub_0043B5B0_0x43b5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B5B0_0x43b5b0");
#endif

    switch (ctx->pc) {
        case 0x43b608u: goto label_43b608;
        case 0x43b61cu: goto label_43b61c;
        default: break;
    }

    ctx->pc = 0x43b5b0u;

    // 0x43b5b0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x43b5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x43b5b4: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x43b5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x43b5b8: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x43b5b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x43b5bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x43b5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x43b5c0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x43b5c0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43b5c4: 0x0  nop
    ctx->pc = 0x43b5c4u;
    // NOP
    // 0x43b5c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x43b5c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43b5cc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43b5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43b5d0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x43b5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x43b5d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43b5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43b5d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43b5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43b5dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x43b5dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x43b5e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x43b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x43b5e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43b5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43b5e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x43b5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b5f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43b5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b5f4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x43B5F4u;
    {
        const bool branch_taken_0x43b5f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B5F4u;
        // 0x43b5f8: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b5f4) {
            ctx->pc = 0x43B61Cu;
            goto label_43b61c;
        }
    }
    ctx->pc = 0x43B5FCu;
    // 0x43b5fc: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x43b5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x43b600: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x43B600u;
    SET_GPR_U32(ctx, 31, 0x43B608u);
    ctx->pc = 0x43B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B600u;
    // 0x43b604: 0x2610c740  addiu       $s0, $s0, -0x38C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x43B600u, 0x43B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B608u;
label_43b608:
    // 0x43b608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43b608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b60c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x43b60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b610: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x43b610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b614: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x43B614u;
    SET_GPR_U32(ctx, 31, 0x43B61Cu);
    ctx->pc = 0x43B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B614u;
    // 0x43b618: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x43B614u, 0x43B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B61Cu;
label_43b61c:
    // 0x43b61c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43b61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43b620: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43b620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43b624: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x43b624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b62c: 0x3e00008  jr          $ra
    ctx->pc = 0x43B62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B62Cu;
        // 0x43b630: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B634u;
    // 0x43b634: 0x0  nop
    ctx->pc = 0x43b634u;
    // NOP
}
