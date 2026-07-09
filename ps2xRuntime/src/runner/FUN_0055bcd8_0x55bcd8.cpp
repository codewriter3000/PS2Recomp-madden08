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

// Function: FUN_0055bcd8
// Address: 0x55bcd8 - 0x55bd70
void FUN_0055bcd8_0x55bcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055bcd8_0x55bcd8");
#endif

    switch (ctx->pc) {
        case 0x55bcecu: goto label_55bcec;
        case 0x55bcf4u: goto label_55bcf4;
        case 0x55bd08u: goto label_55bd08;
        case 0x55bd10u: goto label_55bd10;
        case 0x55bd18u: goto label_55bd18;
        case 0x55bd20u: goto label_55bd20;
        case 0x55bd28u: goto label_55bd28;
        case 0x55bd30u: goto label_55bd30;
        case 0x55bd38u: goto label_55bd38;
        case 0x55bd48u: goto label_55bd48;
        case 0x55bd50u: goto label_55bd50;
        case 0x55bd58u: goto label_55bd58;
        case 0x55bd60u: goto label_55bd60;
        default: break;
    }

    ctx->pc = 0x55bcd8u;

    // 0x55bcd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55bcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55bcdc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55bcdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55bce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55bce4: 0xc14fae0  jal         func_53EB80
    ctx->pc = 0x55BCE4u;
    SET_GPR_U32(ctx, 31, 0x55BCECu);
    ctx->pc = 0x55BCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BCE4u;
    // 0x55bce8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EB80u, 0x55BCE4u, 0x55BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCECu;
label_55bcec:
    // 0x55bcec: 0xc14fa88  jal         func_53EA20
    ctx->pc = 0x55BCECu;
    SET_GPR_U32(ctx, 31, 0x55BCF4u);
    ctx->pc = 0x55BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BCECu;
    // 0x55bcf0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53EA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EA20u, 0x55BCECu, 0x55BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCF4u;
label_55bcf4:
    // 0x55bcf4: 0x93828ff0  lbu         $v0, -0x7010($gp)
    ctx->pc = 0x55bcf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938608)));
    // 0x55bcf8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55BCF8u;
    {
        const bool branch_taken_0x55bcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bcf8) {
            ctx->pc = 0x55BD30u;
            goto label_55bd30;
        }
    }
    ctx->pc = 0x55BD00u;
    // 0x55bd00: 0xc1531aa  jal         func_54C6A8
    ctx->pc = 0x55BD00u;
    SET_GPR_U32(ctx, 31, 0x55BD08u);
    ctx->pc = 0x55BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD00u;
    // 0x55bd04: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C6A8u, 0x55BD00u, 0x55BD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD08u;
label_55bd08:
    // 0x55bd08: 0xc153180  jal         func_54C600
    ctx->pc = 0x55BD08u;
    SET_GPR_U32(ctx, 31, 0x55BD10u);
    ctx->pc = 0x55BD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD08u;
    // 0x55bd0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C600u, 0x55BD08u, 0x55BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD10u;
label_55bd10:
    // 0x55bd10: 0xc152b02  jal         func_54AC08
    ctx->pc = 0x55BD10u;
    SET_GPR_U32(ctx, 31, 0x55BD18u);
    ctx->pc = 0x55BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD10u;
    // 0x55bd14: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AC08u, 0x55BD10u, 0x55BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD18u;
label_55bd18:
    // 0x55bd18: 0xc152ada  jal         func_54AB68
    ctx->pc = 0x55BD18u;
    SET_GPR_U32(ctx, 31, 0x55BD20u);
    ctx->pc = 0x55BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD18u;
    // 0x55bd1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AB68u, 0x55BD18u, 0x55BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD20u;
label_55bd20:
    // 0x55bd20: 0xc14ecc8  jal         func_53B320
    ctx->pc = 0x55BD20u;
    SET_GPR_U32(ctx, 31, 0x55BD28u);
    ctx->pc = 0x55BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD20u;
    // 0x55bd24: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B320u, 0x55BD20u, 0x55BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD28u;
label_55bd28:
    // 0x55bd28: 0xc14eca8  jal         func_53B2A0
    ctx->pc = 0x55BD28u;
    SET_GPR_U32(ctx, 31, 0x55BD30u);
    ctx->pc = 0x55BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD28u;
    // 0x55bd2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B2A0u, 0x55BD28u, 0x55BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD30u;
label_55bd30:
    // 0x55bd30: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55BD30u;
    SET_GPR_U32(ctx, 31, 0x55BD38u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55BD30u, 0x55BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD38u;
label_55bd38:
    // 0x55bd38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BD38u;
    {
        const bool branch_taken_0x55bd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bd38) {
            ctx->pc = 0x55BD50u;
            goto label_55bd50;
        }
    }
    ctx->pc = 0x55BD40u;
    // 0x55bd40: 0xc14e82e  jal         func_53A0B8
    ctx->pc = 0x55BD40u;
    SET_GPR_U32(ctx, 31, 0x55BD48u);
    ctx->pc = 0x55BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD40u;
    // 0x55bd44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A0B8u, 0x55BD40u, 0x55BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD48u;
label_55bd48:
    // 0x55bd48: 0xc14e80e  jal         func_53A038
    ctx->pc = 0x55BD48u;
    SET_GPR_U32(ctx, 31, 0x55BD50u);
    ctx->pc = 0x55BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD48u;
    // 0x55bd4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A038u, 0x55BD48u, 0x55BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD50u;
label_55bd50:
    // 0x55bd50: 0xc147390  jal         func_51CE40
    ctx->pc = 0x55BD50u;
    SET_GPR_U32(ctx, 31, 0x55BD58u);
    ctx->pc = 0x55BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD50u;
    // 0x55bd54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CE40u, 0x55BD50u, 0x55BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD58u;
label_55bd58:
    // 0x55bd58: 0xc124380  jal         func_490E00
    ctx->pc = 0x55BD58u;
    SET_GPR_U32(ctx, 31, 0x55BD60u);
    ctx->pc = 0x55BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BD58u;
    // 0x55bd5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E00u, 0x55BD58u, 0x55BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BD60u;
label_55bd60:
    // 0x55bd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bd64: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55bd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bd68: 0x3e00008  jr          $ra
    ctx->pc = 0x55BD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BD68u;
        // 0x55bd6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BD70u;
}
