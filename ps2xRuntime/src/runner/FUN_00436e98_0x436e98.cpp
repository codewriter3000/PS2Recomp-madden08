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

// Function: FUN_00436e98
// Address: 0x436e98 - 0x436f14
void FUN_00436e98_0x436e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436e98_0x436e98");
#endif

    switch (ctx->pc) {
        case 0x436f08u: goto label_436f08;
        default: break;
    }

    ctx->pc = 0x436e98u;

    // 0x436e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x436e9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436ea4: 0x24459d68  addiu       $a1, $v0, -0x6298
    ctx->pc = 0x436ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
    // 0x436ea8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x889D6Cu));
    // 0x436eac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x436EACu;
    {
        const bool branch_taken_0x436eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EACu;
        // 0x436eb0: 0x94860016  lhu         $a2, 0x16($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436eac) {
            ctx->pc = 0x436EE8u;
            goto label_436ee8;
        }
    }
    ctx->pc = 0x436EB4u;
    // 0x436eb4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x436eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x436eb8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x436eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x436ebc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x436ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436ec0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x436ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436ec4: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x436ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x436ec8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x436ecc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x436eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436ed0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x436ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436ed4: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x436ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x436ed8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x436ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x436edc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436ee0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x436ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436ee4: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x436ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_436ee8:
    // 0x436ee8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x436ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x436eec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x436EECu;
    {
        const bool branch_taken_0x436eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436EECu;
        // 0x436ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436eec) {
            ctx->pc = 0x436F00u;
            goto label_436f00;
        }
    }
    ctx->pc = 0x436EF4u;
    // 0x436ef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x436ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x436ef8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x436ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x436efc: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x436efcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
label_436f00:
    // 0x436f00: 0xc10de58  jal         func_437960
    ctx->pc = 0x436F00u;
    SET_GPR_U32(ctx, 31, 0x436F08u);
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x436F00u, 0x436F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436F08u;
label_436f08:
    // 0x436f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x436F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F0Cu;
        // 0x436f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436F14u;
}
