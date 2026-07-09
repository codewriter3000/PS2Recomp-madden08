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

// Function: FUN_0044c400
// Address: 0x44c400 - 0x44c498
void FUN_0044c400_0x44c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c400_0x44c400");
#endif

    switch (ctx->pc) {
        case 0x44c420u: goto label_44c420;
        case 0x44c450u: goto label_44c450;
        case 0x44c480u: goto label_44c480;
        case 0x44c488u: goto label_44c488;
        default: break;
    }

    ctx->pc = 0x44c400u;

    // 0x44c400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44c404: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x44c404u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x44c408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c40c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x44c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x44c410: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44C410u;
    {
        const bool branch_taken_0x44c410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x44C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C410u;
        // 0x44c414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c410) {
            ctx->pc = 0x44C43Cu;
            goto label_44c43c;
        }
    }
    ctx->pc = 0x44C418u;
    // 0x44c418: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x44c418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x44c41c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x44c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_44c420:
    // 0x44c420: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x44c420u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x44c424: 0x0  nop
    ctx->pc = 0x44c424u;
    // NOP
    // 0x44c428: 0x0  nop
    ctx->pc = 0x44c428u;
    // NOP
    // 0x44c42c: 0x0  nop
    ctx->pc = 0x44c42cu;
    // NOP
    // 0x44c430: 0x0  nop
    ctx->pc = 0x44c430u;
    // NOP
    // 0x44c434: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x44C434u;
    {
        const bool branch_taken_0x44c434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44c434) {
            ctx->pc = 0x44C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44C434u;
            // 0x44c438: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44C420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c420;
        }
    }
    ctx->pc = 0x44C43Cu;
label_44c43c:
    // 0x44c43c: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x44c43cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x44c440: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x44c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x44c444: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x44c448: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x44C448u;
    {
        const bool branch_taken_0x44c448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C448u;
        // 0x44c44c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c448) {
            ctx->pc = 0x44C478u;
            goto label_44c478;
        }
    }
    ctx->pc = 0x44C450u;
label_44c450:
    // 0x44c450: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x44c450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x44c454: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x44c454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x44c458: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x44c458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x44c45c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x44c45cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x44c460: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x44c460u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x44c464: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x44c464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x44c468: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x44c468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x44c46c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x44c46cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x44c470: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x44C470u;
    {
        const bool branch_taken_0x44c470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C470u;
        // 0x44c474: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c470) {
            ctx->pc = 0x44C450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44c450;
        }
    }
    ctx->pc = 0x44C478u;
label_44c478:
    // 0x44c478: 0xc064970  jal         func_1925C0
    ctx->pc = 0x44C478u;
    SET_GPR_U32(ctx, 31, 0x44C480u);
    ctx->pc = 0x1925C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1925C0u, 0x44C478u, 0x44C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C480u;
label_44c480:
    // 0x44c480: 0xc064966  jal         func_192598
    ctx->pc = 0x44C480u;
    SET_GPR_U32(ctx, 31, 0x44C488u);
    ctx->pc = 0x192598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192598u, 0x44C480u, 0x44C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C488u;
label_44c488:
    // 0x44c488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c48c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x44c48cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x44c490: 0x3e00008  jr          $ra
    ctx->pc = 0x44C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C490u;
        // 0x44c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C498u;
}
