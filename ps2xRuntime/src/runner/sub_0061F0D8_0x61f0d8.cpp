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

// Function: sub_0061F0D8
// Address: 0x61f0d8 - 0x61f190
void sub_0061F0D8_0x61f0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061F0D8_0x61f0d8");
#endif

    switch (ctx->pc) {
        case 0x61f0f0u: goto label_61f0f0;
        case 0x61f130u: goto label_61f130;
        case 0x61f13cu: goto label_61f13c;
        case 0x61f148u: goto label_61f148;
        case 0x61f154u: goto label_61f154;
        case 0x61f168u: goto label_61f168;
        case 0x61f180u: goto label_61f180;
        default: break;
    }

    ctx->pc = 0x61f0d8u;

    // 0x61f0d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61f0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61f0dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x61f0dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61f0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61f0e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f0e8: 0xc187c64  jal         func_61F190
    ctx->pc = 0x61F0E8u;
    SET_GPR_U32(ctx, 31, 0x61F0F0u);
    ctx->pc = 0x61F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F0E8u;
    // 0x61f0ec: 0xaf829cd0  sw          $v0, -0x6330($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941904), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F190u, 0x61F0E8u, 0x61F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F0F0u;
label_61f0f0:
    // 0x61f0f0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f0f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61f0f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61f0f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61f0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61f0fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61f0fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61f100: 0x24440014  addiu       $a0, $v0, 0x14
    ctx->pc = 0x61f100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x61f104: 0xa3809cd8  sb          $zero, -0x6328($gp)
    ctx->pc = 0x61f104u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941912), (uint8_t)GPR_U32(ctx, 0));
    // 0x61f108: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x61f108u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61f10c: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x61f10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x61f110: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x61f110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x61f114: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x61f114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61f118: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x61f118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x61f11c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x61f11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x61f120: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x61f120u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x61f124: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x61f124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x61f128: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x61F128u;
    SET_GPR_U32(ctx, 31, 0x61F130u);
    ctx->pc = 0x61F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F128u;
    // 0x61f12c: 0xe4400044  swc1        $f0, 0x44($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x61F128u, 0x61F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F130u;
label_61f130:
    // 0x61f130: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61f130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f134: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x61F134u;
    SET_GPR_U32(ctx, 31, 0x61F13Cu);
    ctx->pc = 0x61F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F134u;
    // 0x61f138: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x61F134u, 0x61F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F13Cu;
label_61f13c:
    // 0x61f13c: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61f13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f140: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x61F140u;
    SET_GPR_U32(ctx, 31, 0x61F148u);
    ctx->pc = 0x61F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F140u;
    // 0x61f144: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x61F140u, 0x61F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F148u;
label_61f148:
    // 0x61f148: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x61f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f14c: 0xc153e20  jal         func_54F880
    ctx->pc = 0x61F14Cu;
    SET_GPR_U32(ctx, 31, 0x61F154u);
    ctx->pc = 0x61F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F14Cu;
    // 0x61f150: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x61F14Cu, 0x61F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F154u;
label_61f154:
    // 0x61f154: 0x27869cd0  addiu       $a2, $gp, -0x6330
    ctx->pc = 0x61f154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941904));
    // 0x61f158: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x61f158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61f15c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61f15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f160: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x61F160u;
    SET_GPR_U32(ctx, 31, 0x61F168u);
    ctx->pc = 0x61F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F160u;
    // 0x61f164: 0xaf829ce0  sw          $v0, -0x6320($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x61F160u, 0x61F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F168u;
label_61f168:
    // 0x61f168: 0x3c060062  lui         $a2, 0x62
    ctx->pc = 0x61f168u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)98 << 16));
    // 0x61f16c: 0xaf829ce4  sw          $v0, -0x631C($gp)
    ctx->pc = 0x61f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 2));
    // 0x61f170: 0x24c6ed40  addiu       $a2, $a2, -0x12C0
    ctx->pc = 0x61f170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962496));
    // 0x61f174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61f174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f178: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x61F178u;
    SET_GPR_U32(ctx, 31, 0x61F180u);
    ctx->pc = 0x61F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F178u;
    // 0x61f17c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x61F178u, 0x61F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F180u;
label_61f180:
    // 0x61f180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61f184: 0x3e00008  jr          $ra
    ctx->pc = 0x61F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F184u;
        // 0x61f188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F18Cu;
    // 0x61f18c: 0x0  nop
    ctx->pc = 0x61f18cu;
    // NOP
}
