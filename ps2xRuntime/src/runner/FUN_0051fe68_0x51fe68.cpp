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

// Function: FUN_0051fe68
// Address: 0x51fe68 - 0x51fee0
void FUN_0051fe68_0x51fe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051fe68_0x51fe68");
#endif

    switch (ctx->pc) {
        case 0x51fe84u: goto label_51fe84;
        case 0x51fe8cu: goto label_51fe8c;
        case 0x51fea8u: goto label_51fea8;
        case 0x51feb8u: goto label_51feb8;
        case 0x51fec0u: goto label_51fec0;
        case 0x51feccu: goto label_51fecc;
        default: break;
    }

    ctx->pc = 0x51fe68u;

    // 0x51fe68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51fe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51fe6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51fe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51fe70: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x51fe70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51fe74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51fe74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fe78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51fe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51fe7c: 0xc147a9c  jal         func_51EA70
    ctx->pc = 0x51FE7Cu;
    SET_GPR_U32(ctx, 31, 0x51FE84u);
    ctx->pc = 0x51FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE7Cu;
    // 0x51fe80: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EA70u, 0x51FE7Cu, 0x51FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE84u;
label_51fe84:
    // 0x51fe84: 0xc147abe  jal         func_51EAF8
    ctx->pc = 0x51FE84u;
    SET_GPR_U32(ctx, 31, 0x51FE8Cu);
    ctx->pc = 0x51FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE84u;
    // 0x51fe88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EAF8u, 0x51FE84u, 0x51FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE8Cu;
label_51fe8c:
    // 0x51fe8c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x51FE8Cu;
    {
        const bool branch_taken_0x51fe8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FE8Cu;
        // 0x51fe90: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fe8c) {
            ctx->pc = 0x51FECCu;
            goto label_51fecc;
        }
    }
    ctx->pc = 0x51FE94u;
    // 0x51fe94: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x51fe94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x51fe98: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x51fe98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x51fe9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51fe9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51fea0: 0xc1fced4  jal         func_7F3B50
    ctx->pc = 0x51FEA0u;
    SET_GPR_U32(ctx, 31, 0x51FEA8u);
    ctx->pc = 0x51FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FEA0u;
    // 0x51fea4: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3B50u, 0x51FEA0u, 0x51FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FEA8u;
label_51fea8:
    // 0x51fea8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51FEA8u;
    {
        const bool branch_taken_0x51fea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FEA8u;
        // 0x51feac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fea8) {
            ctx->pc = 0x51FEB8u;
            goto label_51feb8;
        }
    }
    ctx->pc = 0x51FEB0u;
    // 0x51feb0: 0xc14878e  jal         func_521E38
    ctx->pc = 0x51FEB0u;
    SET_GPR_U32(ctx, 31, 0x51FEB8u);
    ctx->pc = 0x51FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FEB0u;
    // 0x51feb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521E38u, 0x51FEB0u, 0x51FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FEB8u;
label_51feb8:
    // 0x51feb8: 0xc147a9c  jal         func_51EA70
    ctx->pc = 0x51FEB8u;
    SET_GPR_U32(ctx, 31, 0x51FEC0u);
    ctx->pc = 0x51FEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FEB8u;
    // 0x51febc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EA70u, 0x51FEB8u, 0x51FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FEC0u;
label_51fec0:
    // 0x51fec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fec4: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x51FEC4u;
    SET_GPR_U32(ctx, 31, 0x51FECCu);
    ctx->pc = 0x51FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FEC4u;
    // 0x51fec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x51FEC4u, 0x51FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FECCu;
label_51fecc:
    // 0x51fecc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51feccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51fed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51fed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51fed4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x51fed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51fed8: 0x3e00008  jr          $ra
    ctx->pc = 0x51FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FED8u;
        // 0x51fedc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51FED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51FEE0u;
}
