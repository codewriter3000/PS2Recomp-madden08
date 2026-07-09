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

// Function: FUN_002a8280
// Address: 0x2a8280 - 0x2a8528
void FUN_002a8280_0x2a8280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8280_0x2a8280");
#endif

    switch (ctx->pc) {
        case 0x2a82c4u: goto label_2a82c4;
        case 0x2a82e0u: goto label_2a82e0;
        case 0x2a82fcu: goto label_2a82fc;
        case 0x2a8318u: goto label_2a8318;
        case 0x2a8334u: goto label_2a8334;
        case 0x2a8350u: goto label_2a8350;
        case 0x2a836cu: goto label_2a836c;
        case 0x2a8388u: goto label_2a8388;
        case 0x2a83a4u: goto label_2a83a4;
        case 0x2a83c0u: goto label_2a83c0;
        case 0x2a83dcu: goto label_2a83dc;
        case 0x2a83f8u: goto label_2a83f8;
        case 0x2a8414u: goto label_2a8414;
        case 0x2a8430u: goto label_2a8430;
        case 0x2a844cu: goto label_2a844c;
        case 0x2a8468u: goto label_2a8468;
        case 0x2a8484u: goto label_2a8484;
        case 0x2a84a0u: goto label_2a84a0;
        case 0x2a84bcu: goto label_2a84bc;
        case 0x2a84d8u: goto label_2a84d8;
        case 0x2a84f4u: goto label_2a84f4;
        case 0x2a8510u: goto label_2a8510;
        default: break;
    }

    ctx->pc = 0x2a8280u;

    // 0x2a8280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8284: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2a8284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2a8288: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x2a8288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a828c: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x2A828Cu;
    {
        const bool branch_taken_0x2a828c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A828Cu;
        // 0x2a8290: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a828c) {
            ctx->pc = 0x2A8518u;
            goto label_2a8518;
        }
    }
    ctx->pc = 0x2A8294u;
    // 0x2a8294: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a8294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a8298: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a8298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a829c: 0x2442ea50  addiu       $v0, $v0, -0x15B0
    ctx->pc = 0x2a829cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961744));
    // 0x2a82a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a82a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a82a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a82a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a82a8: 0x800008  jr          $a0
    ctx->pc = 0x2A82A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A82B0u: goto label_2a82b0;
            case 0x2A82CCu: goto label_2a82cc;
            case 0x2A82E8u: goto label_2a82e8;
            case 0x2A8304u: goto label_2a8304;
            case 0x2A8320u: goto label_2a8320;
            case 0x2A833Cu: goto label_2a833c;
            case 0x2A8358u: goto label_2a8358;
            case 0x2A8374u: goto label_2a8374;
            case 0x2A8390u: goto label_2a8390;
            case 0x2A83ACu: goto label_2a83ac;
            case 0x2A83C8u: goto label_2a83c8;
            case 0x2A83E4u: goto label_2a83e4;
            case 0x2A8400u: goto label_2a8400;
            case 0x2A841Cu: goto label_2a841c;
            case 0x2A8438u: goto label_2a8438;
            case 0x2A8454u: goto label_2a8454;
            case 0x2A8470u: goto label_2a8470;
            case 0x2A848Cu: goto label_2a848c;
            case 0x2A84A8u: goto label_2a84a8;
            case 0x2A84C4u: goto label_2a84c4;
            case 0x2A84E0u: goto label_2a84e0;
            case 0x2A84FCu: goto label_2a84fc;
            case 0x2A8518u: goto label_2a8518;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A82A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A82B0u;
label_2a82b0:
    // 0x2a82b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a82b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a82b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a82b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82bc: 0xc0aa33a  jal         func_2A8CE8
    ctx->pc = 0x2A82BCu;
    SET_GPR_U32(ctx, 31, 0x2A82C4u);
    ctx->pc = 0x2A82C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A82BCu;
    // 0x2a82c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8CE8u, 0x2A82BCu, 0x2A82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A82C4u;
label_2a82c4:
    // 0x2a82c4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2A82C4u;
    {
        const bool branch_taken_0x2a82c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A82C4u;
        // 0x2a82c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a82c4) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A82CCu;
label_2a82cc:
    // 0x2a82cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a82ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a82d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a82d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82d8: 0xc0aa7d0  jal         func_2A9F40
    ctx->pc = 0x2A82D8u;
    SET_GPR_U32(ctx, 31, 0x2A82E0u);
    ctx->pc = 0x2A82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A82D8u;
    // 0x2a82dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9F40u, 0x2A82D8u, 0x2A82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A82E0u;
label_2a82e0:
    // 0x2a82e0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x2A82E0u;
    {
        const bool branch_taken_0x2a82e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A82E0u;
        // 0x2a82e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a82e0) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A82E8u;
label_2a82e8:
    // 0x2a82e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a82e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a82ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a82f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a82f4: 0xc0ac8d8  jal         func_2B2360
    ctx->pc = 0x2A82F4u;
    SET_GPR_U32(ctx, 31, 0x2A82FCu);
    ctx->pc = 0x2A82F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A82F4u;
    // 0x2a82f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2360u, 0x2A82F4u, 0x2A82FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A82FCu;
label_2a82fc:
    // 0x2a82fc: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x2A82FCu;
    {
        const bool branch_taken_0x2a82fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A82FCu;
        // 0x2a8300: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a82fc) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8304u;
label_2a8304:
    // 0x2a8304: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8308: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a830c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a830cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8310: 0xc0aaca2  jal         func_2AB288
    ctx->pc = 0x2A8310u;
    SET_GPR_U32(ctx, 31, 0x2A8318u);
    ctx->pc = 0x2A8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8310u;
    // 0x2a8314: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB288u, 0x2A8310u, 0x2A8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8318u;
label_2a8318:
    // 0x2a8318: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2A8318u;
    {
        const bool branch_taken_0x2a8318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8318u;
        // 0x2a831c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8318) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8320u;
label_2a8320:
    // 0x2a8320: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8324: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8328: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a832c: 0xc0abc98  jal         func_2AF260
    ctx->pc = 0x2A832Cu;
    SET_GPR_U32(ctx, 31, 0x2A8334u);
    ctx->pc = 0x2A8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A832Cu;
    // 0x2a8330: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF260u, 0x2A832Cu, 0x2A8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8334u;
label_2a8334:
    // 0x2a8334: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2A8334u;
    {
        const bool branch_taken_0x2a8334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8334u;
        // 0x2a8338: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8334) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A833Cu;
label_2a833c:
    // 0x2a833c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a833cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8340: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8344: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8348: 0xc0ad73e  jal         func_2B5CF8
    ctx->pc = 0x2A8348u;
    SET_GPR_U32(ctx, 31, 0x2A8350u);
    ctx->pc = 0x2A834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8348u;
    // 0x2a834c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5CF8u, 0x2A8348u, 0x2A8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8350u;
label_2a8350:
    // 0x2a8350: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2A8350u;
    {
        const bool branch_taken_0x2a8350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8350u;
        // 0x2a8354: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8350) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8358u;
label_2a8358:
    // 0x2a8358: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a835c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a835cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8360: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8364: 0xc0ab966  jal         func_2AE598
    ctx->pc = 0x2A8364u;
    SET_GPR_U32(ctx, 31, 0x2A836Cu);
    ctx->pc = 0x2A8368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8364u;
    // 0x2a8368: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE598u, 0x2A8364u, 0x2A836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A836Cu;
label_2a836c:
    // 0x2a836c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2A836Cu;
    {
        const bool branch_taken_0x2a836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A836Cu;
        // 0x2a8370: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a836c) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8374u;
label_2a8374:
    // 0x2a8374: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8378: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a837c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a837cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8380: 0xc0ab950  jal         func_2AE540
    ctx->pc = 0x2A8380u;
    SET_GPR_U32(ctx, 31, 0x2A8388u);
    ctx->pc = 0x2A8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8380u;
    // 0x2a8384: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE540u, 0x2A8380u, 0x2A8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8388u;
label_2a8388:
    // 0x2a8388: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x2A8388u;
    {
        const bool branch_taken_0x2a8388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8388u;
        // 0x2a838c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8388) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8390u;
label_2a8390:
    // 0x2a8390: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8394: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8398: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a839c: 0xc0aba30  jal         func_2AE8C0
    ctx->pc = 0x2A839Cu;
    SET_GPR_U32(ctx, 31, 0x2A83A4u);
    ctx->pc = 0x2A83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A839Cu;
    // 0x2a83a0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE8C0u, 0x2A839Cu, 0x2A83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A83A4u;
label_2a83a4:
    // 0x2a83a4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2A83A4u;
    {
        const bool branch_taken_0x2a83a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A83A4u;
        // 0x2a83a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a83a4) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A83ACu;
label_2a83ac:
    // 0x2a83ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a83acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a83b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a83b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83b8: 0xc0ababe  jal         func_2AEAF8
    ctx->pc = 0x2A83B8u;
    SET_GPR_U32(ctx, 31, 0x2A83C0u);
    ctx->pc = 0x2A83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A83B8u;
    // 0x2a83bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEAF8u, 0x2A83B8u, 0x2A83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A83C0u;
label_2a83c0:
    // 0x2a83c0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2A83C0u;
    {
        const bool branch_taken_0x2a83c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A83C0u;
        // 0x2a83c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a83c0) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A83C8u;
label_2a83c8:
    // 0x2a83c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a83c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a83ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a83d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83d4: 0xc0ac196  jal         func_2B0658
    ctx->pc = 0x2A83D4u;
    SET_GPR_U32(ctx, 31, 0x2A83DCu);
    ctx->pc = 0x2A83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A83D4u;
    // 0x2a83d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0658u, 0x2A83D4u, 0x2A83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A83DCu;
label_2a83dc:
    // 0x2a83dc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2A83DCu;
    {
        const bool branch_taken_0x2a83dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A83DCu;
        // 0x2a83e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a83dc) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A83E4u;
label_2a83e4:
    // 0x2a83e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a83e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a83e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a83ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a83f0: 0xc0ada6a  jal         func_2B69A8
    ctx->pc = 0x2A83F0u;
    SET_GPR_U32(ctx, 31, 0x2A83F8u);
    ctx->pc = 0x2A83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A83F0u;
    // 0x2a83f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B69A8u, 0x2A83F0u, 0x2A83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A83F8u;
label_2a83f8:
    // 0x2a83f8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2A83F8u;
    {
        const bool branch_taken_0x2a83f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A83F8u;
        // 0x2a83fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a83f8) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8400u;
label_2a8400:
    // 0x2a8400: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8404: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8408: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a840c: 0xc0ad4e2  jal         func_2B5388
    ctx->pc = 0x2A840Cu;
    SET_GPR_U32(ctx, 31, 0x2A8414u);
    ctx->pc = 0x2A8410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A840Cu;
    // 0x2a8410: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5388u, 0x2A840Cu, 0x2A8414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8414u;
label_2a8414:
    // 0x2a8414: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2A8414u;
    {
        const bool branch_taken_0x2a8414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8414u;
        // 0x2a8418: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8414) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A841Cu;
label_2a841c:
    // 0x2a841c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a841cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8420: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8424: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8428: 0xc0ae012  jal         func_2B8048
    ctx->pc = 0x2A8428u;
    SET_GPR_U32(ctx, 31, 0x2A8430u);
    ctx->pc = 0x2A842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8428u;
    // 0x2a842c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8048u, 0x2A8428u, 0x2A8430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8430u;
label_2a8430:
    // 0x2a8430: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2A8430u;
    {
        const bool branch_taken_0x2a8430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8430u;
        // 0x2a8434: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8430) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8438u;
label_2a8438:
    // 0x2a8438: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a843c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a843cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8440: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8444: 0xc0ad8c0  jal         func_2B6300
    ctx->pc = 0x2A8444u;
    SET_GPR_U32(ctx, 31, 0x2A844Cu);
    ctx->pc = 0x2A8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8444u;
    // 0x2a8448: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6300u, 0x2A8444u, 0x2A844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A844Cu;
label_2a844c:
    // 0x2a844c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2A844Cu;
    {
        const bool branch_taken_0x2a844c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A844Cu;
        // 0x2a8450: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a844c) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8454u;
label_2a8454:
    // 0x2a8454: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8458: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a845c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a845cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8460: 0xc0add4a  jal         func_2B7528
    ctx->pc = 0x2A8460u;
    SET_GPR_U32(ctx, 31, 0x2A8468u);
    ctx->pc = 0x2A8464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8460u;
    // 0x2a8464: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7528u, 0x2A8460u, 0x2A8468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8468u;
label_2a8468:
    // 0x2a8468: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2A8468u;
    {
        const bool branch_taken_0x2a8468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8468u;
        // 0x2a846c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8468) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8470u;
label_2a8470:
    // 0x2a8470: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8474: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8478: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a847c: 0xc0ae2c2  jal         func_2B8B08
    ctx->pc = 0x2A847Cu;
    SET_GPR_U32(ctx, 31, 0x2A8484u);
    ctx->pc = 0x2A8480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A847Cu;
    // 0x2a8480: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B08u, 0x2A847Cu, 0x2A8484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8484u;
label_2a8484:
    // 0x2a8484: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A8484u;
    {
        const bool branch_taken_0x2a8484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8484u;
        // 0x2a8488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8484) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A848Cu;
label_2a848c:
    // 0x2a848c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a848cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8490: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8494: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8498: 0xc0aa410  jal         func_2A9040
    ctx->pc = 0x2A8498u;
    SET_GPR_U32(ctx, 31, 0x2A84A0u);
    ctx->pc = 0x2A849Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8498u;
    // 0x2a849c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9040u, 0x2A8498u, 0x2A84A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A84A0u;
label_2a84a0:
    // 0x2a84a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2A84A0u;
    {
        const bool branch_taken_0x2a84a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A84A0u;
        // 0x2a84a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a84a0) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A84A8u;
label_2a84a8:
    // 0x2a84a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a84a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a84acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a84b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84b4: 0xc0a0666  jal         func_281998
    ctx->pc = 0x2A84B4u;
    SET_GPR_U32(ctx, 31, 0x2A84BCu);
    ctx->pc = 0x2A84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A84B4u;
    // 0x2a84b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281998u, 0x2A84B4u, 0x2A84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A84BCu;
label_2a84bc:
    // 0x2a84bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A84BCu;
    {
        const bool branch_taken_0x2a84bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A84BCu;
        // 0x2a84c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a84bc) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A84C4u;
label_2a84c4:
    // 0x2a84c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a84c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a84c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a84ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84d0: 0xc0a08a2  jal         func_282288
    ctx->pc = 0x2A84D0u;
    SET_GPR_U32(ctx, 31, 0x2A84D8u);
    ctx->pc = 0x2A84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A84D0u;
    // 0x2a84d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282288u, 0x2A84D0u, 0x2A84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A84D8u;
label_2a84d8:
    // 0x2a84d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A84D8u;
    {
        const bool branch_taken_0x2a84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A84D8u;
        // 0x2a84dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a84d8) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A84E0u;
label_2a84e0:
    // 0x2a84e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a84e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a84e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a84e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a84ec: 0xc0abeac  jal         func_2AFAB0
    ctx->pc = 0x2A84ECu;
    SET_GPR_U32(ctx, 31, 0x2A84F4u);
    ctx->pc = 0x2A84F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A84ECu;
    // 0x2a84f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFAB0u, 0x2A84ECu, 0x2A84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A84F4u;
label_2a84f4:
    // 0x2a84f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A84F4u;
    {
        const bool branch_taken_0x2a84f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A84F4u;
        // 0x2a84f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a84f4) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A84FCu;
label_2a84fc:
    // 0x2a84fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a84fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8500: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8504: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2a8504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8508: 0xc0ac26c  jal         func_2B09B0
    ctx->pc = 0x2A8508u;
    SET_GPR_U32(ctx, 31, 0x2A8510u);
    ctx->pc = 0x2A850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8508u;
    // 0x2a850c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B09B0u, 0x2A8508u, 0x2A8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8510u;
label_2a8510:
    // 0x2a8510: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A8510u;
    {
        const bool branch_taken_0x2a8510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8510u;
        // 0x2a8514: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8510) {
            ctx->pc = 0x2A8520u;
            goto label_2a8520;
        }
    }
    ctx->pc = 0x2A8518u;
label_2a8518:
    // 0x2a8518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a8518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a851c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a851cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2a8520:
    // 0x2a8520: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8520u;
        // 0x2a8524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8528u;
}
