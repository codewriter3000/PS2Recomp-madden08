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

// Function: FUN_006c81b8
// Address: 0x6c81b8 - 0x6c8258
void FUN_006c81b8_0x6c81b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c81b8_0x6c81b8");
#endif

    switch (ctx->pc) {
        case 0x6c81d4u: goto label_6c81d4;
        case 0x6c81e0u: goto label_6c81e0;
        case 0x6c81e8u: goto label_6c81e8;
        case 0x6c81f8u: goto label_6c81f8;
        case 0x6c8200u: goto label_6c8200;
        case 0x6c8210u: goto label_6c8210;
        case 0x6c8218u: goto label_6c8218;
        case 0x6c8220u: goto label_6c8220;
        case 0x6c8234u: goto label_6c8234;
        case 0x6c823cu: goto label_6c823c;
        case 0x6c8248u: goto label_6c8248;
        default: break;
    }

    ctx->pc = 0x6c81b8u;

    // 0x6c81b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c81b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c81bc: 0x9382bcac  lbu         $v0, -0x4354($gp)
    ctx->pc = 0x6c81bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950060)));
    // 0x6c81c0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6C81C0u;
    {
        const bool branch_taken_0x6c81c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C81C0u;
        // 0x6c81c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c81c0) {
            ctx->pc = 0x6C824Cu;
            goto label_6c824c;
        }
    }
    ctx->pc = 0x6C81C8u;
    // 0x6c81c8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6c81c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6c81cc: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6C81CCu;
    SET_GPR_U32(ctx, 31, 0x6C81D4u);
    ctx->pc = 0x6C81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C81CCu;
    // 0x6c81d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6C81CCu, 0x6C81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C81D4u;
label_6c81d4:
    // 0x6c81d4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6c81d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c81d8: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6C81D8u;
    SET_GPR_U32(ctx, 31, 0x6C81E0u);
    ctx->pc = 0x6C81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C81D8u;
    // 0x6c81dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6C81D8u, 0x6C81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C81E0u;
label_6c81e0:
    // 0x6c81e0: 0xc19b986  jal         func_66E618
    ctx->pc = 0x6C81E0u;
    SET_GPR_U32(ctx, 31, 0x6C81E8u);
    ctx->pc = 0x66E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E618u, 0x6C81E0u, 0x6C81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C81E8u;
label_6c81e8:
    // 0x6c81e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C81E8u;
    {
        const bool branch_taken_0x6c81e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c81e8) {
            ctx->pc = 0x6C81F8u;
            goto label_6c81f8;
        }
    }
    ctx->pc = 0x6C81F0u;
    // 0x6c81f0: 0xc19ba14  jal         func_66E850
    ctx->pc = 0x6C81F0u;
    SET_GPR_U32(ctx, 31, 0x6C81F8u);
    ctx->pc = 0x66E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E850u, 0x6C81F0u, 0x6C81F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C81F8u;
label_6c81f8:
    // 0x6c81f8: 0xc19b8ee  jal         func_66E3B8
    ctx->pc = 0x6C81F8u;
    SET_GPR_U32(ctx, 31, 0x6C8200u);
    ctx->pc = 0x66E3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E3B8u, 0x6C81F8u, 0x6C8200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8200u;
label_6c8200:
    // 0x6c8200: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8200u;
    {
        const bool branch_taken_0x6c8200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c8200) {
            ctx->pc = 0x6C8210u;
            goto label_6c8210;
        }
    }
    ctx->pc = 0x6C8208u;
    // 0x6c8208: 0xc19b97c  jal         func_66E5F0
    ctx->pc = 0x6C8208u;
    SET_GPR_U32(ctx, 31, 0x6C8210u);
    ctx->pc = 0x66E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E5F0u, 0x6C8208u, 0x6C8210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8210u;
label_6c8210:
    // 0x6c8210: 0xc1b2018  jal         func_6C8060
    ctx->pc = 0x6C8210u;
    SET_GPR_U32(ctx, 31, 0x6C8218u);
    ctx->pc = 0x6C8060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8060u, 0x6C8210u, 0x6C8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8218u;
label_6c8218:
    // 0x6c8218: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6C8218u;
    SET_GPR_U32(ctx, 31, 0x6C8220u);
    ctx->pc = 0x6C821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8218u;
    // 0x6c821c: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6C8218u, 0x6C8220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8220u;
label_6c8220:
    // 0x6c8220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c8220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8224: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8224u;
    {
        const bool branch_taken_0x6c8224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6c8224) {
            ctx->pc = 0x6C8234u;
            goto label_6c8234;
        }
    }
    ctx->pc = 0x6C822Cu;
    // 0x6c822c: 0xc1b27bc  jal         func_6C9EF0
    ctx->pc = 0x6C822Cu;
    SET_GPR_U32(ctx, 31, 0x6C8234u);
    ctx->pc = 0x6C9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9EF0u, 0x6C822Cu, 0x6C8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8234u;
label_6c8234:
    // 0x6c8234: 0xc1b9038  jal         func_6E40E0
    ctx->pc = 0x6C8234u;
    SET_GPR_U32(ctx, 31, 0x6C823Cu);
    ctx->pc = 0x6E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E40E0u, 0x6C8234u, 0x6C823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C823Cu;
label_6c823c:
    // 0x6c823c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x6c823cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6c8240: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x6C8240u;
    SET_GPR_U32(ctx, 31, 0x6C8248u);
    ctx->pc = 0x6C8244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8240u;
    // 0x6c8244: 0xaf82bcb4  sw          $v0, -0x434C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950068), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x6C8240u, 0x6C8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8248u;
label_6c8248:
    // 0x6c8248: 0xa380bcac  sb          $zero, -0x4354($gp)
    ctx->pc = 0x6c8248u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950060), (uint8_t)GPR_U32(ctx, 0));
label_6c824c:
    // 0x6c824c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c824cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8250: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8250u;
        // 0x6c8254: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8258u;
}
