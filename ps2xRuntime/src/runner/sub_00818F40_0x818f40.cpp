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

// Function: sub_00818F40
// Address: 0x818f40 - 0x818f98
void sub_00818F40_0x818f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818F40_0x818f40");
#endif

    ctx->pc = 0x818f40u;

    // 0x818f40: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x818f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x818f44: 0x24880030  addiu       $t0, $a0, 0x30
    ctx->pc = 0x818f44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x818f48: 0x9089002e  lbu         $t1, 0x2E($a0)
    ctx->pc = 0x818f48u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x818f4c: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x818f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x818f50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x818f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x818f54: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x818f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x818f58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x818F58u;
    {
        const bool branch_taken_0x818f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818F58u;
        // 0x818f5c: 0x30677fff  andi        $a3, $v1, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x818f58) {
            ctx->pc = 0x818F68u;
            goto label_818f68;
        }
    }
    ctx->pc = 0x818F60u;
    // 0x818f60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x818F60u;
    {
        const bool branch_taken_0x818f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x818F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818F60u;
        // 0x818f64: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818f60) {
            ctx->pc = 0x818F6Cu;
            goto label_818f6c;
        }
    }
    ctx->pc = 0x818F68u;
label_818f68:
    // 0x818f68: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x818f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
label_818f6c:
    // 0x818f6c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x818f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x818f70: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x818f70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x818f74: 0x9103fffe  lbu         $v1, -0x2($t0)
    ctx->pc = 0x818f74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4294967294)));
    // 0x818f78: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x818f78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818f7c: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x818f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x818f80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x818f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x818f84: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x818f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x818f88: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x818f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x818f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x818F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818F8Cu;
        // 0x818f90: 0xaca80000  sw          $t0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818F94u;
    // 0x818f94: 0x0  nop
    ctx->pc = 0x818f94u;
    // NOP
}
