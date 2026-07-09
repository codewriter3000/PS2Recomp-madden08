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

// Function: sub_0066F320
// Address: 0x66f320 - 0x66f378
void sub_0066F320_0x66f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F320_0x66f320");
#endif

    switch (ctx->pc) {
        case 0x66f340u: goto label_66f340;
        default: break;
    }

    ctx->pc = 0x66f320u;

    // 0x66f320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66f324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66f324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66f328: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x66f328u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x66f32c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x66f32cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x66f330: 0x1090000b  beq         $a0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x66F330u;
    {
        const bool branch_taken_0x66f330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x66F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F330u;
        // 0x66f334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f330) {
            ctx->pc = 0x66F360u;
            goto label_66f360;
        }
    }
    ctx->pc = 0x66F338u;
    // 0x66f338: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66F338u;
    SET_GPR_U32(ctx, 31, 0x66F340u);
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66F338u, 0x66F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F340u;
label_66f340:
    // 0x66f340: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66f340u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f344: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x66f344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66f348: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66F348u;
    {
        const bool branch_taken_0x66f348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F348u;
        // 0x66f34c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f348) {
            ctx->pc = 0x66F360u;
            goto label_66f360;
        }
    }
    ctx->pc = 0x66F350u;
    // 0x66f350: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x66f350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x66f354: 0x2442a508  addiu       $v0, $v0, -0x5AF8
    ctx->pc = 0x66f354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944008));
    // 0x66f358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x66f358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x66f35c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x66f35cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_66f360:
    // 0x66f360: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66f360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f368: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66f368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f36c: 0x3e00008  jr          $ra
    ctx->pc = 0x66F36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F36Cu;
        // 0x66f370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F374u;
    // 0x66f374: 0x0  nop
    ctx->pc = 0x66f374u;
    // NOP
}
