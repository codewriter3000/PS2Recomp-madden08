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

// Function: sub_00786730
// Address: 0x786730 - 0x786798
void sub_00786730_0x786730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00786730_0x786730");
#endif

    switch (ctx->pc) {
        case 0x786750u: goto label_786750;
        default: break;
    }

    ctx->pc = 0x786730u;

    // 0x786730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x786738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78673c: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78673Cu;
    {
        const bool branch_taken_0x78673c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x786740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78673Cu;
        // 0x786740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78673c) {
            ctx->pc = 0x786758u;
            goto label_786758;
        }
    }
    ctx->pc = 0x786744u;
    // 0x786744: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x786744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x786748: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x786748u;
    SET_GPR_U32(ctx, 31, 0x786750u);
    ctx->pc = 0x78674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786748u;
    // 0x78674c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x786748u, 0x786750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786750u;
label_786750:
    // 0x786750: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x786750u;
    {
        const bool branch_taken_0x786750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786750u;
        // 0x786754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786750) {
            ctx->pc = 0x786760u;
            goto label_786760;
        }
    }
    ctx->pc = 0x786758u;
label_786758:
    // 0x786758: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x786758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78675c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78675cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786760:
    // 0x786760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786764: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786764u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786768: 0x3e00008  jr          $ra
    ctx->pc = 0x786768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786768u;
        // 0x78676c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786770u;
    // 0x786770: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x786770u;
    {
        const bool branch_taken_0x786770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x786774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786770u;
        // 0x786774: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786770) {
            ctx->pc = 0x78678Cu;
            goto label_78678c;
        }
    }
    ctx->pc = 0x786778u;
    // 0x786778: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x786778u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x78677c: 0x2442f250  addiu       $v0, $v0, -0xDB0
    ctx->pc = 0x78677cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963792));
    // 0x786780: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x786780u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x786784: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x786784u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x786788: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x786788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_78678c:
    // 0x78678c: 0x3e00008  jr          $ra
    ctx->pc = 0x78678Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78678Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786794u;
    // 0x786794: 0x0  nop
    ctx->pc = 0x786794u;
    // NOP
}
