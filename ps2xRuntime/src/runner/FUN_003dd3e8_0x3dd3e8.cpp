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

// Function: FUN_003dd3e8
// Address: 0x3dd3e8 - 0x3dd460
void FUN_003dd3e8_0x3dd3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dd3e8_0x3dd3e8");
#endif

    switch (ctx->pc) {
        case 0x3dd410u: goto label_3dd410;
        default: break;
    }

    ctx->pc = 0x3dd3e8u;

    // 0x3dd3e8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3dd3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd3ec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3dd3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd3f0: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x3DD3F0u;
    {
        const bool branch_taken_0x3dd3f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD3F0u;
        // 0x3dd3f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd3f0) {
            ctx->pc = 0x3DD458u;
            goto label_3dd458;
        }
    }
    ctx->pc = 0x3DD3F8u;
    // 0x3dd3f8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x3dd3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x3dd3fc: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x3dd3fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3dd400: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x3dd400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x3dd404: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD404u;
    {
        const bool branch_taken_0x3dd404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD404u;
        // 0x3dd408: 0x2407002e  addiu       $a3, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd404) {
            ctx->pc = 0x3DD414u;
            goto label_3dd414;
        }
    }
    ctx->pc = 0x3DD40Cu;
    // 0x3dd40c: 0x0  nop
    ctx->pc = 0x3dd40cu;
    // NOP
label_3dd410:
    // 0x3dd410: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dd410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3dd414:
    // 0x3dd414: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x3dd414u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dd418: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x3dd418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x3dd41c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3dd41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3dd420: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DD420u;
    {
        const bool branch_taken_0x3dd420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD420u;
        // 0x3dd424: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd420) {
            ctx->pc = 0x3DD440u;
            goto label_3dd440;
        }
    }
    ctx->pc = 0x3DD428u;
    // 0x3dd428: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x3dd428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3dd42c: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x3dd42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3dd430: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x3dd430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x3dd434: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3dd434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3dd438: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3DD438u;
    {
        const bool branch_taken_0x3dd438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD438u;
        // 0x3dd43c: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd438) {
            ctx->pc = 0x3DD410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd410;
        }
    }
    ctx->pc = 0x3DD440u;
label_3dd440:
    // 0x3dd440: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x3dd440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x3dd444: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3dd444u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3dd448: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD448u;
    {
        const bool branch_taken_0x3dd448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x3DD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD448u;
        // 0x3dd44c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd448) {
            ctx->pc = 0x3DD458u;
            goto label_3dd458;
        }
    }
    ctx->pc = 0x3DD450u;
    // 0x3dd450: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x3DD450u;
    {
        const bool branch_taken_0x3dd450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD450u;
        // 0x3dd454: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd450) {
            ctx->pc = 0x3DD410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd410;
        }
    }
    ctx->pc = 0x3DD458u;
label_3dd458:
    // 0x3dd458: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD460u;
}
