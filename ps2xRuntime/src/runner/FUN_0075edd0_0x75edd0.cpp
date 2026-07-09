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

// Function: FUN_0075edd0
// Address: 0x75edd0 - 0x75ee90
void FUN_0075edd0_0x75edd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075edd0_0x75edd0");
#endif

    switch (ctx->pc) {
        case 0x75ede8u: goto label_75ede8;
        case 0x75ee00u: goto label_75ee00;
        case 0x75ee18u: goto label_75ee18;
        case 0x75ee24u: goto label_75ee24;
        case 0x75ee34u: goto label_75ee34;
        case 0x75ee44u: goto label_75ee44;
        case 0x75ee7cu: goto label_75ee7c;
        case 0x75ee84u: goto label_75ee84;
        default: break;
    }

    ctx->pc = 0x75edd0u;

    // 0x75edd0: 0x27bdf9c0  addiu       $sp, $sp, -0x640
    ctx->pc = 0x75edd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965696));
    // 0x75edd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75edd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75edd8: 0xffbf0630  sd          $ra, 0x630($sp)
    ctx->pc = 0x75edd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 31));
    // 0x75eddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75eddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ede0: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75EDE0u;
    SET_GPR_U32(ctx, 31, 0x75EDE8u);
    ctx->pc = 0x75EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EDE0u;
    // 0x75ede4: 0xa382d184  sb          $v0, -0x2E7C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955396), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75EDE0u, 0x75EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EDE8u;
label_75ede8:
    // 0x75ede8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ede8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75edec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75edecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75edf0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75edf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75edf4: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x75edf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x75edf8: 0xc1d744a  jal         func_75D128
    ctx->pc = 0x75EDF8u;
    SET_GPR_U32(ctx, 31, 0x75EE00u);
    ctx->pc = 0x75EDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EDF8u;
    // 0x75edfc: 0x24080800  addiu       $t0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D128u, 0x75EDF8u, 0x75EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE00u;
label_75ee00:
    // 0x75ee00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75ee04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75ee08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee0c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x75ee0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75ee10: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EE10u;
    SET_GPR_U32(ctx, 31, 0x75EE18u);
    ctx->pc = 0x75EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE10u;
    // 0x75ee14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EE10u, 0x75EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE18u;
label_75ee18:
    // 0x75ee18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee1c: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75EE1Cu;
    SET_GPR_U32(ctx, 31, 0x75EE24u);
    ctx->pc = 0x75EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE1Cu;
    // 0x75ee20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75EE1Cu, 0x75EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE24u;
label_75ee24:
    // 0x75ee24: 0x3c058080  lui         $a1, 0x8080
    ctx->pc = 0x75ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32896 << 16));
    // 0x75ee28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee2c: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75EE2Cu;
    SET_GPR_U32(ctx, 31, 0x75EE34u);
    ctx->pc = 0x75EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE2Cu;
    // 0x75ee30: 0x34a58080  ori         $a1, $a1, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75EE2Cu, 0x75EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE34u;
label_75ee34:
    // 0x75ee34: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75ee34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x75ee38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ee3c: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75EE3Cu;
    SET_GPR_U32(ctx, 31, 0x75EE44u);
    ctx->pc = 0x75EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE3Cu;
    // 0x75ee40: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75EE3Cu, 0x75EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE44u;
label_75ee44:
    // 0x75ee44: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x75ee44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x75ee48: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75ee48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75ee4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75ee4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75ee50: 0x3c01bf0e  lui         $at, 0xBF0E
    ctx->pc = 0x75ee50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48910 << 16));
    // 0x75ee54: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75ee54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75ee58: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75ee58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75ee5c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x75ee5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x75ee60: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75ee60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75ee64: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75ee64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75ee68: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75ee68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75ee6c: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75ee6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75ee70: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75ee70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75ee74: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75EE74u;
    SET_GPR_U32(ctx, 31, 0x75EE7Cu);
    ctx->pc = 0x75EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE74u;
    // 0x75ee78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75EE74u, 0x75EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE7Cu;
label_75ee7c:
    // 0x75ee7c: 0xc1d74e4  jal         func_75D390
    ctx->pc = 0x75EE7Cu;
    SET_GPR_U32(ctx, 31, 0x75EE84u);
    ctx->pc = 0x75EE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EE7Cu;
    // 0x75ee80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D390u, 0x75EE7Cu, 0x75EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EE84u;
label_75ee84:
    // 0x75ee84: 0xdfbf0630  ld          $ra, 0x630($sp)
    ctx->pc = 0x75ee84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x75ee88: 0x3e00008  jr          $ra
    ctx->pc = 0x75EE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75EE88u;
        // 0x75ee8c: 0x27bd0640  addiu       $sp, $sp, 0x640 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75EE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75EE90u;
}
