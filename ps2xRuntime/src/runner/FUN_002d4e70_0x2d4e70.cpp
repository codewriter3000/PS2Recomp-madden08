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

// Function: FUN_002d4e70
// Address: 0x2d4e70 - 0x2d5160
void FUN_002d4e70_0x2d4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d4e70_0x2d4e70");
#endif

    switch (ctx->pc) {
        case 0x2d4ea4u: goto label_2d4ea4;
        case 0x2d4efcu: goto label_2d4efc;
        case 0x2d4f34u: goto label_2d4f34;
        case 0x2d4f44u: goto label_2d4f44;
        case 0x2d4f58u: goto label_2d4f58;
        case 0x2d4fb8u: goto label_2d4fb8;
        case 0x2d4fc8u: goto label_2d4fc8;
        case 0x2d5004u: goto label_2d5004;
        case 0x2d5010u: goto label_2d5010;
        case 0x2d5020u: goto label_2d5020;
        case 0x2d5088u: goto label_2d5088;
        default: break;
    }

    ctx->pc = 0x2d4e70u;

    // 0x2d4e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d4e74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d4e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d4e78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2d4e7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d4e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4e80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d4e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2d4e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d4e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d4e88: 0xae400088  sw          $zero, 0x88($s2)
    ctx->pc = 0x2d4e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 0));
    // 0x2d4e8c: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x2d4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x2d4e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4E90u;
    {
        const bool branch_taken_0x2d4e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E90u;
        // 0x2d4e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e90) {
            ctx->pc = 0x2D4EA8u;
            goto label_2d4ea8;
        }
    }
    ctx->pc = 0x2D4E98u;
    // 0x2d4e98: 0xa38008be  sb          $zero, 0x8BE($gp)
    ctx->pc = 0x2d4e98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d4e9c: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x2D4E9Cu;
    SET_GPR_U32(ctx, 31, 0x2D4EA4u);
    ctx->pc = 0x2D4EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4E9Cu;
    // 0x2d4ea0: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x2D4E9Cu, 0x2D4EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4EA4u;
label_2d4ea4:
    // 0x2d4ea4: 0xa38208bc  sb          $v0, 0x8BC($gp)
    ctx->pc = 0x2d4ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2236), (uint8_t)GPR_U32(ctx, 2));
label_2d4ea8:
    // 0x2d4ea8: 0x938208bc  lbu         $v0, 0x8BC($gp)
    ctx->pc = 0x2d4ea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2236)));
    // 0x2d4eac: 0x8f8408a0  lw          $a0, 0x8A0($gp)
    ctx->pc = 0x2d4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2208)));
    // 0x2d4eb0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d4eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d4eb4: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2d4eb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2d4eb8: 0x106000a3  beqz        $v1, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2D4EB8u;
    {
        const bool branch_taken_0x2d4eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4EB8u;
        // 0x2d4ebc: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4eb8) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4EC0u;
    // 0x2d4ec0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d4ec4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4ec8: 0x244279d0  addiu       $v0, $v0, 0x79D0
    ctx->pc = 0x2d4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31184));
    // 0x2d4ecc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d4eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d4ed0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d4ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d4ed4: 0x800008  jr          $a0
    ctx->pc = 0x2D4ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D4EDCu: goto label_2d4edc;
            case 0x2D4EF4u: goto label_2d4ef4;
            case 0x2D4F2Cu: goto label_2d4f2c;
            case 0x2D4FACu: goto label_2d4fac;
            case 0x2D4FD4u: goto label_2d4fd4;
            case 0x2D4FDCu: goto label_2d4fdc;
            case 0x2D4FE4u: goto label_2d4fe4;
            case 0x2D5068u: goto label_2d5068;
            case 0x2D50C0u: goto label_2d50c0;
            case 0x2D5140u: goto label_2d5140;
            case 0x2D5148u: goto label_2d5148;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4ED4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D4EDCu;
label_2d4edc:
    // 0x2d4edc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d4edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d4ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4ee4: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d4ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    // 0x2d4ee8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2d4ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2d4eec: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2D4EECu;
    {
        const bool branch_taken_0x2d4eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4EECu;
        // 0x2d4ef0: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4eec) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4EF4u;
label_2d4ef4:
    // 0x2d4ef4: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D4EF4u;
    SET_GPR_U32(ctx, 31, 0x2D4EFCu);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D4EF4u, 0x2D4EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4EFCu;
label_2d4efc:
    // 0x2d4efc: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d4f00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4F00u;
    {
        const bool branch_taken_0x2d4f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F00u;
        // 0x2d4f04: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f00) {
            ctx->pc = 0x2D4F14u;
            goto label_2d4f14;
        }
    }
    ctx->pc = 0x2D4F08u;
    // 0x2d4f08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d4f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4f0c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2D4F0Cu;
    {
        const bool branch_taken_0x2d4f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F0Cu;
        // 0x2d4f10: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f0c) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4F14u;
label_2d4f14:
    // 0x2d4f14: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D4F14u;
    {
        const bool branch_taken_0x2d4f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F14u;
        // 0x2d4f18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f14) {
            ctx->pc = 0x2D4F74u;
            goto label_2d4f74;
        }
    }
    ctx->pc = 0x2D4F1Cu;
    // 0x2d4f1c: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d4f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d4f20: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d4f20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d4f24: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2D4F24u;
    {
        const bool branch_taken_0x2d4f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F24u;
        // 0x2d4f28: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f24) {
            ctx->pc = 0x2D5058u;
            goto label_2d5058;
        }
    }
    ctx->pc = 0x2D4F2Cu;
label_2d4f2c:
    // 0x2d4f2c: 0xc0b51c4  jal         func_2D4710
    ctx->pc = 0x2D4F2Cu;
    SET_GPR_U32(ctx, 31, 0x2D4F34u);
    ctx->pc = 0x2D4710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4710u, 0x2D4F2Cu, 0x2D4F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4F34u;
label_2d4f34:
    // 0x2d4f34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4F34u;
    {
        const bool branch_taken_0x2d4f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4f34) {
            ctx->pc = 0x2D4F50u;
            goto label_2d4f50;
        }
    }
    ctx->pc = 0x2D4F3Cu;
    // 0x2d4f3c: 0xc0b506e  jal         func_2D41B8
    ctx->pc = 0x2D4F3Cu;
    SET_GPR_U32(ctx, 31, 0x2D4F44u);
    ctx->pc = 0x2D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D41B8u, 0x2D4F3Cu, 0x2D4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4F44u;
label_2d4f44:
    // 0x2d4f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4f48: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x2D4F48u;
    {
        const bool branch_taken_0x2d4f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F48u;
        // 0x2d4f4c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f48) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4F50u;
label_2d4f50:
    // 0x2d4f50: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D4F50u;
    SET_GPR_U32(ctx, 31, 0x2D4F58u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D4F50u, 0x2D4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4F58u;
label_2d4f58:
    // 0x2d4f58: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d4f5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4F5Cu;
    {
        const bool branch_taken_0x2d4f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F5Cu;
        // 0x2d4f60: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f5c) {
            ctx->pc = 0x2D4F6Cu;
            goto label_2d4f6c;
        }
    }
    ctx->pc = 0x2D4F64u;
    // 0x2d4f64: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2D4F64u;
    {
        const bool branch_taken_0x2d4f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F64u;
        // 0x2d4f68: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f64) {
            ctx->pc = 0x2D5048u;
            goto label_2d5048;
        }
    }
    ctx->pc = 0x2D4F6Cu;
label_2d4f6c:
    // 0x2d4f6c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D4F6Cu;
    {
        const bool branch_taken_0x2d4f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F6Cu;
        // 0x2d4f70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f6c) {
            ctx->pc = 0x2D4F9Cu;
            goto label_2d4f9c;
        }
    }
    ctx->pc = 0x2D4F74u;
label_2d4f74:
    // 0x2d4f74: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2d4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2d4f78: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d4f78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d4f7c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d4f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d4f80: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4f84: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d4f88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d4f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4f8c: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d4f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d4f90: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d4f90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d4f94: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2D4F94u;
    {
        const bool branch_taken_0x2d4f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4F94u;
        // 0x2d4f98: 0xaf8408b8  sw          $a0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4f94) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4F9Cu;
label_2d4f9c:
    // 0x2d4f9c: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d4f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d4fa0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d4fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d4fa4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2D4FA4u;
    {
        const bool branch_taken_0x2d4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4FA4u;
        // 0x2d4fa8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4fa4) {
            ctx->pc = 0x2D5058u;
            goto label_2d5058;
        }
    }
    ctx->pc = 0x2D4FACu;
label_2d4fac:
    // 0x2d4fac: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2d4facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2d4fb0: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4FB0u;
    SET_GPR_U32(ctx, 31, 0x2D4FB8u);
    ctx->pc = 0x2D4FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4FB0u;
    // 0x2d4fb4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4FB0u, 0x2D4FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4FB8u;
label_2d4fb8:
    // 0x2d4fb8: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x2D4FB8u;
    {
        const bool branch_taken_0x2d4fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4FB8u;
        // 0x2d4fbc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4fb8) {
            ctx->pc = 0x2D514Cu;
            goto label_2d514c;
        }
    }
    ctx->pc = 0x2D4FC0u;
    // 0x2d4fc0: 0xc0b5080  jal         func_2D4200
    ctx->pc = 0x2D4FC0u;
    SET_GPR_U32(ctx, 31, 0x2D4FC8u);
    ctx->pc = 0x2D4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4200u, 0x2D4FC0u, 0x2D4FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4FC8u;
label_2d4fc8:
    // 0x2d4fc8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2d4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2d4fcc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2D4FCCu;
    {
        const bool branch_taken_0x2d4fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4FCCu;
        // 0x2d4fd0: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4fcc) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D4FD4u;
label_2d4fd4:
    // 0x2d4fd4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D4FD4u;
    {
        const bool branch_taken_0x2d4fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4FD4u;
        // 0x2d4fd8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4fd4) {
            ctx->pc = 0x2D5048u;
            goto label_2d5048;
        }
    }
    ctx->pc = 0x2D4FDCu;
label_2d4fdc:
    // 0x2d4fdc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2D4FDCu;
    {
        const bool branch_taken_0x2d4fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4FDCu;
        // 0x2d4fe0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4fdc) {
            ctx->pc = 0x2D509Cu;
            goto label_2d509c;
        }
    }
    ctx->pc = 0x2D4FE4u;
label_2d4fe4:
    // 0x2d4fe4: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2d4fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2d4fe8: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2d4fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2d4fec: 0x26106fd8  addiu       $s0, $s0, 0x6FD8
    ctx->pc = 0x2d4fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28632));
    // 0x2d4ff0: 0x26316fb8  addiu       $s1, $s1, 0x6FB8
    ctx->pc = 0x2d4ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28600));
    // 0x2d4ff4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2d4ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d4ff8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d4ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4ffc: 0xc0b50ee  jal         func_2D43B8
    ctx->pc = 0x2D4FFCu;
    SET_GPR_U32(ctx, 31, 0x2D5004u);
    ctx->pc = 0x2D5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4FFCu;
    // 0x2d5000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D43B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D43B8u, 0x2D4FFCu, 0x2D5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5004u;
label_2d5004:
    // 0x2d5004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d5004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5008: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D5008u;
    SET_GPR_U32(ctx, 31, 0x2D5010u);
    ctx->pc = 0x2D500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5008u;
    // 0x2d500c: 0xaf8208ac  sw          $v0, 0x8AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D5008u, 0x2D5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5010u;
label_2d5010:
    // 0x2d5010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d5010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5014: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d5014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5018: 0xc1f2b4c  jal         func_7CAD30
    ctx->pc = 0x2D5018u;
    SET_GPR_U32(ctx, 31, 0x2D5020u);
    ctx->pc = 0x2D501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5018u;
    // 0x2d501c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAD30u, 0x2D5018u, 0x2D5020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5020u;
label_2d5020:
    // 0x2d5020: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d5020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5024: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2d5024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5028: 0x8f8208ac  lw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d502c: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D502Cu;
    {
        const bool branch_taken_0x2d502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D502Cu;
        // 0x2d5030: 0xaf8308b0  sw          $v1, 0x8B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d502c) {
            ctx->pc = 0x2D5044u;
            goto label_2d5044;
        }
    }
    ctx->pc = 0x2D5034u;
    // 0x2d5034: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5034u;
    {
        const bool branch_taken_0x2d5034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5034u;
        // 0x2d5038: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5034) {
            ctx->pc = 0x2D5044u;
            goto label_2d5044;
        }
    }
    ctx->pc = 0x2D503Cu;
    // 0x2d503c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2D503Cu;
    {
        const bool branch_taken_0x2d503c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D503Cu;
        // 0x2d5040: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d503c) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5044u;
label_2d5044:
    // 0x2d5044: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2d5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2d5048:
    // 0x2d5048: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d5048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d504c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d504cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5050: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d5050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5054: 0xae440088  sw          $a0, 0x88($s2)
    ctx->pc = 0x2d5054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 4));
label_2d5058:
    // 0x2d5058: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d5058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d505c: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d505cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d5060: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2D5060u;
    {
        const bool branch_taken_0x2d5060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5060u;
        // 0x2d5064: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5060) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5068u;
label_2d5068:
    // 0x2d5068: 0x8f8208ac  lw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d506c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2d506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2d5070: 0x8f8408a4  lw          $a0, 0x8A4($gp)
    ctx->pc = 0x2d5070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d5074: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2d5074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d5078: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d5078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d507c: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x2d507cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2d5080: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x2D5080u;
    SET_GPR_U32(ctx, 31, 0x2D5088u);
    ctx->pc = 0x2D5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5080u;
    // 0x2d5084: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x2D5080u, 0x2D5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5088u;
label_2d5088:
    // 0x2d5088: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5088u;
    {
        const bool branch_taken_0x2d5088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5088u;
        // 0x2d508c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5088) {
            ctx->pc = 0x2D509Cu;
            goto label_2d509c;
        }
    }
    ctx->pc = 0x2D5090u;
    // 0x2d5090: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2d5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d5094: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2D5094u;
    {
        const bool branch_taken_0x2d5094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5094u;
        // 0x2d5098: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5094) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D509Cu;
label_2d509c:
    // 0x2d509c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d50a0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d50a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d50a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d50a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d50a8: 0xae440088  sw          $a0, 0x88($s2)
    ctx->pc = 0x2d50a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 4));
    // 0x2d50ac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d50acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d50b0: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d50b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d50b4: 0xaf8308ac  sw          $v1, 0x8AC($gp)
    ctx->pc = 0x2d50b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 3));
    // 0x2d50b8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2D50B8u;
    {
        const bool branch_taken_0x2d50b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D50BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50B8u;
        // 0x2d50bc: 0xaf8308dc  sw          $v1, 0x8DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50b8) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D50C0u;
label_2d50c0:
    // 0x2d50c0: 0x8f8308dc  lw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d50c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d50c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d50c8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D50C8u;
    {
        const bool branch_taken_0x2d50c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50C8u;
        // 0x2d50cc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50c8) {
            ctx->pc = 0x2D5114u;
            goto label_2d5114;
        }
    }
    ctx->pc = 0x2D50D0u;
    // 0x2d50d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D50D0u;
    {
        const bool branch_taken_0x2d50d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50D0u;
        // 0x2d50d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50d0) {
            ctx->pc = 0x2D50E8u;
            goto label_2d50e8;
        }
    }
    ctx->pc = 0x2D50D8u;
    // 0x2d50d8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2D50D8u;
    {
        const bool branch_taken_0x2d50d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50D8u;
        // 0x2d50dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50d8) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D50E0u;
    // 0x2d50e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D50E0u;
    {
        const bool branch_taken_0x2d50e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D50E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50E0u;
        // 0x2d50e4: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50e0) {
            ctx->pc = 0x2D5134u;
            goto label_2d5134;
        }
    }
    ctx->pc = 0x2D50E8u;
label_2d50e8:
    // 0x2d50e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d50e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d50ec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D50ECu;
    {
        const bool branch_taken_0x2d50ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50ECu;
        // 0x2d50f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50ec) {
            ctx->pc = 0x2D5108u;
            goto label_2d5108;
        }
    }
    ctx->pc = 0x2D50F4u;
    // 0x2d50f4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D50F4u;
    {
        const bool branch_taken_0x2d50f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D50F4u;
        // 0x2d50f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d50f4) {
            ctx->pc = 0x2D5130u;
            goto label_2d5130;
        }
    }
    ctx->pc = 0x2D50FCu;
    // 0x2d50fc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2d50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d5100: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2D5100u;
    {
        const bool branch_taken_0x2d5100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5100u;
        // 0x2d5104: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5100) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5108u;
label_2d5108:
    // 0x2d5108: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2d5108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d510c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D510Cu;
    {
        const bool branch_taken_0x2d510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D510Cu;
        // 0x2d5110: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d510c) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5114u;
label_2d5114:
    // 0x2d5114: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d5114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d5118: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2d5118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d511c: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d511cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    // 0x2d5120: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2d5120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5124: 0xaf8408a0  sw          $a0, 0x8A0($gp)
    ctx->pc = 0x2d5124u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 4));
    // 0x2d5128: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5128u;
    {
        const bool branch_taken_0x2d5128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5128u;
        // 0x2d512c: 0xaf8308b8  sw          $v1, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5128) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5130u;
label_2d5130:
    // 0x2d5130: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2d5130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2d5134:
    // 0x2d5134: 0xa38208be  sb          $v0, 0x8BE($gp)
    ctx->pc = 0x2d5134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d5138: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5138u;
    {
        const bool branch_taken_0x2d5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5138u;
        // 0x2d513c: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5138) {
            ctx->pc = 0x2D5148u;
            goto label_2d5148;
        }
    }
    ctx->pc = 0x2D5140u;
label_2d5140:
    // 0x2d5140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5144: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d5144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
label_2d5148:
    // 0x2d5148: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d5148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d514c:
    // 0x2d514c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d514cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d5150: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d5150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d5154: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d5154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d5158: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5158u;
        // 0x2d515c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5160u;
}
