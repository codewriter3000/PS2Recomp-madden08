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

// Function: FUN_0042ba90
// Address: 0x42ba90 - 0x42bb50
void FUN_0042ba90_0x42ba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042ba90_0x42ba90");
#endif

    switch (ctx->pc) {
        case 0x42baa4u: goto label_42baa4;
        case 0x42baacu: goto label_42baac;
        case 0x42bab4u: goto label_42bab4;
        case 0x42bac4u: goto label_42bac4;
        case 0x42baecu: goto label_42baec;
        case 0x42bb18u: goto label_42bb18;
        case 0x42bb28u: goto label_42bb28;
        case 0x42bb30u: goto label_42bb30;
        case 0x42bb38u: goto label_42bb38;
        case 0x42bb40u: goto label_42bb40;
        default: break;
    }

    ctx->pc = 0x42ba90u;

    // 0x42ba90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42ba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42ba94: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42ba94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42ba98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ba9c: 0xc10ae48  jal         func_42B920
    ctx->pc = 0x42BA9Cu;
    SET_GPR_U32(ctx, 31, 0x42BAA4u);
    ctx->pc = 0x42BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA9Cu;
    // 0x42baa0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B920u, 0x42BA9Cu, 0x42BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAA4u;
label_42baa4:
    // 0x42baa4: 0xc10ac88  jal         func_42B220
    ctx->pc = 0x42BAA4u;
    SET_GPR_U32(ctx, 31, 0x42BAACu);
    ctx->pc = 0x42BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAA4u;
    // 0x42baa8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B220u, 0x42BAA4u, 0x42BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAACu;
label_42baac:
    // 0x42baac: 0xc10ace0  jal         func_42B380
    ctx->pc = 0x42BAACu;
    SET_GPR_U32(ctx, 31, 0x42BAB4u);
    ctx->pc = 0x42BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAACu;
    // 0x42bab0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B380u, 0x42BAACu, 0x42BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAB4u;
label_42bab4:
    // 0x42bab4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x42BAB4u;
    {
        const bool branch_taken_0x42bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42bab4) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BABCu;
    // 0x42babc: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42BABCu;
    SET_GPR_U32(ctx, 31, 0x42BAC4u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42BABCu, 0x42BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAC4u;
label_42bac4:
    // 0x42bac4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42bac8: 0x24453bc8  addiu       $a1, $v0, 0x3BC8
    ctx->pc = 0x42bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42bacc: 0x8ca300b0  lw          $v1, 0xB0($a1)
    ctx->pc = 0x42baccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943C78u));
    // 0x42bad0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x42bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42bad4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x42bad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x42bad8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42BAD8u;
    {
        const bool branch_taken_0x42bad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BAD8u;
        // 0x42badc: 0xaca300b0  sw          $v1, 0xB0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bad8) {
            ctx->pc = 0x42BAF4u;
            goto label_42baf4;
        }
    }
    ctx->pc = 0x42BAE0u;
    // 0x42bae0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42bae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bae4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42BAE4u;
    SET_GPR_U32(ctx, 31, 0x42BAECu);
    ctx->pc = 0x42BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BAE4u;
    // 0x42bae8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42BAE4u, 0x42BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BAECu;
label_42baec:
    // 0x42baec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42BAECu;
    {
        const bool branch_taken_0x42baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42baec) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BAF4u;
label_42baf4:
    // 0x42baf4: 0x8ca200ac  lw          $v0, 0xAC($a1)
    ctx->pc = 0x42baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x42baf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42bafc: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x42bafcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x42bb00: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42BB00u;
    {
        const bool branch_taken_0x42bb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BB00u;
        // 0x42bb04: 0xaca200ac  sw          $v0, 0xAC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bb00) {
            ctx->pc = 0x42BB20u;
            goto label_42bb20;
        }
    }
    ctx->pc = 0x42BB08u;
    // 0x42bb08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42bb08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bb0c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42bb10: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42BB10u;
    SET_GPR_U32(ctx, 31, 0x42BB18u);
    ctx->pc = 0x42BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB10u;
    // 0x42bb14: 0xaca000b0  sw          $zero, 0xB0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42BB10u, 0x42BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB18u;
label_42bb18:
    // 0x42bb18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42BB18u;
    {
        const bool branch_taken_0x42bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42bb18) {
            ctx->pc = 0x42BB38u;
            goto label_42bb38;
        }
    }
    ctx->pc = 0x42BB20u;
label_42bb20:
    // 0x42bb20: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42BB20u;
    SET_GPR_U32(ctx, 31, 0x42BB28u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42BB20u, 0x42BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB28u;
label_42bb28:
    // 0x42bb28: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42BB28u;
    SET_GPR_U32(ctx, 31, 0x42BB30u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42BB28u, 0x42BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB30u;
label_42bb30:
    // 0x42bb30: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42BB30u;
    SET_GPR_U32(ctx, 31, 0x42BB38u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42BB30u, 0x42BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB38u;
label_42bb38:
    // 0x42bb38: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42BB38u;
    SET_GPR_U32(ctx, 31, 0x42BB40u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42BB38u, 0x42BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB40u;
label_42bb40:
    // 0x42bb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bb44: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x42bb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42bb48: 0x3e00008  jr          $ra
    ctx->pc = 0x42BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BB48u;
        // 0x42bb4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BB50u;
}
