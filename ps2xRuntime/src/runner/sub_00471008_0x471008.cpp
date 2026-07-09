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

// Function: sub_00471008
// Address: 0x471008 - 0x471058
void sub_00471008_0x471008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471008_0x471008");
#endif

    switch (ctx->pc) {
        case 0x47101cu: goto label_47101c;
        default: break;
    }

    ctx->pc = 0x471008u;

    // 0x471008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x471008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47100c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x471010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471014: 0xc11c366  jal         func_470D98
    ctx->pc = 0x471014u;
    SET_GPR_U32(ctx, 31, 0x47101Cu);
    ctx->pc = 0x471018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471014u;
    // 0x471018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x471014u, 0x47101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47101Cu;
label_47101c:
    // 0x47101c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471020: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x471020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x471024: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x471024u;
    {
        const bool branch_taken_0x471024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x471028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471024u;
        // 0x471028: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471024) {
            ctx->pc = 0x471040u;
            goto label_471040;
        }
    }
    ctx->pc = 0x47102Cu;
    // 0x47102c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x47102cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x471030: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x471030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x471034: 0x24423600  addiu       $v0, $v0, 0x3600
    ctx->pc = 0x471034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x471038: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x471038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47103c: 0x90700018  lbu         $s0, 0x18($v1)
    ctx->pc = 0x47103cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_471040:
    // 0x471040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x471040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x471048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47104c: 0x3e00008  jr          $ra
    ctx->pc = 0x47104Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47104Cu;
        // 0x471050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47104Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471054u;
    // 0x471054: 0x0  nop
    ctx->pc = 0x471054u;
    // NOP
}
