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

// Function: FUN_0039de58
// Address: 0x39de58 - 0x39debc
void FUN_0039de58_0x39de58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039de58_0x39de58");
#endif

    switch (ctx->pc) {
        case 0x39de74u: goto label_39de74;
        case 0x39de88u: goto label_39de88;
        case 0x39de94u: goto label_39de94;
        case 0x39dea4u: goto label_39dea4;
        case 0x39deacu: goto label_39deac;
        default: break;
    }

    ctx->pc = 0x39de58u;

    // 0x39de58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39de58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39de5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39de60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39de60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39de64: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39DE64u;
    {
        const bool branch_taken_0x39de64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DE64u;
        // 0x39de68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39de64) {
            ctx->pc = 0x39DEA4u;
            goto label_39dea4;
        }
    }
    ctx->pc = 0x39DE6Cu;
    // 0x39de6c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39DE6Cu;
    SET_GPR_U32(ctx, 31, 0x39DE74u);
    ctx->pc = 0x39DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE6Cu;
    // 0x39de70: 0x8f903b10  lw          $s0, 0x3B10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39DE6Cu, 0x39DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE74u;
label_39de74:
    // 0x39de74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39de74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39de78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39de78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39de7c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x39de7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x39de80: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39DE80u;
    SET_GPR_U32(ctx, 31, 0x39DE88u);
    ctx->pc = 0x39DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE80u;
    // 0x39de84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39DE80u, 0x39DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE88u;
label_39de88:
    // 0x39de88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39de88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39de8c: 0xc0e09d4  jal         func_382750
    ctx->pc = 0x39DE8Cu;
    SET_GPR_U32(ctx, 31, 0x39DE94u);
    ctx->pc = 0x39DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE8Cu;
    // 0x39de90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382750u, 0x39DE8Cu, 0x39DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DE94u;
label_39de94:
    // 0x39de94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39de94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39de98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39de9c: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39DE9Cu;
    SET_GPR_U32(ctx, 31, 0x39DEA4u);
    ctx->pc = 0x39DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DE9Cu;
    // 0x39dea0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39DE9Cu, 0x39DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEA4u;
label_39dea4:
    // 0x39dea4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DEA4u;
    SET_GPR_U32(ctx, 31, 0x39DEACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DEA4u, 0x39DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DEACu;
label_39deac:
    // 0x39deac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39deacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39deb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39deb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39deb4: 0x3e00008  jr          $ra
    ctx->pc = 0x39DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DEB4u;
        // 0x39deb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DEBCu;
}
