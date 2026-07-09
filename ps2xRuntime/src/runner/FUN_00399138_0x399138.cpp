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

// Function: FUN_00399138
// Address: 0x399138 - 0x399190
void FUN_00399138_0x399138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399138_0x399138");
#endif

    switch (ctx->pc) {
        case 0x399138u: goto label_399138;
        case 0x39913cu: goto label_39913c;
        case 0x399140u: goto label_399140;
        case 0x399144u: goto label_399144;
        case 0x399148u: goto label_399148;
        case 0x39914cu: goto label_39914c;
        case 0x399150u: goto label_399150;
        case 0x399154u: goto label_399154;
        case 0x399158u: goto label_399158;
        case 0x39915cu: goto label_39915c;
        case 0x399160u: goto label_399160;
        case 0x399164u: goto label_399164;
        case 0x399168u: goto label_399168;
        case 0x39916cu: goto label_39916c;
        case 0x399170u: goto label_399170;
        case 0x399174u: goto label_399174;
        case 0x399178u: goto label_399178;
        case 0x39917cu: goto label_39917c;
        case 0x399180u: goto label_399180;
        case 0x399184u: goto label_399184;
        case 0x399188u: goto label_399188;
        case 0x39918cu: goto label_39918c;
        default: break;
    }

    ctx->pc = 0x399138u;

label_399138:
    // 0x399138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39913c:
    // 0x39913c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39913cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399140:
    // 0x399140: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_399144:
    if (ctx->pc == 0x399144u) {
        ctx->pc = 0x399144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399140u;
        // 0x399144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399148u;
        goto label_399148;
    }
    ctx->pc = 0x399140u;
    {
        const bool branch_taken_0x399140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399140u;
        // 0x399144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399140) {
            ctx->pc = 0x39917Cu;
            goto label_39917c;
        }
    }
    ctx->pc = 0x399148u;
label_399148:
    // 0x399148: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x399148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_39914c:
    // 0x39914c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x39914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_399150:
    // 0x399150: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x399150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_399154:
    // 0x399154: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x399154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_399158:
    // 0x399158: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x399158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39915c:
    // 0x39915c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39915cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_399160:
    // 0x399160: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x399160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_399164:
    // 0x399164: 0x40f809  jalr        $v0
label_399168:
    if (ctx->pc == 0x399168u) {
        ctx->pc = 0x399168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399164u;
        // 0x399168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39916Cu;
        goto label_39916c;
    }
    ctx->pc = 0x399164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39916Cu);
        ctx->pc = 0x399168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399164u;
        // 0x399168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399164u, 0x39916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39916Cu;
label_39916c:
    // 0x39916c: 0xc0e9506  jal         func_3A5418
label_399170:
    if (ctx->pc == 0x399170u) {
        ctx->pc = 0x399170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39916Cu;
        // 0x399170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399174u;
        goto label_399174;
    }
    ctx->pc = 0x39916Cu;
    SET_GPR_U32(ctx, 31, 0x399174u);
    ctx->pc = 0x399170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39916Cu;
    // 0x399170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39916Cu, 0x399174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399174u;
label_399174:
    // 0x399174: 0x10000004  b           . + 4 + (0x4 << 2)
label_399178:
    if (ctx->pc == 0x399178u) {
        ctx->pc = 0x399178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399174u;
        // 0x399178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39917Cu;
        goto label_39917c;
    }
    ctx->pc = 0x399174u;
    {
        const bool branch_taken_0x399174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399174u;
        // 0x399178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399174) {
            ctx->pc = 0x399188u;
            goto label_399188;
        }
    }
    ctx->pc = 0x39917Cu;
label_39917c:
    // 0x39917c: 0xc0e94f0  jal         func_3A53C0
label_399180:
    if (ctx->pc == 0x399180u) {
        ctx->pc = 0x399184u;
        goto label_399184;
    }
    ctx->pc = 0x39917Cu;
    SET_GPR_U32(ctx, 31, 0x399184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39917Cu, 0x399184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399184u;
label_399184:
    // 0x399184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399188:
    // 0x399188: 0x3e00008  jr          $ra
label_39918c:
    if (ctx->pc == 0x39918Cu) {
        ctx->pc = 0x39918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399188u;
        // 0x39918c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399190u;
        goto label_fallthrough_0x399188;
    }
    ctx->pc = 0x399188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399188u;
        // 0x39918c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399188:
    ctx->pc = 0x399190u;
}
