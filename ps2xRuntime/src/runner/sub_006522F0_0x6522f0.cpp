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

// Function: sub_006522F0
// Address: 0x6522f0 - 0x652348
void sub_006522F0_0x6522f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006522F0_0x6522f0");
#endif

    switch (ctx->pc) {
        case 0x652314u: goto label_652314;
        case 0x652334u: goto label_652334;
        default: break;
    }

    ctx->pc = 0x6522f0u;

    // 0x6522f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6522f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6522f4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6522f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6522f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6522f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6522fc: 0x3c045257  lui         $a0, 0x5257
    ctx->pc = 0x6522fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21079 << 16));
    // 0x652300: 0x24500678  addiu       $s0, $v0, 0x678
    ctx->pc = 0x652300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1656));
    // 0x652304: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x652304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x652308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x652308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65230c: 0xc194772  jal         func_651DC8
    ctx->pc = 0x65230Cu;
    SET_GPR_U32(ctx, 31, 0x652314u);
    ctx->pc = 0x652310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65230Cu;
    // 0x652310: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x65230Cu, 0x652314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652314u;
label_652314:
    // 0x652314: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x652314u;
    {
        const bool branch_taken_0x652314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x652314) {
            ctx->pc = 0x652318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652314u;
            // 0x652318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652338u;
            goto label_652338;
        }
    }
    ctx->pc = 0x65231Cu;
    // 0x65231c: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x65231cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x652320: 0x3c055257  lui         $a1, 0x5257
    ctx->pc = 0x652320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21079 << 16));
    // 0x652324: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x652324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652328: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x652328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x65232c: 0xc194794  jal         func_651E50
    ctx->pc = 0x65232Cu;
    SET_GPR_U32(ctx, 31, 0x652334u);
    ctx->pc = 0x652330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65232Cu;
    // 0x652330: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x65232Cu, 0x652334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652334u;
label_652334:
    // 0x652334: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x652334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_652338:
    // 0x652338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x652338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65233c: 0x3e00008  jr          $ra
    ctx->pc = 0x65233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65233Cu;
        // 0x652340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65233Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652344u;
    // 0x652344: 0x0  nop
    ctx->pc = 0x652344u;
    // NOP
}
