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

// Function: FUN_00421120
// Address: 0x421120 - 0x4211f8
void FUN_00421120_0x421120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421120_0x421120");
#endif

    switch (ctx->pc) {
        case 0x421134u: goto label_421134;
        case 0x42113cu: goto label_42113c;
        case 0x421144u: goto label_421144;
        case 0x42114cu: goto label_42114c;
        case 0x421154u: goto label_421154;
        case 0x421190u: goto label_421190;
        case 0x4211c0u: goto label_4211c0;
        case 0x4211d0u: goto label_4211d0;
        case 0x4211d8u: goto label_4211d8;
        case 0x4211e0u: goto label_4211e0;
        case 0x4211e8u: goto label_4211e8;
        default: break;
    }

    ctx->pc = 0x421120u;

    // 0x421120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x421120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x421124: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x421124u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x421128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42112c: 0xc1081e2  jal         func_420788
    ctx->pc = 0x42112Cu;
    SET_GPR_U32(ctx, 31, 0x421134u);
    ctx->pc = 0x421130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42112Cu;
    // 0x421130: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x420788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420788u, 0x42112Cu, 0x421134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421134u;
label_421134:
    // 0x421134: 0xc10816e  jal         func_4205B8
    ctx->pc = 0x421134u;
    SET_GPR_U32(ctx, 31, 0x42113Cu);
    ctx->pc = 0x4205B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4205B8u, 0x421134u, 0x42113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42113Cu;
label_42113c:
    // 0x42113c: 0xc1081f8  jal         func_4207E0
    ctx->pc = 0x42113Cu;
    SET_GPR_U32(ctx, 31, 0x421144u);
    ctx->pc = 0x421140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42113Cu;
    // 0x421140: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4207E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4207E0u, 0x42113Cu, 0x421144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421144u;
label_421144:
    // 0x421144: 0xc1080d2  jal         func_420348
    ctx->pc = 0x421144u;
    SET_GPR_U32(ctx, 31, 0x42114Cu);
    ctx->pc = 0x421148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421144u;
    // 0x421148: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x420348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420348u, 0x421144u, 0x42114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42114Cu;
label_42114c:
    // 0x42114c: 0xc10826c  jal         func_4209B0
    ctx->pc = 0x42114Cu;
    SET_GPR_U32(ctx, 31, 0x421154u);
    ctx->pc = 0x421150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42114Cu;
    // 0x421150: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4209B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4209B0u, 0x42114Cu, 0x421154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421154u;
label_421154:
    // 0x421154: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x421154u;
    {
        const bool branch_taken_0x421154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421154u;
        // 0x421158: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421154) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x42115Cu;
    // 0x42115c: 0x24443938  addiu       $a0, $v0, 0x3938
    ctx->pc = 0x42115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x421160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x421160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421164: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x421164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x421168: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x421168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42116c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x42116cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x421170: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x421170u;
    {
        const bool branch_taken_0x421170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421170u;
        // 0x421174: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421170) {
            ctx->pc = 0x421198u;
            goto label_421198;
        }
    }
    ctx->pc = 0x421178u;
    // 0x421178: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x421178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x42117c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42117Cu;
    {
        const bool branch_taken_0x42117c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42117Cu;
        // 0x421180: 0x24a53938  addiu       $a1, $a1, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42117c) {
            ctx->pc = 0x42119Cu;
            goto label_42119c;
        }
    }
    ctx->pc = 0x421184u;
    // 0x421184: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x421184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x421188: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x421188u;
    SET_GPR_U32(ctx, 31, 0x421190u);
    ctx->pc = 0x42118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421188u;
    // 0x42118c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x421188u, 0x421190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421190u;
label_421190:
    // 0x421190: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x421190u;
    {
        const bool branch_taken_0x421190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x421190) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x421198u;
label_421198:
    // 0x421198: 0x24a53938  addiu       $a1, $a1, 0x3938
    ctx->pc = 0x421198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
label_42119c:
    // 0x42119c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x42119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4211a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4211a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4211a4: 0x28430003  slti        $v1, $v0, 0x3
    ctx->pc = 0x4211a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4211a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4211A8u;
    {
        const bool branch_taken_0x4211a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4211ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4211A8u;
        // 0x4211ac: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4211a8) {
            ctx->pc = 0x4211C8u;
            goto label_4211c8;
        }
    }
    ctx->pc = 0x4211B0u;
    // 0x4211b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4211b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4211b4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x4211b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4211b8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4211B8u;
    SET_GPR_U32(ctx, 31, 0x4211C0u);
    ctx->pc = 0x4211BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4211B8u;
    // 0x4211bc: 0xaca0000c  sw          $zero, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4211B8u, 0x4211C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211C0u;
label_4211c0:
    // 0x4211c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4211C0u;
    {
        const bool branch_taken_0x4211c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4211c0) {
            ctx->pc = 0x4211E0u;
            goto label_4211e0;
        }
    }
    ctx->pc = 0x4211C8u;
label_4211c8:
    // 0x4211c8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4211C8u;
    SET_GPR_U32(ctx, 31, 0x4211D0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4211C8u, 0x4211D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211D0u;
label_4211d0:
    // 0x4211d0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4211D0u;
    SET_GPR_U32(ctx, 31, 0x4211D8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4211D0u, 0x4211D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211D8u;
label_4211d8:
    // 0x4211d8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4211D8u;
    SET_GPR_U32(ctx, 31, 0x4211E0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4211D8u, 0x4211E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211E0u;
label_4211e0:
    // 0x4211e0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x4211E0u;
    SET_GPR_U32(ctx, 31, 0x4211E8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x4211E0u, 0x4211E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4211E8u;
label_4211e8:
    // 0x4211e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4211e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4211ec: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4211ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4211f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4211F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4211F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4211F0u;
        // 0x4211f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4211F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4211F8u;
}
