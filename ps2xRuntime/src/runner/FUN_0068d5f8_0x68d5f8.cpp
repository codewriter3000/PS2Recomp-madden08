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

// Function: FUN_0068d5f8
// Address: 0x68d5f8 - 0x68d8e0
void FUN_0068d5f8_0x68d5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068d5f8_0x68d5f8");
#endif

    switch (ctx->pc) {
        case 0x68d648u: goto label_68d648;
        case 0x68d658u: goto label_68d658;
        case 0x68d668u: goto label_68d668;
        case 0x68d678u: goto label_68d678;
        case 0x68d680u: goto label_68d680;
        case 0x68d688u: goto label_68d688;
        case 0x68d698u: goto label_68d698;
        case 0x68d6acu: goto label_68d6ac;
        case 0x68d6bcu: goto label_68d6bc;
        case 0x68d6ccu: goto label_68d6cc;
        case 0x68d6f4u: goto label_68d6f4;
        case 0x68d704u: goto label_68d704;
        case 0x68d724u: goto label_68d724;
        case 0x68d734u: goto label_68d734;
        case 0x68d744u: goto label_68d744;
        case 0x68d754u: goto label_68d754;
        case 0x68d768u: goto label_68d768;
        case 0x68d778u: goto label_68d778;
        case 0x68d78cu: goto label_68d78c;
        case 0x68d79cu: goto label_68d79c;
        case 0x68d7b8u: goto label_68d7b8;
        case 0x68d7c8u: goto label_68d7c8;
        case 0x68d7d0u: goto label_68d7d0;
        case 0x68d7f0u: goto label_68d7f0;
        case 0x68d80cu: goto label_68d80c;
        case 0x68d828u: goto label_68d828;
        case 0x68d838u: goto label_68d838;
        case 0x68d84cu: goto label_68d84c;
        case 0x68d85cu: goto label_68d85c;
        case 0x68d868u: goto label_68d868;
        case 0x68d8a8u: goto label_68d8a8;
        case 0x68d8b8u: goto label_68d8b8;
        default: break;
    }

    ctx->pc = 0x68d5f8u;

    // 0x68d5f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68d5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68d5fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68d600: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68d600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68d604: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68d604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68d608: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68d608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68d60c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68d60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d614: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x68d614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d618: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x68d618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x68d61c: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x68D61Cu;
    {
        const bool branch_taken_0x68d61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D61Cu;
        // 0x68d620: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d61c) {
            ctx->pc = 0x68D8C0u;
            goto label_68d8c0;
        }
    }
    ctx->pc = 0x68D624u;
    // 0x68d624: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68d624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68d628: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68d628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68d62c: 0x2442d000  addiu       $v0, $v0, -0x3000
    ctx->pc = 0x68d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955008));
    // 0x68d630: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68d630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68d634: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68d634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68d638: 0x800008  jr          $a0
    ctx->pc = 0x68D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68D640u: goto label_68d640;
            case 0x68D650u: goto label_68d650;
            case 0x68D660u: goto label_68d660;
            case 0x68D670u: goto label_68d670;
            case 0x68D690u: goto label_68d690;
            case 0x68D6A0u: goto label_68d6a0;
            case 0x68D6B4u: goto label_68d6b4;
            case 0x68D6C4u: goto label_68d6c4;
            case 0x68D6D4u: goto label_68d6d4;
            case 0x68D6FCu: goto label_68d6fc;
            case 0x68D70Cu: goto label_68d70c;
            case 0x68D72Cu: goto label_68d72c;
            case 0x68D73Cu: goto label_68d73c;
            case 0x68D74Cu: goto label_68d74c;
            case 0x68D75Cu: goto label_68d75c;
            case 0x68D770u: goto label_68d770;
            case 0x68D780u: goto label_68d780;
            case 0x68D794u: goto label_68d794;
            case 0x68D7A4u: goto label_68d7a4;
            case 0x68D7B0u: goto label_68d7b0;
            case 0x68D7C0u: goto label_68d7c0;
            case 0x68D814u: goto label_68d814;
            case 0x68D830u: goto label_68d830;
            case 0x68D870u: goto label_68d870;
            case 0x68D880u: goto label_68d880;
            case 0x68D890u: goto label_68d890;
            case 0x68D8B0u: goto label_68d8b0;
            case 0x68D8C0u: goto label_68d8c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D638u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68D640u;
label_68d640:
    // 0x68d640: 0xc1a3078  jal         func_68C1E0
    ctx->pc = 0x68D640u;
    SET_GPR_U32(ctx, 31, 0x68D648u);
    ctx->pc = 0x68D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D640u;
    // 0x68d644: 0xa380aec1  sb          $zero, -0x513F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946497), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C1E0u, 0x68D640u, 0x68D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D648u;
label_68d648:
    // 0x68d648: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x68D648u;
    {
        const bool branch_taken_0x68d648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D648u;
        // 0x68d64c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d648) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D650u;
label_68d650:
    // 0x68d650: 0xc1a3130  jal         func_68C4C0
    ctx->pc = 0x68D650u;
    SET_GPR_U32(ctx, 31, 0x68D658u);
    ctx->pc = 0x68C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C4C0u, 0x68D650u, 0x68D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D658u;
label_68d658:
    // 0x68d658: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x68D658u;
    {
        const bool branch_taken_0x68d658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D658u;
        // 0x68d65c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d658) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D660u;
label_68d660:
    // 0x68d660: 0xc1a30b4  jal         func_68C2D0
    ctx->pc = 0x68D660u;
    SET_GPR_U32(ctx, 31, 0x68D668u);
    ctx->pc = 0x68C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C2D0u, 0x68D660u, 0x68D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D668u;
label_68d668:
    // 0x68d668: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x68D668u;
    {
        const bool branch_taken_0x68d668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D668u;
        // 0x68d66c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d668) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D670u;
label_68d670:
    // 0x68d670: 0xc1a1e14  jal         func_687850
    ctx->pc = 0x68D670u;
    SET_GPR_U32(ctx, 31, 0x68D678u);
    ctx->pc = 0x68D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D670u;
    // 0x68d674: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687850u, 0x68D670u, 0x68D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D678u;
label_68d678:
    // 0x68d678: 0xc1a305a  jal         func_68C168
    ctx->pc = 0x68D678u;
    SET_GPR_U32(ctx, 31, 0x68D680u);
    ctx->pc = 0x68D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D678u;
    // 0x68d67c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C168u, 0x68D678u, 0x68D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D680u;
label_68d680:
    // 0x68d680: 0xc1a30c6  jal         func_68C318
    ctx->pc = 0x68D680u;
    SET_GPR_U32(ctx, 31, 0x68D688u);
    ctx->pc = 0x68C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C318u, 0x68D680u, 0x68D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D688u;
label_68d688:
    // 0x68d688: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x68D688u;
    {
        const bool branch_taken_0x68d688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D688u;
        // 0x68d68c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d688) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D690u;
label_68d690:
    // 0x68d690: 0xc1a30d8  jal         func_68C360
    ctx->pc = 0x68D690u;
    SET_GPR_U32(ctx, 31, 0x68D698u);
    ctx->pc = 0x68C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C360u, 0x68D690u, 0x68D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D698u;
label_68d698:
    // 0x68d698: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x68D698u;
    {
        const bool branch_taken_0x68d698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D698u;
        // 0x68d69c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d698) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D6A0u;
label_68d6a0:
    // 0x68d6a0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68d6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d6a4: 0xc1a3300  jal         func_68CC00
    ctx->pc = 0x68D6A4u;
    SET_GPR_U32(ctx, 31, 0x68D6ACu);
    ctx->pc = 0x68D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D6A4u;
    // 0x68d6a8: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CC00u, 0x68D6A4u, 0x68D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D6ACu;
label_68d6ac:
    // 0x68d6ac: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x68D6ACu;
    {
        const bool branch_taken_0x68d6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D6ACu;
        // 0x68d6b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d6ac) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D6B4u;
label_68d6b4:
    // 0x68d6b4: 0xc1a338a  jal         func_68CE28
    ctx->pc = 0x68D6B4u;
    SET_GPR_U32(ctx, 31, 0x68D6BCu);
    ctx->pc = 0x68D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D6B4u;
    // 0x68d6b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CE28u, 0x68D6B4u, 0x68D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D6BCu;
label_68d6bc:
    // 0x68d6bc: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x68D6BCu;
    {
        const bool branch_taken_0x68d6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D6BCu;
        // 0x68d6c0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d6bc) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D6C4u;
label_68d6c4:
    // 0x68d6c4: 0xc1a33b2  jal         func_68CEC8
    ctx->pc = 0x68D6C4u;
    SET_GPR_U32(ctx, 31, 0x68D6CCu);
    ctx->pc = 0x68D6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D6C4u;
    // 0x68d6c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CEC8u, 0x68D6C4u, 0x68D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D6CCu;
label_68d6cc:
    // 0x68d6cc: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x68D6CCu;
    {
        const bool branch_taken_0x68d6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D6CCu;
        // 0x68d6d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d6cc) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D6D4u;
label_68d6d4:
    // 0x68d6d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x68d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x68d6d8: 0x82050004  lb          $a1, 0x4($s0)
    ctx->pc = 0x68d6d8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d6dc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x68d6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68d6e0: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x68d6e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68d6e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x68d6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x68d6e8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x68d6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x68d6ec: 0xc1a3346  jal         func_68CD18
    ctx->pc = 0x68D6ECu;
    SET_GPR_U32(ctx, 31, 0x68D6F4u);
    ctx->pc = 0x68D6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D6ECu;
    // 0x68d6f0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CD18u, 0x68D6ECu, 0x68D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D6F4u;
label_68d6f4:
    // 0x68d6f4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x68D6F4u;
    {
        const bool branch_taken_0x68d6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D6F4u;
        // 0x68d6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d6f4) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D6FCu;
label_68d6fc:
    // 0x68d6fc: 0xc1a30e6  jal         func_68C398
    ctx->pc = 0x68D6FCu;
    SET_GPR_U32(ctx, 31, 0x68D704u);
    ctx->pc = 0x68C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C398u, 0x68D6FCu, 0x68D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D704u;
label_68d704:
    // 0x68d704: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x68D704u;
    {
        const bool branch_taken_0x68d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D704u;
        // 0x68d708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d704) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D70Cu;
label_68d70c:
    // 0x68d70c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68d710: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x68d710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68d714: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x68d714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x68d718: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x68d718u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68d71c: 0xc1a31b6  jal         func_68C6D8
    ctx->pc = 0x68D71Cu;
    SET_GPR_U32(ctx, 31, 0x68D724u);
    ctx->pc = 0x68D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D71Cu;
    // 0x68d720: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C6D8u, 0x68D71Cu, 0x68D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D724u;
label_68d724:
    // 0x68d724: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x68D724u;
    {
        const bool branch_taken_0x68d724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D724u;
        // 0x68d728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d724) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D72Cu;
label_68d72c:
    // 0x68d72c: 0xc1a31ea  jal         func_68C7A8
    ctx->pc = 0x68D72Cu;
    SET_GPR_U32(ctx, 31, 0x68D734u);
    ctx->pc = 0x68D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D72Cu;
    // 0x68d730: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C7A8u, 0x68D72Cu, 0x68D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D734u;
label_68d734:
    // 0x68d734: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x68D734u;
    {
        const bool branch_taken_0x68d734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D734u;
        // 0x68d738: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d734) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D73Cu;
label_68d73c:
    // 0x68d73c: 0xc1a356e  jal         func_68D5B8
    ctx->pc = 0x68D73Cu;
    SET_GPR_U32(ctx, 31, 0x68D744u);
    ctx->pc = 0x68D5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D5B8u, 0x68D73Cu, 0x68D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D744u;
label_68d744:
    // 0x68d744: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x68D744u;
    {
        const bool branch_taken_0x68d744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D744u;
        // 0x68d748: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d744) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D74Cu;
label_68d74c:
    // 0x68d74c: 0xc1a355a  jal         func_68D568
    ctx->pc = 0x68D74Cu;
    SET_GPR_U32(ctx, 31, 0x68D754u);
    ctx->pc = 0x68D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D568u, 0x68D74Cu, 0x68D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D754u;
label_68d754:
    // 0x68d754: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x68D754u;
    {
        const bool branch_taken_0x68d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D754u;
        // 0x68d758: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d754) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D75Cu;
label_68d75c:
    // 0x68d75c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68d75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d760: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68D760u;
    SET_GPR_U32(ctx, 31, 0x68D768u);
    ctx->pc = 0x68D764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D760u;
    // 0x68d764: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68D760u, 0x68D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D768u;
label_68d768:
    // 0x68d768: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x68D768u;
    {
        const bool branch_taken_0x68d768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D768u;
        // 0x68d76c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d768) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D770u;
label_68d770:
    // 0x68d770: 0xc1a329e  jal         func_68CA78
    ctx->pc = 0x68D770u;
    SET_GPR_U32(ctx, 31, 0x68D778u);
    ctx->pc = 0x68D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D770u;
    // 0x68d774: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CA78u, 0x68D770u, 0x68D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D778u;
label_68d778:
    // 0x68d778: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x68D778u;
    {
        const bool branch_taken_0x68d778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D778u;
        // 0x68d77c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d778) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D780u;
label_68d780:
    // 0x68d780: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68d780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d784: 0xc1a1e0c  jal         func_687830
    ctx->pc = 0x68D784u;
    SET_GPR_U32(ctx, 31, 0x68D78Cu);
    ctx->pc = 0x68D788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D784u;
    // 0x68d788: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687830u, 0x68D784u, 0x68D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D78Cu;
label_68d78c:
    // 0x68d78c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x68D78Cu;
    {
        const bool branch_taken_0x68d78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D78Cu;
        // 0x68d790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d78c) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D794u;
label_68d794:
    // 0x68d794: 0xc1a33da  jal         func_68CF68
    ctx->pc = 0x68D794u;
    SET_GPR_U32(ctx, 31, 0x68D79Cu);
    ctx->pc = 0x68D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D794u;
    // 0x68d798: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CF68u, 0x68D794u, 0x68D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D79Cu;
label_68d79c:
    // 0x68d79c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x68D79Cu;
    {
        const bool branch_taken_0x68d79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D79Cu;
        // 0x68d7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d79c) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D7A4u;
label_68d7a4:
    // 0x68d7a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68d7a8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x68D7A8u;
    {
        const bool branch_taken_0x68d7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D7A8u;
        // 0x68d7ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d7a8) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D7B0u;
label_68d7b0:
    // 0x68d7b0: 0xc1a2f76  jal         func_68BDD8
    ctx->pc = 0x68D7B0u;
    SET_GPR_U32(ctx, 31, 0x68D7B8u);
    ctx->pc = 0x68BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BDD8u, 0x68D7B0u, 0x68D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D7B8u;
label_68d7b8:
    // 0x68d7b8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x68D7B8u;
    {
        const bool branch_taken_0x68d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D7B8u;
        // 0x68d7bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d7b8) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D7C0u;
label_68d7c0:
    // 0x68d7c0: 0xc1a30b4  jal         func_68C2D0
    ctx->pc = 0x68D7C0u;
    SET_GPR_U32(ctx, 31, 0x68D7C8u);
    ctx->pc = 0x68C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C2D0u, 0x68D7C0u, 0x68D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D7C8u;
label_68d7c8:
    // 0x68d7c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68D7C8u;
    SET_GPR_U32(ctx, 31, 0x68D7D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68D7C8u, 0x68D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D7D0u;
label_68d7d0:
    // 0x68d7d0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x68d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68d7d4: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x68D7D4u;
    {
        const bool branch_taken_0x68d7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D7D4u;
        // 0x68d7d8: 0x8f83aed0  lw          $v1, -0x5130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d7d4) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D7DCu;
    // 0x68d7dc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x68d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x68d7e0: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x68D7E0u;
    {
        const bool branch_taken_0x68d7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D7E0u;
        // 0x68d7e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d7e0) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D7E8u;
    // 0x68d7e8: 0xc193654  jal         func_64D950
    ctx->pc = 0x68D7E8u;
    SET_GPR_U32(ctx, 31, 0x68D7F0u);
    ctx->pc = 0x68D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D7E8u;
    // 0x68d7ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D950u, 0x68D7E8u, 0x68D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D7F0u;
label_68d7f0:
    // 0x68d7f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d7f4: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x68d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x68d7f8: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x68d7f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x68d7fc: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x68D7FCu;
    {
        const bool branch_taken_0x68d7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D7FCu;
        // 0x68d800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d7fc) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D804u;
    // 0x68d804: 0xc097e42  jal         func_25F908
    ctx->pc = 0x68D804u;
    SET_GPR_U32(ctx, 31, 0x68D80Cu);
    ctx->pc = 0x25F908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F908u, 0x68D804u, 0x68D80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D80Cu;
label_68d80c:
    // 0x68d80c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x68D80Cu;
    {
        const bool branch_taken_0x68d80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D80Cu;
        // 0x68d810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d80c) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D814u;
label_68d814:
    // 0x68d814: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x68d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d818: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x68d818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68d81c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68d81cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68d820: 0xc1a3040  jal         func_68C100
    ctx->pc = 0x68D820u;
    SET_GPR_U32(ctx, 31, 0x68D828u);
    ctx->pc = 0x68D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D820u;
    // 0x68d824: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C100u, 0x68D820u, 0x68D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D828u;
label_68d828:
    // 0x68d828: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x68D828u;
    {
        const bool branch_taken_0x68d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D828u;
        // 0x68d82c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d828) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D830u;
label_68d830:
    // 0x68d830: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68D830u;
    SET_GPR_U32(ctx, 31, 0x68D838u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68D830u, 0x68D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D838u;
label_68d838:
    // 0x68d838: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x68d838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68d83c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68D83Cu;
    {
        const bool branch_taken_0x68d83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68d83c) {
            ctx->pc = 0x68D854u;
            goto label_68d854;
        }
    }
    ctx->pc = 0x68D844u;
    // 0x68d844: 0xc1a30c6  jal         func_68C318
    ctx->pc = 0x68D844u;
    SET_GPR_U32(ctx, 31, 0x68D84Cu);
    ctx->pc = 0x68C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C318u, 0x68D844u, 0x68D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D84Cu;
label_68d84c:
    // 0x68d84c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x68D84Cu;
    {
        const bool branch_taken_0x68d84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D84Cu;
        // 0x68d850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d84c) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D854u;
label_68d854:
    // 0x68d854: 0xc1a305a  jal         func_68C168
    ctx->pc = 0x68D854u;
    SET_GPR_U32(ctx, 31, 0x68D85Cu);
    ctx->pc = 0x68D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D854u;
    // 0x68d858: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C168u, 0x68D854u, 0x68D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D85Cu;
label_68d85c:
    // 0x68d85c: 0x8f84aecc  lw          $a0, -0x5134($gp)
    ctx->pc = 0x68d85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946508)));
    // 0x68d860: 0xc1a2f84  jal         func_68BE10
    ctx->pc = 0x68D860u;
    SET_GPR_U32(ctx, 31, 0x68D868u);
    ctx->pc = 0x68D864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D860u;
    // 0x68d864: 0x8f85aed0  lw          $a1, -0x5130($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BE10u, 0x68D860u, 0x68D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D868u;
label_68d868:
    // 0x68d868: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68D868u;
    {
        const bool branch_taken_0x68d868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D868u;
        // 0x68d86c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d868) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D870u;
label_68d870:
    // 0x68d870: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d874: 0x9043b674  lbu         $v1, -0x498C($v0)
    ctx->pc = 0x68d874u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x86B674u));
    // 0x68d878: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68D878u;
    {
        const bool branch_taken_0x68d878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D878u;
        // 0x68d87c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d878) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D880u;
label_68d880:
    // 0x68d880: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d884: 0x8c43b620  lw          $v1, -0x49E0($v0)
    ctx->pc = 0x68d884u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B620u));
    // 0x68d888: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68D888u;
    {
        const bool branch_taken_0x68d888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D888u;
        // 0x68d88c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d888) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D890u;
label_68d890:
    // 0x68d890: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x68d890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68d894: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x68d894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68d898: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68d898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68d89c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x68d89cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68d8a0: 0xc1a31c8  jal         func_68C720
    ctx->pc = 0x68D8A0u;
    SET_GPR_U32(ctx, 31, 0x68D8A8u);
    ctx->pc = 0x68D8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D8A0u;
    // 0x68d8a4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C720u, 0x68D8A0u, 0x68D8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D8A8u;
label_68d8a8:
    // 0x68d8a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68D8A8u;
    {
        const bool branch_taken_0x68d8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D8A8u;
        // 0x68d8ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d8a8) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D8B0u;
label_68d8b0:
    // 0x68d8b0: 0xc1a3406  jal         func_68D018
    ctx->pc = 0x68D8B0u;
    SET_GPR_U32(ctx, 31, 0x68D8B8u);
    ctx->pc = 0x68D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D8B0u;
    // 0x68d8b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D018u, 0x68D8B0u, 0x68D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D8B8u;
label_68d8b8:
    // 0x68d8b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68D8B8u;
    {
        const bool branch_taken_0x68d8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D8B8u;
        // 0x68d8bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d8b8) {
            ctx->pc = 0x68D8C8u;
            goto label_68d8c8;
        }
    }
    ctx->pc = 0x68D8C0u;
label_68d8c0:
    // 0x68d8c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68D8C0u;
    {
        const bool branch_taken_0x68d8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D8C0u;
        // 0x68d8c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d8c0) {
            ctx->pc = 0x68D8CCu;
            goto label_68d8cc;
        }
    }
    ctx->pc = 0x68D8C8u;
label_68d8c8:
    // 0x68d8c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68d8cc:
    // 0x68d8cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68d8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68d8d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68d8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68d8d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x68D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D8D8u;
        // 0x68d8dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D8E0u;
}
