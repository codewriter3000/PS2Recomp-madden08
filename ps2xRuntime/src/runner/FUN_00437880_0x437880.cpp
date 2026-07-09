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

// Function: FUN_00437880
// Address: 0x437880 - 0x4378fc
void FUN_00437880_0x437880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437880_0x437880");
#endif

    switch (ctx->pc) {
        case 0x4378f0u: goto label_4378f0;
        default: break;
    }

    ctx->pc = 0x437880u;

    // 0x437880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x437884: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43788c: 0x24459d58  addiu       $a1, $v0, -0x62A8
    ctx->pc = 0x43788cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
    // 0x437890: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x437890u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x889D5Cu));
    // 0x437894: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x437894u;
    {
        const bool branch_taken_0x437894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437894u;
        // 0x437898: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437894) {
            ctx->pc = 0x4378D0u;
            goto label_4378d0;
        }
    }
    ctx->pc = 0x43789Cu;
    // 0x43789c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x43789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4378a0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x4378a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4378a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4378a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4378a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4378a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4378ac: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x4378acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x4378b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4378b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4378b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4378b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4378b8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4378b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4378bc: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x4378bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x4378c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4378c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4378c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4378c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4378c8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4378c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4378cc: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x4378ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_4378d0:
    // 0x4378d0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4378d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4378d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4378D4u;
    {
        const bool branch_taken_0x4378d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4378D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378D4u;
        // 0x4378d8: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4378d4) {
            ctx->pc = 0x4378E8u;
            goto label_4378e8;
        }
    }
    ctx->pc = 0x4378DCu;
    // 0x4378dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4378dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4378e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4378e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4378e4: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x4378e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_4378e8:
    // 0x4378e8: 0xc10de58  jal         func_437960
    ctx->pc = 0x4378E8u;
    SET_GPR_U32(ctx, 31, 0x4378F0u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x4378E8u, 0x4378F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4378F0u;
label_4378f0:
    // 0x4378f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4378f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4378f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4378F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4378F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4378F4u;
        // 0x4378f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4378F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4378FCu;
}
