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

// Function: FUN_003ee220
// Address: 0x3ee220 - 0x3ee2a8
void FUN_003ee220_0x3ee220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ee220_0x3ee220");
#endif

    switch (ctx->pc) {
        case 0x3ee254u: goto label_3ee254;
        case 0x3ee26cu: goto label_3ee26c;
        case 0x3ee27cu: goto label_3ee27c;
        case 0x3ee28cu: goto label_3ee28c;
        default: break;
    }

    ctx->pc = 0x3ee220u;

    // 0x3ee220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ee220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ee224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ee224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ee228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ee228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ee22c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ee22cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ee230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ee234: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x3ee234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x3ee238: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ee238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3ee23c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3ee23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ee240: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3ee240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x3ee244: 0x14a30013  bne         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3EE244u;
    {
        const bool branch_taken_0x3ee244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE244u;
        // 0x3ee248: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee244) {
            ctx->pc = 0x3EE294u;
            goto label_3ee294;
        }
    }
    ctx->pc = 0x3EE24Cu;
    // 0x3ee24c: 0xc0fb8ec  jal         func_3EE3B0
    ctx->pc = 0x3EE24Cu;
    SET_GPR_U32(ctx, 31, 0x3EE254u);
    ctx->pc = 0x3EE250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE24Cu;
    // 0x3ee250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x3EE24Cu, 0x3EE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE254u;
label_3ee254:
    // 0x3ee254: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ee254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ee258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ee25c: 0x5622000d  bnel        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EE25Cu;
    {
        const bool branch_taken_0x3ee25c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ee25c) {
            ctx->pc = 0x3EE260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE25Cu;
            // 0x3ee260: 0x8e020068  lw          $v0, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE294u;
            goto label_3ee294;
        }
    }
    ctx->pc = 0x3EE264u;
    // 0x3ee264: 0xc0fb920  jal         func_3EE480
    ctx->pc = 0x3EE264u;
    SET_GPR_U32(ctx, 31, 0x3EE26Cu);
    ctx->pc = 0x3EE268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE264u;
    // 0x3ee268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x3EE264u, 0x3EE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE26Cu;
label_3ee26c:
    // 0x3ee26c: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EE26Cu;
    {
        const bool branch_taken_0x3ee26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3EE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE26Cu;
        // 0x3ee270: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee26c) {
            ctx->pc = 0x3EE284u;
            goto label_3ee284;
        }
    }
    ctx->pc = 0x3EE274u;
    // 0x3ee274: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3EE274u;
    SET_GPR_U32(ctx, 31, 0x3EE27Cu);
    ctx->pc = 0x3EE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE274u;
    // 0x3ee278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3EE274u, 0x3EE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE27Cu;
label_3ee27c:
    // 0x3ee27c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3EE27Cu;
    {
        const bool branch_taken_0x3ee27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE27Cu;
        // 0x3ee280: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee27c) {
            ctx->pc = 0x3EE290u;
            goto label_3ee290;
        }
    }
    ctx->pc = 0x3EE284u;
label_3ee284:
    // 0x3ee284: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3EE284u;
    SET_GPR_U32(ctx, 31, 0x3EE28Cu);
    ctx->pc = 0x3EE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE284u;
    // 0x3ee288: 0x8e050070  lw          $a1, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3EE284u, 0x3EE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE28Cu;
label_3ee28c:
    // 0x3ee28c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x3ee28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_3ee290:
    // 0x3ee290: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x3ee290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_3ee294:
    // 0x3ee294: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ee294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ee298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ee298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ee29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ee29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ee2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE2A0u;
        // 0x3ee2a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE2A8u;
}
