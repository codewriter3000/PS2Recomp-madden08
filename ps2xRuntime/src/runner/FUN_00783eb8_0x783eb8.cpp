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

// Function: FUN_00783eb8
// Address: 0x783eb8 - 0x783f50
void FUN_00783eb8_0x783eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783eb8_0x783eb8");
#endif

    switch (ctx->pc) {
        case 0x783ed0u: goto label_783ed0;
        case 0x783ee8u: goto label_783ee8;
        default: break;
    }

    ctx->pc = 0x783eb8u;

    // 0x783eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x783eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x783ebc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x783ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x783ec0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x783ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x783ec4: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x783ec4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x783ec8: 0xc1e0f5c  jal         func_783D70
    ctx->pc = 0x783EC8u;
    SET_GPR_U32(ctx, 31, 0x783ED0u);
    ctx->pc = 0x783ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783EC8u;
    // 0x783ecc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783D70u, 0x783EC8u, 0x783ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783ED0u;
label_783ed0:
    // 0x783ed0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x783ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x783ed4: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x783ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x783ed8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783ED8u;
    {
        const bool branch_taken_0x783ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783ED8u;
        // 0x783edc: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ed8) {
            ctx->pc = 0x783EE8u;
            goto label_783ee8;
        }
    }
    ctx->pc = 0x783EE0u;
    // 0x783ee0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783EE0u;
    {
        const bool branch_taken_0x783ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783EE0u;
        // 0x783ee4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ee0) {
            ctx->pc = 0x783EF0u;
            goto label_783ef0;
        }
    }
    ctx->pc = 0x783EE8u;
label_783ee8:
    // 0x783ee8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x783EE8u;
    {
        const bool branch_taken_0x783ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783EE8u;
        // 0x783eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ee8) {
            ctx->pc = 0x783F44u;
            goto label_783f44;
        }
    }
    ctx->pc = 0x783EF0u;
label_783ef0:
    // 0x783ef0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x783EF0u;
    {
        const bool branch_taken_0x783ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783EF0u;
        // 0x783ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ef0) {
            ctx->pc = 0x783F44u;
            goto label_783f44;
        }
    }
    ctx->pc = 0x783EF8u;
    // 0x783ef8: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x783ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x783efc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783EFCu;
    {
        const bool branch_taken_0x783efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783EFCu;
        // 0x783f00: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783efc) {
            ctx->pc = 0x783F14u;
            goto label_783f14;
        }
    }
    ctx->pc = 0x783F04u;
    // 0x783f04: 0x480fff8  bltz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x783F04u;
    {
        const bool branch_taken_0x783f04 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x783F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783F04u;
        // 0x783f08: 0x28820020  slti        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783f04) {
            ctx->pc = 0x783EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783ee8;
        }
    }
    ctx->pc = 0x783F0Cu;
    // 0x783f0c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x783F0Cu;
    {
        const bool branch_taken_0x783f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783f0c) {
            ctx->pc = 0x783F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783F0Cu;
            // 0x783f10: 0x2882001f  slti        $v0, $a0, 0x1F (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783F20u;
            goto label_783f20;
        }
    }
    ctx->pc = 0x783F14u;
label_783f14:
    // 0x783f14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x783f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x783f18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x783F18u;
    {
        const bool branch_taken_0x783f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783F18u;
        // 0x783f1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783f18) {
            ctx->pc = 0x783F44u;
            goto label_783f44;
        }
    }
    ctx->pc = 0x783F20u;
label_783f20:
    // 0x783f20: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x783F20u;
    {
        const bool branch_taken_0x783f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783f20) {
            ctx->pc = 0x783F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783F20u;
            // 0x783f24: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783F38u;
            goto label_783f38;
        }
    }
    ctx->pc = 0x783F28u;
    // 0x783f28: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x783f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x783f2c: 0x2482ffe2  addiu       $v0, $a0, -0x1E
    ctx->pc = 0x783f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967266));
    // 0x783f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x783F30u;
    {
        const bool branch_taken_0x783f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783F30u;
        // 0x783f34: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783f30) {
            ctx->pc = 0x783F44u;
            goto label_783f44;
        }
    }
    ctx->pc = 0x783F38u;
label_783f38:
    // 0x783f38: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x783f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x783f3c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x783f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x783f40: 0x431006  srlv        $v0, $v1, $v0
    ctx->pc = 0x783f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_783f44:
    // 0x783f44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x783f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x783f48: 0x3e00008  jr          $ra
    ctx->pc = 0x783F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783F48u;
        // 0x783f4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783F50u;
}
