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

// Function: FUN_0042bc28
// Address: 0x42bc28 - 0x42bd28
void FUN_0042bc28_0x42bc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042bc28_0x42bc28");
#endif

    switch (ctx->pc) {
        case 0x42bc64u: goto label_42bc64;
        case 0x42bc80u: goto label_42bc80;
        case 0x42bc9cu: goto label_42bc9c;
        case 0x42bcb8u: goto label_42bcb8;
        case 0x42bcccu: goto label_42bccc;
        case 0x42bcd4u: goto label_42bcd4;
        case 0x42bce4u: goto label_42bce4;
        case 0x42bcecu: goto label_42bcec;
        case 0x42bcf4u: goto label_42bcf4;
        case 0x42bcfcu: goto label_42bcfc;
        case 0x42bd04u: goto label_42bd04;
        case 0x42bd0cu: goto label_42bd0c;
        case 0x42bd18u: goto label_42bd18;
        default: break;
    }

    ctx->pc = 0x42bc28u;

    // 0x42bc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42bc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42bc2c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x42bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42bc30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42bc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42bc34: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42bc38: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42bc38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42bc3c: 0x2463a158  addiu       $v1, $v1, -0x5EA8
    ctx->pc = 0x42bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943064));
    // 0x42bc40: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc44: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc48: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bc50: 0x2484b650  addiu       $a0, $a0, -0x49B0
    ctx->pc = 0x42bc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948432));
    // 0x42bc54: 0x24a5b6b8  addiu       $a1, $a1, -0x4948
    ctx->pc = 0x42bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948536));
    // 0x42bc58: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42bc58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42bc5c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42BC5Cu;
    SET_GPR_U32(ctx, 31, 0x42BC64u);
    ctx->pc = 0x42BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC5Cu;
    // 0x42bc60: 0x24c6b720  addiu       $a2, $a2, -0x48E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42BC5Cu, 0x42BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC64u;
label_42bc64:
    // 0x42bc64: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc68: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc6c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc70: 0x2484b740  addiu       $a0, $a0, -0x48C0
    ctx->pc = 0x42bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948672));
    // 0x42bc74: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x42bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x42bc78: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42BC78u;
    SET_GPR_U32(ctx, 31, 0x42BC80u);
    ctx->pc = 0x42BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC78u;
    // 0x42bc7c: 0x24c6b880  addiu       $a2, $a2, -0x4780 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42BC78u, 0x42BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC80u;
label_42bc80:
    // 0x42bc80: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bc84: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bc88: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bc88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bc8c: 0x2484ba28  addiu       $a0, $a0, -0x45D8
    ctx->pc = 0x42bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949416));
    // 0x42bc90: 0x24a5ba88  addiu       $a1, $a1, -0x4578
    ctx->pc = 0x42bc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949512));
    // 0x42bc94: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42BC94u;
    SET_GPR_U32(ctx, 31, 0x42BC9Cu);
    ctx->pc = 0x42BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BC94u;
    // 0x42bc98: 0x24c6ba90  addiu       $a2, $a2, -0x4570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42BC94u, 0x42BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BC9Cu;
label_42bc9c:
    // 0x42bc9c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42bca0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42bca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42bca4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42bca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42bca8: 0x2484bb50  addiu       $a0, $a0, -0x44B0
    ctx->pc = 0x42bca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
    // 0x42bcac: 0x24a5bbf0  addiu       $a1, $a1, -0x4410
    ctx->pc = 0x42bcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949872));
    // 0x42bcb0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42BCB0u;
    SET_GPR_U32(ctx, 31, 0x42BCB8u);
    ctx->pc = 0x42BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCB0u;
    // 0x42bcb4: 0x24c6bbf8  addiu       $a2, $a2, -0x4408 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42BCB0u, 0x42BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCB8u;
label_42bcb8:
    // 0x42bcb8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42bcbc: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42bcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42bcc0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42bcc4: 0xc105802  jal         func_416008
    ctx->pc = 0x42BCC4u;
    SET_GPR_U32(ctx, 31, 0x42BCCCu);
    ctx->pc = 0x42BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCC4u;
    // 0x42bcc8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42BCC4u, 0x42BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCCCu;
label_42bccc:
    // 0x42bccc: 0xc105884  jal         func_416210
    ctx->pc = 0x42BCCCu;
    SET_GPR_U32(ctx, 31, 0x42BCD4u);
    ctx->pc = 0x42BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCCCu;
    // 0x42bcd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42BCCCu, 0x42BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCD4u;
label_42bcd4:
    // 0x42bcd4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42bcd8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42bcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42bcdc: 0xc105898  jal         func_416260
    ctx->pc = 0x42BCDCu;
    SET_GPR_U32(ctx, 31, 0x42BCE4u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42BCDCu, 0x42BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCE4u;
label_42bce4:
    // 0x42bce4: 0xc10588c  jal         func_416230
    ctx->pc = 0x42BCE4u;
    SET_GPR_U32(ctx, 31, 0x42BCECu);
    ctx->pc = 0x42BCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCE4u;
    // 0x42bce8: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x42BCE4u, 0x42BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCECu;
label_42bcec:
    // 0x42bcec: 0xc105890  jal         func_416240
    ctx->pc = 0x42BCECu;
    SET_GPR_U32(ctx, 31, 0x42BCF4u);
    ctx->pc = 0x42BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCECu;
    // 0x42bcf0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42BCECu, 0x42BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCF4u;
label_42bcf4:
    // 0x42bcf4: 0xc105894  jal         func_416250
    ctx->pc = 0x42BCF4u;
    SET_GPR_U32(ctx, 31, 0x42BCFCu);
    ctx->pc = 0x42BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCF4u;
    // 0x42bcf8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42BCF4u, 0x42BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BCFCu;
label_42bcfc:
    // 0x42bcfc: 0xc10589c  jal         func_416270
    ctx->pc = 0x42BCFCu;
    SET_GPR_U32(ctx, 31, 0x42BD04u);
    ctx->pc = 0x42BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BCFCu;
    // 0x42bd00: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x42BCFCu, 0x42BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD04u;
label_42bd04:
    // 0x42bd04: 0xc10589c  jal         func_416270
    ctx->pc = 0x42BD04u;
    SET_GPR_U32(ctx, 31, 0x42BD0Cu);
    ctx->pc = 0x42BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BD04u;
    // 0x42bd08: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x42BD04u, 0x42BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD0Cu;
label_42bd0c:
    // 0x42bd0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42bd10: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42BD10u;
    SET_GPR_U32(ctx, 31, 0x42BD18u);
    ctx->pc = 0x42BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BD10u;
    // 0x42bd14: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42BD10u, 0x42BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BD18u;
label_42bd18:
    // 0x42bd18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42bd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42bd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bd20: 0x3e00008  jr          $ra
    ctx->pc = 0x42BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BD20u;
        // 0x42bd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BD28u;
}
