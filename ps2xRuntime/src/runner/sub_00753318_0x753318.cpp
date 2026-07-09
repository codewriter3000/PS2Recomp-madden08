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

// Function: sub_00753318
// Address: 0x753318 - 0x753380
void sub_00753318_0x753318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753318_0x753318");
#endif

    switch (ctx->pc) {
        case 0x753344u: goto label_753344;
        case 0x753354u: goto label_753354;
        case 0x75335cu: goto label_75335c;
        default: break;
    }

    ctx->pc = 0x753318u;

    // 0x753318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x753318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x75331c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x75331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x753320: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x753320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x753324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x753324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753328: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x753328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x75332c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x75332cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x753330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x753334: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x753334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753338: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x753338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x75333c: 0xc1d4c66  jal         func_753198
    ctx->pc = 0x75333Cu;
    SET_GPR_U32(ctx, 31, 0x753344u);
    ctx->pc = 0x753340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75333Cu;
    // 0x753340: 0xae060000  sw          $a2, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753198u, 0x75333Cu, 0x753344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753344u;
label_753344:
    // 0x753344: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x753344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753348: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x753348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75334c: 0xc1d4c7e  jal         func_7531F8
    ctx->pc = 0x75334Cu;
    SET_GPR_U32(ctx, 31, 0x753354u);
    ctx->pc = 0x753350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75334Cu;
    // 0x753350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7531F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7531F8u, 0x75334Cu, 0x753354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753354u;
label_753354:
    // 0x753354: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x753354u;
    SET_GPR_U32(ctx, 31, 0x75335Cu);
    ctx->pc = 0x753358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753354u;
    // 0x753358: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x753354u, 0x75335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75335Cu;
label_75335c:
    // 0x75335c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x75335cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753360: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x753360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x753364: 0xa2030028  sb          $v1, 0x28($s0)
    ctx->pc = 0x753364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x753368: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x753368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75336c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x75336cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x753370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x753370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x753374: 0x3e00008  jr          $ra
    ctx->pc = 0x753374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753374u;
        // 0x753378: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75337Cu;
    // 0x75337c: 0x0  nop
    ctx->pc = 0x75337cu;
    // NOP
}
