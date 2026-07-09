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

// Function: FUN_0041ad78
// Address: 0x41ad78 - 0x41ae80
void FUN_0041ad78_0x41ad78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ad78_0x41ad78");
#endif

    switch (ctx->pc) {
        case 0x41adb4u: goto label_41adb4;
        case 0x41add0u: goto label_41add0;
        case 0x41adecu: goto label_41adec;
        case 0x41ae08u: goto label_41ae08;
        case 0x41ae1cu: goto label_41ae1c;
        case 0x41ae24u: goto label_41ae24;
        case 0x41ae34u: goto label_41ae34;
        case 0x41ae3cu: goto label_41ae3c;
        case 0x41ae44u: goto label_41ae44;
        case 0x41ae4cu: goto label_41ae4c;
        case 0x41ae54u: goto label_41ae54;
        case 0x41ae5cu: goto label_41ae5c;
        case 0x41ae64u: goto label_41ae64;
        case 0x41ae70u: goto label_41ae70;
        default: break;
    }

    ctx->pc = 0x41ad78u;

    // 0x41ad78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41ad7c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x41ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41ad80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41ad84: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41ad88: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41ad88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41ad8c: 0x246387d8  addiu       $v1, $v1, -0x7828
    ctx->pc = 0x41ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936536));
    // 0x41ad90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41ad90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41ad94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41ad94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41ad98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41ad98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41ad9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ada0: 0x2484a760  addiu       $a0, $a0, -0x58A0
    ctx->pc = 0x41ada0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944608));
    // 0x41ada4: 0x24a5a818  addiu       $a1, $a1, -0x57E8
    ctx->pc = 0x41ada4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944792));
    // 0x41ada8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41ada8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41adac: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41ADACu;
    SET_GPR_U32(ctx, 31, 0x41ADB4u);
    ctx->pc = 0x41ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADACu;
    // 0x41adb0: 0x24c6a840  addiu       $a2, $a2, -0x57C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41ADACu, 0x41ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADB4u;
label_41adb4:
    // 0x41adb4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41adb8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41adb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41adbc: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41adbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41adc0: 0x2484a860  addiu       $a0, $a0, -0x57A0
    ctx->pc = 0x41adc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944864));
    // 0x41adc4: 0x24a5aad8  addiu       $a1, $a1, -0x5528
    ctx->pc = 0x41adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945496));
    // 0x41adc8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41ADC8u;
    SET_GPR_U32(ctx, 31, 0x41ADD0u);
    ctx->pc = 0x41ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADC8u;
    // 0x41adcc: 0x24c6ab68  addiu       $a2, $a2, -0x5498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41ADC8u, 0x41ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADD0u;
label_41add0:
    // 0x41add0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41add0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41add4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41add4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41add8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41add8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41addc: 0x2484ab88  addiu       $a0, $a0, -0x5478
    ctx->pc = 0x41addcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945672));
    // 0x41ade0: 0x24a5abe0  addiu       $a1, $a1, -0x5420
    ctx->pc = 0x41ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945760));
    // 0x41ade4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41ADE4u;
    SET_GPR_U32(ctx, 31, 0x41ADECu);
    ctx->pc = 0x41ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADE4u;
    // 0x41ade8: 0x24c6abe8  addiu       $a2, $a2, -0x5418 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41ADE4u, 0x41ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADECu;
label_41adec:
    // 0x41adec: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41adecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41adf0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41adf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41adf4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41adf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41adf8: 0x2484ad00  addiu       $a0, $a0, -0x5300
    ctx->pc = 0x41adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946048));
    // 0x41adfc: 0x24a5ad40  addiu       $a1, $a1, -0x52C0
    ctx->pc = 0x41adfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
    // 0x41ae00: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41AE00u;
    SET_GPR_U32(ctx, 31, 0x41AE08u);
    ctx->pc = 0x41AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE00u;
    // 0x41ae04: 0x24c6ad48  addiu       $a2, $a2, -0x52B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41AE00u, 0x41AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE08u;
label_41ae08:
    // 0x41ae08: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41ae08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41ae0c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41ae0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ae10: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ae14: 0xc105802  jal         func_416008
    ctx->pc = 0x41AE14u;
    SET_GPR_U32(ctx, 31, 0x41AE1Cu);
    ctx->pc = 0x41AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE14u;
    // 0x41ae18: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41AE14u, 0x41AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE1Cu;
label_41ae1c:
    // 0x41ae1c: 0xc105884  jal         func_416210
    ctx->pc = 0x41AE1Cu;
    SET_GPR_U32(ctx, 31, 0x41AE24u);
    ctx->pc = 0x41AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE1Cu;
    // 0x41ae20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41AE1Cu, 0x41AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE24u;
label_41ae24:
    // 0x41ae24: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41ae24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41ae28: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ae28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ae2c: 0xc105898  jal         func_416260
    ctx->pc = 0x41AE2Cu;
    SET_GPR_U32(ctx, 31, 0x41AE34u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41AE2Cu, 0x41AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE34u;
label_41ae34:
    // 0x41ae34: 0xc105888  jal         func_416220
    ctx->pc = 0x41AE34u;
    SET_GPR_U32(ctx, 31, 0x41AE3Cu);
    ctx->pc = 0x41AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE34u;
    // 0x41ae38: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x41AE34u, 0x41AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE3Cu;
label_41ae3c:
    // 0x41ae3c: 0xc105890  jal         func_416240
    ctx->pc = 0x41AE3Cu;
    SET_GPR_U32(ctx, 31, 0x41AE44u);
    ctx->pc = 0x41AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE3Cu;
    // 0x41ae40: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x41AE3Cu, 0x41AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE44u;
label_41ae44:
    // 0x41ae44: 0xc105894  jal         func_416250
    ctx->pc = 0x41AE44u;
    SET_GPR_U32(ctx, 31, 0x41AE4Cu);
    ctx->pc = 0x41AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE44u;
    // 0x41ae48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x41AE44u, 0x41AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE4Cu;
label_41ae4c:
    // 0x41ae4c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE4Cu;
    SET_GPR_U32(ctx, 31, 0x41AE54u);
    ctx->pc = 0x41AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE4Cu;
    // 0x41ae50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE4Cu, 0x41AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE54u;
label_41ae54:
    // 0x41ae54: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE54u;
    SET_GPR_U32(ctx, 31, 0x41AE5Cu);
    ctx->pc = 0x41AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE54u;
    // 0x41ae58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE54u, 0x41AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE5Cu;
label_41ae5c:
    // 0x41ae5c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE5Cu;
    SET_GPR_U32(ctx, 31, 0x41AE64u);
    ctx->pc = 0x41AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE5Cu;
    // 0x41ae60: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE5Cu, 0x41AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE64u;
label_41ae64:
    // 0x41ae64: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x41ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x41ae68: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41AE68u;
    SET_GPR_U32(ctx, 31, 0x41AE70u);
    ctx->pc = 0x41AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE68u;
    // 0x41ae6c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41AE68u, 0x41AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE70u;
label_41ae70:
    // 0x41ae70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ae74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ae74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ae78: 0x3e00008  jr          $ra
    ctx->pc = 0x41AE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AE78u;
        // 0x41ae7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AE80u;
}
