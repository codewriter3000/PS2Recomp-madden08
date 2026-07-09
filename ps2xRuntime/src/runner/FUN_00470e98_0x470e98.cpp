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

// Function: FUN_00470e98
// Address: 0x470e98 - 0x470f18
void FUN_00470e98_0x470e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470e98_0x470e98");
#endif

    switch (ctx->pc) {
        case 0x470eb4u: goto label_470eb4;
        default: break;
    }

    ctx->pc = 0x470e98u;

    // 0x470e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x470e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x470e9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x470e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x470ea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x470ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x470ea4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x470ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470eac: 0xc11c366  jal         func_470D98
    ctx->pc = 0x470EACu;
    SET_GPR_U32(ctx, 31, 0x470EB4u);
    ctx->pc = 0x470EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470EACu;
    // 0x470eb0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x470EACu, 0x470EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470EB4u;
label_470eb4:
    // 0x470eb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x470eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470eb8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x470eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x470ebc: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x470EBCu;
    {
        const bool branch_taken_0x470ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x470EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470EBCu;
        // 0x470ec0: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470ebc) {
            ctx->pc = 0x470F04u;
            goto label_470f04;
        }
    }
    ctx->pc = 0x470EC4u;
    // 0x470ec4: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x470ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470ec8: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x470ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x470ecc: 0x24653600  addiu       $a1, $v1, 0x3600
    ctx->pc = 0x470eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x470ed0: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x470ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x470ed4: 0x90830018  lbu         $v1, 0x18($a0)
    ctx->pc = 0x470ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x470ed8: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x470ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x470edc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x470EDCu;
    {
        const bool branch_taken_0x470edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470EDCu;
        // 0x470ee0: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470edc) {
            ctx->pc = 0x470F04u;
            goto label_470f04;
        }
    }
    ctx->pc = 0x470EE4u;
    // 0x470ee4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x470ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x470ee8: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x470ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x470eec: 0xac70001c  sw          $s0, 0x1C($v1)
    ctx->pc = 0x470eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 16));
    // 0x470ef0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x470ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470ef4: 0xac510020  sw          $s1, 0x20($v0)
    ctx->pc = 0x470ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 17));
    // 0x470ef8: 0x90830018  lbu         $v1, 0x18($a0)
    ctx->pc = 0x470ef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x470efc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x470efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x470f00: 0xa0830018  sb          $v1, 0x18($a0)
    ctx->pc = 0x470f00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
label_470f04:
    // 0x470f04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x470f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x470f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470f10: 0x3e00008  jr          $ra
    ctx->pc = 0x470F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470F10u;
        // 0x470f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470F18u;
}
