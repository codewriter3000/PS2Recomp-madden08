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

// Function: sub_00459888
// Address: 0x459888 - 0x4598c8
void sub_00459888_0x459888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459888_0x459888");
#endif

    switch (ctx->pc) {
        case 0x459888u: goto label_459888;
        case 0x45988cu: goto label_45988c;
        case 0x459890u: goto label_459890;
        case 0x459894u: goto label_459894;
        case 0x459898u: goto label_459898;
        case 0x45989cu: goto label_45989c;
        case 0x4598a0u: goto label_4598a0;
        case 0x4598a4u: goto label_4598a4;
        case 0x4598a8u: goto label_4598a8;
        case 0x4598acu: goto label_4598ac;
        case 0x4598b0u: goto label_4598b0;
        case 0x4598b4u: goto label_4598b4;
        case 0x4598b8u: goto label_4598b8;
        case 0x4598bcu: goto label_4598bc;
        case 0x4598c0u: goto label_4598c0;
        case 0x4598c4u: goto label_4598c4;
        default: break;
    }

    ctx->pc = 0x459888u;

label_459888:
    // 0x459888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x459888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45988c:
    // 0x45988c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_459890:
    // 0x459890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459894:
    // 0x459894: 0xc117170  jal         func_45C5C0
label_459898:
    if (ctx->pc == 0x459898u) {
        ctx->pc = 0x459898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459894u;
        // 0x459898: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45989Cu;
        goto label_45989c;
    }
    ctx->pc = 0x459894u;
    SET_GPR_U32(ctx, 31, 0x45989Cu);
    ctx->pc = 0x459898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459894u;
    // 0x459898: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x459894u, 0x45989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45989Cu;
label_45989c:
    // 0x45989c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45989cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4598a0:
    // 0x4598a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4598a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4598a4:
    // 0x4598a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4598a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4598a8:
    // 0x4598a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x4598a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4598ac:
    // 0x4598ac: 0xc0f809  jalr        $a2
label_4598b0:
    if (ctx->pc == 0x4598B0u) {
        ctx->pc = 0x4598B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4598ACu;
        // 0x4598b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4598B4u;
        goto label_4598b4;
    }
    ctx->pc = 0x4598ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4598B4u);
        ctx->pc = 0x4598B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4598ACu;
        // 0x4598b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4598ACu, 0x4598B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4598B4u;
label_4598b4:
    // 0x4598b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4598b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4598b8:
    // 0x4598b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4598b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4598bc:
    // 0x4598bc: 0x3e00008  jr          $ra
label_4598c0:
    if (ctx->pc == 0x4598C0u) {
        ctx->pc = 0x4598C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4598BCu;
        // 0x4598c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4598C4u;
        goto label_4598c4;
    }
    ctx->pc = 0x4598BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4598C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4598BCu;
        // 0x4598c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4598BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4598C4u;
label_4598c4:
    // 0x4598c4: 0x0  nop
    ctx->pc = 0x4598c4u;
    // NOP
}
