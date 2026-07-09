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

// Function: FUN_00437a98
// Address: 0x437a98 - 0x437b10
void FUN_00437a98_0x437a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437a98_0x437a98");
#endif

    switch (ctx->pc) {
        case 0x437b04u: goto label_437b04;
        default: break;
    }

    ctx->pc = 0x437a98u;

    // 0x437a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x437a9c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x437a9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x437aa4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x437aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437aa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437aac: 0x94650016  lhu         $a1, 0x16($v1)
    ctx->pc = 0x437aacu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x437ab0: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x437ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x437ab4: 0xa73818  mult        $a3, $a1, $a3
    ctx->pc = 0x437ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x437ab8: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x437ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x437abc: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x437abcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x437ac0: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x437ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ac4: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x437ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x437ac8: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x437ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437acc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x437accu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ad0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x437ad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ad4: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x437ad4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x437ad8: 0xc520000c  lwc1        $f0, 0xC($t1)
    ctx->pc = 0x437ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437adc: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x437adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x437ae0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x437ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437ae4: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x437ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x437ae8: 0xe461002c  swc1        $f1, 0x2C($v1)
    ctx->pc = 0x437ae8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x437aec: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x437aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x437af0: 0x8d420014  lw          $v0, 0x14($t2)
    ctx->pc = 0x437af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x437af4: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x437af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x437af8: 0xc5000018  lwc1        $f0, 0x18($t0)
    ctx->pc = 0x437af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437afc: 0xc10dec4  jal         func_437B10
    ctx->pc = 0x437AFCu;
    SET_GPR_U32(ctx, 31, 0x437B04u);
    ctx->pc = 0x437B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437AFCu;
    // 0x437b00: 0xe460006c  swc1        $f0, 0x6C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x437B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437B10u, 0x437AFCu, 0x437B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437B04u;
label_437b04:
    // 0x437b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437b08: 0x3e00008  jr          $ra
    ctx->pc = 0x437B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B08u;
        // 0x437b0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437B10u;
}
