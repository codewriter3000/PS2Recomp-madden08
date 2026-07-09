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

// Function: sub_00334228
// Address: 0x334228 - 0x334290
void sub_00334228_0x334228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334228_0x334228");
#endif

    switch (ctx->pc) {
        case 0x334260u: goto label_334260;
        case 0x334274u: goto label_334274;
        default: break;
    }

    ctx->pc = 0x334228u;

    // 0x334228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x334228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33422c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334230: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x334230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x334234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x334234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x334238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33423c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x33423cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334240: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x334240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x334244: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x334244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x334248: 0xae200128  sw          $zero, 0x128($s1)
    ctx->pc = 0x334248u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 0));
    // 0x33424c: 0xae20012c  sw          $zero, 0x12C($s1)
    ctx->pc = 0x33424cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 0));
    // 0x334250: 0xae200130  sw          $zero, 0x130($s1)
    ctx->pc = 0x334250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 0));
    // 0x334254: 0xae200134  sw          $zero, 0x134($s1)
    ctx->pc = 0x334254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 0));
    // 0x334258: 0xc0cd61c  jal         func_335870
    ctx->pc = 0x334258u;
    SET_GPR_U32(ctx, 31, 0x334260u);
    ctx->pc = 0x33425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334258u;
    // 0x33425c: 0xae200138  sw          $zero, 0x138($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x334258u, 0x334260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334260u;
label_334260:
    // 0x334260: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x334260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x334264: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x334264u;
    {
        const bool branch_taken_0x334264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x334268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334264u;
        // 0x334268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334264) {
            ctx->pc = 0x334274u;
            goto label_334274;
        }
    }
    ctx->pc = 0x33426Cu;
    // 0x33426c: 0xc0cd060  jal         func_334180
    ctx->pc = 0x33426Cu;
    SET_GPR_U32(ctx, 31, 0x334274u);
    ctx->pc = 0x334270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33426Cu;
    // 0x334270: 0x24050164  addiu       $a1, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x33426Cu, 0x334274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334274u;
label_334274:
    // 0x334274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x334274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33427c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33427cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334280: 0x3e00008  jr          $ra
    ctx->pc = 0x334280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334280u;
        // 0x334284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334288u;
    // 0x334288: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x334288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x33428c: 0x0  nop
    ctx->pc = 0x33428cu;
    // NOP
}
