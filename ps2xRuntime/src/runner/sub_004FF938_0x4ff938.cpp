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

// Function: sub_004FF938
// Address: 0x4ff938 - 0x4ff9a8
void sub_004FF938_0x4ff938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FF938_0x4ff938");
#endif

    switch (ctx->pc) {
        case 0x4ff964u: goto label_4ff964;
        case 0x4ff97cu: goto label_4ff97c;
        default: break;
    }

    ctx->pc = 0x4ff938u;

    // 0x4ff938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ff938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ff93c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ff93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ff940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ff940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ff944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ff944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff948: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4ff948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff94c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4ff94cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4ff950: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4ff950u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4ff954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ff954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ff958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ff958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff95c: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4FF95Cu;
    SET_GPR_U32(ctx, 31, 0x4FF964u);
    ctx->pc = 0x4FF960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF95Cu;
    // 0x4ff960: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4FF95Cu, 0x4FF964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF964u;
label_4ff964:
    // 0x4ff964: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4ff964u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4ff968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ff968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff96c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ff96cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ff970: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ff970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff974: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4FF974u;
    SET_GPR_U32(ctx, 31, 0x4FF97Cu);
    ctx->pc = 0x4FF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF974u;
    // 0x4ff978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4FF974u, 0x4FF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF97Cu;
label_4ff97c:
    // 0x4ff97c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x4ff97cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4ff980: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ff980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ff984: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x4ff984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ff988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ff988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff98c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4ff98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4ff990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ff990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ff994: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4ff994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ff998: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4ff998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ff99c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF99Cu;
        // 0x4ff9a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF9A4u;
    // 0x4ff9a4: 0x0  nop
    ctx->pc = 0x4ff9a4u;
    // NOP
}
