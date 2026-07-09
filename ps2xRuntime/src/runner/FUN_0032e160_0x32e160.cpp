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

// Function: FUN_0032e160
// Address: 0x32e160 - 0x32e1b0
void FUN_0032e160_0x32e160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e160_0x32e160");
#endif

    ctx->pc = 0x32e160u;

    // 0x32e160: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32e160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e164: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x32e164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32e168: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x32e168u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32e16c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x32e16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x32e170: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32E170u;
    {
        const bool branch_taken_0x32e170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E170u;
        // 0x32e174: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e170) {
            ctx->pc = 0x32E1A0u;
            goto label_32e1a0;
        }
    }
    ctx->pc = 0x32E178u;
    // 0x32e178: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x32e178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x32e17c: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x32e17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x32e180: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x32e180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x32e184: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x32e184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x32e188: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x32e188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x32e18c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x32e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x32e190: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x32e190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x32e194: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x32e194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x32e198: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32E198u;
    {
        const bool branch_taken_0x32e198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E198u;
        // 0x32e19c: 0x31e03  sra         $v1, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e198) {
            ctx->pc = 0x32E1A8u;
            goto label_32e1a8;
        }
    }
    ctx->pc = 0x32E1A0u;
label_32e1a0:
    // 0x32e1a0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x32e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32e1a4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x32e1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_32e1a8:
    // 0x32e1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x32E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E1A8u;
        // 0x32e1ac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E1B0u;
}
