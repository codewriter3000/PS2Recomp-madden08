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

// Function: sub_00259578
// Address: 0x259578 - 0x2596e0
void sub_00259578_0x259578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259578_0x259578");
#endif

    switch (ctx->pc) {
        case 0x2595c4u: goto label_2595c4;
        case 0x2595d4u: goto label_2595d4;
        case 0x2595e4u: goto label_2595e4;
        case 0x259600u: goto label_259600;
        case 0x259610u: goto label_259610;
        case 0x259620u: goto label_259620;
        case 0x259640u: goto label_259640;
        case 0x259660u: goto label_259660;
        case 0x259684u: goto label_259684;
        case 0x25969cu: goto label_25969c;
        case 0x2596b4u: goto label_2596b4;
        default: break;
    }

    ctx->pc = 0x259578u;

    // 0x259578: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x259578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25957c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25957cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x259580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x259584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259588: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x259588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25958c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25958cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259590: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x259590u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259594: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x259594u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x259598: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x259598u;
    {
        const bool branch_taken_0x259598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259598u;
        // 0x25959c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259598) {
            ctx->pc = 0x2596C0u;
            goto label_2596c0;
        }
    }
    ctx->pc = 0x2595A0u;
    // 0x2595a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2595a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2595a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2595a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2595a8: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x2595a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x2595ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2595acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2595b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2595b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2595b4: 0x800008  jr          $a0
    ctx->pc = 0x2595B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2595BCu: goto label_2595bc;
            case 0x2595CCu: goto label_2595cc;
            case 0x2595DCu: goto label_2595dc;
            case 0x2595ECu: goto label_2595ec;
            case 0x259608u: goto label_259608;
            case 0x259618u: goto label_259618;
            case 0x259628u: goto label_259628;
            case 0x259648u: goto label_259648;
            case 0x259668u: goto label_259668;
            case 0x25968Cu: goto label_25968c;
            case 0x2596A4u: goto label_2596a4;
            case 0x2596C0u: goto label_2596c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2595BCu;
label_2595bc:
    // 0x2595bc: 0xc0963ba  jal         func_258EE8
    ctx->pc = 0x2595BCu;
    SET_GPR_U32(ctx, 31, 0x2595C4u);
    ctx->pc = 0x258EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258EE8u, 0x2595BCu, 0x2595C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2595C4u;
label_2595c4:
    // 0x2595c4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2595C4u;
    {
        const bool branch_taken_0x2595c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2595C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595C4u;
        // 0x2595c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2595c4) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x2595CCu;
label_2595cc:
    // 0x2595cc: 0xc0963e4  jal         func_258F90
    ctx->pc = 0x2595CCu;
    SET_GPR_U32(ctx, 31, 0x2595D4u);
    ctx->pc = 0x258F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258F90u, 0x2595CCu, 0x2595D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2595D4u;
label_2595d4:
    // 0x2595d4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2595D4u;
    {
        const bool branch_taken_0x2595d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2595D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595D4u;
        // 0x2595d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2595d4) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x2595DCu;
label_2595dc:
    // 0x2595dc: 0xc09640c  jal         func_259030
    ctx->pc = 0x2595DCu;
    SET_GPR_U32(ctx, 31, 0x2595E4u);
    ctx->pc = 0x259030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259030u, 0x2595DCu, 0x2595E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2595E4u;
label_2595e4:
    // 0x2595e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2595E4u;
    {
        const bool branch_taken_0x2595e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2595E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595E4u;
        // 0x2595e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2595e4) {
            ctx->pc = 0x2596C8u;
            goto label_2596c8;
        }
    }
    ctx->pc = 0x2595ECu;
label_2595ec:
    // 0x2595ec: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2595ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2595f0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2595f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2595f4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2595f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2595f8: 0xc09640e  jal         func_259038
    ctx->pc = 0x2595F8u;
    SET_GPR_U32(ctx, 31, 0x259600u);
    ctx->pc = 0x2595FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2595F8u;
    // 0x2595fc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259038u, 0x2595F8u, 0x259600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259600u;
label_259600:
    // 0x259600: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x259600u;
    {
        const bool branch_taken_0x259600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259600u;
        // 0x259604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259600) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x259608u;
label_259608:
    // 0x259608: 0xc09641a  jal         func_259068
    ctx->pc = 0x259608u;
    SET_GPR_U32(ctx, 31, 0x259610u);
    ctx->pc = 0x25960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259608u;
    // 0x25960c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259068u, 0x259608u, 0x259610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259610u;
label_259610:
    // 0x259610: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x259610u;
    {
        const bool branch_taken_0x259610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259610u;
        // 0x259614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259610) {
            ctx->pc = 0x2596C8u;
            goto label_2596c8;
        }
    }
    ctx->pc = 0x259618u;
label_259618:
    // 0x259618: 0xc096420  jal         func_259080
    ctx->pc = 0x259618u;
    SET_GPR_U32(ctx, 31, 0x259620u);
    ctx->pc = 0x25961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259618u;
    // 0x25961c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259080u, 0x259618u, 0x259620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259620u;
label_259620:
    // 0x259620: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x259620u;
    {
        const bool branch_taken_0x259620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259620u;
        // 0x259624: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259620) {
            ctx->pc = 0x2596C8u;
            goto label_2596c8;
        }
    }
    ctx->pc = 0x259628u;
label_259628:
    // 0x259628: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x259628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x25962c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x25962cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x259630: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x259630u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259634: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259638: 0xc096444  jal         func_259110
    ctx->pc = 0x259638u;
    SET_GPR_U32(ctx, 31, 0x259640u);
    ctx->pc = 0x25963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259638u;
    // 0x25963c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259110u, 0x259638u, 0x259640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259640u;
label_259640:
    // 0x259640: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x259640u;
    {
        const bool branch_taken_0x259640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259640u;
        // 0x259644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259640) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x259648u;
label_259648:
    // 0x259648: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x259648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x25964c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x25964cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x259650: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x259650u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259654: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259658: 0xc09646c  jal         func_2591B0
    ctx->pc = 0x259658u;
    SET_GPR_U32(ctx, 31, 0x259660u);
    ctx->pc = 0x25965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259658u;
    // 0x25965c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2591B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2591B0u, 0x259658u, 0x259660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259660u;
label_259660:
    // 0x259660: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x259660u;
    {
        const bool branch_taken_0x259660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259660u;
        // 0x259664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259660) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x259668u;
label_259668:
    // 0x259668: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x259668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x25966c: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x25966cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x259670: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x259670u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259674: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259678: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x259678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x25967c: 0xc0964bc  jal         func_2592F0
    ctx->pc = 0x25967Cu;
    SET_GPR_U32(ctx, 31, 0x259684u);
    ctx->pc = 0x259680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25967Cu;
    // 0x259680: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2592F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2592F0u, 0x25967Cu, 0x259684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259684u;
label_259684:
    // 0x259684: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x259684u;
    {
        const bool branch_taken_0x259684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259684u;
        // 0x259688: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259684) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x25968Cu;
label_25968c:
    // 0x25968c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x25968cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259690: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x259690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259694: 0xc09652c  jal         func_2594B0
    ctx->pc = 0x259694u;
    SET_GPR_U32(ctx, 31, 0x25969Cu);
    ctx->pc = 0x259698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259694u;
    // 0x259698: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2594B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2594B0u, 0x259694u, 0x25969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25969Cu;
label_25969c:
    // 0x25969c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25969Cu;
    {
        const bool branch_taken_0x25969c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25969Cu;
        // 0x2596a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25969c) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x2596A4u;
label_2596a4:
    // 0x2596a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2596a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2596a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2596a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2596ac: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2596ACu;
    SET_GPR_U32(ctx, 31, 0x2596B4u);
    ctx->pc = 0x2596B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2596ACu;
    // 0x2596b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2596ACu, 0x2596B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2596B4u;
label_2596b4:
    // 0x2596b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2596b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2596b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2596B8u;
    {
        const bool branch_taken_0x2596b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596B8u;
        // 0x2596bc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596b8) {
            ctx->pc = 0x2596C8u;
            goto label_2596c8;
        }
    }
    ctx->pc = 0x2596C0u;
label_2596c0:
    // 0x2596c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2596C0u;
    {
        const bool branch_taken_0x2596c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596C0u;
        // 0x2596c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596c0) {
            ctx->pc = 0x2596CCu;
            goto label_2596cc;
        }
    }
    ctx->pc = 0x2596C8u;
label_2596c8:
    // 0x2596c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2596c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2596cc:
    // 0x2596cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2596ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2596d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2596d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2596d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2596D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2596D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596D4u;
        // 0x2596d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2596D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2596DCu;
    // 0x2596dc: 0x0  nop
    ctx->pc = 0x2596dcu;
    // NOP
}
