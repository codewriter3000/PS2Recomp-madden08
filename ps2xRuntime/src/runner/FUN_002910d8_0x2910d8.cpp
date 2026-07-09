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

// Function: FUN_002910d8
// Address: 0x2910d8 - 0x291168
void FUN_002910d8_0x2910d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002910d8_0x2910d8");
#endif

    switch (ctx->pc) {
        case 0x29115cu: goto label_29115c;
        default: break;
    }

    ctx->pc = 0x2910d8u;

    // 0x2910d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2910d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2910dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2910dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2910e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2910e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2910e4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2910e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2910e8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2910E8u;
    {
        const bool branch_taken_0x2910e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2910ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2910E8u;
        // 0x2910ec: 0x24067fff  addiu       $a2, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2910e8) {
            ctx->pc = 0x291104u;
            goto label_291104;
        }
    }
    ctx->pc = 0x2910F0u;
    // 0x2910f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2910f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2910f4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2910F4u;
    {
        const bool branch_taken_0x2910f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2910F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2910F4u;
        // 0x2910f8: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2910f4) {
            ctx->pc = 0x291128u;
            goto label_291128;
        }
    }
    ctx->pc = 0x2910FCu;
    // 0x2910fc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2910FCu;
    {
        const bool branch_taken_0x2910fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2910fc) {
            ctx->pc = 0x29114Cu;
            goto label_29114c;
        }
    }
    ctx->pc = 0x291104u;
label_291104:
    // 0x291104: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x291104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x291108: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x291108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x29110c: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x29110cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x291110: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x291110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x291114: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x291114u;
    {
        const bool branch_taken_0x291114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291114u;
        // 0x291118: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291114) {
            ctx->pc = 0x291148u;
            goto label_291148;
        }
    }
    ctx->pc = 0x29111Cu;
    // 0x29111c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29111cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x291120: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x291120u;
    {
        const bool branch_taken_0x291120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291120u;
        // 0x291124: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291120) {
            ctx->pc = 0x291148u;
            goto label_291148;
        }
    }
    ctx->pc = 0x291128u;
label_291128:
    // 0x291128: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x291128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x29112c: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x29112cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x291130: 0x90620046  lbu         $v0, 0x46($v1)
    ctx->pc = 0x291130u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Eu));
    // 0x291134: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x291134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x291138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x291138u;
    {
        const bool branch_taken_0x291138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291138u;
        // 0x29113c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291138) {
            ctx->pc = 0x291148u;
            goto label_291148;
        }
    }
    ctx->pc = 0x291140u;
    // 0x291140: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x291140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x291144: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x291144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_291148:
    // 0x291148: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x291148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_29114c:
    // 0x29114c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29114Cu;
    {
        const bool branch_taken_0x29114c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x291150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29114Cu;
        // 0x291150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29114c) {
            ctx->pc = 0x29115Cu;
            goto label_29115c;
        }
    }
    ctx->pc = 0x291154u;
    // 0x291154: 0xc199292  jal         func_664A48
    ctx->pc = 0x291154u;
    SET_GPR_U32(ctx, 31, 0x29115Cu);
    ctx->pc = 0x291158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291154u;
    // 0x291158: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x291154u, 0x29115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29115Cu;
label_29115c:
    // 0x29115c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29115cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291160: 0x3e00008  jr          $ra
    ctx->pc = 0x291160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291160u;
        // 0x291164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291168u;
}
