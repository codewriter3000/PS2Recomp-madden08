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

// Function: FUN_00588f10
// Address: 0x588f10 - 0x588fe0
void FUN_00588f10_0x588f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588f10_0x588f10");
#endif

    switch (ctx->pc) {
        case 0x588f44u: goto label_588f44;
        case 0x588f4cu: goto label_588f4c;
        case 0x588f54u: goto label_588f54;
        case 0x588f5cu: goto label_588f5c;
        case 0x588f64u: goto label_588f64;
        case 0x588f6cu: goto label_588f6c;
        case 0x588f74u: goto label_588f74;
        case 0x588f7cu: goto label_588f7c;
        case 0x588f84u: goto label_588f84;
        case 0x588f98u: goto label_588f98;
        case 0x588fb4u: goto label_588fb4;
        case 0x588fc4u: goto label_588fc4;
        default: break;
    }

    ctx->pc = 0x588f10u;

    // 0x588f10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x588f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x588f14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588f18: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x588f18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x588f1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588f20: 0x8e2236e0  lw          $v0, 0x36E0($s1)
    ctx->pc = 0x588f20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8636E0u));
    // 0x588f24: 0x263236e0  addiu       $s2, $s1, 0x36E0
    ctx->pc = 0x588f24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 14048));
    // 0x588f28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x588f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x588f2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x588F2Cu;
    {
        const bool branch_taken_0x588f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x588F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588F2Cu;
        // 0x588f30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588f2c) {
            ctx->pc = 0x588F84u;
            goto label_588f84;
        }
    }
    ctx->pc = 0x588F34u;
    // 0x588f34: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x588f34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588f38: 0x2610d998  addiu       $s0, $s0, -0x2668
    ctx->pc = 0x588f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957464));
    // 0x588f3c: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588F3Cu;
    SET_GPR_U32(ctx, 31, 0x588F44u);
    ctx->pc = 0x588F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F3Cu;
    // 0x588f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588F3Cu, 0x588F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F44u;
label_588f44:
    // 0x588f44: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588F44u;
    SET_GPR_U32(ctx, 31, 0x588F4Cu);
    ctx->pc = 0x588F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F44u;
    // 0x588f48: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588F44u, 0x588F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F4Cu;
label_588f4c:
    // 0x588f4c: 0xc205000  jal         func_814000
    ctx->pc = 0x588F4Cu;
    SET_GPR_U32(ctx, 31, 0x588F54u);
    ctx->pc = 0x588F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F4Cu;
    // 0x588f50: 0x8e2436e0  lw          $a0, 0x36E0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 14048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F4Cu, 0x588F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F54u;
label_588f54:
    // 0x588f54: 0xc205000  jal         func_814000
    ctx->pc = 0x588F54u;
    SET_GPR_U32(ctx, 31, 0x588F5Cu);
    ctx->pc = 0x588F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F54u;
    // 0x588f58: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F54u, 0x588F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F5Cu;
label_588f5c:
    // 0x588f5c: 0xc205000  jal         func_814000
    ctx->pc = 0x588F5Cu;
    SET_GPR_U32(ctx, 31, 0x588F64u);
    ctx->pc = 0x588F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F5Cu;
    // 0x588f60: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F5Cu, 0x588F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F64u;
label_588f64:
    // 0x588f64: 0xc205000  jal         func_814000
    ctx->pc = 0x588F64u;
    SET_GPR_U32(ctx, 31, 0x588F6Cu);
    ctx->pc = 0x588F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F64u;
    // 0x588f68: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F64u, 0x588F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F6Cu;
label_588f6c:
    // 0x588f6c: 0xc205000  jal         func_814000
    ctx->pc = 0x588F6Cu;
    SET_GPR_U32(ctx, 31, 0x588F74u);
    ctx->pc = 0x588F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F6Cu;
    // 0x588f70: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F6Cu, 0x588F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F74u;
label_588f74:
    // 0x588f74: 0xc205000  jal         func_814000
    ctx->pc = 0x588F74u;
    SET_GPR_U32(ctx, 31, 0x588F7Cu);
    ctx->pc = 0x588F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F74u;
    // 0x588f78: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F74u, 0x588F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F7Cu;
label_588f7c:
    // 0x588f7c: 0xc205000  jal         func_814000
    ctx->pc = 0x588F7Cu;
    SET_GPR_U32(ctx, 31, 0x588F84u);
    ctx->pc = 0x588F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588F7Cu;
    // 0x588f80: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588F7Cu, 0x588F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F84u;
label_588f84:
    // 0x588f84: 0x8f8494f0  lw          $a0, -0x6B10($gp)
    ctx->pc = 0x588f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939888)));
    // 0x588f88: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x588F88u;
    {
        const bool branch_taken_0x588f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x588f88) {
            ctx->pc = 0x588F9Cu;
            goto label_588f9c;
        }
    }
    ctx->pc = 0x588F90u;
    // 0x588f90: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x588F90u;
    SET_GPR_U32(ctx, 31, 0x588F98u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x588F90u, 0x588F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588F98u;
label_588f98:
    // 0x588f98: 0xaf8094f0  sw          $zero, -0x6B10($gp)
    ctx->pc = 0x588f98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939888), GPR_U32(ctx, 0));
label_588f9c:
    // 0x588f9c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x588f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x588fa0: 0x8c846c64  lw          $a0, 0x6C64($a0)
    ctx->pc = 0x588fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906C64u));
    // 0x588fa4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x588FA4u;
    {
        const bool branch_taken_0x588fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x588fa4) {
            ctx->pc = 0x588FBCu;
            goto label_588fbc;
        }
    }
    ctx->pc = 0x588FACu;
    // 0x588fac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x588FACu;
    SET_GPR_U32(ctx, 31, 0x588FB4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x588FACu, 0x588FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588FB4u;
label_588fb4:
    // 0x588fb4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x588fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x588fb8: 0xac206c64  sw          $zero, 0x6C64($at)
    ctx->pc = 0x588fb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906C64u, _value); } while (0);
label_588fbc:
    // 0x588fbc: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x588FBCu;
    SET_GPR_U32(ctx, 31, 0x588FC4u);
    ctx->pc = 0x588FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588FBCu;
    // 0x588fc0: 0x8f845054  lw          $a0, 0x5054($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x588FBCu, 0x588FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588FC4u;
label_588fc4:
    // 0x588fc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x588fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x588fc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x588fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588fcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x588fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588fd4: 0xaf8094cc  sw          $zero, -0x6B34($gp)
    ctx->pc = 0x588fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939852), GPR_U32(ctx, 0));
    // 0x588fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x588FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588FD8u;
        // 0x588fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588FE0u;
}
