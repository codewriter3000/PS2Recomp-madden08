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

// Function: sub_00798510
// Address: 0x798510 - 0x798548
void sub_00798510_0x798510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798510_0x798510");
#endif

    switch (ctx->pc) {
        case 0x798510u: goto label_798510;
        case 0x798514u: goto label_798514;
        case 0x798518u: goto label_798518;
        case 0x79851cu: goto label_79851c;
        case 0x798520u: goto label_798520;
        case 0x798524u: goto label_798524;
        case 0x798528u: goto label_798528;
        case 0x79852cu: goto label_79852c;
        case 0x798530u: goto label_798530;
        case 0x798534u: goto label_798534;
        case 0x798538u: goto label_798538;
        case 0x79853cu: goto label_79853c;
        case 0x798540u: goto label_798540;
        case 0x798544u: goto label_798544;
        default: break;
    }

    ctx->pc = 0x798510u;

label_798510:
    // 0x798510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x798510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_798514:
    // 0x798514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x798514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_798518:
    // 0x798518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x798518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79851c:
    // 0x79851c: 0xc1e6152  jal         func_798548
label_798520:
    if (ctx->pc == 0x798520u) {
        ctx->pc = 0x798520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79851Cu;
        // 0x798520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798524u;
        goto label_798524;
    }
    ctx->pc = 0x79851Cu;
    SET_GPR_U32(ctx, 31, 0x798524u);
    ctx->pc = 0x798520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79851Cu;
    // 0x798520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798548u, 0x79851Cu, 0x798524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798524u;
label_798524:
    // 0x798524: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_798528:
    // 0x798528: 0x8c620854  lw          $v0, 0x854($v1)
    ctx->pc = 0x798528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2132)));
label_79852c:
    // 0x79852c: 0x40f809  jalr        $v0
label_798530:
    if (ctx->pc == 0x798530u) {
        ctx->pc = 0x798530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79852Cu;
        // 0x798530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798534u;
        goto label_798534;
    }
    ctx->pc = 0x79852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798534u);
        ctx->pc = 0x798530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79852Cu;
        // 0x798530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79852Cu, 0x798534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798534u;
label_798534:
    // 0x798534: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x798534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_798538:
    // 0x798538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x798538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79853c:
    // 0x79853c: 0x3e00008  jr          $ra
label_798540:
    if (ctx->pc == 0x798540u) {
        ctx->pc = 0x798540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79853Cu;
        // 0x798540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798544u;
        goto label_798544;
    }
    ctx->pc = 0x79853Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79853Cu;
        // 0x798540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79853Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798544u;
label_798544:
    // 0x798544: 0x0  nop
    ctx->pc = 0x798544u;
    // NOP
}
