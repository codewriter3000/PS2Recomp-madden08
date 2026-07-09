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

// Function: sub_00810208
// Address: 0x810208 - 0x810280
void sub_00810208_0x810208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00810208_0x810208");
#endif

    ctx->pc = 0x810208u;

    // 0x810208: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x810208u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x81020c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x81020cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x810210: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x810210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x810214: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x810214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x810218: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x810218u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x81021c: 0x34c6e020  ori         $a2, $a2, 0xE020
    ctx->pc = 0x81021cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)57376);
    // 0x810220: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810224: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x810228: 0x8d090000  lw          $t1, 0x0($t0)
    ctx->pc = 0x810228u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x81022c: 0x3463e010  ori         $v1, $v1, 0xE010
    ctx->pc = 0x81022cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57360);
    // 0x810230: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x810230u;
    runtime->Store32(rdram, ctx, 0x1000E020u, GPR_U32(ctx, 7));
    // 0x810234: 0x3442d080  ori         $v0, $v0, 0xD080
    ctx->pc = 0x810234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53376);
    // 0x810238: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x810238u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 7));
    // 0x81023c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x81023cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x810240: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x810240u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 8));
    // 0x810244: 0x34a5d010  ori         $a1, $a1, 0xD010
    ctx->pc = 0x810244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53264);
    // 0x810248: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x81024c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81024cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810250: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x810250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x810254: 0x3442d020  ori         $v0, $v0, 0xD020
    ctx->pc = 0x810254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53280);
    // 0x810258: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x81025c: 0x94100  sll         $t0, $t1, 4
    ctx->pc = 0x81025cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x810260: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x810260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x810264: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x810264u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x810268: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x810268u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x81026c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x81026cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x810270: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x810270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x810274: 0x3e00008  jr          $ra
    ctx->pc = 0x810274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x810278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810274u;
        // 0x810278: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81027Cu;
    // 0x81027c: 0x0  nop
    ctx->pc = 0x81027cu;
    // NOP
}
