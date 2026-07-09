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

// Function: sub_0055F468
// Address: 0x55f468 - 0x55f4c8
void sub_0055F468_0x55f468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F468_0x55f468");
#endif

    switch (ctx->pc) {
        case 0x55f47cu: goto label_55f47c;
        case 0x55f488u: goto label_55f488;
        case 0x55f498u: goto label_55f498;
        case 0x55f4a4u: goto label_55f4a4;
        default: break;
    }

    ctx->pc = 0x55f468u;

    // 0x55f468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55f468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55f46c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55f470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f474: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F474u;
    SET_GPR_U32(ctx, 31, 0x55F47Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F474u, 0x55F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F47Cu;
label_55f47c:
    // 0x55f47c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55f47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f480: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F480u;
    SET_GPR_U32(ctx, 31, 0x55F488u);
    ctx->pc = 0x55F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F480u;
    // 0x55f484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F480u, 0x55F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F488u;
label_55f488:
    // 0x55f488: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55F488u;
    {
        const bool branch_taken_0x55f488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F488u;
        // 0x55f48c: 0x101600  sll         $v0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f488) {
            ctx->pc = 0x55F4B0u;
            goto label_55f4b0;
        }
    }
    ctx->pc = 0x55F490u;
    // 0x55f490: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F490u;
    SET_GPR_U32(ctx, 31, 0x55F498u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F490u, 0x55F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F498u;
label_55f498:
    // 0x55f498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55f498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f49c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F49Cu;
    SET_GPR_U32(ctx, 31, 0x55F4A4u);
    ctx->pc = 0x55F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F49Cu;
    // 0x55f4a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F49Cu, 0x55F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F4A4u;
label_55f4a4:
    // 0x55f4a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55F4A4u;
    {
        const bool branch_taken_0x55f4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F4A4u;
        // 0x55f4a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f4a4) {
            ctx->pc = 0x55F4B4u;
            goto label_55f4b4;
        }
    }
    ctx->pc = 0x55F4ACu;
    // 0x55f4ac: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x55f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_55f4b0:
    // 0x55f4b0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x55f4b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_55f4b4:
    // 0x55f4b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55f4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x55F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F4BCu;
        // 0x55f4c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F4C4u;
    // 0x55f4c4: 0x0  nop
    ctx->pc = 0x55f4c4u;
    // NOP
}
