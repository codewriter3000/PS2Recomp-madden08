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

// Function: FUN_0070c1e8
// Address: 0x70c1e8 - 0x70c290
void FUN_0070c1e8_0x70c1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c1e8_0x70c1e8");
#endif

    switch (ctx->pc) {
        case 0x70c1fcu: goto label_70c1fc;
        case 0x70c21cu: goto label_70c21c;
        case 0x70c230u: goto label_70c230;
        case 0x70c23cu: goto label_70c23c;
        case 0x70c248u: goto label_70c248;
        case 0x70c268u: goto label_70c268;
        case 0x70c274u: goto label_70c274;
        case 0x70c280u: goto label_70c280;
        default: break;
    }

    ctx->pc = 0x70c1e8u;

    // 0x70c1e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70c1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70c1ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70c1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70c1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c1f4: 0xc175738  jal         func_5D5CE0
    ctx->pc = 0x70C1F4u;
    SET_GPR_U32(ctx, 31, 0x70C1FCu);
    ctx->pc = 0x5D5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CE0u, 0x70C1F4u, 0x70C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C1FCu;
label_70c1fc:
    // 0x70c1fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70c1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c200: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70c204: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70C204u;
    {
        const bool branch_taken_0x70c204 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C204u;
        // 0x70c208: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c204) {
            ctx->pc = 0x70C228u;
            goto label_70c228;
        }
    }
    ctx->pc = 0x70C20Cu;
    // 0x70c20c: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x70C20Cu;
    {
        const bool branch_taken_0x70c20c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C20Cu;
        // 0x70c210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c20c) {
            ctx->pc = 0x70C250u;
            goto label_70c250;
        }
    }
    ctx->pc = 0x70C214u;
    // 0x70c214: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x70C214u;
    SET_GPR_U32(ctx, 31, 0x70C21Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x70C214u, 0x70C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C21Cu;
label_70c21c:
    // 0x70c21c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x70c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70c220: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x70C220u;
    {
        const bool branch_taken_0x70c220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C220u;
        // 0x70c224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c220) {
            ctx->pc = 0x70C250u;
            goto label_70c250;
        }
    }
    ctx->pc = 0x70C228u;
label_70c228:
    // 0x70c228: 0xc1c6172  jal         func_7185C8
    ctx->pc = 0x70C228u;
    SET_GPR_U32(ctx, 31, 0x70C230u);
    ctx->pc = 0x7185C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7185C8u, 0x70C228u, 0x70C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C230u;
label_70c230:
    // 0x70c230: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c234: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70C234u;
    SET_GPR_U32(ctx, 31, 0x70C23Cu);
    ctx->pc = 0x70C238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C234u;
    // 0x70c238: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70C234u, 0x70C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C23Cu;
label_70c23c:
    // 0x70c23c: 0x244400b7  addiu       $a0, $v0, 0xB7
    ctx->pc = 0x70c23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 183));
    // 0x70c240: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x70C240u;
    SET_GPR_U32(ctx, 31, 0x70C248u);
    ctx->pc = 0x70C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C240u;
    // 0x70c244: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x70C240u, 0x70C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C248u;
label_70c248:
    // 0x70c248: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x70C248u;
    {
        const bool branch_taken_0x70c248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C248u;
        // 0x70c24c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c248) {
            ctx->pc = 0x70C284u;
            goto label_70c284;
        }
    }
    ctx->pc = 0x70C250u;
label_70c250:
    // 0x70c250: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70C250u;
    {
        const bool branch_taken_0x70c250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C250u;
        // 0x70c254: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c250) {
            ctx->pc = 0x70C260u;
            goto label_70c260;
        }
    }
    ctx->pc = 0x70C258u;
    // 0x70c258: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70C258u;
    {
        const bool branch_taken_0x70c258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C258u;
        // 0x70c25c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c258) {
            ctx->pc = 0x70C284u;
            goto label_70c284;
        }
    }
    ctx->pc = 0x70C260u;
label_70c260:
    // 0x70c260: 0xc1c6172  jal         func_7185C8
    ctx->pc = 0x70C260u;
    SET_GPR_U32(ctx, 31, 0x70C268u);
    ctx->pc = 0x7185C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7185C8u, 0x70C260u, 0x70C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C268u;
label_70c268:
    // 0x70c268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c26c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70C26Cu;
    SET_GPR_U32(ctx, 31, 0x70C274u);
    ctx->pc = 0x70C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C26Cu;
    // 0x70c270: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70C26Cu, 0x70C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C274u;
label_70c274:
    // 0x70c274: 0x244400b7  addiu       $a0, $v0, 0xB7
    ctx->pc = 0x70c274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 183));
    // 0x70c278: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x70C278u;
    SET_GPR_U32(ctx, 31, 0x70C280u);
    ctx->pc = 0x70C27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C278u;
    // 0x70c27c: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x70C278u, 0x70C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C280u;
label_70c280:
    // 0x70c280: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70c280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70c284:
    // 0x70c284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70c288: 0x3e00008  jr          $ra
    ctx->pc = 0x70C288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C288u;
        // 0x70c28c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C290u;
}
