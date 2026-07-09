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

// Function: FUN_004b2010
// Address: 0x4b2010 - 0x4b2098
void FUN_004b2010_0x4b2010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2010_0x4b2010");
#endif

    switch (ctx->pc) {
        case 0x4b208cu: goto label_4b208c;
        default: break;
    }

    ctx->pc = 0x4b2010u;

    // 0x4b2010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b2010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b2014: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4b2014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4b2018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b201c: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B201Cu;
    {
        const bool branch_taken_0x4b201c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B201Cu;
        // 0x4b2020: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b201c) {
            ctx->pc = 0x4B208Cu;
            goto label_4b208c;
        }
    }
    ctx->pc = 0x4B2024u;
    // 0x4b2024: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4b2024u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b2028: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b2028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b202c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4b202cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b2030: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B2030u;
    {
        const bool branch_taken_0x4b2030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2030u;
        // 0x4b2034: 0x8c890004  lw          $t1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2030) {
            ctx->pc = 0x4B2080u;
            goto label_4b2080;
        }
    }
    ctx->pc = 0x4B2038u;
    // 0x4b2038: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b2038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b203c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b203cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b2040: 0x2442ff70  addiu       $v0, $v0, -0x90
    ctx->pc = 0x4b2040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967152));
    // 0x4b2044: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b2044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b2048: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b2048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b204c: 0x800008  jr          $a0
    ctx->pc = 0x4B204Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B2054u: goto label_4b2054;
            case 0x4B2068u: goto label_4b2068;
            case 0x4B2080u: goto label_4b2080;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B204Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B2054u;
label_4b2054:
    // 0x4b2054: 0x2ca2000f  sltiu       $v0, $a1, 0xF
    ctx->pc = 0x4b2054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x4b2058: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B2058u;
    {
        const bool branch_taken_0x4b2058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2058u;
        // 0x4b205c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2058) {
            ctx->pc = 0x4B2080u;
            goto label_4b2080;
        }
    }
    ctx->pc = 0x4B2060u;
    // 0x4b2060: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B2060u;
    {
        const bool branch_taken_0x4b2060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2060u;
        // 0x4b2064: 0x2442a0e8  addiu       $v0, $v0, -0x5F18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2060) {
            ctx->pc = 0x4B2078u;
            goto label_4b2078;
        }
    }
    ctx->pc = 0x4B2068u;
label_4b2068:
    // 0x4b2068: 0x2ca2000f  sltiu       $v0, $a1, 0xF
    ctx->pc = 0x4b2068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x4b206c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B206Cu;
    {
        const bool branch_taken_0x4b206c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B206Cu;
        // 0x4b2070: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b206c) {
            ctx->pc = 0x4B2080u;
            goto label_4b2080;
        }
    }
    ctx->pc = 0x4B2074u;
    // 0x4b2074: 0x2442a0d8  addiu       $v0, $v0, -0x5F28
    ctx->pc = 0x4b2074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942936));
label_4b2078:
    // 0x4b2078: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b2078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b207c: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x4b207cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4b2080:
    // 0x4b2080: 0x2524006c  addiu       $a0, $t1, 0x6C
    ctx->pc = 0x4b2080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 108));
    // 0x4b2084: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B2084u;
    SET_GPR_U32(ctx, 31, 0x4B208Cu);
    ctx->pc = 0x4B2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2084u;
    // 0x4b2088: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B2084u, 0x4B208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B208Cu;
label_4b208c:
    // 0x4b208c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b208cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2090: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2090u;
        // 0x4b2094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2098u;
}
