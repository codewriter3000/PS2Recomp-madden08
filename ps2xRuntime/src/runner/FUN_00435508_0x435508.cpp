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

// Function: FUN_00435508
// Address: 0x435508 - 0x435550
void FUN_00435508_0x435508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435508_0x435508");
#endif

    ctx->pc = 0x435508u;

    // 0x435508: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x435508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43550c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43550cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x435510: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x435510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x435514: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x435514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435518: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x435518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43551c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x43551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435520: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x435520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x435524: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x435524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435528: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x435528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43552c: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x43552cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x435530: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435534: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x435534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435538: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x435538u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x43553c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x43553cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435540: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x435540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x435544: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x435544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x435548: 0x3e00008  jr          $ra
    ctx->pc = 0x435548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435548u;
        // 0x43554c: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435550u;
}
