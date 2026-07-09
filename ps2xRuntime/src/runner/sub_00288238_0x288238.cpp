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

// Function: sub_00288238
// Address: 0x288238 - 0x2882a0
void sub_00288238_0x288238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288238_0x288238");
#endif

    switch (ctx->pc) {
        case 0x288288u: goto label_288288;
        default: break;
    }

    ctx->pc = 0x288238u;

    // 0x288238: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x288238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28823c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28823cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x288240: 0x8c625828  lw          $v0, 0x5828($v1)
    ctx->pc = 0x288240u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885828u));
    // 0x288244: 0x24645828  addiu       $a0, $v1, 0x5828
    ctx->pc = 0x288244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22568));
    // 0x288248: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x288248u;
    {
        const bool branch_taken_0x288248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288248u;
        // 0x28824c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288248) {
            ctx->pc = 0x288290u;
            goto label_288290;
        }
    }
    ctx->pc = 0x288250u;
    // 0x288250: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x288250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x288254: 0xac605828  sw          $zero, 0x5828($v1)
    ctx->pc = 0x288254u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22568), GPR_U32(ctx, 0));
    // 0x288258: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x288258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28825c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x28825cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x288260: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x288260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x288264: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x288264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288268: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x288268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x28826c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28826cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288270: 0x24a54ee8  addiu       $a1, $a1, 0x4EE8
    ctx->pc = 0x288270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20200));
    // 0x288274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x288274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288278: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x288278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x28827c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28827cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x288280u;
    SET_GPR_U32(ctx, 31, 0x288288u);
    ctx->pc = 0x288284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288280u;
    // 0x288284: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x288280u, 0x288288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288288u;
label_288288:
    // 0x288288: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x288288u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28828c: 0xa783f774  sh          $v1, -0x88C($gp)
    ctx->pc = 0x28828cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965108), (uint16_t)GPR_U32(ctx, 3));
label_288290:
    // 0x288290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x288290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288294: 0x3e00008  jr          $ra
    ctx->pc = 0x288294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288294u;
        // 0x288298: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28829Cu;
    // 0x28829c: 0x0  nop
    ctx->pc = 0x28829cu;
    // NOP
}
