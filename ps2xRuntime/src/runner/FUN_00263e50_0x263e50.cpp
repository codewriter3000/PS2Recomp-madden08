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

// Function: FUN_00263e50
// Address: 0x263e50 - 0x263ff8
void FUN_00263e50_0x263e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263e50_0x263e50");
#endif

    switch (ctx->pc) {
        case 0x263e9cu: goto label_263e9c;
        case 0x263ec0u: goto label_263ec0;
        case 0x263ed8u: goto label_263ed8;
        case 0x263ee8u: goto label_263ee8;
        case 0x263efcu: goto label_263efc;
        case 0x263f10u: goto label_263f10;
        case 0x263f28u: goto label_263f28;
        case 0x263f3cu: goto label_263f3c;
        case 0x263f4cu: goto label_263f4c;
        case 0x263f5cu: goto label_263f5c;
        case 0x263f6cu: goto label_263f6c;
        case 0x263f7cu: goto label_263f7c;
        case 0x263f8cu: goto label_263f8c;
        case 0x263f9cu: goto label_263f9c;
        case 0x263facu: goto label_263fac;
        case 0x263fb4u: goto label_263fb4;
        case 0x263fc4u: goto label_263fc4;
        case 0x263fd4u: goto label_263fd4;
        default: break;
    }

    ctx->pc = 0x263e50u;

    // 0x263e50: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x263e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x263e54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263e58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x263e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x263e5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x263e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x263e60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x263e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x263e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263e68: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x263e68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263e6c: 0x2c830013  sltiu       $v1, $a0, 0x13
    ctx->pc = 0x263e6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x263e70: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x263E70u;
    {
        const bool branch_taken_0x263e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E70u;
        // 0x263e74: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e70) {
            ctx->pc = 0x263FDCu;
            goto label_263fdc;
        }
    }
    ctx->pc = 0x263E78u;
    // 0x263e78: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x263e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x263e7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x263e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x263e80: 0x24429430  addiu       $v0, $v0, -0x6BD0
    ctx->pc = 0x263e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939696));
    // 0x263e84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x263e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x263e88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x263e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263e8c: 0x800008  jr          $a0
    ctx->pc = 0x263E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263E94u: goto label_263e94;
            case 0x263EA4u: goto label_263ea4;
            case 0x263EC8u: goto label_263ec8;
            case 0x263EE0u: goto label_263ee0;
            case 0x263EF0u: goto label_263ef0;
            case 0x263F04u: goto label_263f04;
            case 0x263F18u: goto label_263f18;
            case 0x263F30u: goto label_263f30;
            case 0x263F44u: goto label_263f44;
            case 0x263F54u: goto label_263f54;
            case 0x263F64u: goto label_263f64;
            case 0x263F74u: goto label_263f74;
            case 0x263F84u: goto label_263f84;
            case 0x263F94u: goto label_263f94;
            case 0x263FA4u: goto label_263fa4;
            case 0x263FBCu: goto label_263fbc;
            case 0x263FCCu: goto label_263fcc;
            case 0x263FE4u: goto label_263fe4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263E94u;
label_263e94:
    // 0x263e94: 0xc098d2a  jal         func_2634A8
    ctx->pc = 0x263E94u;
    SET_GPR_U32(ctx, 31, 0x263E9Cu);
    ctx->pc = 0x263E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263E94u;
    // 0x263e98: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2634A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2634A8u, 0x263E94u, 0x263E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E9Cu;
label_263e9c:
    // 0x263e9c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x263E9Cu;
    {
        const bool branch_taken_0x263e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E9Cu;
        // 0x263ea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e9c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263EA4u;
label_263ea4:
    // 0x263ea4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x263ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263ea8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x263ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x263eac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x263eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263eb0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x263eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x263eb4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x263eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x263eb8: 0xc098d32  jal         func_2634C8
    ctx->pc = 0x263EB8u;
    SET_GPR_U32(ctx, 31, 0x263EC0u);
    ctx->pc = 0x263EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263EB8u;
    // 0x263ebc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2634C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2634C8u, 0x263EB8u, 0x263EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EC0u;
label_263ec0:
    // 0x263ec0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x263EC0u;
    {
        const bool branch_taken_0x263ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EC0u;
        // 0x263ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ec0) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263EC8u;
label_263ec8:
    // 0x263ec8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x263ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263ecc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x263eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x263ed0: 0xc098d3c  jal         func_2634F0
    ctx->pc = 0x263ED0u;
    SET_GPR_U32(ctx, 31, 0x263ED8u);
    ctx->pc = 0x263ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263ED0u;
    // 0x263ed4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2634F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2634F0u, 0x263ED0u, 0x263ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ED8u;
label_263ed8:
    // 0x263ed8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x263ED8u;
    {
        const bool branch_taken_0x263ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ED8u;
        // 0x263edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ed8) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263EE0u;
label_263ee0:
    // 0x263ee0: 0xc098d44  jal         func_263510
    ctx->pc = 0x263EE0u;
    SET_GPR_U32(ctx, 31, 0x263EE8u);
    ctx->pc = 0x263510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263510u, 0x263EE0u, 0x263EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EE8u;
label_263ee8:
    // 0x263ee8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x263EE8u;
    {
        const bool branch_taken_0x263ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EE8u;
        // 0x263eec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ee8) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263EF0u;
label_263ef0:
    // 0x263ef0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x263ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263ef4: 0xc098d50  jal         func_263540
    ctx->pc = 0x263EF4u;
    SET_GPR_U32(ctx, 31, 0x263EFCu);
    ctx->pc = 0x263EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263EF4u;
    // 0x263ef8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x263EF4u, 0x263EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EFCu;
label_263efc:
    // 0x263efc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x263EFCu;
    {
        const bool branch_taken_0x263efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EFCu;
        // 0x263f00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263efc) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263F04u;
label_263f04:
    // 0x263f04: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x263f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263f08: 0xc098d5e  jal         func_263578
    ctx->pc = 0x263F08u;
    SET_GPR_U32(ctx, 31, 0x263F10u);
    ctx->pc = 0x263F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F08u;
    // 0x263f0c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263578u, 0x263F08u, 0x263F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F10u;
label_263f10:
    // 0x263f10: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x263F10u;
    {
        const bool branch_taken_0x263f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F10u;
        // 0x263f14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f10) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263F18u;
label_263f18:
    // 0x263f18: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x263f18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x263f1c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x263f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x263f20: 0xc098d66  jal         func_263598
    ctx->pc = 0x263F20u;
    SET_GPR_U32(ctx, 31, 0x263F28u);
    ctx->pc = 0x263F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F20u;
    // 0x263f24: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263598u, 0x263F20u, 0x263F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F28u;
label_263f28:
    // 0x263f28: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x263F28u;
    {
        const bool branch_taken_0x263f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F28u;
        // 0x263f2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f28) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263F30u;
label_263f30:
    // 0x263f30: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x263f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x263f34: 0xc098d80  jal         func_263600
    ctx->pc = 0x263F34u;
    SET_GPR_U32(ctx, 31, 0x263F3Cu);
    ctx->pc = 0x263F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F34u;
    // 0x263f38: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263600u, 0x263F34u, 0x263F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F3Cu;
label_263f3c:
    // 0x263f3c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x263F3Cu;
    {
        const bool branch_taken_0x263f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F3Cu;
        // 0x263f40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f3c) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263F44u;
label_263f44:
    // 0x263f44: 0xc098d88  jal         func_263620
    ctx->pc = 0x263F44u;
    SET_GPR_U32(ctx, 31, 0x263F4Cu);
    ctx->pc = 0x263620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263620u, 0x263F44u, 0x263F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F4Cu;
label_263f4c:
    // 0x263f4c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x263F4Cu;
    {
        const bool branch_taken_0x263f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F4Cu;
        // 0x263f50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f4c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263F54u;
label_263f54:
    // 0x263f54: 0xc098d9a  jal         func_263668
    ctx->pc = 0x263F54u;
    SET_GPR_U32(ctx, 31, 0x263F5Cu);
    ctx->pc = 0x263668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263668u, 0x263F54u, 0x263F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F5Cu;
label_263f5c:
    // 0x263f5c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x263F5Cu;
    {
        const bool branch_taken_0x263f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F5Cu;
        // 0x263f60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f5c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263F64u;
label_263f64:
    // 0x263f64: 0xc098dc6  jal         func_263718
    ctx->pc = 0x263F64u;
    SET_GPR_U32(ctx, 31, 0x263F6Cu);
    ctx->pc = 0x263F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F64u;
    // 0x263f68: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263718u, 0x263F64u, 0x263F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F6Cu;
label_263f6c:
    // 0x263f6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x263F6Cu;
    {
        const bool branch_taken_0x263f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F6Cu;
        // 0x263f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f6c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263F74u;
label_263f74:
    // 0x263f74: 0xc098dc8  jal         func_263720
    ctx->pc = 0x263F74u;
    SET_GPR_U32(ctx, 31, 0x263F7Cu);
    ctx->pc = 0x263F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F74u;
    // 0x263f78: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263720u, 0x263F74u, 0x263F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F7Cu;
label_263f7c:
    // 0x263f7c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x263F7Cu;
    {
        const bool branch_taken_0x263f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F7Cu;
        // 0x263f80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f7c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263F84u;
label_263f84:
    // 0x263f84: 0xc098dd6  jal         func_263758
    ctx->pc = 0x263F84u;
    SET_GPR_U32(ctx, 31, 0x263F8Cu);
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x263F84u, 0x263F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F8Cu;
label_263f8c:
    // 0x263f8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x263F8Cu;
    {
        const bool branch_taken_0x263f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F8Cu;
        // 0x263f90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f8c) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263F94u;
label_263f94:
    // 0x263f94: 0xc098de6  jal         func_263798
    ctx->pc = 0x263F94u;
    SET_GPR_U32(ctx, 31, 0x263F9Cu);
    ctx->pc = 0x263F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F94u;
    // 0x263f98: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263798u, 0x263F94u, 0x263F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F9Cu;
label_263f9c:
    // 0x263f9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x263F9Cu;
    {
        const bool branch_taken_0x263f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F9Cu;
        // 0x263fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f9c) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263FA4u;
label_263fa4:
    // 0x263fa4: 0xc098dd6  jal         func_263758
    ctx->pc = 0x263FA4u;
    SET_GPR_U32(ctx, 31, 0x263FACu);
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x263FA4u, 0x263FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FACu;
label_263fac:
    // 0x263fac: 0xc09a6fa  jal         func_269BE8
    ctx->pc = 0x263FACu;
    SET_GPR_U32(ctx, 31, 0x263FB4u);
    ctx->pc = 0x263FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263FACu;
    // 0x263fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269BE8u, 0x263FACu, 0x263FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FB4u;
label_263fb4:
    // 0x263fb4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x263FB4u;
    {
        const bool branch_taken_0x263fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FB4u;
        // 0x263fb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fb4) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263FBCu;
label_263fbc:
    // 0x263fbc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x263FBCu;
    SET_GPR_U32(ctx, 31, 0x263FC4u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x263FBCu, 0x263FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FC4u;
label_263fc4:
    // 0x263fc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x263FC4u;
    {
        const bool branch_taken_0x263fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FC4u;
        // 0x263fc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fc4) {
            ctx->pc = 0x263FE4u;
            goto label_263fe4;
        }
    }
    ctx->pc = 0x263FCCu;
label_263fcc:
    // 0x263fcc: 0xc0b1c08  jal         func_2C7020
    ctx->pc = 0x263FCCu;
    SET_GPR_U32(ctx, 31, 0x263FD4u);
    ctx->pc = 0x2C7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7020u, 0x263FCCu, 0x263FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FD4u;
label_263fd4:
    // 0x263fd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263FD4u;
    {
        const bool branch_taken_0x263fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FD4u;
        // 0x263fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fd4) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263FDCu;
label_263fdc:
    // 0x263fdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263FDCu;
    {
        const bool branch_taken_0x263fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FDCu;
        // 0x263fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fdc) {
            ctx->pc = 0x263FE8u;
            goto label_263fe8;
        }
    }
    ctx->pc = 0x263FE4u;
label_263fe4:
    // 0x263fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x263fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263fe8:
    // 0x263fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x263fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x263FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FF0u;
        // 0x263ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263FF8u;
}
