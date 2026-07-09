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

// Function: sub_006C6160
// Address: 0x6c6160 - 0x6c61c0
void sub_006C6160_0x6c6160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6160_0x6c6160");
#endif

    switch (ctx->pc) {
        case 0x6c618cu: goto label_6c618c;
        default: break;
    }

    ctx->pc = 0x6c6160u;

    // 0x6c6160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c6160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c6164: 0x2c820019  sltiu       $v0, $a0, 0x19
    ctx->pc = 0x6c6164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6c6168: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C6168u;
    {
        const bool branch_taken_0x6c6168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6168u;
        // 0x6c616c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6168) {
            ctx->pc = 0x6C6194u;
            goto label_6c6194;
        }
    }
    ctx->pc = 0x6C6170u;
    // 0x6c6170: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6174: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c6174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c6178: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x6c6178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x6c617c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c617cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6180: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c6180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c6184: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6C6184u;
    SET_GPR_U32(ctx, 31, 0x6C618Cu);
    ctx->pc = 0x6C6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6184u;
    // 0x6c6188: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6C6184u, 0x6C618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C618Cu;
label_6c618c:
    // 0x6c618c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C618Cu;
    {
        const bool branch_taken_0x6c618c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C618Cu;
        // 0x6c6190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c618c) {
            ctx->pc = 0x6C61B0u;
            goto label_6c61b0;
        }
    }
    ctx->pc = 0x6C6194u;
label_6c6194:
    // 0x6c6194: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c6194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c6198: 0x244793d0  addiu       $a3, $v0, -0x6C30
    ctx->pc = 0x6c6198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c619c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x6c619cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c61a0: 0x80e40001  lb          $a0, 0x1($a3)
    ctx->pc = 0x6c61a0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c61a4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x6c61a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c61a8: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x6c61a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c61ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c61acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c61b0:
    // 0x6c61b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c61b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c61b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C61B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C61B4u;
        // 0x6c61b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C61B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C61BCu;
    // 0x6c61bc: 0x0  nop
    ctx->pc = 0x6c61bcu;
    // NOP
}
