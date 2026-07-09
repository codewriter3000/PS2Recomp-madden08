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

// Function: sub_0022C160
// Address: 0x22c160 - 0x22c1c0
void sub_0022C160_0x22c160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C160_0x22c160");
#endif

    switch (ctx->pc) {
        case 0x22c1acu: goto label_22c1ac;
        default: break;
    }

    ctx->pc = 0x22c160u;

    // 0x22c160: 0x9782db2c  lhu         $v0, -0x24D4($gp)
    ctx->pc = 0x22c160u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957868)));
    // 0x22c164: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c164u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c168: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x22c168u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22c16c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22c16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22c170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c174: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x22c174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22c178: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x22c178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22c17c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22C17Cu;
    {
        const bool branch_taken_0x22c17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C17Cu;
        // 0x22c180: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c17c) {
            ctx->pc = 0x22C1ACu;
            goto label_22c1ac;
        }
    }
    ctx->pc = 0x22C184u;
    // 0x22c184: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x22C184u;
    {
        const bool branch_taken_0x22c184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C184u;
        // 0x22c188: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c184) {
            ctx->pc = 0x22C1B0u;
            goto label_22c1b0;
        }
    }
    ctx->pc = 0x22C18Cu;
    // 0x22c18c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22c18cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22c190: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c194: 0x24c64728  addiu       $a2, $a2, 0x4728
    ctx->pc = 0x22c194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18216));
    // 0x22c198: 0x24a57278  addiu       $a1, $a1, 0x7278
    ctx->pc = 0x22c198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29304));
    // 0x22c19c: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x22c19cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x88472Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88472Cu, _value); } while (0);
    // 0x22c1a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c1a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C1A4u;
    SET_GPR_U32(ctx, 31, 0x22C1ACu);
    ctx->pc = 0x22C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C1A4u;
    // 0x22c1a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C1A4u, 0x22C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C1ACu;
label_22c1ac:
    // 0x22c1ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c1b0:
    // 0x22c1b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x22C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1B4u;
        // 0x22c1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C1BCu;
    // 0x22c1bc: 0x0  nop
    ctx->pc = 0x22c1bcu;
    // NOP
}
