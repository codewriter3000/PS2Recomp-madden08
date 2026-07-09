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

// Function: FUN_004375b0
// Address: 0x4375b0 - 0x43762c
void FUN_004375b0_0x4375b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004375b0_0x4375b0");
#endif

    switch (ctx->pc) {
        case 0x437620u: goto label_437620;
        default: break;
    }

    ctx->pc = 0x4375b0u;

    // 0x4375b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4375b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4375b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4375b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4375b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4375b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4375bc: 0x24459d78  addiu       $a1, $v0, -0x6288
    ctx->pc = 0x4375bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942072));
    // 0x4375c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x889D7Cu));
    // 0x4375c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4375C4u;
    {
        const bool branch_taken_0x4375c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375C4u;
        // 0x4375c8: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4375c4) {
            ctx->pc = 0x437600u;
            goto label_437600;
        }
    }
    ctx->pc = 0x4375CCu;
    // 0x4375cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4375ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4375d0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x4375d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4375d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4375d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4375d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4375d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4375dc: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x4375dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x4375e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4375e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4375e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4375e8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4375e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4375ec: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x4375ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x4375f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4375f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4375f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4375f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4375f8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4375f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4375fc: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x4375fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_437600:
    // 0x437600: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x437600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x437604: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x437604u;
    {
        const bool branch_taken_0x437604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x437608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437604u;
        // 0x437608: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437604) {
            ctx->pc = 0x437618u;
            goto label_437618;
        }
    }
    ctx->pc = 0x43760Cu;
    // 0x43760c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x437610: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x437610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x437614: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x437614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_437618:
    // 0x437618: 0xc10de58  jal         func_437960
    ctx->pc = 0x437618u;
    SET_GPR_U32(ctx, 31, 0x437620u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x437618u, 0x437620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437620u;
label_437620:
    // 0x437620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437624: 0x3e00008  jr          $ra
    ctx->pc = 0x437624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437624u;
        // 0x437628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43762Cu;
}
