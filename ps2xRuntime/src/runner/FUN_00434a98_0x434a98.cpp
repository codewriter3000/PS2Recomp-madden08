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

// Function: FUN_00434a98
// Address: 0x434a98 - 0x434afc
void FUN_00434a98_0x434a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434a98_0x434a98");
#endif

    switch (ctx->pc) {
        case 0x434af0u: goto label_434af0;
        default: break;
    }

    ctx->pc = 0x434a98u;

    // 0x434a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434a9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x434a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434aa4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x434aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x434aa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434aac: 0x94e60016  lhu         $a2, 0x16($a3)
    ctx->pc = 0x434aacu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 22)));
    // 0x434ab0: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x434ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434ab4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x434ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x434ab8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x434ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x434abc: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x434abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x434ac0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x434ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x434ac4: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x434ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x434ac8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x434ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434acc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x434accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434ad0: 0xe4e10024  swc1        $f1, 0x24($a3)
    ctx->pc = 0x434ad0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x434ad4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x434ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x434ad8: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x434ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x434adc: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x434adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434ae0: 0xe4e1002c  swc1        $f1, 0x2C($a3)
    ctx->pc = 0x434ae0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 44), bits); }
    // 0x434ae4: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x434ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x434ae8: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x434AE8u;
    SET_GPR_U32(ctx, 31, 0x434AF0u);
    ctx->pc = 0x434AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434AE8u;
    // 0x434aec: 0xace20044  sw          $v0, 0x44($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x434AE8u, 0x434AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434AF0u;
label_434af0:
    // 0x434af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434af4: 0x3e00008  jr          $ra
    ctx->pc = 0x434AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434AF4u;
        // 0x434af8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434AFCu;
}
