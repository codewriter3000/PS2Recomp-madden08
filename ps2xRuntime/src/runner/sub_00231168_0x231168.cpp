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

// Function: sub_00231168
// Address: 0x231168 - 0x2311c8
void sub_00231168_0x231168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231168_0x231168");
#endif

    switch (ctx->pc) {
        case 0x2311b4u: goto label_2311b4;
        default: break;
    }

    ctx->pc = 0x231168u;

    // 0x231168: 0x9782dcb4  lhu         $v0, -0x234C($gp)
    ctx->pc = 0x231168u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958260)));
    // 0x23116c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23116cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x231170: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x231170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x231174: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x231174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x231178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x231178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23117c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23117cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x231180: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x231180u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x231184: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231184u;
    {
        const bool branch_taken_0x231184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231184u;
        // 0x231188: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231184) {
            ctx->pc = 0x2311B4u;
            goto label_2311b4;
        }
    }
    ctx->pc = 0x23118Cu;
    // 0x23118c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x23118Cu;
    {
        const bool branch_taken_0x23118c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x231190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23118Cu;
        // 0x231190: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23118c) {
            ctx->pc = 0x2311B8u;
            goto label_2311b8;
        }
    }
    ctx->pc = 0x231194u;
    // 0x231194: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x231194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x231198: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x23119c: 0x24c647b8  addiu       $a2, $a2, 0x47B8
    ctx->pc = 0x23119cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18360));
    // 0x2311a0: 0x24a57278  addiu       $a1, $a1, 0x7278
    ctx->pc = 0x2311a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29304));
    // 0x2311a4: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x2311a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x8847BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847BCu, _value); } while (0);
    // 0x2311a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2311a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2311ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2311ACu;
    SET_GPR_U32(ctx, 31, 0x2311B4u);
    ctx->pc = 0x2311B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2311ACu;
    // 0x2311b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2311ACu, 0x2311B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2311B4u;
label_2311b4:
    // 0x2311b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2311b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2311b8:
    // 0x2311b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2311b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2311bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2311BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2311C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2311BCu;
        // 0x2311c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2311BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2311C4u;
    // 0x2311c4: 0x0  nop
    ctx->pc = 0x2311c4u;
    // NOP
}
