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

// Function: sub_0024E468
// Address: 0x24e468 - 0x24e4c8
void sub_0024E468_0x24e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E468_0x24e468");
#endif

    switch (ctx->pc) {
        case 0x24e4a4u: goto label_24e4a4;
        case 0x24e4b4u: goto label_24e4b4;
        default: break;
    }

    ctx->pc = 0x24e468u;

    // 0x24e468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e46c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e470: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24E470u;
    {
        const bool branch_taken_0x24e470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E470u;
        // 0x24e474: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e470) {
            ctx->pc = 0x24E4ACu;
            goto label_24e4ac;
        }
    }
    ctx->pc = 0x24E478u;
    // 0x24e478: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x24e478u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24e47c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24E47Cu;
    {
        const bool branch_taken_0x24e47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E47Cu;
        // 0x24e480: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e47c) {
            ctx->pc = 0x24E494u;
            goto label_24e494;
        }
    }
    ctx->pc = 0x24E484u;
    // 0x24e484: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24E484u;
    {
        const bool branch_taken_0x24e484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E484u;
        // 0x24e488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e484) {
            ctx->pc = 0x24E49Cu;
            goto label_24e49c;
        }
    }
    ctx->pc = 0x24E48Cu;
    // 0x24e48c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24E48Cu;
    {
        const bool branch_taken_0x24e48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E48Cu;
        // 0x24e490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e48c) {
            ctx->pc = 0x24E4BCu;
            goto label_24e4bc;
        }
    }
    ctx->pc = 0x24E494u;
label_24e494:
    // 0x24e494: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E494u;
    {
        const bool branch_taken_0x24e494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E494u;
        // 0x24e498: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e494) {
            ctx->pc = 0x24E4B8u;
            goto label_24e4b8;
        }
    }
    ctx->pc = 0x24E49Cu;
label_24e49c:
    // 0x24e49c: 0xc150e4e  jal         func_543938
    ctx->pc = 0x24E49Cu;
    SET_GPR_U32(ctx, 31, 0x24E4A4u);
    ctx->pc = 0x24E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E49Cu;
    // 0x24e4a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543938u, 0x24E49Cu, 0x24E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4A4u;
label_24e4a4:
    // 0x24e4a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24E4A4u;
    {
        const bool branch_taken_0x24e4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E4A4u;
        // 0x24e4a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e4a4) {
            ctx->pc = 0x24E4B8u;
            goto label_24e4b8;
        }
    }
    ctx->pc = 0x24E4ACu;
label_24e4ac:
    // 0x24e4ac: 0xc150e4e  jal         func_543938
    ctx->pc = 0x24E4ACu;
    SET_GPR_U32(ctx, 31, 0x24E4B4u);
    ctx->pc = 0x24E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4ACu;
    // 0x24e4b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543938u, 0x24E4ACu, 0x24E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4B4u;
label_24e4b4:
    // 0x24e4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24e4b8:
    // 0x24e4b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24e4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24e4bc:
    // 0x24e4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x24E4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E4BCu;
        // 0x24e4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E4C4u;
    // 0x24e4c4: 0x0  nop
    ctx->pc = 0x24e4c4u;
    // NOP
}
