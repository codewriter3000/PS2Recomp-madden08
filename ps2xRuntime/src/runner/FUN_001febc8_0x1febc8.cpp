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

// Function: FUN_001febc8
// Address: 0x1febc8 - 0x1fec40
void FUN_001febc8_0x1febc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001febc8_0x1febc8");
#endif

    ctx->pc = 0x1febc8u;

    // 0x1febc8: 0x24a3ffc0  addiu       $v1, $a1, -0x40
    ctx->pc = 0x1febc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
    // 0x1febcc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1febccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1febd0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FEBD0u;
    {
        const bool branch_taken_0x1febd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBD0u;
        // 0x1febd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febd0) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEBD8u;
    // 0x1febd8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1febd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1febdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1febdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1febe0: 0x24423ee0  addiu       $v0, $v0, 0x3EE0
    ctx->pc = 0x1febe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16096));
    // 0x1febe4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1febe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1febe8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1febe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1febec: 0x800008  jr          $a0
    ctx->pc = 0x1FEBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FEBF4u: goto label_1febf4;
            case 0x1FEC00u: goto label_1fec00;
            case 0x1FEC0Cu: goto label_1fec0c;
            case 0x1FEC18u: goto label_1fec18;
            case 0x1FEC24u: goto label_1fec24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEBECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FEBF4u;
label_1febf4:
    // 0x1febf4: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x1febf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x1febf8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FEBF8u;
    {
        const bool branch_taken_0x1febf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBF8u;
        // 0x1febfc: 0x2c44000b  sltiu       $a0, $v0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febf8) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEC00u;
label_1fec00:
    // 0x1fec00: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x1fec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x1fec04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEC04u;
    {
        const bool branch_taken_0x1fec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC04u;
        // 0x1fec08: 0x2442fff5  addiu       $v0, $v0, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec04) {
            ctx->pc = 0x1FEC2Cu;
            goto label_1fec2c;
        }
    }
    ctx->pc = 0x1FEC0Cu;
label_1fec0c:
    // 0x1fec0c: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x1fec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x1fec10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEC10u;
    {
        const bool branch_taken_0x1fec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC10u;
        // 0x1fec14: 0x2442ffeb  addiu       $v0, $v0, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec10) {
            ctx->pc = 0x1FEC2Cu;
            goto label_1fec2c;
        }
    }
    ctx->pc = 0x1FEC18u;
label_1fec18:
    // 0x1fec18: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x1fec18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x1fec1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEC1Cu;
    {
        const bool branch_taken_0x1fec1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC1Cu;
        // 0x1fec20: 0x2442ffe1  addiu       $v0, $v0, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec1c) {
            ctx->pc = 0x1FEC2Cu;
            goto label_1fec2c;
        }
    }
    ctx->pc = 0x1FEC24u;
label_1fec24:
    // 0x1fec24: 0x8ce20038  lw          $v0, 0x38($a3)
    ctx->pc = 0x1fec24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x1fec28: 0x2442ffd7  addiu       $v0, $v0, -0x29
    ctx->pc = 0x1fec28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967255));
label_1fec2c:
    // 0x1fec2c: 0x2c44000a  sltiu       $a0, $v0, 0xA
    ctx->pc = 0x1fec2cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1fec30:
    // 0x1fec30: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FEC30u;
    {
        const bool branch_taken_0x1fec30 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fec30) {
            ctx->pc = 0x1FEC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEC30u;
            // 0x1fec34: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEC38u;
            goto label_1fec38;
        }
    }
    ctx->pc = 0x1FEC38u;
label_1fec38:
    // 0x1fec38: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC38u;
        // 0x1fec3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEC40u;
}
