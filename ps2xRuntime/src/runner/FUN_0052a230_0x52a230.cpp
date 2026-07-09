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

// Function: FUN_0052a230
// Address: 0x52a230 - 0x52a34c
void FUN_0052a230_0x52a230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052a230_0x52a230");
#endif

    switch (ctx->pc) {
        case 0x52a27cu: goto label_52a27c;
        case 0x52a2d4u: goto label_52a2d4;
        case 0x52a2e4u: goto label_52a2e4;
        case 0x52a30cu: goto label_52a30c;
        case 0x52a31cu: goto label_52a31c;
        case 0x52a324u: goto label_52a324;
        case 0x52a33cu: goto label_52a33c;
        default: break;
    }

    ctx->pc = 0x52a230u;

    // 0x52a230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52a234: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52a234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a238: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52a23c: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52a23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52a240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52a244: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x52A244u;
    {
        const bool branch_taken_0x52a244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A244u;
        // 0x52a248: 0x24d000f8  addiu       $s0, $a2, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a244) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A24Cu;
    // 0x52a24c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52a250: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52a250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52a254: 0x24422690  addiu       $v0, $v0, 0x2690
    ctx->pc = 0x52a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9872));
    // 0x52a258: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52a258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52a25c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52a260: 0x800008  jr          $a0
    ctx->pc = 0x52A260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52A268u: goto label_52a268;
            case 0x52A334u: goto label_52a334;
            case 0x52A33Cu: goto label_52a33c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52A268u;
label_52a268:
    // 0x52a268: 0x93828d5c  lbu         $v0, -0x72A4($gp)
    ctx->pc = 0x52a268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937948)));
    // 0x52a26c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A26Cu;
    {
        const bool branch_taken_0x52a26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A26Cu;
        // 0x52a270: 0x93828d68  lbu         $v0, -0x7298($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a26c) {
            ctx->pc = 0x52A284u;
            goto label_52a284;
        }
    }
    ctx->pc = 0x52A274u;
    // 0x52a274: 0xc14a9e4  jal         func_52A790
    ctx->pc = 0x52A274u;
    SET_GPR_U32(ctx, 31, 0x52A27Cu);
    ctx->pc = 0x52A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A790u, 0x52A274u, 0x52A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A27Cu;
label_52a27c:
    // 0x52a27c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x52A27Cu;
    {
        const bool branch_taken_0x52a27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A27Cu;
        // 0x52a280: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a27c) {
            ctx->pc = 0x52A340u;
            goto label_52a340;
        }
    }
    ctx->pc = 0x52A284u;
label_52a284:
    // 0x52a284: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x52A284u;
    {
        const bool branch_taken_0x52a284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a284) {
            ctx->pc = 0x52A288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A284u;
            // 0x52a288: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A340u;
            goto label_52a340;
        }
    }
    ctx->pc = 0x52A28Cu;
    // 0x52a28c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x52a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52a290: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x52A290u;
    {
        const bool branch_taken_0x52a290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A290u;
        // 0x52a294: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a290) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A298u;
    // 0x52a298: 0x8c64012c  lw          $a0, 0x12C($v1)
    ctx->pc = 0x52a298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 300)));
    // 0x52a29c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A29Cu;
    {
        const bool branch_taken_0x52a29c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A29Cu;
        // 0x52a2a0: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a29c) {
            ctx->pc = 0x52A2B4u;
            goto label_52a2b4;
        }
    }
    ctx->pc = 0x52A2A4u;
    // 0x52a2a4: 0x8e020e4c  lw          $v0, 0xE4C($s0)
    ctx->pc = 0x52a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
    // 0x52a2a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x52a2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x52a2ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x52A2ACu;
    {
        const bool branch_taken_0x52a2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52a2ac) {
            ctx->pc = 0x52A2ECu;
            goto label_52a2ec;
        }
    }
    ctx->pc = 0x52A2B4u;
label_52a2b4:
    // 0x52a2b4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A2B4u;
    {
        const bool branch_taken_0x52a2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2B4u;
        // 0x52a2b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2b4) {
            ctx->pc = 0x52A2CCu;
            goto label_52a2cc;
        }
    }
    ctx->pc = 0x52A2BCu;
    // 0x52a2bc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52A2BCu;
    {
        const bool branch_taken_0x52a2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52a2bc) {
            ctx->pc = 0x52A2DCu;
            goto label_52a2dc;
        }
    }
    ctx->pc = 0x52A2C4u;
    // 0x52a2c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x52A2C4u;
    {
        const bool branch_taken_0x52a2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2C4u;
        // 0x52a2c8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2c4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2CCu;
label_52a2cc:
    // 0x52a2cc: 0xc14a6e2  jal         func_529B88
    ctx->pc = 0x52A2CCu;
    SET_GPR_U32(ctx, 31, 0x52A2D4u);
    ctx->pc = 0x52A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A2CCu;
    // 0x52a2d0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529B88u, 0x52A2CCu, 0x52A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A2D4u;
label_52a2d4:
    // 0x52a2d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52A2D4u;
    {
        const bool branch_taken_0x52a2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2D4u;
        // 0x52a2d8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2d4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2DCu;
label_52a2dc:
    // 0x52a2dc: 0xc14a640  jal         func_529900
    ctx->pc = 0x52A2DCu;
    SET_GPR_U32(ctx, 31, 0x52A2E4u);
    ctx->pc = 0x52A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A2DCu;
    // 0x52a2e0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529900u, 0x52A2DCu, 0x52A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A2E4u;
label_52a2e4:
    // 0x52a2e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52A2E4u;
    {
        const bool branch_taken_0x52a2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2E4u;
        // 0x52a2e8: 0x8e020e4c  lw          $v0, 0xE4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2e4) {
            ctx->pc = 0x52A328u;
            goto label_52a328;
        }
    }
    ctx->pc = 0x52A2ECu;
label_52a2ec:
    // 0x52a2ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A2ECu;
    {
        const bool branch_taken_0x52a2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A2ECu;
        // 0x52a2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a2ec) {
            ctx->pc = 0x52A304u;
            goto label_52a304;
        }
    }
    ctx->pc = 0x52A2F4u;
    // 0x52a2f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52A2F4u;
    {
        const bool branch_taken_0x52a2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52a2f4) {
            ctx->pc = 0x52A314u;
            goto label_52a314;
        }
    }
    ctx->pc = 0x52A2FCu;
    // 0x52a2fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52A2FCu;
    {
        const bool branch_taken_0x52a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a2fc) {
            ctx->pc = 0x52A31Cu;
            goto label_52a31c;
        }
    }
    ctx->pc = 0x52A304u;
label_52a304:
    // 0x52a304: 0xc14a750  jal         func_529D40
    ctx->pc = 0x52A304u;
    SET_GPR_U32(ctx, 31, 0x52A30Cu);
    ctx->pc = 0x52A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A304u;
    // 0x52a308: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D40u, 0x52A304u, 0x52A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A30Cu;
label_52a30c:
    // 0x52a30c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52A30Cu;
    {
        const bool branch_taken_0x52a30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a30c) {
            ctx->pc = 0x52A31Cu;
            goto label_52a31c;
        }
    }
    ctx->pc = 0x52A314u;
label_52a314:
    // 0x52a314: 0xc14a6b8  jal         func_529AE0
    ctx->pc = 0x52A314u;
    SET_GPR_U32(ctx, 31, 0x52A31Cu);
    ctx->pc = 0x52A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A314u;
    // 0x52a318: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529AE0u, 0x52A314u, 0x52A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A31Cu;
label_52a31c:
    // 0x52a31c: 0xc14a7a2  jal         func_529E88
    ctx->pc = 0x52A31Cu;
    SET_GPR_U32(ctx, 31, 0x52A324u);
    ctx->pc = 0x52A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A31Cu;
    // 0x52a320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529E88u, 0x52A31Cu, 0x52A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A324u;
label_52a324:
    // 0x52a324: 0x8e020e4c  lw          $v0, 0xE4C($s0)
    ctx->pc = 0x52a324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3660)));
label_52a328:
    // 0x52a328: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x52a328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x52a32c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52A32Cu;
    {
        const bool branch_taken_0x52a32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A32Cu;
        // 0x52a330: 0xae020e4c  sw          $v0, 0xE4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a32c) {
            ctx->pc = 0x52A33Cu;
            goto label_52a33c;
        }
    }
    ctx->pc = 0x52A334u;
label_52a334:
    // 0x52a334: 0xc14a8d4  jal         func_52A350
    ctx->pc = 0x52A334u;
    SET_GPR_U32(ctx, 31, 0x52A33Cu);
    ctx->pc = 0x52A338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A334u;
    // 0x52a338: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A350u, 0x52A334u, 0x52A33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A33Cu;
label_52a33c:
    // 0x52a33c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52a33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52a340:
    // 0x52a340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52a340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52a344: 0x3e00008  jr          $ra
    ctx->pc = 0x52A344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A344u;
        // 0x52a348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A34Cu;
}
