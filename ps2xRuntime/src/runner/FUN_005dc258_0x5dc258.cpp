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

// Function: FUN_005dc258
// Address: 0x5dc258 - 0x5dc2bc
void FUN_005dc258_0x5dc258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc258_0x5dc258");
#endif

    switch (ctx->pc) {
        case 0x5dc28cu: goto label_5dc28c;
        case 0x5dc2a4u: goto label_5dc2a4;
        default: break;
    }

    ctx->pc = 0x5dc258u;

    // 0x5dc258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc25c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc270: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc270u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc274: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc278: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc27c: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc280: 0x92240021  lbu         $a0, 0x21($s1)
    ctx->pc = 0x5dc280u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5dc284: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC284u;
    SET_GPR_U32(ctx, 31, 0x5DC28Cu);
    ctx->pc = 0x5DC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC284u;
    // 0x5dc288: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC284u, 0x5DC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC28Cu;
label_5dc28c:
    // 0x5dc28c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc28cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dc290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dc294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc298: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5dc298u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc29c: 0xc176d82  jal         func_5DB608
    ctx->pc = 0x5DC29Cu;
    SET_GPR_U32(ctx, 31, 0x5DC2A4u);
    ctx->pc = 0x5DC2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC29Cu;
    // 0x5dc2a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB608u, 0x5DC29Cu, 0x5DC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC2A4u;
label_5dc2a4:
    // 0x5dc2a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc2a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc2b0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC2B4u;
        // 0x5dc2b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC2BCu;
}
