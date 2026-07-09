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

// Function: FUN_003dc490
// Address: 0x3dc490 - 0x3dc4c0
void FUN_003dc490_0x3dc490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc490_0x3dc490");
#endif

    ctx->pc = 0x3dc490u;

label_3dc490:
    // 0x3dc490: 0x50a40009  beql        $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC490u;
    {
        const bool branch_taken_0x3dc490 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x3dc490) {
            ctx->pc = 0x3DC494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC490u;
            // 0x3dc494: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC4B8u;
            goto label_3dc4b8;
        }
    }
    ctx->pc = 0x3DC498u;
    // 0x3dc498: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3dc498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3dc49c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3dc49cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc4a0: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x3dc4a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc4a4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC4A4u;
    {
        const bool branch_taken_0x3dc4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC4A4u;
        // 0x3dc4a8: 0x3863000a  xori        $v1, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc4a4) {
            ctx->pc = 0x3DC490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc490;
        }
    }
    ctx->pc = 0x3DC4ACu;
    // 0x3dc4ac: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3dc4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dc4b0: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x3dc4b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x3dc4b4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x3dc4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dc4b8:
    // 0x3dc4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC4B8u;
        // 0x3dc4bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC4C0u;
}
