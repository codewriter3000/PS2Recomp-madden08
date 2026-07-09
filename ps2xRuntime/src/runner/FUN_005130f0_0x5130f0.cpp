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

// Function: FUN_005130f0
// Address: 0x5130f0 - 0x513170
void FUN_005130f0_0x5130f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005130f0_0x5130f0");
#endif

    switch (ctx->pc) {
        case 0x513104u: goto label_513104;
        case 0x513114u: goto label_513114;
        case 0x51311cu: goto label_51311c;
        default: break;
    }

    ctx->pc = 0x5130f0u;

    // 0x5130f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5130f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5130f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5130f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5130f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5130f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5130fc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5130FCu;
    SET_GPR_U32(ctx, 31, 0x513104u);
    ctx->pc = 0x513100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5130FCu;
    // 0x513100: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5130FCu, 0x513104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513104u;
label_513104:
    // 0x513104: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x513104u;
    {
        const bool branch_taken_0x513104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513104u;
        // 0x513108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513104) {
            ctx->pc = 0x513160u;
            goto label_513160;
        }
    }
    ctx->pc = 0x51310Cu;
    // 0x51310c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x51310Cu;
    SET_GPR_U32(ctx, 31, 0x513114u);
    ctx->pc = 0x513110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51310Cu;
    // 0x513110: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x51310Cu, 0x513114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513114u;
label_513114:
    // 0x513114: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x513114u;
    SET_GPR_U32(ctx, 31, 0x51311Cu);
    ctx->pc = 0x513118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513114u;
    // 0x513118: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x513114u, 0x51311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51311Cu;
label_51311c:
    // 0x51311c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51311Cu;
    {
        const bool branch_taken_0x51311c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51311Cu;
        // 0x513120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51311c) {
            ctx->pc = 0x513160u;
            goto label_513160;
        }
    }
    ctx->pc = 0x513124u;
    // 0x513124: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x513124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x513128: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x513128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51312c: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x51312cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x513130: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x513130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x513134: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x513134u;
    {
        const bool branch_taken_0x513134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513134u;
        // 0x513138: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513134) {
            ctx->pc = 0x51315Cu;
            goto label_51315c;
        }
    }
    ctx->pc = 0x51313Cu;
    // 0x51313c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x51313cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x513140: 0x244220d0  addiu       $v0, $v0, 0x20D0
    ctx->pc = 0x513140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8400));
    // 0x513144: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x513144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x513148: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x513148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51314c: 0x800008  jr          $a0
    ctx->pc = 0x51314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x513154u: goto label_513154;
            case 0x51315Cu: goto label_51315c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51314Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x513154u;
label_513154:
    // 0x513154: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x513154u;
    {
        const bool branch_taken_0x513154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513154u;
        // 0x513158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513154) {
            ctx->pc = 0x513160u;
            goto label_513160;
        }
    }
    ctx->pc = 0x51315Cu;
label_51315c:
    // 0x51315c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513160:
    // 0x513160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x513160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513168: 0x3e00008  jr          $ra
    ctx->pc = 0x513168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513168u;
        // 0x51316c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513170u;
}
