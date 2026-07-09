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

// Function: sub_0040DD40
// Address: 0x40dd40 - 0x40dde0
void sub_0040DD40_0x40dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DD40_0x40dd40");
#endif

    switch (ctx->pc) {
        case 0x40dd60u: goto label_40dd60;
        case 0x40dd78u: goto label_40dd78;
        case 0x40dd80u: goto label_40dd80;
        case 0x40dd88u: goto label_40dd88;
        case 0x40dd90u: goto label_40dd90;
        case 0x40ddb0u: goto label_40ddb0;
        case 0x40ddbcu: goto label_40ddbc;
        case 0x40ddc8u: goto label_40ddc8;
        case 0x40ddd0u: goto label_40ddd0;
        default: break;
    }

    ctx->pc = 0x40dd40u;

    // 0x40dd40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40dd44: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dd48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40dd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40dd4c: 0x90430116  lbu         $v1, 0x116($v0)
    ctx->pc = 0x40dd4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 278)));
    // 0x40dd50: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x40DD50u;
    {
        const bool branch_taken_0x40dd50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DD50u;
        // 0x40dd54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dd50) {
            ctx->pc = 0x40DDD4u;
            goto label_40ddd4;
        }
    }
    ctx->pc = 0x40DD58u;
    // 0x40dd58: 0xc103778  jal         func_40DDE0
    ctx->pc = 0x40DD58u;
    SET_GPR_U32(ctx, 31, 0x40DD60u);
    ctx->pc = 0x40DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DDE0u, 0x40DD58u, 0x40DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD60u;
label_40dd60:
    // 0x40dd60: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dd64: 0x90430119  lbu         $v1, 0x119($v0)
    ctx->pc = 0x40dd64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 281)));
    // 0x40dd68: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x40DD68u;
    {
        const bool branch_taken_0x40dd68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dd68) {
            ctx->pc = 0x40DD88u;
            goto label_40dd88;
        }
    }
    ctx->pc = 0x40DD70u;
    // 0x40dd70: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40DD70u;
    SET_GPR_U32(ctx, 31, 0x40DD78u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40DD70u, 0x40DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD78u;
label_40dd78:
    // 0x40dd78: 0xc102fda  jal         func_40BF68
    ctx->pc = 0x40DD78u;
    SET_GPR_U32(ctx, 31, 0x40DD80u);
    ctx->pc = 0x40DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DD78u;
    // 0x40dd7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF68u, 0x40DD78u, 0x40DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD80u;
label_40dd80:
    // 0x40dd80: 0xc10341e  jal         func_40D078
    ctx->pc = 0x40DD80u;
    SET_GPR_U32(ctx, 31, 0x40DD88u);
    ctx->pc = 0x40DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DD80u;
    // 0x40dd84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D078u, 0x40DD80u, 0x40DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD88u;
label_40dd88:
    // 0x40dd88: 0xc10380e  jal         func_40E038
    ctx->pc = 0x40DD88u;
    SET_GPR_U32(ctx, 31, 0x40DD90u);
    ctx->pc = 0x40E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E038u, 0x40DD88u, 0x40DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD90u;
label_40dd90:
    // 0x40dd90: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x40dd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x40dd94: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x40dd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x40dd98: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x40dd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x40dd9c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x40dd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x40dda0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x40dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x40dda4: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x40dda4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40dda8: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x40DDA8u;
    SET_GPR_U32(ctx, 31, 0x40DDB0u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x40DDA8u, 0x40DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DDB0u;
label_40ddb0:
    // 0x40ddb0: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ddb4: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x40DDB4u;
    SET_GPR_U32(ctx, 31, 0x40DDBCu);
    ctx->pc = 0x40DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DDB4u;
    // 0x40ddb8: 0x90440114  lbu         $a0, 0x114($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x40DDB4u, 0x40DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DDBCu;
label_40ddbc:
    // 0x40ddbc: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ddc0: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x40DDC0u;
    SET_GPR_U32(ctx, 31, 0x40DDC8u);
    ctx->pc = 0x40DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DDC0u;
    // 0x40ddc4: 0x8c44003c  lw          $a0, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x40DDC0u, 0x40DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DDC8u;
label_40ddc8:
    // 0x40ddc8: 0xc176d4e  jal         func_5DB538
    ctx->pc = 0x40DDC8u;
    SET_GPR_U32(ctx, 31, 0x40DDD0u);
    ctx->pc = 0x40DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DDC8u;
    // 0x40ddcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB538u, 0x40DDC8u, 0x40DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DDD0u;
label_40ddd0:
    // 0x40ddd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40ddd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_40ddd4:
    // 0x40ddd4: 0x3e00008  jr          $ra
    ctx->pc = 0x40DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DDD4u;
        // 0x40ddd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DDDCu;
    // 0x40dddc: 0x0  nop
    ctx->pc = 0x40dddcu;
    // NOP
}
