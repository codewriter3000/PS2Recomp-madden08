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

// Function: FUN_0055bf28
// Address: 0x55bf28 - 0x55bf98
void FUN_0055bf28_0x55bf28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055bf28_0x55bf28");
#endif

    switch (ctx->pc) {
        case 0x55bf3cu: goto label_55bf3c;
        case 0x55bf50u: goto label_55bf50;
        case 0x55bf58u: goto label_55bf58;
        case 0x55bf60u: goto label_55bf60;
        case 0x55bf68u: goto label_55bf68;
        case 0x55bf78u: goto label_55bf78;
        case 0x55bf80u: goto label_55bf80;
        case 0x55bf88u: goto label_55bf88;
        default: break;
    }

    ctx->pc = 0x55bf28u;

    // 0x55bf28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55bf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55bf2c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55bf2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55bf30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55bf34: 0xc14fc0c  jal         func_53F030
    ctx->pc = 0x55BF34u;
    SET_GPR_U32(ctx, 31, 0x55BF3Cu);
    ctx->pc = 0x55BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF34u;
    // 0x55bf38: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F030u, 0x55BF34u, 0x55BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF3Cu;
label_55bf3c:
    // 0x55bf3c: 0x93828ff0  lbu         $v0, -0x7010($gp)
    ctx->pc = 0x55bf3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938608)));
    // 0x55bf40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55BF40u;
    {
        const bool branch_taken_0x55bf40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bf40) {
            ctx->pc = 0x55BF60u;
            goto label_55bf60;
        }
    }
    ctx->pc = 0x55BF48u;
    // 0x55bf48: 0xc15328a  jal         func_54CA28
    ctx->pc = 0x55BF48u;
    SET_GPR_U32(ctx, 31, 0x55BF50u);
    ctx->pc = 0x55BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF48u;
    // 0x55bf4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CA28u, 0x55BF48u, 0x55BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF50u;
label_55bf50:
    // 0x55bf50: 0xc152bb4  jal         func_54AED0
    ctx->pc = 0x55BF50u;
    SET_GPR_U32(ctx, 31, 0x55BF58u);
    ctx->pc = 0x55BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF50u;
    // 0x55bf54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AED0u, 0x55BF50u, 0x55BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF58u;
label_55bf58:
    // 0x55bf58: 0xc14edb6  jal         func_53B6D8
    ctx->pc = 0x55BF58u;
    SET_GPR_U32(ctx, 31, 0x55BF60u);
    ctx->pc = 0x55BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF58u;
    // 0x55bf5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B6D8u, 0x55BF58u, 0x55BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF60u;
label_55bf60:
    // 0x55bf60: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55BF60u;
    SET_GPR_U32(ctx, 31, 0x55BF68u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55BF60u, 0x55BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF68u;
label_55bf68:
    // 0x55bf68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55BF68u;
    {
        const bool branch_taken_0x55bf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bf68) {
            ctx->pc = 0x55BF78u;
            goto label_55bf78;
        }
    }
    ctx->pc = 0x55BF70u;
    // 0x55bf70: 0xc14e8f4  jal         func_53A3D0
    ctx->pc = 0x55BF70u;
    SET_GPR_U32(ctx, 31, 0x55BF78u);
    ctx->pc = 0x55BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF70u;
    // 0x55bf74: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A3D0u, 0x55BF70u, 0x55BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF78u;
label_55bf78:
    // 0x55bf78: 0xc1473d6  jal         func_51CF58
    ctx->pc = 0x55BF78u;
    SET_GPR_U32(ctx, 31, 0x55BF80u);
    ctx->pc = 0x55BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF78u;
    // 0x55bf7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CF58u, 0x55BF78u, 0x55BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF80u;
label_55bf80:
    // 0x55bf80: 0xc124378  jal         func_490DE0
    ctx->pc = 0x55BF80u;
    SET_GPR_U32(ctx, 31, 0x55BF88u);
    ctx->pc = 0x55BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BF80u;
    // 0x55bf84: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490DE0u, 0x55BF80u, 0x55BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BF88u;
label_55bf88:
    // 0x55bf88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bf8c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55bf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bf90: 0x3e00008  jr          $ra
    ctx->pc = 0x55BF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BF90u;
        // 0x55bf94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BF98u;
}
