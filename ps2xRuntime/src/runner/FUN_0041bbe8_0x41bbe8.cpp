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

// Function: FUN_0041bbe8
// Address: 0x41bbe8 - 0x41bcd4
void FUN_0041bbe8_0x41bbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041bbe8_0x41bbe8");
#endif

    switch (ctx->pc) {
        case 0x41bc24u: goto label_41bc24;
        case 0x41bc40u: goto label_41bc40;
        case 0x41bc5cu: goto label_41bc5c;
        case 0x41bc78u: goto label_41bc78;
        case 0x41bc80u: goto label_41bc80;
        case 0x41bc94u: goto label_41bc94;
        case 0x41bc9cu: goto label_41bc9c;
        case 0x41bca8u: goto label_41bca8;
        case 0x41bcb0u: goto label_41bcb0;
        case 0x41bcb8u: goto label_41bcb8;
        case 0x41bcc4u: goto label_41bcc4;
        default: break;
    }

    ctx->pc = 0x41bbe8u;

    // 0x41bbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41bbec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x41bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41bbf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41bbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41bbf4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41bbf8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41bbf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41bbfc: 0x246388b0  addiu       $v1, $v1, -0x7750
    ctx->pc = 0x41bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936752));
    // 0x41bc00: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc04: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc08: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bc10: 0x2484b4c8  addiu       $a0, $a0, -0x4B38
    ctx->pc = 0x41bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948040));
    // 0x41bc14: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x41bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x41bc18: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41bc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41bc1c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41BC1Cu;
    SET_GPR_U32(ctx, 31, 0x41BC24u);
    ctx->pc = 0x41BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC1Cu;
    // 0x41bc20: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41BC1Cu, 0x41BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC24u;
label_41bc24:
    // 0x41bc24: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc28: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc2c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc30: 0x2484b600  addiu       $a0, $a0, -0x4A00
    ctx->pc = 0x41bc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948352));
    // 0x41bc34: 0x24a5b958  addiu       $a1, $a1, -0x46A8
    ctx->pc = 0x41bc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949208));
    // 0x41bc38: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41BC38u;
    SET_GPR_U32(ctx, 31, 0x41BC40u);
    ctx->pc = 0x41BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC38u;
    // 0x41bc3c: 0x24c6b9f8  addiu       $a2, $a2, -0x4608 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41BC38u, 0x41BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC40u;
label_41bc40:
    // 0x41bc40: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc44: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc48: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc4c: 0x2484ba88  addiu       $a0, $a0, -0x4578
    ctx->pc = 0x41bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949512));
    // 0x41bc50: 0x24a5ba90  addiu       $a1, $a1, -0x4570
    ctx->pc = 0x41bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949520));
    // 0x41bc54: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41BC54u;
    SET_GPR_U32(ctx, 31, 0x41BC5Cu);
    ctx->pc = 0x41BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC54u;
    // 0x41bc58: 0x24c6ba98  addiu       $a2, $a2, -0x4568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41BC54u, 0x41BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC5Cu;
label_41bc5c:
    // 0x41bc5c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41bc60: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41bc64: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41bc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41bc68: 0x2484bb68  addiu       $a0, $a0, -0x4498
    ctx->pc = 0x41bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949736));
    // 0x41bc6c: 0x24a5bbb0  addiu       $a1, $a1, -0x4450
    ctx->pc = 0x41bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949808));
    // 0x41bc70: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41BC70u;
    SET_GPR_U32(ctx, 31, 0x41BC78u);
    ctx->pc = 0x41BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC70u;
    // 0x41bc74: 0x24c6bbb8  addiu       $a2, $a2, -0x4448 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41BC70u, 0x41BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC78u;
label_41bc78:
    // 0x41bc78: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x41BC78u;
    SET_GPR_U32(ctx, 31, 0x41BC80u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x41BC78u, 0x41BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC80u;
label_41bc80:
    // 0x41bc80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41bc80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41bc84: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41bc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41bc88: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41bc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41bc8c: 0xc105802  jal         func_416008
    ctx->pc = 0x41BC8Cu;
    SET_GPR_U32(ctx, 31, 0x41BC94u);
    ctx->pc = 0x41BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC8Cu;
    // 0x41bc90: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41BC8Cu, 0x41BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC94u;
label_41bc94:
    // 0x41bc94: 0xc105884  jal         func_416210
    ctx->pc = 0x41BC94u;
    SET_GPR_U32(ctx, 31, 0x41BC9Cu);
    ctx->pc = 0x41BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BC94u;
    // 0x41bc98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41BC94u, 0x41BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BC9Cu;
label_41bc9c:
    // 0x41bc9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41bc9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41bca0: 0xc105898  jal         func_416260
    ctx->pc = 0x41BCA0u;
    SET_GPR_U32(ctx, 31, 0x41BCA8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41BCA0u, 0x41BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCA8u;
label_41bca8:
    // 0x41bca8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41BCA8u;
    SET_GPR_U32(ctx, 31, 0x41BCB0u);
    ctx->pc = 0x41BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCA8u;
    // 0x41bcac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41BCA8u, 0x41BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCB0u;
label_41bcb0:
    // 0x41bcb0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41BCB0u;
    SET_GPR_U32(ctx, 31, 0x41BCB8u);
    ctx->pc = 0x41BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCB0u;
    // 0x41bcb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41BCB0u, 0x41BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCB8u;
label_41bcb8:
    // 0x41bcb8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x41bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41bcbc: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41BCBCu;
    SET_GPR_U32(ctx, 31, 0x41BCC4u);
    ctx->pc = 0x41BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BCBCu;
    // 0x41bcc0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41BCBCu, 0x41BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BCC4u;
label_41bcc4:
    // 0x41bcc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41bcc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41bcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bccc: 0x3e00008  jr          $ra
    ctx->pc = 0x41BCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BCCCu;
        // 0x41bcd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BCD4u;
}
