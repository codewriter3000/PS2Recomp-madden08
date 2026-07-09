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

// Function: FUN_00235e80
// Address: 0x235e80 - 0x235fb8
void FUN_00235e80_0x235e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235e80_0x235e80");
#endif

    switch (ctx->pc) {
        case 0x235ec4u: goto label_235ec4;
        case 0x235ed4u: goto label_235ed4;
        case 0x235ee4u: goto label_235ee4;
        case 0x235ef4u: goto label_235ef4;
        case 0x235f04u: goto label_235f04;
        case 0x235f3cu: goto label_235f3c;
        case 0x235f4cu: goto label_235f4c;
        case 0x235f5cu: goto label_235f5c;
        case 0x235f74u: goto label_235f74;
        case 0x235f84u: goto label_235f84;
        case 0x235f94u: goto label_235f94;
        default: break;
    }

    ctx->pc = 0x235e80u;

    // 0x235e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x235e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x235e84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x235e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x235e88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x235e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x235e8c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x235e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x235e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235e94: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x235e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x235e98: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x235E98u;
    {
        const bool branch_taken_0x235e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E98u;
        // 0x235e9c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235e98) {
            ctx->pc = 0x235F9Cu;
            goto label_235f9c;
        }
    }
    ctx->pc = 0x235EA0u;
    // 0x235ea0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x235ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x235ea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x235ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235ea8: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x235ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
    // 0x235eac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x235eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x235eb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x235eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235eb4: 0x800008  jr          $a0
    ctx->pc = 0x235EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x235EBCu: goto label_235ebc;
            case 0x235ECCu: goto label_235ecc;
            case 0x235EDCu: goto label_235edc;
            case 0x235EECu: goto label_235eec;
            case 0x235EFCu: goto label_235efc;
            case 0x235F0Cu: goto label_235f0c;
            case 0x235F44u: goto label_235f44;
            case 0x235F54u: goto label_235f54;
            case 0x235F64u: goto label_235f64;
            case 0x235F7Cu: goto label_235f7c;
            case 0x235F8Cu: goto label_235f8c;
            case 0x235FA4u: goto label_235fa4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235EB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x235EBCu;
label_235ebc:
    // 0x235ebc: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235EBCu;
    SET_GPR_U32(ctx, 31, 0x235EC4u);
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235EBCu, 0x235EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EC4u;
label_235ec4:
    // 0x235ec4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x235EC4u;
    {
        const bool branch_taken_0x235ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EC4u;
        // 0x235ec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ec4) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235ECCu;
label_235ecc:
    // 0x235ecc: 0xc08d932  jal         func_2364C8
    ctx->pc = 0x235ECCu;
    SET_GPR_U32(ctx, 31, 0x235ED4u);
    ctx->pc = 0x235ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235ECCu;
    // 0x235ed0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C8u, 0x235ECCu, 0x235ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235ED4u;
label_235ed4:
    // 0x235ed4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x235ED4u;
    {
        const bool branch_taken_0x235ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235ED4u;
        // 0x235ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ed4) {
            ctx->pc = 0x235FA8u;
            goto label_235fa8;
        }
    }
    ctx->pc = 0x235EDCu;
label_235edc:
    // 0x235edc: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x235EDCu;
    SET_GPR_U32(ctx, 31, 0x235EE4u);
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x235EDCu, 0x235EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EE4u;
label_235ee4:
    // 0x235ee4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x235EE4u;
    {
        const bool branch_taken_0x235ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EE4u;
        // 0x235ee8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ee4) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235EECu;
label_235eec:
    // 0x235eec: 0xc08d930  jal         func_2364C0
    ctx->pc = 0x235EECu;
    SET_GPR_U32(ctx, 31, 0x235EF4u);
    ctx->pc = 0x235EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EECu;
    // 0x235ef0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C0u, 0x235EECu, 0x235EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EF4u;
label_235ef4:
    // 0x235ef4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x235EF4u;
    {
        const bool branch_taken_0x235ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EF4u;
        // 0x235ef8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ef4) {
            ctx->pc = 0x235FA8u;
            goto label_235fa8;
        }
    }
    ctx->pc = 0x235EFCu;
label_235efc:
    // 0x235efc: 0xc08d66e  jal         func_2359B8
    ctx->pc = 0x235EFCu;
    SET_GPR_U32(ctx, 31, 0x235F04u);
    ctx->pc = 0x2359B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2359B8u, 0x235EFCu, 0x235F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F04u;
label_235f04:
    // 0x235f04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x235F04u;
    {
        const bool branch_taken_0x235f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F04u;
        // 0x235f08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f04) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235F0Cu;
label_235f0c:
    // 0x235f0c: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x235f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x235f10: 0x8caa000c  lw          $t2, 0xC($a1)
    ctx->pc = 0x235f10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x235f14: 0x8cab0010  lw          $t3, 0x10($a1)
    ctx->pc = 0x235f14u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x235f18: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x235f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235f1c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x235f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x235f20: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x235f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x235f24: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x235f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x235f28: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x235f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x235f2c: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x235f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x235f30: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x235f30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x235f34: 0xc08d684  jal         func_235A10
    ctx->pc = 0x235F34u;
    SET_GPR_U32(ctx, 31, 0x235F3Cu);
    ctx->pc = 0x235F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F34u;
    // 0x235f38: 0x8d470004  lw          $a3, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235A10u, 0x235F34u, 0x235F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F3Cu;
label_235f3c:
    // 0x235f3c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x235F3Cu;
    {
        const bool branch_taken_0x235f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F3Cu;
        // 0x235f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f3c) {
            ctx->pc = 0x235FA8u;
            goto label_235fa8;
        }
    }
    ctx->pc = 0x235F44u;
label_235f44:
    // 0x235f44: 0xc08d708  jal         func_235C20
    ctx->pc = 0x235F44u;
    SET_GPR_U32(ctx, 31, 0x235F4Cu);
    ctx->pc = 0x235C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C20u, 0x235F44u, 0x235F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F4Cu;
label_235f4c:
    // 0x235f4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x235F4Cu;
    {
        const bool branch_taken_0x235f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F4Cu;
        // 0x235f50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f4c) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235F54u;
label_235f54:
    // 0x235f54: 0xc08d70a  jal         func_235C28
    ctx->pc = 0x235F54u;
    SET_GPR_U32(ctx, 31, 0x235F5Cu);
    ctx->pc = 0x235C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C28u, 0x235F54u, 0x235F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F5Cu;
label_235f5c:
    // 0x235f5c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x235F5Cu;
    {
        const bool branch_taken_0x235f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F5Cu;
        // 0x235f60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f5c) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235F64u;
label_235f64:
    // 0x235f64: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x235f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235f68: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x235f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x235f6c: 0xc08d722  jal         func_235C88
    ctx->pc = 0x235F6Cu;
    SET_GPR_U32(ctx, 31, 0x235F74u);
    ctx->pc = 0x235F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F6Cu;
    // 0x235f70: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C88u, 0x235F6Cu, 0x235F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F74u;
label_235f74:
    // 0x235f74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x235F74u;
    {
        const bool branch_taken_0x235f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F74u;
        // 0x235f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f74) {
            ctx->pc = 0x235FA8u;
            goto label_235fa8;
        }
    }
    ctx->pc = 0x235F7Cu;
label_235f7c:
    // 0x235f7c: 0xc08d75a  jal         func_235D68
    ctx->pc = 0x235F7Cu;
    SET_GPR_U32(ctx, 31, 0x235F84u);
    ctx->pc = 0x235F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F7Cu;
    // 0x235f80: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235D68u, 0x235F7Cu, 0x235F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F84u;
label_235f84:
    // 0x235f84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x235F84u;
    {
        const bool branch_taken_0x235f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F84u;
        // 0x235f88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f84) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235F8Cu;
label_235f8c:
    // 0x235f8c: 0xc08d948  jal         func_236520
    ctx->pc = 0x235F8Cu;
    SET_GPR_U32(ctx, 31, 0x235F94u);
    ctx->pc = 0x236520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236520u, 0x235F8Cu, 0x235F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F94u;
label_235f94:
    // 0x235f94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x235F94u;
    {
        const bool branch_taken_0x235f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F94u;
        // 0x235f98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f94) {
            ctx->pc = 0x235FA4u;
            goto label_235fa4;
        }
    }
    ctx->pc = 0x235F9Cu;
label_235f9c:
    // 0x235f9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x235F9Cu;
    {
        const bool branch_taken_0x235f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F9Cu;
        // 0x235fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f9c) {
            ctx->pc = 0x235FA8u;
            goto label_235fa8;
        }
    }
    ctx->pc = 0x235FA4u;
label_235fa4:
    // 0x235fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_235fa8:
    // 0x235fa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x235fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x235FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FB0u;
        // 0x235fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235FB8u;
}
