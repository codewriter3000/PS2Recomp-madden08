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

// Function: FUN_004bafe8
// Address: 0x4bafe8 - 0x4bb098
void FUN_004bafe8_0x4bafe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bafe8_0x4bafe8");
#endif

    switch (ctx->pc) {
        case 0x4bb038u: goto label_4bb038;
        case 0x4bb078u: goto label_4bb078;
        case 0x4bb08cu: goto label_4bb08c;
        default: break;
    }

    ctx->pc = 0x4bafe8u;

    // 0x4bafe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bafe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bafec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4bafecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4baff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baff4: 0x24850a78  addiu       $a1, $a0, 0xA78
    ctx->pc = 0x4baff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2680));
    // 0x4baff8: 0x27898be0  addiu       $t1, $gp, -0x7420
    ctx->pc = 0x4baff8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937568));
    // 0x4baffc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x4baffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4bb000: 0x90a3001c  lbu         $v1, 0x1C($a1)
    ctx->pc = 0x4bb000u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x4bb004: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x4bb004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x4bb008: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4BB008u;
    {
        const bool branch_taken_0x4bb008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB008u;
        // 0x4bb00c: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb008) {
            ctx->pc = 0x4BB08Cu;
            goto label_4bb08c;
        }
    }
    ctx->pc = 0x4BB010u;
    // 0x4bb010: 0x90820a78  lbu         $v0, 0xA78($a0)
    ctx->pc = 0x4bb010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2680)));
    // 0x4bb014: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BB014u;
    {
        const bool branch_taken_0x4bb014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB014u;
        // 0x4bb018: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb014) {
            ctx->pc = 0x4BB080u;
            goto label_4bb080;
        }
    }
    ctx->pc = 0x4BB01Cu;
    // 0x4bb01c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x4bb01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x4bb020: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4bb020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bb024: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x4bb024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bb028: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BB028u;
    {
        const bool branch_taken_0x4bb028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB028u;
        // 0x4bb02c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb028) {
            ctx->pc = 0x4BB06Cu;
            goto label_4bb06c;
        }
    }
    ctx->pc = 0x4BB030u;
    // 0x4bb030: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x4bb030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x4bb034: 0x0  nop
    ctx->pc = 0x4bb034u;
    // NOP
label_4bb038:
    // 0x4bb038: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x4bb038u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4bb03c: 0x2d030008  sltiu       $v1, $t0, 0x8
    ctx->pc = 0x4bb03cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4bb040: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB040u;
    {
        const bool branch_taken_0x4bb040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB040u;
        // 0x4bb044: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb040) {
            ctx->pc = 0x4BB06Cu;
            goto label_4bb06c;
        }
    }
    ctx->pc = 0x4BB048u;
    // 0x4bb048: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4bb048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4bb04c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bb04cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bb050: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BB050u;
    {
        const bool branch_taken_0x4bb050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB050u;
        // 0x4bb054: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb050) {
            ctx->pc = 0x4BB06Cu;
            goto label_4bb06c;
        }
    }
    ctx->pc = 0x4BB058u;
    // 0x4bb058: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x4bb058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x4bb05c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bb05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bb060: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x4bb060u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4bb064: 0x1060fff4  beqz        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4BB064u;
    {
        const bool branch_taken_0x4bb064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB064u;
        // 0x4bb068: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb064) {
            ctx->pc = 0x4BB038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bb038;
        }
    }
    ctx->pc = 0x4BB06Cu;
label_4bb06c:
    // 0x4bb06c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4bb06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb070: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x4BB070u;
    SET_GPR_U32(ctx, 31, 0x4BB078u);
    ctx->pc = 0x4BB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB070u;
    // 0x4bb074: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x4BB070u, 0x4BB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB078u;
label_4bb078:
    // 0x4bb078: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB078u;
    {
        const bool branch_taken_0x4bb078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB078u;
        // 0x4bb07c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb078) {
            ctx->pc = 0x4BB090u;
            goto label_4bb090;
        }
    }
    ctx->pc = 0x4BB080u;
label_4bb080:
    // 0x4bb080: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4bb080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb084: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BB084u;
    SET_GPR_U32(ctx, 31, 0x4BB08Cu);
    ctx->pc = 0x4BB088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB084u;
    // 0x4bb088: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BB084u, 0x4BB08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB08Cu;
label_4bb08c:
    // 0x4bb08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4bb090:
    // 0x4bb090: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB090u;
        // 0x4bb094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB098u;
}
