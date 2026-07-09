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

// Function: FUN_0070f840
// Address: 0x70f840 - 0x70f8b8
void FUN_0070f840_0x70f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f840_0x70f840");
#endif

    switch (ctx->pc) {
        case 0x70f860u: goto label_70f860;
        case 0x70f878u: goto label_70f878;
        case 0x70f8a0u: goto label_70f8a0;
        default: break;
    }

    ctx->pc = 0x70f840u;

    // 0x70f840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x70f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70f844: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x70f844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x70f848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x70f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x70f84c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70f84cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70f850: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x70f850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x70f854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f858: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x70F858u;
    SET_GPR_U32(ctx, 31, 0x70F860u);
    ctx->pc = 0x70F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F858u;
    // 0x70f85c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x70F858u, 0x70F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F860u;
label_70f860:
    // 0x70f860: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70f860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f864: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x70f864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x70f868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70f868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70f86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f870: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x70F870u;
    SET_GPR_U32(ctx, 31, 0x70F878u);
    ctx->pc = 0x70F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F870u;
    // 0x70f874: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x70F870u, 0x70F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F878u;
label_70f878:
    // 0x70f878: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x70F878u;
    {
        const bool branch_taken_0x70f878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F878u;
        // 0x70f87c: 0xa6300020  sh          $s0, 0x20($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f878) {
            ctx->pc = 0x70F898u;
            goto label_70f898;
        }
    }
    ctx->pc = 0x70F880u;
    // 0x70f880: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x70f880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f884: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x70f884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x70f888: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x70f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70f88c: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x70f88cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x70f890: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x70f890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70f894: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x70f894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_70f898:
    // 0x70f898: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x70F898u;
    SET_GPR_U32(ctx, 31, 0x70F8A0u);
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x70F898u, 0x70F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F8A0u;
label_70f8a0:
    // 0x70f8a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x70f8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70f8a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x70f8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70f8a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x70f8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70f8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x70F8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F8B0u;
        // 0x70f8b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F8B8u;
}
