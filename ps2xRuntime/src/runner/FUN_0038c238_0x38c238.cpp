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

// Function: FUN_0038c238
// Address: 0x38c238 - 0x38c2bc
void FUN_0038c238_0x38c238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c238_0x38c238");
#endif

    switch (ctx->pc) {
        case 0x38c25cu: goto label_38c25c;
        case 0x38c270u: goto label_38c270;
        case 0x38c288u: goto label_38c288;
        case 0x38c2a8u: goto label_38c2a8;
        default: break;
    }

    ctx->pc = 0x38c238u;

    // 0x38c238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38c23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38c240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38c244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38c244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38c24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c254: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38C254u;
    SET_GPR_U32(ctx, 31, 0x38C25Cu);
    ctx->pc = 0x38C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C254u;
    // 0x38c258: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C254u, 0x38C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C25Cu;
label_38c25c:
    // 0x38c25c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x38c260: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x38C260u;
    {
        const bool branch_taken_0x38c260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C260u;
        // 0x38c264: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c260) {
            ctx->pc = 0x38C290u;
            goto label_38c290;
        }
    }
    ctx->pc = 0x38C268u;
    // 0x38c268: 0xc0e3172  jal         func_38C5C8
    ctx->pc = 0x38C268u;
    SET_GPR_U32(ctx, 31, 0x38C270u);
    ctx->pc = 0x38C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C268u;
    // 0x38c26c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C5C8u, 0x38C268u, 0x38C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C270u;
label_38c270:
    // 0x38c270: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38c274: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c27c: 0x24a50c58  addiu       $a1, $a1, 0xC58
    ctx->pc = 0x38c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3160));
    // 0x38c280: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38C280u;
    SET_GPR_U32(ctx, 31, 0x38C288u);
    ctx->pc = 0x38C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C280u;
    // 0x38c284: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C280u, 0x38C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C288u;
label_38c288:
    // 0x38c288: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x38C288u;
    {
        const bool branch_taken_0x38c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C288u;
        // 0x38c28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c288) {
            ctx->pc = 0x38C2ACu;
            goto label_38c2ac;
        }
    }
    ctx->pc = 0x38C290u;
label_38c290:
    // 0x38c290: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38c294: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c29c: 0x24a50c68  addiu       $a1, $a1, 0xC68
    ctx->pc = 0x38c29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3176));
    // 0x38c2a0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38C2A0u;
    SET_GPR_U32(ctx, 31, 0x38C2A8u);
    ctx->pc = 0x38C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C2A0u;
    // 0x38c2a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C2A0u, 0x38C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C2A8u;
label_38c2a8:
    // 0x38c2a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c2ac:
    // 0x38c2ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38c2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38c2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x38C2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2B4u;
        // 0x38c2b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C2BCu;
}
