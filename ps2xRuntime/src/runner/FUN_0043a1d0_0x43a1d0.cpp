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

// Function: FUN_0043a1d0
// Address: 0x43a1d0 - 0x43a2a0
void FUN_0043a1d0_0x43a1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a1d0_0x43a1d0");
#endif

    switch (ctx->pc) {
        case 0x43a240u: goto label_43a240;
        case 0x43a250u: goto label_43a250;
        case 0x43a274u: goto label_43a274;
        case 0x43a284u: goto label_43a284;
        default: break;
    }

    ctx->pc = 0x43a1d0u;

    // 0x43a1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43a1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43a1d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a1d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43a1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43a1dc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43a1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43a1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a1e4: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x43A1E4u;
    {
        const bool branch_taken_0x43a1e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A1E4u;
        // 0x43a1e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a1e4) {
            ctx->pc = 0x43A248u;
            goto label_43a248;
        }
    }
    ctx->pc = 0x43A1ECu;
    // 0x43a1ec: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43a1ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43a1f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A1F0u;
    {
        const bool branch_taken_0x43a1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43a1f0) {
            ctx->pc = 0x43A210u;
            goto label_43a210;
        }
    }
    ctx->pc = 0x43A1F8u;
    // 0x43a1f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a1fc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43a1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43a200: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43A200u;
    {
        const bool branch_taken_0x43a200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A200u;
        // 0x43a204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a200) {
            ctx->pc = 0x43A238u;
            goto label_43a238;
        }
    }
    ctx->pc = 0x43A208u;
    // 0x43a208: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x43A208u;
    {
        const bool branch_taken_0x43a208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A208u;
        // 0x43a20c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a208) {
            ctx->pc = 0x43A294u;
            goto label_43a294;
        }
    }
    ctx->pc = 0x43A210u;
label_43a210:
    // 0x43a210: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a214: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43a214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43a218: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43A218u;
    {
        const bool branch_taken_0x43a218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43a218) {
            ctx->pc = 0x43A21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43A218u;
            // 0x43a21c: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43A258u;
            goto label_43a258;
        }
    }
    ctx->pc = 0x43A220u;
    // 0x43a220: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a224: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43a224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43a228: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43A228u;
    {
        const bool branch_taken_0x43a228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A228u;
        // 0x43a22c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a228) {
            ctx->pc = 0x43A27Cu;
            goto label_43a27c;
        }
    }
    ctx->pc = 0x43A230u;
    // 0x43a230: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43A230u;
    {
        const bool branch_taken_0x43a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A230u;
        // 0x43a234: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a230) {
            ctx->pc = 0x43A294u;
            goto label_43a294;
        }
    }
    ctx->pc = 0x43A238u;
label_43a238:
    // 0x43a238: 0xc10e79e  jal         func_439E78
    ctx->pc = 0x43A238u;
    SET_GPR_U32(ctx, 31, 0x43A240u);
    ctx->pc = 0x43A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A238u;
    // 0x43a23c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439E78u, 0x43A238u, 0x43A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A240u;
label_43a240:
    // 0x43a240: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43A240u;
    {
        const bool branch_taken_0x43a240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A240u;
        // 0x43a244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a240) {
            ctx->pc = 0x43A290u;
            goto label_43a290;
        }
    }
    ctx->pc = 0x43A248u;
label_43a248:
    // 0x43a248: 0xc10e80c  jal         func_43A030
    ctx->pc = 0x43A248u;
    SET_GPR_U32(ctx, 31, 0x43A250u);
    ctx->pc = 0x43A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A030u, 0x43A248u, 0x43A250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A250u;
label_43a250:
    // 0x43a250: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x43A250u;
    {
        const bool branch_taken_0x43a250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A250u;
        // 0x43a254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a250) {
            ctx->pc = 0x43A290u;
            goto label_43a290;
        }
    }
    ctx->pc = 0x43A258u;
label_43a258:
    // 0x43a258: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x43a258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43a25c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x43a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43a260: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a264: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x43a264u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43a268: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43a268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43a26c: 0xc10e80e  jal         func_43A038
    ctx->pc = 0x43A26Cu;
    SET_GPR_U32(ctx, 31, 0x43A274u);
    ctx->pc = 0x43A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A26Cu;
    // 0x43a270: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A038u, 0x43A26Cu, 0x43A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A274u;
label_43a274:
    // 0x43a274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43A274u;
    {
        const bool branch_taken_0x43a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A274u;
        // 0x43a278: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a274) {
            ctx->pc = 0x43A28Cu;
            goto label_43a28c;
        }
    }
    ctx->pc = 0x43A27Cu;
label_43a27c:
    // 0x43a27c: 0xc10e830  jal         func_43A0C0
    ctx->pc = 0x43A27Cu;
    SET_GPR_U32(ctx, 31, 0x43A284u);
    ctx->pc = 0x43A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A27Cu;
    // 0x43a280: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C0u, 0x43A27Cu, 0x43A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A284u;
label_43a284:
    // 0x43a284: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43A284u;
    {
        const bool branch_taken_0x43a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A284u;
        // 0x43a288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a284) {
            ctx->pc = 0x43A290u;
            goto label_43a290;
        }
    }
    ctx->pc = 0x43A28Cu;
label_43a28c:
    // 0x43a28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43a290:
    // 0x43a290: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43a290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43a294:
    // 0x43a294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a298: 0x3e00008  jr          $ra
    ctx->pc = 0x43A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A298u;
        // 0x43a29c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A2A0u;
}
