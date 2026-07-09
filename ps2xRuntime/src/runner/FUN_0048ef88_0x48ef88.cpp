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

// Function: FUN_0048ef88
// Address: 0x48ef88 - 0x48efe8
void FUN_0048ef88_0x48ef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ef88_0x48ef88");
#endif

    ctx->pc = 0x48ef88u;

    // 0x48ef88: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x48ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x48ef8c: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x48ef8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x48ef90: 0x9122003c  lbu         $v0, 0x3C($t1)
    ctx->pc = 0x48ef90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x48ef94: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x48EF94u;
    {
        const bool branch_taken_0x48ef94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EF94u;
        // 0x48ef98: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ef94) {
            ctx->pc = 0x48EFE0u;
            goto label_48efe0;
        }
    }
    ctx->pc = 0x48EF9Cu;
    // 0x48ef9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48efa0: 0x8c4226d0  lw          $v0, 0x26D0($v0)
    ctx->pc = 0x48efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9126D0u));
    // 0x48efa4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x48efa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x48efa8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48efac: 0x8c8426cc  lw          $a0, 0x26CC($a0)
    ctx->pc = 0x48efacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126CCu));
    // 0x48efb0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x48efb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x48efb4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x48efb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x48efb8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48efbc: 0x8c6326c8  lw          $v1, 0x26C8($v1)
    ctx->pc = 0x48efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48efc0: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x48efc0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x48efc4: 0xad200014  sw          $zero, 0x14($t1)
    ctx->pc = 0x48efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 0));
    // 0x48efc8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x48efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x48efcc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x48efccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x48efd0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x48efd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x48efd4: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x48efd4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x48efd8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x48efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x48efdc: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x48efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_48efe0:
    // 0x48efe0: 0x3e00008  jr          $ra
    ctx->pc = 0x48EFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EFE0u;
        // 0x48efe4: 0xa128003d  sb          $t0, 0x3D($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 61), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EFE8u;
}
