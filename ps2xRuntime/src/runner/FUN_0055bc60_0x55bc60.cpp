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

// Function: FUN_0055bc60
// Address: 0x55bc60 - 0x55bcd8
void FUN_0055bc60_0x55bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055bc60_0x55bc60");
#endif

    switch (ctx->pc) {
        case 0x55bc74u: goto label_55bc74;
        case 0x55bc7cu: goto label_55bc7c;
        case 0x55bc90u: goto label_55bc90;
        case 0x55bc98u: goto label_55bc98;
        case 0x55bca0u: goto label_55bca0;
        case 0x55bca8u: goto label_55bca8;
        case 0x55bcb8u: goto label_55bcb8;
        case 0x55bcc0u: goto label_55bcc0;
        case 0x55bcc8u: goto label_55bcc8;
        default: break;
    }

    ctx->pc = 0x55bc60u;

    // 0x55bc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55bc64: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55bc64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55bc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55bc6c: 0xc124992  jal         func_492648
    ctx->pc = 0x55BC6Cu;
    SET_GPR_U32(ctx, 31, 0x55BC74u);
    ctx->pc = 0x55BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC6Cu;
    // 0x55bc70: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x492648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492648u, 0x55BC6Cu, 0x55BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC74u;
label_55bc74:
    // 0x55bc74: 0xc14f9f4  jal         func_53E7D0
    ctx->pc = 0x55BC74u;
    SET_GPR_U32(ctx, 31, 0x55BC7Cu);
    ctx->pc = 0x53E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E7D0u, 0x55BC74u, 0x55BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC7Cu;
label_55bc7c:
    // 0x55bc7c: 0x93828ff0  lbu         $v0, -0x7010($gp)
    ctx->pc = 0x55bc7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938608)));
    // 0x55bc80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55BC80u;
    {
        const bool branch_taken_0x55bc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bc80) {
            ctx->pc = 0x55BCA0u;
            goto label_55bca0;
        }
    }
    ctx->pc = 0x55BC88u;
    // 0x55bc88: 0xc153154  jal         func_54C550
    ctx->pc = 0x55BC88u;
    SET_GPR_U32(ctx, 31, 0x55BC90u);
    ctx->pc = 0x54C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C550u, 0x55BC88u, 0x55BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC90u;
label_55bc90:
    // 0x55bc90: 0xc152aa0  jal         func_54AA80
    ctx->pc = 0x55BC90u;
    SET_GPR_U32(ctx, 31, 0x55BC98u);
    ctx->pc = 0x54AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AA80u, 0x55BC90u, 0x55BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC98u;
label_55bc98:
    // 0x55bc98: 0xc14ec82  jal         func_53B208
    ctx->pc = 0x55BC98u;
    SET_GPR_U32(ctx, 31, 0x55BCA0u);
    ctx->pc = 0x53B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B208u, 0x55BC98u, 0x55BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCA0u;
label_55bca0:
    // 0x55bca0: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55BCA0u;
    SET_GPR_U32(ctx, 31, 0x55BCA8u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55BCA0u, 0x55BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCA8u;
label_55bca8:
    // 0x55bca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55BCA8u;
    {
        const bool branch_taken_0x55bca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bca8) {
            ctx->pc = 0x55BCB8u;
            goto label_55bcb8;
        }
    }
    ctx->pc = 0x55BCB0u;
    // 0x55bcb0: 0xc14e7be  jal         func_539EF8
    ctx->pc = 0x55BCB0u;
    SET_GPR_U32(ctx, 31, 0x55BCB8u);
    ctx->pc = 0x539EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539EF8u, 0x55BCB0u, 0x55BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCB8u;
label_55bcb8:
    // 0x55bcb8: 0xc147360  jal         func_51CD80
    ctx->pc = 0x55BCB8u;
    SET_GPR_U32(ctx, 31, 0x55BCC0u);
    ctx->pc = 0x55BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BCB8u;
    // 0x55bcbc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CD80u, 0x55BCB8u, 0x55BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCC0u;
label_55bcc0:
    // 0x55bcc0: 0xc17078c  jal         func_5C1E30
    ctx->pc = 0x55BCC0u;
    SET_GPR_U32(ctx, 31, 0x55BCC8u);
    ctx->pc = 0x5C1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1E30u, 0x55BCC0u, 0x55BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BCC8u;
label_55bcc8:
    // 0x55bcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bccc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55bcccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x55BCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BCD0u;
        // 0x55bcd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BCD8u;
}
